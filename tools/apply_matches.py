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
import scan_configs as sc

drafts = {}
padded = set()


def load(argv=None):
    global args, padded, FIXED, matched
    ap = argparse.ArgumentParser()
    ap.add_argument("json")
    ap.add_argument("--config", default="kmc:-O2")
    args = ap.parse_args(argv)
    _load()


def _load():
    global padded, FIXED, matched
    pad_path = args.json.replace(".json", "_pad.json")
    padded = set(json.load(open(pad_path))) if os.path.exists(pad_path) else set()
    fx_path = args.json.replace(".json", "_fixed.json")
    FIXED = json.load(open(fx_path)) if os.path.exists(fx_path) else {}
    fb_path = args.json.replace(".json", "_fixedbody.json")
    FB = json.load(open(fb_path)) if os.path.exists(fb_path) else {}
    matched = {n for n, v in json.load(open(args.json)).items() if args.config in v}
    for path in glob.glob("drafts/**/*.c", recursive=True):
        header, funcs = split_draft(open(path).read())
        for name, body in funcs:
            drafts[name] = (FIXED.get(name, header), FB.get(name, body))

import subprocess


PROTO = re.compile(r"^(?!INCLUDE_ASM|return\b)(?:extern\s+|static\s+)?[A-Za-z_][\w \*]*?[ \*]+(\w+)\s*\([^;{=]*\)\s*;\s*(/\*.*\*/)?\s*$")


def fix_protos(txt, err):
    """Resolve prototype conflicts reported by gcc: unprototype (or drop) every declaration of the named functions."""
    bad = set(re.findall(r"(?:conflicting types for|arguments to function|previous declaration of|incompatible type for argument \d+ of) `(\w+)'", err))
    if not bad:
        return None
    out, seen, changed = [], set(), False
    body_defined = set(re.findall(r"^\w[^;\n]*?\b(\w+)\s*\([^;\n]*\)\s*\{?\s*$", txt, re.M)) - set(
        m.group(1) for m in map(PROTO.match, txt.split("\n")) if m)
    for l in txt.split("\n"):
        m = PROTO.match(l)
        if m and m.group(1) in bad:
            n = m.group(1)
            changed = True
            if n in body_defined or n in seen:
                continue
            seen.add(n)
            l = re.sub(r"\(.*\)\s*;.*$", "();", l)
        out.append(l)
    return "\n".join(out) if changed else None


def apply(txt, names):
    # drop prototypes of functions that are about to be defined here (their signature may differ)
    txt = "\n".join(l for l in txt.split("\n") if not (PROTO.match(l) and any(re.search(r"\b%s\s*\(" % n, l) for n in names)))
    defined = set(names) | set(re.findall(r"^\w[^;\n]*\b(" + sc.FUNCPAT + r")\s*\([^;\n]*\)\s*\{", txt, re.M))
    existing = set(l.strip() for l in txt.splitlines())
    decls = []
    declared = set(re.findall(r"\b(" + sc.SYMPAT + r")\s*[\(\[;]", "\n".join(l for l in txt.splitlines() if l.rstrip().endswith(";") and re.match(r"[A-Za-z_]", l) and not l.startswith("INCLUDE_"))))
    for n in names:
        for line in drafts[n][0].splitlines():
            s = line.strip()
            if not s or s.startswith("#include") or s in existing or s in decls:
                continue
            m = re.search(r"\b(" + sc.FUNCPAT + r")\s*\(", s)
            if m and m.group(1) in defined and s.endswith(";") and "{" not in s:
                continue
            if "=" in s and not s.startswith("#"):
                s = "extern " + re.sub(r"^static\s+", "", s.split("=")[0].strip()) + ";"
                s = s.replace("extern extern ", "extern ")
            elif s.startswith("static ") and "(" not in s:
                s = "extern " + s[7:]
            if s.startswith("typedef ") and s.endswith(";") and s.count("{") == s.count("}"):
                decls.append(s)  # one-line typedef from a manual match
                continue
            if "{" in s or "}" in s or s.startswith(("0x", "-")) or s in decls:
                continue
            ids = re.findall(r"\b(" + sc.SYMPAT + r")\s*[\(\[;]", s)
            if ids and ids[0] in declared:
                continue
            declared.update(ids[:1])
            decls.append(s)
    for n in names:
        txt = re.sub(r'^INCLUDE_ASM\("[^"]+", %s\);$' % n, lambda m: drafts[n][1].strip() + ("\n\nasm(\".balign 16\");" if n in padded else ""), txt, flags=re.M)
    lines = txt.split("\n")
    last_inc = max(i for i, l in enumerate(lines) if l.startswith("#include"))
    if decls:
        if not any("m2c_macros.h" in l for l in lines):
            decls.insert(0, '#include "m2c_macros.h"')
        lines[last_inc + 1:last_inc + 1] = [""] + decls
    return "\n".join(lines)


def compiles(path):
    obj = "build/" + path[:-2] + ".o"
    for _ in range(4):
        r = subprocess.run(["make", obj], capture_output=True, text=True)
        if r.returncode == 0:
            return True
        fixed = fix_protos(open(path).read(), r.stdout + r.stderr)
        if fixed is None:
            break
        open(path, "w").write(fixed)
    if r.returncode and os.environ.get("APPLY_DEBUG"):
        print("\n".join(l for l in (r.stdout + r.stderr).splitlines() if re.search(r"\.c:\d+:", l))[:1500])
    return r.returncode == 0



def main():
  load()
  total = 0
  for path in sorted(glob.glob("src/**/*.c", recursive=True)):
    txt = open(path).read()
    names = [n for n in re.findall(r'^INCLUDE_ASM\("[^"]+", (\w+)\);$', txt, re.M) if n in matched and n in drafts]
    if not names:
        continue
    open(path, "w").write(apply(txt, names))
    if compiles(path):
        good = names
    else:  # add one at a time, keep the ones that still compile
        good = []
        cur = txt
        for n in names:
            open(path, "w").write(apply(cur, [n]))
            if compiles(path):
                good.append(n)
                cur = open(path).read()
        open(path, "w").write(cur)
    total += len(good)
    print(f"{path}: {len(good)}/{len(names)} functions", flush=True)
  print("applied", total)


if __name__ == "__main__":
    main()
