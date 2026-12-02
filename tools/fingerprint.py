#!/usr/bin/env python3
"""fingerprint.py [unitdir-glob]: one line per function with clues for naming:
size, hw register bases (lui 0xA4xx/0xA0xx), cop0/cache ops, callees, callers count, float use, strings."""
import glob, os, re, sys
from collections import defaultdict

root = sys.argv[1] if len(sys.argv) > 1 else "asm/nonmatchings/libultra/*"
allasm = glob.glob("asm/nonmatchings/**/*.s", recursive=True)
callers = defaultdict(set)
bodies = {}
for p in allasm:
    n = os.path.basename(p)[:-2]
    t = open(p).read()
    bodies[p] = t
    for c in set(re.findall(r"\bjal\s+(\w+)", t)):
        callers[c].add(n)
    for c in set(re.findall(r"%lo\((func_\w+|[a-z_]\w*)\)", t)):
        callers[c].add(n + "&")
for d in sorted(glob.glob(root)):
    for p in sorted(glob.glob(d + "/*.s")):
        n = os.path.basename(p)[:-2]
        if n.startswith(("D_", "jtbl_")):
            continue
        t = bodies.get(p) or open(p).read()
        insns = re.findall(r"^\s*/\* \w+ \w+ \w+ \*/\s+(\S+)\s*(.*)$", t, re.M)
        ops = [o for o, _ in insns]
        hw = sorted({a for o, a in insns if o == "lui" for a in re.findall(r"0x(A[0-4][0-9A-F]{2})\b", a.upper())})
        cop0 = sorted({o + (" " + a.split(",")[-1].strip() if o in ("mfc0", "mtc0") else "") for o, a in insns
                       if o in ("mfc0", "mtc0", "cache", "eret", "tlbwi", "tlbp", "tlbr", "syscall", "cfc1", "ctc1", "sync")})
        fl = sum(1 for o in ops if o.endswith((".s", ".d")) or o in ("lwc1", "swc1", "ldc1", "sdc1"))
        callees = []
        for c in re.findall(r"\bjal\s+(\w+)", t):
            if c not in callees:
                callees.append(c.replace("func_", ""))
        strs = re.findall(r'\.asciz\s+"([^"]{0,40})', t)
        nc = len(callers.get(n, ()))
        print(f"{n.replace('func_', '')} {len(ops)*4:#x} c{nc}" + (f" hw={','.join(hw)}" if hw else "")
              + (f" {' '.join(cop0)}" if cop0 else "") + (f" fl{fl}" if fl else "")
              + (f" -> {' '.join(callees[:8])}" if callees else "") + (f" str={strs[:2]}" if strs else ""))
