#!/usr/bin/env python3
"""
gen_shared_params.py — 从 shared_params.conf 读取参数对，
验证两边模型 .h 中都存在该字段，生成 src/shared_params_auto.h。

用法：python scripts/gen_shared_params.py
编译时由 compile.bat 自动调用。
"""

import os
import re
import sys

SCRIPT_DIR = os.path.dirname(os.path.abspath(__file__))
PROJECT_ROOT = os.path.dirname(SCRIPT_DIR)

CONF_FILE = os.path.join(PROJECT_ROOT, "shared_params.conf")
SECC_H = os.path.join(PROJECT_ROOT, "model", "SECC", "QC2015P_SECC.h")
EVCC_H = os.path.join(PROJECT_ROOT, "model", "EVCC", "QC2015P_EVCC.h")
OUT_FILE = os.path.join(PROJECT_ROOT, "src", "shared_params_auto.h")


def extract_param_names(header_path, struct_pattern):
    """从 .h 文件的结构体中提取所有字段名。"""
    if not os.path.isfile(header_path):
        print(f"  [WARN] Header not found: {header_path}")
        return set()

    with open(header_path, "r", encoding="utf-8", errors="replace") as f:
        content = f.read()

    # 找结构体起始
    struct_start = -1
    for pat in struct_pattern:
        idx = content.find(pat)
        if idx != -1:
            struct_start = idx
            break
    if struct_start == -1:
        print(f"  [WARN] Struct not found in {header_path}")
        return set()

    # 找 '{' 开始
    brace = content.find("{", struct_start)
    if brace == -1:
        return set()

    # 配对找 '}'
    depth = 1
    pos = brace + 1
    while pos < len(content) and depth > 0:
        if content[pos] == "{":
            depth += 1
        elif content[pos] == "}":
            depth -= 1
        pos += 1
    body = content[brace + 1 : pos - 1]

    # 提取字段名：匹配 "type name;" 或 "type name[N];"
    names = set()
    for line in body.split("\n"):
        line = line.strip()
        if not line or line.startswith("//") or line.startswith("/*") or line.startswith("*"):
            continue
        # 去掉行尾注释
        line = re.sub(r"//.*$", "", line).strip()
        line = re.sub(r"/\*.*\*/", "", line).strip()
        # 匹配：类型 名字 ;  或 类型 名字 [N] ;
        m = re.match(r"[\w]+\s+(\w+)\s*(?:\[\w+\])?\s*;", line)
        if m:
            names.add(m.group(1))
    return names


def read_config(conf_path):
    """读取 shared_params.conf，返回 [(secc_name, evcc_name), ...]"""
    pairs = []
    if not os.path.isfile(conf_path):
        return pairs
    with open(conf_path, "r", encoding="utf-8") as f:
        for lineno, line in enumerate(f, 1):
            line = line.strip()
            if not line or line.startswith("#"):
                continue
            parts = re.split(r"[\t ]+", line, maxsplit=1)
            if len(parts) != 2:
                print(f"  [WARN] conf:{lineno}: 格式错误，跳过: {line}")
                continue
            pairs.append((parts[0].strip(), parts[1].strip()))
    return pairs


def generate_header(secc_to_evcc, evcc_to_secc):
    """生成 shared_params_auto.h"""
    lines = [
        "// shared_params_auto.h — 由 scripts/gen_shared_params.py 自动生成",
        "// 请勿手动编辑，修改 shared_params.conf 后重新编译即可。",
        "",
        '#pragma once',
        '#include <unordered_map>',
        '#include <string>',
        "",
        "namespace SharedParams {",
        "",
        "static const std::unordered_map<std::string, std::string> SECC_TO_EVCC = {",
    ]
    for s, e in secc_to_evcc:
        lines.append(f'    {{ "{s}", "{e}" }},')
    lines.append("};")
    lines.append("")
    lines.append("static const std::unordered_map<std::string, std::string> EVCC_TO_SECC = {")
    for e, s in evcc_to_secc:
        lines.append(f'    {{ "{e}", "{s}" }},')
    lines.append("};")
    lines.append("")
    lines.append("}  // namespace SharedParams")
    lines.append("")

    os.makedirs(os.path.dirname(OUT_FILE), exist_ok=True)
    content = "\n".join(lines)
    # 内容未变时不重写：保留 mtime，避免每次构建都触发依赖它的源文件重编
    if os.path.isfile(OUT_FILE):
        try:
            with open(OUT_FILE, "r", encoding="utf-8", errors="replace") as f:
                if f.read() == content:
                    print(f"  [OK] Unchanged {OUT_FILE}")
                    return
        except OSError:
            pass
    with open(OUT_FILE, "w", encoding="utf-8") as f:
        f.write(content)
    print(f"  [OK] Generated {OUT_FILE}")


def main():
    print("[gen_shared_params] Parsing model headers...")

    secc_names = extract_param_names(SECC_H, [
        "struct SECC_Simulink_Struct_type",
        "struct rt_Simulink_Struct_type",
    ])
    evcc_names = extract_param_names(EVCC_H, [
        "struct EVCC_Simulink_Struct_type",
        "struct rt_Simulink_Struct_type",
    ])
    print(f"  SECC params: {len(secc_names)}, EVCC params: {len(evcc_names)}")

    pairs = read_config(CONF_FILE)
    if not pairs:
        print("  [INFO] No pairs in shared_params.conf, generating empty maps.")

    secc_to_evcc = []
    evcc_to_secc = []
    skipped = 0

    for secc_name, evcc_name in pairs:
        s_ok = secc_name in secc_names
        e_ok = evcc_name in evcc_names
        if s_ok and e_ok:
            secc_to_evcc.append((secc_name, evcc_name))
            evcc_to_secc.append((evcc_name, secc_name))
            print(f"  [SYNC] {secc_name} <-> {evcc_name}")
        else:
            skipped += 1
            reasons = []
            if not s_ok:
                reasons.append(f"SECC 无 {secc_name}")
            if not e_ok:
                reasons.append(f"EVCC 无 {evcc_name}")
            print(f"  [SKIP] {secc_name} <-> {evcc_name}: {', '.join(reasons)}")

    generate_header(secc_to_evcc, evcc_to_secc)
    print(f"[gen_shared_params] Done. {len(secc_to_evcc)} pairs synced, {skipped} skipped.")


if __name__ == "__main__":
    main()
