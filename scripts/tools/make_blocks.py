# -*- coding: utf-8 -*-
"""把「面板平铺风格」的 TC_*.py 还原成面板积木数据（# QC2015P-BLOCKS）。

重要：只插入/替换一行注释（`# QC2015P-BLOCKS:`），**不修改任何 Python 代码**，
原脚本命令行运行行为完全不变。

只处理顶层无函数定义、语句形如 connect/qcsleep/ValueSet/while/print 的脚本；
结构化脚本（含 QcSession/def）会被跳过并列出，另行转换。

用法:
    python scripts/tools/make_blocks.py            # 预览（不写文件）
    python scripts/tools/make_blocks.py --apply    # 生成并写入积木数据
"""
import ast
import base64
import json
import os
import re
import sys

TOOLS_DIR = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(TOOLS_DIR)   # scripts/（递归扫描其中的 TC_*.py）
BLOCKS_RE = re.compile(r'^# QC2015P-BLOCKS:.*$', re.M)

KNOWN_TYPES = {
    'qc_connect', 'qc_disconnect', 'qc_sleep', 'qc_set', 'qc_get_signal', 'qc_msg_data',
    'qc_msg_time', 'qc_var_set', 'qc_var_get', 'qc_while', 'qc_wait_until', 'qc_record_start', 'qc_now_ms',
    'qc_record_stop', 'qc_result', 'qc_log', 'qc_reset', 'qc_restart', 'qc_wait_model', 'qc_list_get',
    'qc_assert', 'qc_assert_eq', 'qc_assert_near', 'qc_assert_changed',
    'controls_if', 'controls_flow_statements',
    'math_number', 'logic_boolean', 'text', 'logic_compare', 'logic_operation',
    'logic_negate', 'math_arithmetic', 'qc_array',
}


class B:
    def __init__(self):
        self.n = 0

    def uid(self, p='b'):
        self.n += 1
        return f'{p}{self.n}'

    def blk(self, t, fields=None, inputs=None):
        d = {'type': t, 'id': self.uid()}
        if fields:
            d['fields'] = fields
        if inputs:
            d['inputs'] = inputs
        return d

    def num(self, v):
        return {'shadow': {'type': 'math_number', 'id': self.uid('v'), 'fields': {'NUM': v}}}

    def boolean(self, v):
        return {'shadow': {'type': 'logic_boolean', 'id': self.uid('v'),
                           'fields': {'BOOL': 'TRUE' if v else 'FALSE'}}}

    def text(self, v):
        return {'shadow': {'type': 'text', 'id': self.uid('v'), 'fields': {'TEXT': v}}}


def chain(blocks):
    blocks = [b for b in blocks if b]
    for i in range(len(blocks) - 1):
        blocks[i]['next'] = {'block': blocks[i + 1]}
    return blocks[0] if blocks else None


class Converter:
    def __init__(self, src, b):
        self.src = src
        self.b = b
        self.deadline_ms = None
        self.disconnect_count = 0
        self.conn_seen = False
        self.unsupported = []

    # ---------- 表达式 → 积木值输入 ----------
    def val(self, n):
        b = self.b
        if n is None:
            return b.num(0)
        if isinstance(n, ast.Constant):
            if isinstance(n.value, bool):
                return b.boolean(n.value)
            if isinstance(n.value, (int, float)):
                return b.num(n.value)
            return b.text(str(n.value))
        if isinstance(n, ast.Name):
            return {'block': b.blk('qc_var_get', {'NAME': n.id})}
        if isinstance(n, ast.Compare):
            ops = {'Eq': 'EQ', 'NotEq': 'NEQ', 'Lt': 'LT', 'LtE': 'LTE', 'Gt': 'GT', 'GtE': 'GTE'}
            op = ops.get(type(n.ops[0]).__name__, 'EQ')
            return {'block': b.blk('logic_compare', {'OP': op}, {
                'A': self.val(n.left), 'B': self.val(n.comparators[0])})}
        if isinstance(n, ast.BoolOp):
            op = 'AND' if isinstance(n.op, ast.And) else 'OR'
            return {'block': b.blk('logic_operation', {'OP': op}, {
                'A': self.val(n.values[0]), 'B': self.val(n.values[1])})}
        if isinstance(n, ast.UnaryOp) and isinstance(n.op, ast.Not):
            return {'block': b.blk('logic_negate', None, {'BOOL': self.val(n.operand)})}
        if isinstance(n, ast.BinOp):
            op = {ast.Add: 'ADD', ast.Sub: 'SUB', ast.Mult: 'MUL', ast.Div: 'DIV'}.get(type(n.op))
            if op:
                return {'block': b.blk('math_arithmetic', {'OP': op}, {
                    'A': self.val(n.left), 'B': self.val(n.right)})}
        if isinstance(n, (ast.List, ast.Tuple)):
            items = ','.join(str(x.value) for x in n.elts if isinstance(x, ast.Constant))
            return {'block': b.blk('qc_array', {'ITEMS': items})}
        if isinstance(n, ast.Subscript):
            base = n.value
            if isinstance(base, ast.Call) and isinstance(base.func, ast.Name) and base.func.id == 'MsgGet':
                mid, _ = self.msgget_args(base)
                data = {'block': b.blk('qc_msg_data', {'MSG_ID': str(mid)})}
                return {'block': b.blk('qc_list_get', None, {
                    'LIST': data, 'INDEX': self.val(n.slice)})}
        if isinstance(n, ast.Call) and isinstance(n.func, ast.Name):
            fn = n.func.id
            if fn == 'MsgGet' and len(n.args) >= 2:
                mid, sig = self.msgget_args(n)
                if sig == 'Data':
                    return {'block': b.blk('qc_msg_data', {'MSG_ID': str(mid)})}
                if sig in ('timestamp', 'lastTimestamp'):
                    return {'block': b.blk('qc_msg_time', {'MSG_ID': str(mid)})}
                return {'block': b.blk('qc_get_signal', {'MSG_ID': str(mid), 'SIG': str(sig)})}
        seg = ast.get_source_segment(self.src, n) or ''
        self.unsupported.append(('value', seg))
        return b.text(seg)

    @staticmethod
    def msgget_args(call):
        vals = []
        for a in call.args[:2]:
            vals.append(a.value if isinstance(a, ast.Constant) else None)
        return (vals + [None, None])[:2]

    # ---------- 语句 ----------
    def stmts(self, body):
        out = []
        for n in body:
            out.extend(self.stmt(n))
        return out

    def stmt(self, n):
        b = self.b
        if isinstance(n, ast.Expr) and isinstance(n.value, ast.Call):
            call = n.value
            fn = call.func.id if isinstance(call.func, ast.Name) else ''
            args = call.args
            kw = {k.arg: k.value for k in call.keywords}
            if fn == 'qcsleep' and args:
                return [b.blk('qc_sleep', {'MS': args[0].value})]
            if fn == 'logging':
                state = args[0].value if args and isinstance(args[0], ast.Constant) else 0
                ch = kw.get('ch')
                model = 'EVCC' if (isinstance(ch, ast.Constant) and ch.value == 1) else 'SECC'
                fmt = kw.get('fmt')
                fmt_v = '0' if (isinstance(fmt, ast.Constant) and fmt.value == 1) else '1'  # blf='1', asc='0'
                if state:
                    return [b.blk('qc_record_start', {'MODEL': model, 'FMT': fmt_v})]
                return [b.blk('qc_record_stop', {'MODEL': model, 'NAME': ''})]
            if fn == 'rename_log':
                return []  # 由 qc_record_stop 自动生成
            if fn in ('SECC_ValueSet', 'EVCC_ValueSet') and len(args) >= 2:
                model = 'SECC' if fn.startswith('SECC') else 'EVCC'
                name = args[0].value if isinstance(args[0], ast.Constant) else ''
                return [b.blk('qc_set', {'MODEL': model, 'NAME': name},
                              {'VALUE': self.val(args[1])})]
            if fn == 'disconnect':
                ch = str(self.disconnect_count % 2)
                self.disconnect_count += 1
                return [b.blk('qc_disconnect', {'CH': ch})]
            if fn == 'wait_ready':
                return [b.blk('qc_wait_model', {'MODEL': 'BOTH', 'TIMEOUT': 10000})]
            if fn == 'connect':
                return [self.connect_block(call)]
            if fn == 'restart_hil':
                return [b.blk('qc_restart')]
            if fn == 'print':
                return self.print_stmt(call)
            seg = ast.get_source_segment(self.src, n) or ''
            self.unsupported.append(('stmt', seg))
            return []
        if isinstance(n, ast.Assign) and len(n.targets) == 1 and isinstance(n.targets[0], ast.Name):
            name = n.targets[0].id
            if name in ('_here', '_ts', '_t0', '_deadline'):
                if name == '_deadline' and isinstance(n.value, ast.BinOp):
                    try:
                        self.deadline_ms = int(n.value.right.value * 1000)
                    except Exception:
                        pass
                return []
            if name in ('_c1', '_c2') and isinstance(n.value, ast.Call):
                return [self.connect_block(n.value)]
            return [b.blk('qc_var_set', {'NAME': name}, {'VALUE': self.val(n.value)})]
        if isinstance(n, ast.If):
            seg = ast.get_source_segment(self.src, n) or ''
            if 'wait_ready' in seg:
                return [b.blk('qc_wait_model', {'MODEL': 'BOTH', 'TIMEOUT': 10000})]
            if 'reset_all' in seg and 'restart_hil' in seg:
                return [b.blk('qc_reset')]
            body = chain(self.stmts(n.body))
            inputs = {'IF0': self.val(n.test)}
            if body:
                inputs['DO0'] = {'block': body}
            return [b.blk('controls_if', None, inputs)]
        if isinstance(n, ast.While):
            seg = ast.get_source_segment(self.src, n) or ''
            body = chain(self.stmts(n.body))
            inputs = {'DO': {'block': body}} if body else {}
            m = re.search(r'\*\s*1000\s*<\s*(\d+)', seg)
            if m:
                inputs['BOOL'] = b.boolean(True)
                return [b.blk('qc_while', {'MODE': 'WHILE', 'TIMEOUT': int(m.group(1))}, inputs)]
            if self.deadline_ms is not None and 'time.time() < _deadline' in seg:
                cond = n.test
                if isinstance(cond, ast.BoolOp) and isinstance(cond.op, ast.And):
                    cond = cond.values[0]
                    if isinstance(cond, ast.UnaryOp) and isinstance(cond.op, ast.Not):
                        cond = cond.operand
                inputs['BOOL'] = self.val(cond)
                return [b.blk('qc_wait_until', {'TIMEOUT': self.deadline_ms}, inputs)]
            self.unsupported.append(('while', seg.split('\n')[0]))
            return []
        if isinstance(n, ast.Break):
            return [b.blk('controls_flow_statements', {'FLOW': 'BREAK'})]
        if isinstance(n, (ast.Import, ast.ImportFrom)):
            return []
        seg = ast.get_source_segment(self.src, n) or ''
        self.unsupported.append(('stmt', seg.split('\n')[0]))
        return []

    def connect_block(self, call):
        b = self.b
        kw = {k.arg: k.value for k in call.keywords}
        def cv(k, default):
            v = kw.get(k)
            return v.value if isinstance(v, ast.Constant) else default
        ch = kw.get('ch')
        if isinstance(ch, ast.Constant):
            ch_v = str(ch.value)
        else:
            ch_v = '1' if self.conn_seen else '0'
            self.conn_seen = True
        return b.blk('qc_connect', {'DEVICE': cv('device', 'virtual'),
                                   'DEVIDX': cv('dev_idx', 0),
                                   'DEVT': str(cv('dev_type', 0)),
                                   'CH': ch_v, 'BAUD': str(cv('baud', 250000)), 'TERM': '1'})

    def print_stmt(self, call):
        b = self.b
        args = call.args
        text0 = args[0].value if args and isinstance(args[0], ast.Constant) else ''
        if str(text0).startswith('结论'):
            cond = args[1].body if len(args) > 1 and isinstance(args[1], ast.IfExp) else \
                   (args[1] if len(args) > 1 else ast.Constant(True))
            reason = ''
            for a in args[2:]:
                if isinstance(a, ast.Constant) and isinstance(a.value, str):
                    reason += a.value
            return [b.blk('qc_result', {'REASON': reason or '完成'}, {'BOOL': self.val(cond)})]
        if len(args) >= 2:
            return [b.blk('qc_log', {'TEXT': str(text0).replace('[LOG] ', '')},
                          {'VAL': self.val(args[1])})]
        return [b.blk('qc_log', {'TEXT': str(text0)})]


def build_payload(path):
    src = open(path, encoding='utf-8').read()
    tree = ast.parse(src)
    if any(isinstance(n, ast.FunctionDef) for n in tree.body):
        return None, 'structured'
    b = B()
    conv = Converter(src, b)
    body = [n for n in tree.body if not isinstance(n, (ast.Import, ast.ImportFrom))]
    body = [n for n in body if not (isinstance(n, ast.For) and 'sys.path' in (ast.get_source_segment(src, n) or ''))]
    root = chain(conv.stmts(body))
    if root is None:
        return None, 'empty'
    state = {'blocks': {'languageVersion': 0, 'blocks': [root]}}
    name = os.path.splitext(os.path.basename(path))[0]
    return ({'name': name, 'blocks': state, 'notes': {}}, conv), 'ok'


def embed(path, payload):
    b64 = base64.b64encode(json.dumps(payload, ensure_ascii=False,
                                      separators=(',', ':')).encode('utf-8')).decode('ascii')
    line = '# QC2015P-BLOCKS: ' + b64
    text = open(path, encoding='utf-8', newline='').read()
    if BLOCKS_RE.search(text):
        text = BLOCKS_RE.sub(lambda m: line, text, count=1)
    else:
        nl = '\r\n' if '\r\n' in text else '\n'
        # 有编码声明：插在其后（保持第 1 行仍是 coding）；否则插在首个 import 前
        mc = re.search(r'^# -\*- coding:.*\r?\n', text, re.M)
        if mc:
            pos = mc.end()
        else:
            m = re.search(r'^(?:import |from )', text, re.M)
            pos = m.start() if m else 0
        text = text[:pos] + line + nl + text[pos:]
    open(path, 'w', encoding='utf-8', newline='').write(text)


def validate(payload):
    def walk(b):
        if not isinstance(b, dict):
            return
        t = b.get('type')
        if t and t not in KNOWN_TYPES:
            raise ValueError('unknown block type: ' + t)
        for v in (b.get('inputs') or {}).values():
            walk(v.get('block'))
            walk(v.get('shadow'))
        if b.get('next'):
            walk(b['next'].get('block'))
    walk(payload['blocks']['blocks']['blocks'][0])
    json.dumps(payload, ensure_ascii=False)


def main():
    apply = '--apply' in sys.argv
    done = skipped = failed = 0
    for dp, _, fs in os.walk(ROOT):
        if '__pycache__' in dp:
            continue
        for fn in sorted(fs):
            if not (fn.startswith('TC_') and fn.endswith('.py')):
                continue
            p = os.path.join(dp, fn)
            text = open(p, encoding='utf-8').read()
            m = BLOCKS_RE.search(text)
            valid = False
            if m:
                try:
                    json.loads(base64.b64decode(m.group(0).split(':', 1)[1].strip()).decode('utf-8'))
                    valid = True
                except Exception:
                    valid = False
            if valid:
                continue
            built, why = build_payload(p)
            if why != 'ok':
                print(f'[SKIP] {os.path.relpath(p, ROOT)} ({why})')
                skipped += 1
                continue
            payload, conv = built
            try:
                validate(payload)
            except Exception as e:
                print(f'[FAIL] {os.path.relpath(p, ROOT)}: {e}')
                failed += 1
                continue
            if conv.unsupported:
                print(f'[WARN] {os.path.relpath(p, ROOT)} 未映射: {conv.unsupported[:3]}')
            if apply:
                embed(p, payload)
            print(f'[OK] {os.path.relpath(p, ROOT)}')
            done += 1
    print(f'\n生成 {done}，跳过 {skipped}，失败 {failed}' + ('' if apply else '（预览；--apply 写入）'))
    return 1 if failed else 0


if __name__ == '__main__':
    sys.exit(main())
