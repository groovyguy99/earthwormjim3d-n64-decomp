#!/usr/bin/env python3
"""Rename symbols across the whole project.

    python3 tools/rename.py old=new [old=new ...]
    python3 tools/rename.py -f names.txt        (lines: "old new" or "old=new", # comments)

old is func_XXXXXXXX / D_XXXXXXXX or a name already in symbol_addrs.txt.
Rewrites src/ include/ drafts/ asm/ work/manual work/queue + linker/sym files, renames the
asm/nonmatchings .s file, and records the name in symbol_addrs.txt so splat keeps it.
"""
import glob, os, re, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import scan_configs as sc  # noqa: E402

IDENT = re.compile(r"[A-Za-z_]\w*$")


def pairs_from_args(argv):
    out = []
    if argv[:1] == ["-f"]:
        for line in open(argv[1]):
            line = line.split("#", 1)[0].strip()
            if line:
                a, b = re.split(r"[=\s]+", line, 1)
                out.append((a.strip(), b.strip()))
        argv = argv[2:]
    for a in argv:
        o, n = a.split("=", 1)
        out.append((o.strip(), n.strip()))
    return out


def files():
    pats = ["src/**/*.c", "src/**/*.h", "include/**/*.h", "drafts/**/*.c", "asm/**/*.s",
            "work/manual/*.c", "work/queue/*.c", "work/skip.txt"]
    fs = []
    for p in pats:
        fs += glob.glob(p, recursive=True)
    fs += ["undefined_funcs_auto.txt", "undefined_syms_auto.txt", "libc_syms.txt", "ewj3d.ld", "Makefile",
           "general_helpers.c", "platform_helpers.s"]
    return [f for f in fs if os.path.isfile(f)]


def main():
    pairs = pairs_from_args(sys.argv[1:])
    if not pairs:
        sys.exit(__doc__)
    names = sc.load_names()
    taken = set(names)
    todo = {}
    for o, n in pairs:
        if not IDENT.match(n):
            sys.exit(f"bad name {n}")
        if n in taken and names.get(n) != (names.get(o) if o in names else None):
            sys.exit(f"name already used: {n}")
        if o in names:
            addr = names[o]
        else:
            m = re.fullmatch(r"(?:func|D)_([0-9A-F]{8})", o)
            if not m:
                sys.exit(f"unknown symbol {o}")
            addr = int(m.group(1), 16)
        kind = "data" if o.startswith("D_") else "func"
        todo[o] = (n, addr, kind)
        taken.add(n)
    rx = re.compile(r"\b(" + "|".join(re.escape(o) for o in sorted(todo, key=len, reverse=True)) + r")\b")
    nfiles = 0
    for f in files():
        s = open(f, newline="", encoding="utf-8", errors="surrogateescape").read()
        t = rx.sub(lambda m: todo[m.group(1)][0], s)
        if t != s:
            open(f, "w", newline="", encoding="utf-8", errors="surrogateescape").write(t)
            nfiles += 1
    for o, (n, addr, kind) in todo.items():
        for p in glob.glob(f"asm/nonmatchings/**/{o}.s", recursive=True):
            os.replace(p, os.path.join(os.path.dirname(p), n + ".s"))
        for p in glob.glob(f"work/manual/{o}.c") + glob.glob(f"work/queue/{o}.c"):
            os.replace(p, os.path.join(os.path.dirname(p), n + ".c"))
    # symbol_addrs.txt
    s = open("symbol_addrs.txt").read()
    for o, (n, addr, kind) in todo.items():
        if re.search(rf"^\s*{re.escape(o)}\s*=", s, re.M):
            s = re.sub(rf"^(\s*){re.escape(o)}(\s*=)", rf"\g<1>{n}\2", s, flags=re.M)
        else:
            if not s.endswith("\n"):
                s += "\n"
            s += f"{n} = 0x{addr:08X}; // type:{kind}\n"
    open("symbol_addrs.txt", "w").write(s)
    print(f"renamed {len(todo)} symbols in {nfiles} files")


if __name__ == "__main__":
    main()
