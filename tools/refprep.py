#!/usr/bin/env python3
"""Make the modern-gas reference source used only for section sizes (kmctrim).
KMC as 2.6 stores every `li.d` literal in .rodata; modern gas builds some of them inline
(lui/mtc1), which would make ref.o's .rodata too small. Turn each li.d into an explicit
.rodata double so both assemblers agree on the .rodata size.
    refprep.py in.k.s out.r.s
"""
import re, sys
out = []
for line in open(sys.argv[1]):
    m = re.match(r"\s*li\.d\s+\$f\d+,\s*(\S+)\s*$", line)
    if m:
        out.append("\t.section .rodata\n\t.align 3\n\t.double %s\n\t.previous\n" % m.group(1))
    else:
        out.append(line)
open(sys.argv[2], "w").write("".join(out))
