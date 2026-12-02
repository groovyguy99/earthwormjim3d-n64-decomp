#!/usr/bin/env python3
"""fullapply.py NAME... : insert work/manual/NAME.c into its src unit.

The manual file's prelude (everything before the function definition:
typedefs, externs, macros, static inline helpers) is inserted right after
the unit's #include lines; unit lines that prototype/declare any identifier
the prelude declares are removed; the INCLUDE_ASM line is replaced by the
function body.  The unit is compiled; on failure the original is restored.
Line endings of the unit are preserved.
"""
import glob, os, re, subprocess, sys

sys.path.insert(0, os.path.dirname(__file__))
import scan_configs as sc  # noqa: E402

CC = ("tools/compilers/gcc-2.7.2/gcc -B tools/compilers/gcc-2.7.2/ -G 0 -mips3 -mgp32 -mfp32 "
      "-nostdinc -fno-builtin -Iinclude -Isrc -D_LANGUAGE_C -D_MIPS_SZLONG=32 -DF3DEX_GBI_2 "
      "-DINCLUDE_ASM_USE_MACRO_INC=1 -O2 -S -o /tmp/fullapply.s")


def split_manual(txt, name):
    m = re.search(rf"^[A-Za-z_][^;\n]*\b{re.escape(name)}\s*\([^;]*?\)\s*\{{", txt, re.M)
    if not m:
        raise SystemExit(f"{name}: definition not found in manual")
    return txt[:m.start()], txt[m.start():]


def declared_names(prelude):
    names = set()
    # typedef names
    for m in re.finditer(r"\}\s*(\w+)\s*;", prelude):
        names.add(m.group(1))
    for m in re.finditer(r"^typedef\s+[^;{]*?\b(\w+)\s*;", prelude, re.M):
        names.add(m.group(1))
    for m in re.finditer(r"struct\s+(\w+)\s*\{", prelude):
        names.add("struct " + m.group(1))
    # extern / prototype declarations (single line)
    for line in prelude.splitlines():
        if line[:1].isspace():
            continue
        s = line.strip()
        if not s.endswith(";") or s.startswith("typedef") or s.startswith("}"):
            continue
        m = re.search(r"\b(\w+)\s*(?:\(|\[|;)", s)
        if m and not s.startswith("#"):
            # pick identifier just before first '(' or '[' or ';'
            names.add(m.group(1))
    # function definitions in prelude (static inline helpers)
    for m in re.finditer(r"^[A-Za-z_][^;\n]*?\b(\w+)\s*\([^;]*?\)\s*\{", prelude, re.M):
        names.add(m.group(1))
    for m in re.finditer(r"^#define\s+(\w+)", prelude, re.M):
        names.add(m.group(1))
    return names


def apply_one(name):
    src = None
    for p in glob.glob("src/**/*.c", recursive=True):
        t = open(p, newline="").read()
        if re.search(rf"INCLUDE_ASM\([^,]+,\s*{re.escape(name)}\)", t):
            src = p
            break
    if not src:
        print(f"{name}: no INCLUDE_ASM found")
        return False
    orig = open(src, newline="").read()
    crlf = "\r\n" in orig
    text = orig.replace("\r\n", "\n")
    man = open(f"work/manual/{name}.c").read().replace("\r\n", "\n")
    prelude, body = split_manual(man, name)
    # drop prelude lines/blocks already present in the unit (e.g. shared header)
    kept = []
    m_inc = re.search(rf"INCLUDE_ASM\([^,]+,\s*{re.escape(name)}\);", text)
    before = text[:m_inc.start()]
    for block in re.split(r"\n(?=\S)", prelude):
        tm = re.search(r"\}\s*(\w+)\s*;\s*$", block.strip())
        if block.strip().startswith("typedef") and tm and re.search(rf"\}}\s*{tm.group(1)}\s*;", text):
            continue
        if block.strip() and block.strip() not in before:
            kept.append(block)
    prelude = "\n".join(kept)
    names = declared_names(prelude)
    out = []
    for line in text.split("\n"):
        s = line.strip()
        if line[:1].isspace():
            out.append(line)
            continue
        if s.endswith(";") or s.endswith("*/"):
            core = s.split("/*")[0].strip()
            if core.endswith(";") and not core.startswith("INCLUDE_ASM") and "(" not in core.split("=")[0][:0]:
                ids = set(re.findall(r"\b(\w+)\s*(?:\(|\[|;)", core))
                lead = core.split("(")[0].split("[")[0].rstrip(";").split()
                ident = lead[-1].lstrip("*") if lead else ""
                if ident in names and not core.startswith("return"):
                    continue
        out.append(line)
    text = "\n".join(out)
    # prelude goes directly above the function (after any existing decls it relies on)
    pre = prelude.strip("\n")
    repl = (pre + "\n\n" if pre else "") + body.strip("\n")
    text = re.sub(rf"INCLUDE_ASM\([^,]+,\s*{re.escape(name)}\);[^\n]*", lambda _: repl, text, count=1)
    if crlf:
        text = text.replace("\n", "\r\n")
    open(src, "w", newline="").write(text)
    r = subprocess.run(CC + " " + src, shell=True, capture_output=True, text=True)
    errs = [l for l in r.stderr.splitlines() if "warning" not in l and "In function" not in l]
    if r.returncode != 0:
        print(f"{name}: compile failed in {src}, reverted")
        print("\n".join(errs[:15]))
        open(src, "w", newline="").write(orig)
        return False
    print(f"{name}: -> {src}")
    return True


if __name__ == "__main__":
    ok = sum(apply_one(n) for n in sys.argv[1:])
    print(f"applied {ok}")
