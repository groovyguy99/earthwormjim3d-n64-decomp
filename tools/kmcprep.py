#!/usr/bin/env python3
"""Prepare compiler output for the original KMC assembler (binutils 2.6).

The KMC `as` decides delay-slot filling / hazard nops exactly like the original
toolchain, so C code must go through it.  It cannot parse splat's asm syntax,
so every `.include "asm/..."` (INCLUDE_ASM / INCLUDE_RODATA) is inlined and
lowered: instructions become `.word` of their original encoding (taken from the
splat comment), labels become plain labels, comments and unknown macros vanish.

usage: kmcprep.py in.c.s out.s
"""
import re
import sys

INSN = re.compile(r"^\s*/\*\s*[0-9A-F]+\s+[0-9A-F]{8}\s+([0-9A-F]{8})\s*\*/")
INC = re.compile(r'^\s*\.include\s+"([^"]+)"')
CMT = re.compile(r"/\*.*?\*/")


def lower(path):
    out = []
    for line in open(path, encoding="utf-8", errors="replace"):
        m = INSN.match(line)
        if m:
            out.append(f"\t.word 0x{m.group(1)}")
            continue
        line = CMT.sub("", line).rstrip()
        s = line.strip()
        if not s:
            continue
        w = s.split(None, 1)
        op, rest = w[0], (w[1] if len(w) > 1 else "")
        name = rest.split(",")[0].strip()
        if op in ("glabel", "alabel", "dlabel"):
            out.append(f"\t.globl {name}\n{name}:")
        elif op in ("jlabel", "ehlabel"):
            out.append(f"{name}:")
        elif op == "endlabel":
            out.append(f"\t.size {name}, . - {name}")
        elif op in ("enddlabel", "nonmatching"):
            continue
        elif op == ".set" and name in ("noat", "noreorder", "at", "reorder"):
            out.append(f"\t.set {name}")
        elif op == ".set":
            continue
        elif op == ".include":
            out.extend(expand(rest.strip().strip('"')))
        else:
            out.append("\t" + s if not s.endswith(":") else s)
    return out


def expand(path):
    if path.endswith("macro.inc") or path.endswith("labels.inc"):
        return []
    return lower(path)


def main():
    src, dst = sys.argv[1], sys.argv[2]
    out = []
    for line in open(src, encoding="utf-8", errors="replace"):
        m = INC.match(line)
        if m:
            out.extend(expand(m.group(1)))
        else:
            out.append(line.rstrip("\n"))
    open(dst, "w").write("\n".join(out) + "\n")


if __name__ == "__main__":
    main()
