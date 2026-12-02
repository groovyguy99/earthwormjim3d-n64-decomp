#!/usr/bin/env python3
"""namectx.py [--unnamed] [lo-hi]: per-function naming context for game code:
addr size | callers | callees | data syms touched | strings referenced | float ops."""
import glob, os, re, sys
from collections import defaultdict

rom = open("baserom.z64", "rb").read()
VR0, ROM0 = 0x80000400, 0x1000
DATA_END = 0x800C4290


def string_at(addr):
    if not (0x800A2FE0 <= addr < DATA_END):
        return None
    o = addr - VR0 + ROM0
    e = rom.find(b"\0", o, o + 120)
    s = rom[o:e] if e > o else b""
    if len(s) >= 3 and all(32 <= c < 127 for c in s):
        return s.decode()
    return None


args = [a for a in sys.argv[1:] if not a.startswith("--")]
lo, hi = (int(x, 16) for x in args[0].split("-")) if args else (0, 0xFFFFFFFF)
unnamed = "--unnamed" in sys.argv
files = glob.glob("asm/nonmatchings/**/*.s", recursive=True)
callers = defaultdict(set)
info = {}
for p in files:
    t = open(p).read()
    m = re.search(r"^\s*/\* \w+ ([0-9A-F]{8}) ", t, re.M)
    if not m:
        continue
    n = os.path.basename(p)[:-2]
    addr = int(m.group(1), 16)
    info[n] = (addr, p, t)
    for c in set(re.findall(r"\bjal\s+(\w+)", t)) | set(re.findall(r"%lo\(((?:func_|[a-z_])\w*)\)", t)):
        callers[c].add(n)
for n, (addr, p, t) in sorted(info.items(), key=lambda kv: kv[1][0]):
    if not (lo <= addr < hi) or "/libultra/" in p.replace("\\", "/"):
        continue
    if unnamed and not n.startswith("func_"):
        continue
    ops = re.findall(r"^\s*/\* \w+ \w+ \w+ \*/\s+(\S+)", t, re.M)
    callees = []
    for c in re.findall(r"\bjal\s+(\w+)", t):
        c = c.replace("func_", "")
        if c not in callees:
            callees.append(c)
    syms = []
    strs = []
    for s in re.findall(r"%lo\((D_[0-9A-F]{8})", t):
        if s in syms:
            continue
        syms.append(s)
        st = string_at(int(s[2:], 16))
        if st:
            strs.append(st[:30])
    fl = sum(1 for o in ops if o.endswith((".s", ".d")) or o in ("lwc1", "swc1"))
    cl = sorted(c.replace("func_", "") for c in callers.get(n, ()))
    line = f"{n.replace('func_', '')} {len(ops)*4:#x}"
    line += f" <{len(cl)}:{','.join(cl[:4])}>"
    if callees:
        line += f" ->{','.join(callees[:10])}"
    ds = [s[2:] for s in syms if not string_at(int(s[2:], 16))]
    if ds:
        line += f" D:{','.join(ds[:6])}"
    if fl:
        line += f" fl{fl}"
    if strs:
        line += " S:" + "|".join(strs[:4])
    print(line)
