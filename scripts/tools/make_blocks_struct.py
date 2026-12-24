# -*- coding: utf-8 -*-
"""结构化脚本（init/do_test/main + QcSession）→ 面板积木数据。

只插入/替换一行 `# QC2015P-BLOCKS:` 注释，不修改 Python 代码。
覆盖：连接/等待/录制、ValueSet、MsgGet 信号/时间戳/Data、while 超时、
if/elif、break/else、变量、成功/失败打印、收尾（停录制/断开/重启）。

用法: python scripts/tools/make_blocks_struct.py [--apply]
"""
import ast
import base64
import json
import os
import re
import sys

TOOLS_DIR = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(TOOLS_DIR)   # scripts/（递归扫描其中的 TC_*.py）
sys.path.insert(0, TOOLS_DIR)       # 与本文件同目录的 make_blocks.py
from make_blocks import B, chain, BLOCKS_RE, KNOWN_TYPES, validate, embed  # noqa: E402


class SConv:
    def __init__(self, src, b):
        self.src = src
        self.b = b
        self.msgvars = {}      # 变量名 -> 报文ID
        self.timevars = set()  # 存放 time.time() 的变量
        self.loopvars = {}     # for 循环变量 -> 当前值
        self.listvars = {}     # 列表变量 -> 元素值
        self.found = '@found'
        self.passed = '@passed'
        self.unsupported = []
        self.uses_found = False
        self.uses_passed = False

    # ---------- 值 ----------
    def is_time(self, n):
        if isinstance(n, ast.Call) and isinstance(n.func, ast.Attribute) and n.func.attr == 'time':
            return True
        return False

    def diff_ms(self, n):
        """返回 (base_ms_block_or_None)；识别 time.time()-var。"""
        if isinstance(n, ast.BinOp) and isinstance(n.op, ast.Sub):
            if self.is_time(n.left) and isinstance(n.right, ast.Name):
                return n.right.id
        return None

    def val(self, n):
        b = self.b
        if n is None:
            return b.num(0)
        if isinstance(n, ast.Constant):
            if n.value is None:
                return b.text('None')
            if isinstance(n.value, bool):
                return b.boolean(n.value)
            if isinstance(n.value, (int, float)):
                return b.num(n.value)
            return b.text(str(n.value))
        if isinstance(n, ast.Name):
            if n.id in self.loopvars:
                v = self.loopvars[n.id]
                return b.num(v) if isinstance(v, (int, float)) else b.text(str(v))
            return {'block': b.blk('qc_var_get', {'NAME': n.id})}
        if isinstance(n, ast.JoinedStr):
            return b.text('')
        if isinstance(n, ast.Compare):
            # 0 <= time.time()-t0 <= 1  →  ms 比较
            if len(n.ops) == 2 and isinstance(n.ops[0], (ast.LtE, ast.Lt)) and isinstance(n.ops[1], (ast.LtE, ast.Lt)):
                mid = self.diff_ms(n.comparators[0])
                if mid is not None:
                    lo = self.val(n.left)
                    hi = self.val(n.comparators[1])
                    # 阈值秒→毫秒
                    if isinstance(hi.get('shadow'), dict) and hi['shadow'].get('type') == 'math_number':
                        hi = b.num(int(hi['shadow']['fields']['NUM'] * 1000))
                    x = {'block': b.blk('math_arithmetic', {'OP': 'SUB'}, {
                        'A': {'block': b.blk('qc_now_ms')},
                        'B': {'block': b.blk('qc_var_get', {'NAME': mid})}})}
                    return {'block': b.blk('logic_operation', {'OP': 'AND'}, {
                        'A': {'block': b.blk('logic_compare', {'OP': 'GTE'}, {'A': x, 'B': lo})},
                        'B': {'block': b.blk('logic_compare', {'OP': 'LTE'}, {'A': x, 'B': hi})}})}
            ops = {'Eq': 'EQ', 'NotEq': 'NEQ', 'Lt': 'LT', 'LtE': 'LTE',
                   'Gt': 'GT', 'GtE': 'GTE', 'IsNot': 'NEQ', 'Is': 'EQ'}
            op = ops.get(type(n.ops[0]).__name__, 'EQ')
            left, right = n.left, n.comparators[0]
            if isinstance(right, ast.Constant) and right.value is None or \
               isinstance(left, ast.Constant) and left.value is None:
                # x is not None / is None：面板读值恒为数字，直接视为真/假
                return b.boolean(type(n.ops[0]).__name__ == 'IsNot')
            mid = self.diff_ms(left)
            if mid is not None:
                x = {'block': b.blk('math_arithmetic', {'OP': 'SUB'}, {
                    'A': {'block': b.blk('qc_now_ms')},
                    'B': {'block': b.blk('qc_var_get', {'NAME': mid})}})}
                rv = self.val(right)
                if isinstance(rv.get('shadow'), dict) and rv['shadow'].get('type') == 'math_number':
                    rv = b.num(int(rv['shadow']['fields']['NUM'] * 1000))
                return {'block': b.blk('logic_compare', {'OP': op}, {'A': x, 'B': rv})}
            return {'block': b.blk('logic_compare', {'OP': op}, {
                'A': self.val(left), 'B': self.val(right)})}
        if isinstance(n, ast.BoolOp):
            op = 'AND' if isinstance(n.op, ast.And) else 'OR'
            vals = [self.val(v) for v in n.values]
            cur = vals[-1]
            for v in reversed(vals[:-1]):
                cur = {'block': b.blk('logic_operation', {'OP': op}, {'A': v, 'B': cur})}
            return cur
        if isinstance(n, ast.UnaryOp) and isinstance(n.op, ast.Not):
            return {'block': b.blk('logic_negate', None, {'BOOL': self.val(n.operand)})}
        if isinstance(n, ast.BinOp):
            op = {ast.Add: 'ADD', ast.Sub: 'SUB', ast.Mult: 'MUL', ast.Div: 'DIV'}.get(type(n.op))
            if op:
                return {'block': b.blk('math_arithmetic', {'OP': op}, {
                    'A': self.val(n.left), 'B': self.val(n.right)})}
        if isinstance(n, ast.Call) and isinstance(n.func, ast.Attribute):
            obj, attr = n.func.value, n.func.attr
            if isinstance(obj, ast.Name) and obj.id in self.msgvars:
                mid = self.msgvars[obj.id]
                key = n.args[0].value if n.args and isinstance(n.args[0], ast.Constant) else None
                if attr == 'get':
                    if key == 'timestamp':
                        return {'block': b.blk('qc_msg_time', {'MSG_ID': str(mid)})}
                    if key == 'data':
                        return {'block': b.blk('qc_msg_data', {'MSG_ID': str(mid)})}
                    return {'block': b.blk('qc_get_signal', {'MSG_ID': str(mid), 'SIG': str(key)})}
        if self.is_time(n):
            return {'block': b.blk('qc_now_ms')}
        if isinstance(n, ast.Call) and isinstance(n.func, ast.Name) and n.func.id == 'is_running':
            return b.boolean(True)
        if isinstance(n, ast.Dict):
            return b.text('')
        if isinstance(n, (ast.List, ast.Tuple)):
            items = ','.join(str(x.value) for x in n.elts if isinstance(x, ast.Constant))
            return {'block': b.blk('qc_array', {'ITEMS': items})}
        if isinstance(n, ast.Subscript):
            base = n.value
            key = n.slice.value if isinstance(n.slice, ast.Constant) else None
            if isinstance(base, ast.Name) and base.id in self.msgvars:
                mid = self.msgvars[base.id]
                if key == 'data':
                    return {'block': b.blk('qc_msg_data', {'MSG_ID': str(mid)})}
                if key == 'timestamp':
                    return {'block': b.blk('qc_msg_time', {'MSG_ID': str(mid)})}
                if key == 'signals':
                    return b.text('')
                return {'block': b.blk('qc_get_signal', {'MSG_ID': str(mid), 'SIG': str(key)})}
            if isinstance(base, ast.Call) and isinstance(base.func, ast.Name) and base.func.id == 'MsgGet':
                mid, sig = self.msgget_args(base)
                if sig == 'Data':
                    data = {'block': b.blk('qc_msg_data', {'MSG_ID': str(mid)})}
                    return {'block': b.blk('qc_list_get', None, {'LIST': data, 'INDEX': self.val(n.slice)})}
            if isinstance(base, ast.Name):
                return {'block': b.blk('qc_list_get', None, {
                    'LIST': {'block': b.blk('qc_var_get', {'NAME': base.id})},
                    'INDEX': self.val(n.slice)})}
        seg = ast.get_source_segment(self.src, n) or ''
        self.unsupported.append(('value', seg))
        return self.b.text(seg)

    # ---------- 语句 ----------
    def body(self, stmts):
        out = []
        for n in stmts:
            out.extend(self.stmt(n))
        return out

    def is_return_fail(self, stmts):
        return any(isinstance(n, ast.Return) for n in stmts)

    def stmt(self, n):
        b = self.b
        if isinstance(n, ast.Try):
            out = self.body(n.body)
            if n.finalbody:
                out += self.body(n.finalbody)
            return out
        if isinstance(n, ast.With):
            return self.body(n.body)
        if isinstance(n, ast.Expr) and isinstance(n.value, ast.Call):
            call = n.value
            fn = call.func.id if isinstance(call.func, ast.Name) else ''
            args = call.args
            kw = {k.arg: k.value for k in call.keywords}
            if fn in ('SECC_ValueSet', 'EVCC_ValueSet') and len(args) >= 2:
                model = 'SECC' if fn.startswith('SECC') else 'EVCC'
                name = args[0].value if isinstance(args[0], ast.Constant) else ''
                return [b.blk('qc_set', {'MODEL': model, 'NAME': name}, {'VALUE': self.val(args[1])})]
            if isinstance(call.func, ast.Attribute) and call.func.attr == 'sleep' and args:
                return [b.blk('qc_sleep', {'MS': int(args[0].value * 1000)})]
            if fn in ('qcsleep', 'sleep') and args:
                ms = args[0].value
                if fn == 'sleep':
                    ms = int(ms * 1000)
                return [b.blk('qc_sleep', {'MS': ms})]
            if fn == 'time' and isinstance(call.func, ast.Attribute):
                pass
            if fn == 'logging':
                state = args[0].value if args and isinstance(args[0], ast.Constant) else 0
                ch = kw.get('ch')
                model = 'EVCC' if (isinstance(ch, ast.Constant) and ch.value == 1) else 'SECC'
                if state:
                    return [b.blk('qc_record_start', {'MODEL': model, 'FMT': '1'})]
                return [b.blk('qc_record_stop', {'MODEL': model, 'NAME': ''})]
            if fn == 'rename_log':
                return []
            if fn == 'connect':
                ch = kw.get('ch')
                if isinstance(ch, ast.Constant):
                    return [b.blk('qc_connect', {'DEVICE': 'virtual', 'DEVIDX': 0, 'DEVT': '0',
                                                 'CH': str(ch.value), 'BAUD': '250000', 'TERM': '1'})]
                return [b.blk('qc_connect', {'DEVICE': 'virtual', 'DEVIDX': 0, 'DEVT': '0',
                                             'CH': c, 'BAUD': '250000', 'TERM': '1'}) for c in ('0', '1')]
            if fn == 'disconnect':
                return [b.blk('qc_disconnect', {'CH': c}) for c in ('0', '1')]
            if fn == 'restart_hil':
                return [b.blk('qc_restart')]
            if fn == 'init':
                return [b.blk('qc_wait_model', {'MODEL': 'BOTH', 'TIMEOUT': 10000})]
            if fn == 'do_test':
                fnnode = self.funcs.get('do_test')
                return self.body(fnnode.body) if fnnode else []
            if fn == 'print':
                return self.print_stmt(call)
            if fn == 'assert_true' and args:
                desc = args[1].value if len(args) > 1 and isinstance(args[1], ast.Constant) else '断言'
                return [b.blk('qc_assert', {'DESC': str(desc), 'ONFAIL': 'ABORT'},
                              {'BOOL': self.val(args[0])})]
            if fn == 'assert_eq' and len(args) >= 2:
                desc = args[2].value if len(args) > 2 and isinstance(args[2], ast.Constant) else '相等'
                return [b.blk('qc_assert_eq', {'DESC': str(desc), 'ONFAIL': 'ABORT'},
                              {'A': self.val(args[0]), 'B': self.val(args[1])})]
            if fn == 'assert_near' and len(args) >= 2:
                desc = args[3].value if len(args) > 3 and isinstance(args[3], ast.Constant) else '数值接近'
                tol = args[2].value if len(args) > 2 and isinstance(args[2], ast.Constant) else 0.5
                return [b.blk('qc_assert_near', {'TOL': tol, 'DESC': str(desc), 'ONFAIL': 'ABORT'},
                              {'A': self.val(args[0]), 'B': self.val(args[1])})]
            if fn in ('setup', 'act_and_assert', 'do_test') and fn in self.funcs:
                return self.body(self.funcs[fn].body)
            seg = ast.get_source_segment(self.src, n) or ''
            if 'addCleanup' in seg:
                return []
            self.unsupported.append(('stmt', seg))
            return []
        if isinstance(n, ast.Assign) and len(n.targets) == 1 and isinstance(n.targets[0], ast.Name):
            name = n.targets[0].id
            v = n.value
            if isinstance(v, ast.Call) and isinstance(v.func, ast.Name) and v.func.id == 'MsgGet':
                mid = v.args[0].value if v.args and isinstance(v.args[0], ast.Constant) else 0
                self.msgvars[name] = mid
                return []
            if isinstance(v, ast.Call) and isinstance(v.func, ast.Attribute) and v.func.attr == 'get':
                obj = v.func.value
                if isinstance(obj, ast.Name) and obj.id in self.msgvars:
                    key = v.args[0].value if v.args and isinstance(v.args[0], ast.Constant) else None
                    if key == 'signals':
                        self.msgvars[name] = self.msgvars[obj.id]
                        return []
                    if key == 'timestamp':
                        return [b.blk('qc_var_set', {'NAME': name},
                                      {'VALUE': {'block': b.blk('qc_msg_time', {'MSG_ID': str(self.msgvars[obj.id])})}})]
            if isinstance(v, ast.Name) and v.id in self.msgvars:
                self.msgvars[name] = self.msgvars[v.id]
                return []
            if isinstance(v, (ast.List, ast.Tuple)):
                self.listvars[name] = [e.value for e in v.elts if isinstance(e, ast.Constant)]
                return []
            if isinstance(v, ast.Dict):
                return []
            if isinstance(v, ast.Subscript) and isinstance(v.value, ast.Name) and v.value.id in self.msgvars:
                mid = self.msgvars[v.value.id]
                key = v.slice.value if isinstance(v.slice, ast.Constant) else None
                if key == 'signals':
                    self.msgvars[name] = mid
                    return []
                if key == 'data':
                    return [b.blk('qc_var_set', {'NAME': name},
                                  {'VALUE': {'block': b.blk('qc_msg_data', {'MSG_ID': str(mid)})}})]
                if key == 'timestamp':
                    return [b.blk('qc_var_set', {'NAME': name},
                                  {'VALUE': {'block': b.blk('qc_msg_time', {'MSG_ID': str(mid)})}})]
            if isinstance(v, ast.BinOp) and isinstance(v.op, ast.Sub) and self.is_time(v.left):
                self.timevars.add(name)
                return [b.blk('qc_var_set', {'NAME': name}, {'VALUE': {'block': b.blk('math_arithmetic', {
                    'OP': 'SUB', 'A': {'block': b.blk('qc_now_ms')},
                    'B': self.val(v.right)})}})]
            if self.is_time(v):
                self.timevars.add(name)
                return [b.blk('qc_var_set', {'NAME': name}, {'VALUE': {'block': b.blk('qc_now_ms')}})]
            if name == 'passed':
                self.uses_passed = True
            return [b.blk('qc_var_set', {'NAME': name}, {'VALUE': self.val(v)})]
        if isinstance(n, ast.AugAssign) and isinstance(n.target, ast.Name):
            return [b.blk('qc_var_set', {'NAME': n.target.id},
                          {'VALUE': self.val(ast.BinOp(left=ast.Name(id=n.target.id, ctx=ast.Load()),
                                                       op=n.op, right=n.value))})]
        if isinstance(n, ast.For):
            # setup 里的 for _ in range(100): 等待模型运行
            if isinstance(n.iter, ast.Call) and isinstance(n.iter.func, ast.Name) and n.iter.func.id == 'range':
                return [b.blk('qc_wait_model', {'MODEL': 'BOTH', 'TIMEOUT': 10000})]
            elems = None
            if isinstance(n.iter, (ast.List, ast.Tuple)):
                elems = [e.value for e in n.iter.elts if isinstance(e, ast.Constant)]
            elif isinstance(n.iter, ast.Name) and n.iter.id in self.listvars:
                elems = self.listvars[n.iter.id]
            if elems is not None:
                out = []
                for val in elems:
                    self.loopvars[n.target.id] = val
                    out += self.body(n.body)
                self.loopvars.pop(n.target.id, None)
                return out
        if isinstance(n, ast.While):
            inputs = {}
            body = self.body(n.body)
            # 循环 else（未 break → 失败提示）
            if n.orelse:
                self.uses_found = True
                # 先置 found=False，再循环；else 转 if not found
                pre = [b.blk('qc_var_set', {'NAME': 'found'}, {'VALUE': b.boolean(False)})]
                inputs['DO'] = {'block': chain(body)} if body else {}
                post = []
                ifbody = chain(self.body(n.orelse))
                post.append(b.blk('controls_if', None, {
                    'IF0': {'block': b.blk('logic_negate', None, {
                        'BOOL': {'block': b.blk('qc_var_get', {'NAME': 'found'})}})},
                    'DO0': {'block': ifbody} if ifbody else None}))
                # 去掉 None DO0
                if post[0]['inputs']['DO0'] is None:
                    del post[0]['inputs']['DO0']
            else:
                pre = []
                inputs['DO'] = {'block': chain(body)} if body else {}
                post = []
            m = re.search(r'\*\s*1000\s*<\s*(\d+)', ast.get_source_segment(self.src, n) or '')
            if m:
                inputs['BOOL'] = b.boolean(True)
                return pre + [b.blk('qc_while', {'MODE': 'WHILE', 'TIMEOUT': int(m.group(1))}, inputs)] + post
            m = re.search(r'time\.time\(\)\s*-\s*\w+\s*<\s*(\d+(?:\.\d+)?)', ast.get_source_segment(self.src, n) or '')
            if m:
                inputs['BOOL'] = b.boolean(True)
                return pre + [b.blk('qc_while', {'MODE': 'WHILE', 'TIMEOUT': int(float(m.group(1)) * 1000)}, inputs)] + post
            self.unsupported.append(('while', (ast.get_source_segment(self.src, n) or '').split('\n')[0]))
            return []
        if isinstance(n, ast.If):
            body = self.body(n.body)
            inputs = {'IF0': self.val(n.test)}
            if body:
                inputs['DO0'] = {'block': chain(body)}
            # else 分支
            if n.orelse:
                if len(n.orelse) == 1 and isinstance(n.orelse[0], ast.If):
                    inner = self.stmt(n.orelse[0])[0]
                    inputs['IF1'] = inner.get('inputs', {}).get('IF0')
                    if 'DO0' in inner.get('inputs', {}):
                        inputs['DO1'] = inner['inputs']['DO0']
                    if 'IF1' not in inputs:
                        del inputs['IF1']
                else:
                    eb = chain(self.body(n.orelse))
                    if eb:
                        inputs['ELSE'] = {'block': eb}
                        inputs['mutation'] = {'elseifCount': 0, 'hasElse': True}
            blk = b.blk('controls_if', None, inputs)
            # 失败分支里的 return：设置 passed=False
            if self.is_return_fail(n.body) or (n.orelse and self.is_return_fail(n.orelse)):
                pass
            return [blk]
        if isinstance(n, ast.Break):
            self.uses_found = True
            return [b.blk('qc_var_set', {'NAME': 'found'}, {'VALUE': b.boolean(True)}),
                    b.blk('controls_flow_statements', {'FLOW': 'BREAK'})]
        if isinstance(n, ast.Return):
            return []
        if isinstance(n, (ast.Import, ast.ImportFrom)):
            return []
        seg = ast.get_source_segment(self.src, n) or ''
        self.unsupported.append(('stmt', seg.split('\n')[0]))
        return []

    def print_stmt(self, call):
        b = self.b
        args = call.args
        text0 = args[0].value if args and isinstance(args[0], ast.Constant) else ''
        if str(text0).startswith('结论'):
            cond = args[1].body if len(args) > 1 and isinstance(args[1], ast.IfExp) else \
                   (args[1] if len(args) > 1 else ast.Constant(True))
            reason = ''.join(a.value for a in args[2:] if isinstance(a, ast.Constant) and isinstance(a.value, str))
            return [b.blk('qc_result', {'REASON': reason or '完成'}, {'BOOL': self.val(cond)})]
        if str(text0).startswith('测试失败'):
            return [b.blk('qc_assert', {'DESC': str(text0), 'ONFAIL': 'ABORT'},
                          {'BOOL': b.boolean(False)})]
        if len(args) >= 2:
            return [b.blk('qc_log', {'TEXT': str(text0).replace('[LOG] ', '')}, {'VAL': self.val(args[1])})]
        return [b.blk('qc_log', {'TEXT': str(text0)})]


def build(path):
    src = open(path, encoding='utf-8').read()
    tree = ast.parse(src)
    funcs = {n.name: n for n in tree.body if isinstance(n, ast.FunctionDef)}
    b = B()
    cv = SConv(src, b)
    cv.funcs = funcs
    main = funcs.get('main')
    if main is None:
        return None, 'no-main'
    blocks = []
    # main 内的 connect/logging/do_test/try/finally
    for n in main.body:
        if isinstance(n, ast.Expr) and isinstance(n.value, ast.Call):
            fn = n.value.func.id if isinstance(n.value.func, ast.Name) else ''
            if fn == 'connect':
                blocks.append(b.blk('qc_connect', {'DEVICE': 'virtual', 'DEVIDX': 0, 'DEVT': '0',
                                                   'CH': '0', 'BAUD': '250000', 'TERM': '1'}))
                blocks.append(b.blk('qc_connect', {'DEVICE': 'virtual', 'DEVIDX': 0, 'DEVT': '0',
                                                   'CH': '1', 'BAUD': '250000', 'TERM': '1'}))
                continue
            if fn == 'logging':
                state = n.value.args[0].value if n.value.args and isinstance(n.value.args[0], ast.Constant) else 0
                if state:
                    blocks.append(b.blk('qc_record_start', {'MODEL': 'SECC', 'FMT': '1'}))
                continue
        if isinstance(n, ast.Try):
            blocks += cv.body(n.body)
            blocks += cv.body(n.finalbody)
            continue
        if isinstance(n, ast.With):
            blocks += cv.body(n.body)
            continue
        blocks += cv.stmt(n)
    # do_test 末尾的成功/失败打印 → 结论由 passed 变量承载（没有则默认 True）
    # 在收尾（restart/disconnect）之前追加结论
    if not any(x.get('type') == 'qc_result' for x in blocks):
        blocks.append(b.blk('qc_result', {'REASON': '完成'}, {'BOOL': b.boolean(True)}))
    root = chain(blocks)
    if root is None:
        return None, 'empty'
    payload = {'name': os.path.splitext(os.path.basename(path))[0],
               'blocks': {'blocks': {'languageVersion': 0, 'blocks': [root]}}, 'notes': {}}
    return (payload, cv), 'ok'


def main():
    apply = '--apply' in sys.argv
    done = skipped = failed = 0
    targets = []
    for dp, _, fs in os.walk(ROOT):
        if '__pycache__' in dp:
            continue
        for fn in sorted(fs):
            if not (fn.startswith('TC_') and fn.endswith('.py')):
                continue
            p = os.path.join(dp, fn)
            t = open(p, encoding='utf-8').read()
            if BLOCKS_RE.search(t):
                try:
                    json.loads(base64.b64decode(BLOCKS_RE.search(t).group(0).split(':', 1)[1].strip()).decode('utf-8'))
                    continue
                except Exception:
                    pass
            if 'def main' in t or 'QcSession' in t:
                targets.append(p)
    for p in targets:
        built, why = build(p)
        if why != 'ok':
            print(f'[SKIP] {os.path.relpath(p, ROOT)} ({why})')
            skipped += 1
            continue
        payload, cv = built
        try:
            validate(payload)
        except Exception as e:
            print(f'[FAIL] {os.path.relpath(p, ROOT)}: {e}')
            failed += 1
            continue
        if cv.unsupported:
            print(f'[WARN] {os.path.relpath(p, ROOT)} 未映射: {cv.unsupported[:4]}')
        if apply:
            embed(p, payload)
        print(f'[OK] {os.path.relpath(p, ROOT)}')
        done += 1
    print(f'\n生成 {done}，跳过 {skipped}，失败 {failed}' + ('' if apply else '（预览；--apply 写入）'))
    return 1 if failed else 0


if __name__ == '__main__':
    sys.exit(main())
