#!/usr/bin/env python3
"""handapply.py NAME... : replace INCLUDE_ASM(..., NAME) in src with the function body from
work/manual/NAME.c (everything from the function's signature on). No declarations are copied:
use when the src unit already declares the types/externs the body needs. Keeps CRLF/LF style."""
import glob, re, sys

for n in sys.argv[1:]:
    txt = open(f"work/manual/{n}.c").read()
    m = re.search(r"^[A-Za-z_][^;\n]*\b%s\s*\([^;]*\)\s*\{" % re.escape(n), txt, re.M)
    body = txt[m.start():].strip() + "\n"
    done = False
    for p in glob.glob("src/**/*.c", recursive=True):
        s = open(p, newline="").read()
        crlf = "\r\n" in s
        pat = re.compile(r'^INCLUDE_ASM\("[^"]+", %s\);\r?\n' % re.escape(n), re.M)
        if pat.search(s):
            b = body.replace("\n", "\r\n") if crlf else body
            s = pat.sub(lambda _m: b, s, 1)
            open(p, "w", newline="").write(s)
            print(f"{n}: -> {p}")
            done = True
            break
    if not done:
        print(f"{n}: INCLUDE_ASM not found")
