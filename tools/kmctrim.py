#!/usr/bin/env python3
"""Undo the KMC assembler's 16-byte padding of section sizes.

binutils 2.6 rounds .text/.data/.rodata/.bss up to 16 bytes, but the original
link shows units packed tighter, so the sizes are patched in the ELF section
headers.  Only trailing padding is dropped (no relocations live there).

  .text (--text)        -> end of the last sized symbol in the section
  .data/.rodata/.bss    -> the size modern gas gives for the same source (ref.o)

usage: kmctrim.py kmc.o ref.o [--text]   (--text only for a unit followed by an unaligned one)
"""
import re
import struct
import subprocess
import sys


def sections(data):
    shoff, = struct.unpack_from(">I", data, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from(">HHH", data, 0x2E)
    hdrs = [struct.unpack_from(">IIIIIIIIII", data, shoff + i * shentsize) for i in range(shnum)]
    stroff = hdrs[shstrndx][4]
    out = {}
    for i, h in enumerate(hdrs):
        end = data.index(b"\0", stroff + h[0])
        out[data[stroff + h[0]:end].decode()] = (shoff + i * shentsize, h)
    return out


def main():
    kmc, ref = sys.argv[1], sys.argv[2]
    data = bytearray(open(kmc, "rb").read())
    secs = sections(data)
    rsecs = sections(open(ref, "rb").read())
    want = {}
    for s in (".data", ".rodata", ".bss"):
        if s in secs:
            want[s] = rsecs[s][1][5] if s in rsecs else 0
    if ".text" in secs and "--text" in sys.argv:
        nm = subprocess.run(["mips-linux-gnu-nm", "-S", "--defined-only", kmc],
                            capture_output=True, text=True).stdout
        tidx = list(secs).index(".text")
        end = 0
        for line in nm.splitlines():
            p = line.split()
            if len(p) == 4 and p[2] in "tT":
                end = max(end, int(p[0], 16) + int(p[1], 16))
        if end == 0:
            end = rsecs[".text"][1][5] if ".text" in rsecs else 0
        want[".text"] = end
    for s, size in want.items():
        off, h = secs[s]
        if size > h[5]:
            sys.exit(f"kmctrim: {kmc} {s} would grow {h[5]:#x} -> {size:#x}")
        struct.pack_into(">I", data, off + 20, size)
    open(kmc, "wb").write(data)


if __name__ == "__main__":
    main()
