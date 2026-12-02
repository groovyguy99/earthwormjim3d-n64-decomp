#!/usr/bin/env python3
"""List functions whose bytes differ between baserom.z64 and build/ewj3d.z64.
    python3 tools/romdiff.py [-n 10]
Uses the ELF symbol table; reports misplaced symbols first (size changes shift everything after)."""
import argparse, os, subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
ap = argparse.ArgumentParser()
ap.add_argument("-n", type=int, default=10)
args = ap.parse_args()

a = open("baserom.z64", "rb").read()
b = open("build/ewj3d.z64", "rb").read()
syms = []
for l in subprocess.run(["mips-linux-gnu-nm", "-n", "build/ewj3d.elf"], capture_output=True, text=True).stdout.splitlines():
    p = l.split()
    if len(p) == 3 and p[1] in "tT" and not p[2].endswith("NON_MATCHING"):
        syms.append((int(p[0], 16) & 0xFFFFFFFF, p[2]))
for addr, name in syms:
    if name.startswith("func_") and len(name) == 13 and int(name[5:], 16) != addr:
        print(f"first misplaced: {name} at {addr:08X}")
        break
# vram -> rom for main segment
VRAM, ROMOFF = 0x80000400, 0x1000
shown = 0
for i, (addr, name) in enumerate(syms):
    if addr < VRAM or addr >= 0x800A2FE0:
        continue
    end = syms[i + 1][0] if i + 1 < len(syms) else addr + 4
    r0, r1 = addr - VRAM + ROMOFF, end - VRAM + ROMOFF
    if a[r0:r1] != b[r0:r1]:
        nd = sum(1 for j in range(r0, r1, 4) if a[j:j + 4] != b[j:j + 4])
        print(f"{name:24} {addr:08X} size {end - addr:#x}: {nd} words differ")
        shown += 1
        if shown >= args.n:
            break
