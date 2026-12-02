#!/usr/bin/env python3
"""Move draft functions that scan_configs.py found to match (under kmc -O2) into src/.
    python3 tools/apply_matches.py work/scan.json [--config kmc:-O2]
For each unit: the draft's declarations (minus those of functions now defined there) are
inserted after the #include lines, and each matched INCLUDE_ASM is replaced by the C body.
Run `make check` afterwards; revert with git if it fails.
"""
import argparse, glob, json, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, "tools"))
from scan_configs import split_draft

ap = argparse.ArgumentParser()
ap.add_argument("json")
ap.add_argument("--config", default="kmc:-O2")
args = ap.parse_args()
pad_path = args.json.replace(".json", "_pad.json")
padded = set(json.load(open(pad_path))) if os.path.exists(pad_path) else set()
matched = {n for n, v in json.load(open(args.json)).items() if args.config in v}

drafts = {}
for path in glob.glob("drafts/**/*.c", recursive=True):
    header, funcs = split_draft(open(path).read())
    for name, body in funcs:
        drafts[name] = (header, body)

total = 0
for path in sorted(glob.glob("src/**/*.c", recursive=True)):
    txt = open(path).read()
    names = [n for n in re.findall(r'^INCLUDE_ASM\("[^"]+", (\w+)\);$', txt, re.M) if n in matched and n in drafts]
    if not names:
        continue
    defined = set(names) | set(re.findall(r"^\w[^;\n]*\b(func_[0-9A-F]{8})\s*\([^;\n]*\)\s*\{", txt, re.M))
    existing = set(l.strip() for l in txt.splitlines())
    decls = []
    for n in names:
        for line in drafts[n][0].splitlines():
            s = line.strip()
            if not s or s.startswith("#include") or s in existing or s in decls:
                continue
            m = re.search(r"\b(func_[0-9A-F]{8})\s*\(", s)
            if m and m.group(1) in defined and s.endswith(";") and "{" not in s:
                continue
            if "=" in s and not s.startswith("#"):
                s = "extern " + re.sub(r"^static\s+", "", s.split("=")[0].strip()) + ";"
                s = s.replace("extern extern ", "extern ")
            elif s.startswith("static ") and "(" not in s:
                s = "extern " + s[7:]
            if "{" in s or "}" in s or s.startswith(("0x", "-")) or s in decls:
                continue
            decls.append(s)
    for n in names:
        txt = re.sub(r'^INCLUDE_ASM\("[^"]+", %s\);$' % n, lambda m: drafts[n][1].strip() + ("\n\nasm(\".balign 16\");" if n in padded else ""), txt, flags=re.M)
    lines = txt.split("\n")
    last_inc = max(i for i, l in enumerate(lines) if l.startswith("#include"))
    if decls:
        if not any("m2c_macros.h" in l for l in lines):
            decls.insert(0, '#include "m2c_macros.h"')
        lines[last_inc + 1:last_inc + 1] = [""] + decls
    open(path, "w").write("\n".join(lines))
    total += len(names)
    print(f"{path}: {len(names)} functions")
print("applied", total)
