# -*- coding: utf-8 -*-
"""整理 scripts/ 下的 TC_*.py：按「侧别(EVCC/SECC) / 功能」分类到子目录，
并修正每个脚本的 sys.path 自举，保证移动后仍能 import qc2015p_client。

用法:
    python scripts/tools/organize_scripts.py           # 预览（不改动任何文件）
    python scripts/tools/organize_scripts.py --apply   # 执行移动 + 修正路径
    python scripts/tools/organize_scripts.py --check   # 编译检查 + 客户端导入冒烟

分类规则（按文件名）:
    TC_C.EVCC_* / TC_C.SECC_*  ->  <SIDE>/
    VersionNegotiation         ->  VersionNegotiation/
    FunctionNegotiation        ->  FunctionNegotiation/
    ParametersConfiguration    ->  ParametersConfiguration/
    Authentication             ->  Authentication/
    CableCheck                 ->  CableCheck/
    PhaseAck                   ->  PhaseAck/
    _TL_LM                     ->  LongMessage/
    _TL_RM                     ->  RealTimeMessage/
    其它                       ->  Misc/

scripts/ 顶层保留: qc2015p_client.py（客户端库）/ gen_shared_params.py（构建脚本调用）/ README.md；
开发工具统一放在 scripts/tools/（本文件、make_blocks*.py、demo.py）。
"""
import os
import re
import sys
import shutil
import py_compile

TOOLS_DIR = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(TOOLS_DIR)   # scripts/（测试脚本与客户端库所在目录）

SIDE_PREFIXES = (('TC_C.EVCC_', 'EVCC'), ('TC_C.SECC_', 'SECC'))

FEATURES = (
    ('VersionNegotiation', 'VersionNegotiation'),
    ('FunctionNegotiation', 'FunctionNegotiation'),
    ('ParametersConfiguration', 'ParametersConfiguration'),
    ('Authentication', 'Authentication'),
    ('CableCheck', 'CableCheck'),
    ('PhaseAck', 'PhaseAck'),
    ('_TL_LM', 'LongMessage'),
    ('_TL_RM', 'RealTimeMessage'),
)

BOOT_MARK = '_here = os.path.dirname(os.path.abspath(__file__))'
BOOT_NEW = """_here = os.path.dirname(os.path.abspath(__file__))
for _p in (_here, os.path.dirname(_here), os.path.dirname(os.path.dirname(_here)),
           os.path.dirname(os.path.dirname(os.path.dirname(_here)))):
    if _p not in sys.path:
        sys.path.insert(0, _p)"""

# 兼容面板导出的两种既有写法
BOOT_OLD_PATTERNS = (
    re.compile(r"sys\.path\.insert\(0,\s*os\.path\.join\(os\.path\.dirname\(__file__\),\s*'\.\.',\s*'scripts'\)\)"),
    re.compile(r"sys\.path\.insert\(0,\s*os\.path\.join\(os\.path\.dirname\(os\.path\.abspath\(__file__\)\),\s*'\.\.',\s*'scripts'\)\)"),
)


def classify(fname):
    side = None
    for prefix, s in SIDE_PREFIXES:
        if fname.startswith(prefix):
            side = s
            break
    if side is None:
        return None
    feat = 'Misc'
    for key, folder in FEATURES:
        if key in fname:
            feat = folder
            break
    return side, feat


def read_text(path):
    with open(path, 'r', encoding='utf-8', newline='') as f:
        return f.read()


def write_text(path, text):
    with open(path, 'w', encoding='utf-8', newline='') as f:
        f.write(text)


def patch_bootstrap(path):
    """把脚本的 sys.path 自举改为向上查找 scripts 根目录（幂等）。"""
    text = read_text(path)
    if BOOT_MARK in text:
        return False, 'already'
    nl = '\r\n' if '\r\n' in text else '\n'
    boot = BOOT_NEW.replace('\n', nl)
    for pat in BOOT_OLD_PATTERNS:
        if pat.search(text):
            text = pat.sub(lambda m: boot, text, count=1)
            write_text(path, text)
            return True, 'replaced'
    # 没有旧自举：在 import sys, os 之后插入
    m = re.search(r'^import sys, os\r?$', text, re.M)
    if not m:
        return False, 'no-anchor'
    text = text[:m.end()] + nl + boot + text[m.end():]
    write_text(path, text)
    return True, 'inserted'


def collect():
    plan = {}
    for fname in sorted(os.listdir(ROOT)):
        if not fname.endswith('.py') or not fname.startswith('TC_'):
            continue
        src = os.path.join(ROOT, fname)
        if not os.path.isfile(src):
            continue
        c = classify(fname)
        if c is None:
            continue
        side, feat = c
        plan.setdefault((side, feat), []).append(fname)
    return plan


def do_apply(plan):
    moved = patched = 0
    for (side, feat), files in sorted(plan.items()):
        d = os.path.join(ROOT, side, feat)
        os.makedirs(d, exist_ok=True)
        for fname in files:
            src = os.path.join(ROOT, fname)
            dst = os.path.join(d, fname)
            if os.path.exists(dst):
                print(f'  [SKIP] {side}/{feat}/{fname}（目标已存在）')
                continue
            shutil.move(src, dst)
            ok, how = patch_bootstrap(dst)
            moved += 1
            patched += 1 if ok else 0
            print(f'  [MOVE] {fname} -> {side}/{feat}/  (path:{how})')
    print(f'\n完成：移动 {moved} 个，修正路径 {patched} 个。')


def do_check():
    bad = []
    total = 0
    for dirpath, _, filenames in os.walk(ROOT):
        for fn in filenames:
            if not fn.endswith('.py'):
                continue
            total += 1
            p = os.path.join(dirpath, fn)
            try:
                py_compile.compile(p, doraise=True)
            except Exception as e:
                bad.append((os.path.relpath(p, ROOT), e))
    print(f'编译检查：{total} 个 .py，失败 {len(bad)} 个')
    for p, e in bad:
        print('  FAIL', p, e)
    # 客户端导入冒烟（不连接平台）
    try:
        if ROOT not in sys.path:
            sys.path.insert(0, ROOT)
        import qc2015p_client  # noqa: F401
        print('客户端导入：OK')
    except Exception as e:
        print('客户端导入：FAIL', e)
        return 1
    return 1 if bad else 0


def main():
    apply = '--apply' in sys.argv
    check = '--check' in sys.argv
    if check:
        return do_check()

    plan = collect()
    if not plan:
        print('没有待移动的 TC_*.py（可能已经整理过）')
        return 0
    print('分类计划：')
    n = 0
    for (side, feat), files in sorted(plan.items()):
        print(f'  {side}/{feat}: {len(files)}')
        n += len(files)
    print(f'合计 {n} 个')
    if apply:
        print('\n执行移动：')
        do_apply(plan)
    else:
        print('\n（预览模式；加 --apply 执行）')
    return 0


if __name__ == '__main__':
    sys.exit(main())
