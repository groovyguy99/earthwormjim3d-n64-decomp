#!/usr/bin/env python3
"""Try fixing stack-frame-size mismatches by inserting `u8 pad[K];` into draft bodies.
    python3 tools/padtry.py [--funcs a,b] [--near work/scanS_near.json] [--max-diff N]
Matches are written to work/manual/FUNC.c (not applied)."""
import argparse, glob, json, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import scan_configs as sc

ap = argparse.ArgumentParser()
ap.add_argument("--funcs")
ap.add_argument("--max-insns", type=int, default=400)
args = ap.parse_args()

remaining = set()
for p in glob.glob("src/**/*.c", recursive=True):
    remaining |= set(re.findall(r"INCLUDE_ASM\([^,]+,\s*(func_[0-9A-F]{8})\)", open(p).read()))
drafts = {}
for p in glob.glob("drafts/**/*.c", recursive=True):
    h, funcs = sc.split_draft(open(p).read())
    for n, b in funcs:
        drafts[n] = b
funcs = sorted(remaining & set(drafts))
if args.funcs:
    funcs = [f for f in funcs if f in args.funcs.split(",")]


def frame(words):
    for w in words[:12]:
        if (w >> 16) == 0x27BD and (w & 0x8000):
            return 0x10000 - (w & 0xFFFF)
    for w in words:  # prologue sunk by the scheduler
        if (w >> 16) == 0x27BD and (w & 0x8000):
            return 0x10000 - (w & 0xFFFF)
    return 0


def try_body(f, body):
    open(f"work/padtry_cand_{os.getpid()}.c", "w").write(body)
    r = subprocess.run([sys.executable, "tools/drafttry.py", f, f"work/padtry_cand_{os.getpid()}.c", "-q"], capture_output=True, text=True)
    m = re.search(r"(MATCH|(\d+) words differ)", r.stdout)
    return r.returncode, r.stdout


infos = sc.asm_info()
os.makedirs("work/manual", exist_ok=True)
hits = 0
for f in funcs:
    if os.path.exists(f"work/manual/{f}.c") or f not in infos:
        continue
    rom, size, masks = infos[f]
    if size // 4 > args.max_insns:
        continue
    words = [int.from_bytes(sc.ROM[rom + i:rom + i + 4], "big") for i in range(0, size, 4)]
    N = frame(words)
    if N == 0:
        continue
    body = drafts[f]
    rc, out = try_body(f, body)
    if rc == 0 or "COMPILE ERROR" in out:
        continue
    # find built frame by compiling once more via sc.build is awkward; just try a range of pads
    i = body.index("{") + 1
    for k in range(8, N + 1, 8):
        cand = body[:i] + f"\n    u8 pad[{k}];" + body[i:]
        rc, out = try_body(f, cand)
        if rc == 0:
            open(f"work/manual/{f}.c", "w").write(cand)
            print(f"{f}: MATCH pad[{k}]", flush=True)
            hits += 1
            break
print(f"done, {hits} matches", flush=True)
