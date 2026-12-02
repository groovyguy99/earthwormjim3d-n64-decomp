#!/usr/bin/env python3
"""For remaining funcs whose .s carries late rodata (float/double consts, strings), rewrite the
draft's literals into references to those rodata labels, then test standalone (drafttry).
Matches (optionally with u8 pad[K] frame fix) are written to work/manual/FUNC.c.
    python3 tools/rodata_lits.py [--funcs a,b] [--show]
"""
import argparse, glob, os, re, struct, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import scan_configs as sc

ap = argparse.ArgumentParser()
ap.add_argument("--funcs")
ap.add_argument("--show", action="store_true")
args = ap.parse_args()

remaining = {}
for p in glob.glob("src/**/*.c", recursive=True):
    for n in re.findall(r"INCLUDE_ASM\([^,]+,\s*(func_[0-9A-F]{8})\)", open(p).read()):
        remaining[n] = p
drafts = {}
for p in glob.glob("drafts/**/*.c", recursive=True):
    h, funcs = sc.split_draft(open(p).read())
    for n, b in funcs:
        drafts[n] = b


def rodata(n):
    p = glob.glob(f"asm/nonmatchings/**/{n}.s", recursive=True)
    if not p:
        return []
    s = open(p[0]).read()
    m = re.search(r"^\.section \.(?:rodata|late_rodata)\n(.*?)^\.section \.text", s, re.M | re.S)
    if not m:
        return []
    out = []
    cur = None
    for l in m.group(1).splitlines():
        d = re.match(r"dlabel (\w+)", l.strip())
        if d:
            cur = d.group(1)
            continue
        v = re.search(r"\*/\s*\.(double|float|asciz|word)\s+(.*)$", l)
        if v and cur:
            out.append((cur, v.group(1), v.group(2).strip()))
            cur = None  # only first item of each label
    return out


def fval(s):
    s = s.rstrip("fF")
    try:
        return float(s)
    except ValueError:
        return None


NUM = re.compile(r"(?<![\w.])(-?\d+\.\d*(?:[eE][-+]?\d+)?f?|-?\d+[eE][-+]?\d+f?)(?![\w.])")


def rewrite(body, ro):
    decls = []
    used = set()
    for lab, kind, val in ro:
        if kind in ("double", "float"):
            want = float(val)
            if kind == "float":
                want = struct.unpack(">f", struct.pack(">f", want))[0]
            ctype = "f64" if kind == "double" else "f32"

            def rep(m):
                lit = m.group(1)
                isf = lit.lower().endswith("f")
                if (kind == "float") != isf:
                    return lit
                v = fval(lit)
                if v is None:
                    return lit
                if kind == "float":
                    v = struct.unpack(">f", struct.pack(">f", v))[0]
                if v == want and lab not in used:
                    used.add(lab)
                    return lab
                if v == -want and lab not in used and lit.startswith("-"):
                    used.add(lab)
                    return "-" + lab
                return lit
            nb = NUM.sub(rep, body, count=0)
            if lab in used:
                body = nb
                decls.append(f"extern {ctype} {lab};")
        elif kind == "asciz":
            lit = val
            if lit in body:
                body = body.replace(lit, lab, 1)
                decls.append(f"extern char {lab}[];")
                used.add(lab)
    return body, decls, used


def frame(words):
    for w in words:
        if (w >> 16) == 0x27BD and (w & 0x8000):
            return 0x10000 - (w & 0xFFFF)
    return 0


def test(f, txt):
    open(f"work/rl_cand_{os.getpid()}.c", "w").write(txt)
    r = subprocess.run([sys.executable, "tools/drafttry.py", f, f"work/rl_cand_{os.getpid()}.c", "-q"], capture_output=True, text=True)
    return r.returncode == 0, r.stdout.strip().splitlines()[-1:] if r.stdout else []


infos = sc.asm_info()
hits = 0
for f in sorted(remaining):
    if args.funcs and f not in args.funcs.split(","):
        continue
    if f not in drafts or os.path.exists(f"work/manual/{f}.c"):
        continue
    ro = rodata(f)
    if not ro:
        continue
    body, decls, used = rewrite(drafts[f], ro)
    if not used:
        continue
    txt = "\n".join(decls) + "\n" + body
    ok, last = test(f, txt)
    if args.show:
        print(f, last, used)
    if not ok and f in infos:
        rom, size, _ = infos[f]
        N = frame([int.from_bytes(sc.ROM[rom + i:rom + i + 4], "big") for i in range(0, size, 4)])
        i = body.index("{") + 1
        for k in range(8, N + 1, 8):
            b2 = body[:i] + f"\n    u8 pad[{k}];" + body[i:]
            t2 = "\n".join(decls) + "\n" + b2
            ok, _ = test(f, t2)
            if ok:
                txt = t2
                break
    if ok:
        open(f"work/manual/{f}.c", "w").write(txt)
        hits += 1
        print(f"{f}: MATCH", flush=True)
print("done,", hits, "matches", flush=True)
