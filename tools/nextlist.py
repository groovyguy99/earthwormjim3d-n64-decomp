#!/usr/bin/env python3
"""nextlist.py [N] : remaining INCLUDE_ASM funcs sorted by best near-miss diff (from work/scanS_near.json).
Near-miss keys may be old func_XXXXXXXX names; they are mapped to current names via symbol_addrs.txt."""
import glob, json, os, re, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import scan_configs as sc  # noqa: E402

by_addr = {a: n for n, a in sc.NAMES.items()}


def cur(k):
    m = re.fullmatch(r"func_([0-9A-F]{8})", k)
    return by_addr.get(int(m.group(1), 16), k) if m else k


rem = set()
for p in glob.glob("src/**/*.c", recursive=True):
    rem |= set(re.findall(r"INCLUDE_ASM\([^,]+,\s*(\w+)\)", open(p).read()))
rem = {r for r in rem if not r.startswith(("D_", "jtbl_"))}
near = json.load(open("work/scanS_near.json"))
best = {}
for cfg, d in near.items():
    for k, (diff, n) in d.items():
        k = cur(k)
        if k in rem and (k not in best or diff < best[k][0]):
            best[k] = (diff, n)
items = sorted(best.items(), key=lambda x: (x[1][0], x[1][1]))
skip = set()
if os.path.exists("work/skip.txt"):
    skip = {cur(s) for s in open("work/skip.txt").read().split()}
items = [i for i in items if i[0] not in skip]
print(len(rem), "remaining;", len(items), "with drafts")
N = int(sys.argv[1]) if len(sys.argv) > 1 else 80
print(" ".join(f"{k}({sc.addr_of(k):08X}):{d}/{n}" for k, (d, n) in items[:N]))
