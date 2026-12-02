#!/usr/bin/env python3
"""Try mechanical source variants of near-miss drafts and keep exact matches.

Variants (m2c's most common mistakes on this codebase):
  * `&D_X` arithmetic done in units of the symbol's guessed type -> byte arithmetic
    with each element type T: `*(&D_X + e)` -> `*(T *)((u8 *)&D_X + e)`
  * `(u8) *(...)` / `(*(...)) - 1` element type guesses -> handled by the T sweep
  * missing unused argument: add an `s32 argU` before the last parameter(s)
Matches are written to work/manual/<func>.c (apply with tools/apply_manual.py).

    python3 tools/autovar.py [--max-diff 8] [func ...]
"""
import argparse, glob, json, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, "tools"))
import scan_configs as sc  # noqa: E402

TYPES = ["s32", "u8", "s8", "u16", "s16", "f32", "u32"]


def bodies():
    out = {}
    for p in glob.glob("drafts/**/*.c", recursive=True):
        _, fs = sc.split_draft(open(p).read())
        for n, b in fs:
            out[n] = b
    return out


def remaining():
    left = set()
    for p in glob.glob("src/**/*.c", recursive=True):
        left |= set(re.findall(r"^INCLUDE_ASM\(\S+, (\w+)\)", open(p).read(), re.M))
    return left


def variants(body):
    syms = sorted(set(re.findall(r"&(D_[0-9A-F]{8})\b", body)))
    seen = set()
    # byte-stride rewrite, one element type per symbol (all symbols same T first, then per-symbol)
    for T in TYPES:
        b = body
        for s in syms:
            b = b.replace(f"*(&{s} + ", f"*({T} *)((u8 *)&{s} + ")
            b = re.sub(rf"(?<![\w)])&{s}\b(?! \+)", f"(u8 *)&{s}", b) if f"(u8 *)&{s}" not in b else b
            b = re.sub(rf"\+ &{s}\b", f"+ (u8 *)&{s}", b)
        if b not in seen:
            seen.add(b)
            yield f"stride:{T}", b
    if len(syms) > 1:
        for s in syms:
            for T in TYPES:
                b = body.replace(f"*(&{s} + ", f"*({T} *)((u8 *)&{s} + ")
                b = re.sub(rf"\+ &{s}\b", f"+ (u8 *)&{s}", b)
                if b not in seen:
                    seen.add(b)
                    yield f"stride:{s}:{T}", b
    # unused argument inserted at each position
    m = re.match(r"^([^\(]*\()([^\)]*)\)", body)
    if m and m.group(2).strip() not in ("", "void"):
        params = [p.strip() for p in m.group(2).split(",")]
        for i in range(len(params) + 1):
            if i == len(params):
                continue
            ps = params[:i] + ["s32 argU"] + params[i:]
            b = m.group(1) + ", ".join(ps) + ")" + body[m.end():]
            yield f"arg@{i}", b


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--max-diff", type=int, default=8)
    ap.add_argument("--near", default="work/scanK_near.json")
    ap.add_argument("funcs", nargs="*")
    a = ap.parse_args()
    near = json.load(open(a.near))["kmc:-O2"]
    left = remaining()
    names = a.funcs or sorted((n for n, v in near.items() if n in left and 0 < v[0] <= a.max_diff),
                              key=lambda n: near[n][0])
    bs = bodies()
    os.makedirs("work/manual", exist_ok=True)
    found = 0
    for n in names:
        if n not in bs or os.path.exists(f"work/manual/{n}.c"):
            continue
        for tag, b in variants(bs[n]):
            p = f"/tmp/autovar_{n}.c"
            open(p, "w").write(b + "\n")
            r = subprocess.run(["python3", "tools/drafttry.py", n, p, "-q"], capture_output=True, text=True)
            if ": MATCH" in r.stdout:
                open(f"work/manual/{n}.c", "w").write(b + "\n")
                print(f"{n}: MATCH via {tag}", flush=True)
                found += 1
                break
    print("found", found)


if __name__ == "__main__":
    main()
