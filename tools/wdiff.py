#!/usr/bin/env python3
"""Word-level diff of one function between baserom.z64 and build/ewj3d.z64.
    python3 tools/wdiff.py FUNC"""
import os, subprocess, sys
os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
f = sys.argv[1]
syms = []
for l in subprocess.run(["mips-linux-gnu-nm", "-n", "build/ewj3d.elf"], capture_output=True, text=True).stdout.splitlines():
    p = l.split()
    if len(p) == 3 and p[1] in "tT":
        syms.append((int(p[0], 16) & 0xFFFFFFFF, p[2]))
for i, (addr, name) in enumerate(syms):
    if name == f:
        end = next(x for x, _ in syms[i + 1:] if x > addr)
        break
a = open("baserom.z64", "rb").read()
b = open("build/ewj3d.z64", "rb").read()
off = addr - 0x80000400 + 0x1000
for k in range(0, end - addr, 4):
    if a[off + k:off + k + 4] != b[off + k:off + k + 4]:
        print(f"{addr + k:08X} want {a[off + k:off + k + 4].hex()} got {b[off + k:off + k + 4].hex()}")
