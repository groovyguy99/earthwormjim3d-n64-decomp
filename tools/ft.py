#!/usr/bin/env python3
"""Fast parallel function matcher (no link): ft.py FUNC cand.c... [-v] [-c N] [-d]

Compiles only the function's src unit (text after the candidate dropped) with each candidate
installed, resolves relocations against build/ewj3d.elf and compares with the target words.
-v  show aligned diff of the best candidate   -c N  context lines   -d  keep cc1 RTL dumps in work/dump/FUNC
"""
import argparse, difflib, glob, os, re, shutil, struct, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
CC = f"{ROOT}/tools/compilers/gcc-2.7.2"
CFL = ("-G 0 -mips3 -mgp32 -mfp32 -nostdinc -fno-builtin -I/ewj3d/include -I/ewj3d/src -D_LANGUAGE_C "
       "-D_MIPS_SZLONG=32 -DF3DEX_GBI_2 -DINCLUDE_ASM_USE_MACRO_INC=1 -O2").split()

ROM = open("baserom.z64", "rb").read()


def syms():
    c = "/tmp/ft_syms.txt"
    if not os.path.exists(c) or os.path.getmtime(c) < os.path.getmtime("build/ewj3d.elf"):
        t = subprocess.run(["mips-linux-gnu-nm", "build/ewj3d.elf"], capture_output=True, text=True).stdout
        if t:
            open(c + str(os.getpid()), "w").write(t)
            os.replace(c + str(os.getpid()), c)
    d = {}
    for l in open(c):
        p = l.split()
        if len(p) == 3:
            d[p[2]] = int(p[0], 16) & 0xFFFFFFFF
    return d


def target(fn):
    f = glob.glob(f"asm/nonmatchings/**/{fn}.s", recursive=True)[0]
    ws, a0 = [], None
    for l in open(f):
        m = re.match(r"\s*/\*\s*[0-9A-F]+ ([0-9A-F]{8}) ([0-9A-F]{8})\s*\*/\s+(\S+)", l)
        if m and not m.group(3).startswith("."):
            a0 = a0 or int(m.group(1), 16)
            ws.append(int(m.group(2), 16))
    return a0, ws


def disasm(ws, a0):
    p = tempfile.mktemp()
    open(p, "wb").write(b"".join(struct.pack(">I", w) for w in ws))
    o = subprocess.run(["mips-linux-gnu-objdump", "-D", "-z", "-b", "binary", "-m", "mips:4300", "-EB", "--no-show-raw-insn",
                        "-M", "gpr-names=32", f"--adjust-vma={a0:#x}", p], capture_output=True, text=True).stdout
    os.unlink(p)
    return [l.split("\t", 1)[1].replace("\t", " ") for l in o.splitlines() if re.match(r"\s*[0-9a-f]+:\t", l)]


def elf_func(path, fn, sy, a0):
    d = open(path, "rb").read()
    shoff, = struct.unpack(">I", d[32:36])
    n, = struct.unpack(">H", d[48:50])
    sh = [struct.unpack(">10I", d[shoff + i * 40:shoff + i * 40 + 40]) for i in range(n)]
    st = next(s for s in sh if s[1] == 2)
    strt = sh[st[6]]
    S = []
    for i in range(st[5] // 16):
        nm, val, sz, info, oth, shn = struct.unpack(">IIIBBH", d[st[4] + i * 16:st[4] + i * 16 + 16])
        e = d.index(b"\0", strt[4] + nm)
        S.append((d[strt[4] + nm:e].decode(), val, sz, info, shn))
    f = next(s for s in S if s[0] == fn and s[4])
    ti = f[4]
    t = sh[ti]
    off, sz = f[1], f[2]
    ws = list(struct.unpack(f">{sz // 4}I", d[t[4] + off:t[4] + off + sz]))
    wild = set()
    unk = set()
    hi = []
    rohi = {}
    tw = TGT[1]
    for s in sh:
        if s[1] in (9, 4) and s[7] == ti:
            es = 8 if s[1] == 9 else 12
            for i in range(s[5] // es):
                r = struct.unpack(">II", d[s[4] + i * es:s[4] + i * es + 8])
                o = r[0] - off
                if not 0 <= o < sz:
                    continue
                ty, (nm, val, _, info, shn) = r[1] & 0xFF, S[r[1] >> 8]
                k = o // 4
                if ty == 4:
                    if info & 15 == 3 or shn == ti:
                        ad = ((ws[k] & 0x3FFFFFF) << 2) + (val if info & 15 != 3 else 0)
                        # earlier INCLUDE_ASMs are missing from a.o, so go through the callee's name
                        cn = next((q[0] for q in S if q[4] == ti and q[1] == ad and q[3] & 15 == 2), None)
                        tgt = sy[cn] if cn in sy and not off <= ad < off + sz else a0 - off + ad
                    elif nm in sy:
                        tgt = sy[nm] + ((ws[k] & 0x3FFFFFF) << 2)
                    else:
                        unk.add(nm); wild.add(k); continue
                    ws[k] = ws[k] & 0xFC000000 | (tgt >> 2) & 0x3FFFFFF
                elif ty in (5, 6):
                    if nm not in sy or (shn and info & 15 == 3) or nm.startswith("."):
                        wild.add(k)
                        sx = lambda v: (v & 0xFFFF) - ((v & 0x8000) << 1)
                        if ty == 5: rohi[r[1] >> 8] = k
                        op = ws[k] >> 26
                        if ty == 6 and op in (0x31, 0x35) and 0 < shn < len(sh) and len(ws) == len(tw) and r[1] >> 8 in rohi:
                            hk = rohi[r[1] >> 8]
                            oo = ((ws[hk] & 0xFFFF) << 16) + sx(ws[k]) + (val if info & 15 != 3 else 0)
                            ta = ((tw[hk] & 0xFFFF) << 16) + sx(tw[k])
                            ln = 8 if op == 0x35 else 4
                            x = d[sh[shn][4] + oo:sh[shn][4] + oo + ln]
                            y = ROM[ta - 0x7FFFF400:ta - 0x7FFFF400 + ln]
                            if tw[hk] >> 26 == 15 and x != y: unk.add(f"RODATA@{k*4:x}:{x.hex()}!={y.hex()}")
                        if not nm.startswith(".") and nm: unk.add(nm)
                        continue
                    if ty == 5:
                        hi.append((k, r[1] >> 8))
                    else:
                        lo = ws[k] & 0xFFFF
                        lo -= (lo & 0x8000) << 1
                        for hk, hs in hi:
                            if hs == r[1] >> 8:
                                v = sy[nm] + ((ws[hk] & 0xFFFF) << 16) + lo
                                ws[hk] = ws[hk] & 0xFFFF0000 | ((v + 0x8000) >> 16) & 0xFFFF
                        hi = [h for h in hi if h[1] != r[1] >> 8]
                        ws[k] = ws[k] & 0xFFFF0000 | (sy[nm] + lo) & 0xFFFF
    return ws, wild, unk


def build(fn, cand, dump):
    T = tempfile.mkdtemp(prefix="ft")
    try:
        srcs = subprocess.run(["grep", "-lE", rf'INCLUDE_ASM\("[^"]+", {fn}\);'] + glob.glob("src/*/*.c"), capture_output=True, text=True).stdout.split()
        if not srcs:
            return None, "not in src"
        s = open(srcs[0]).read()
        m = re.search(r'INCLUDE_ASM\("[^"]+", %s\);\n' % fn, s)
        b = open(cand).read()
        if b.startswith("//full"):
            b = b.split("\n", 1)[1]
        pre = re.sub(r'INCLUDE_(ASM|RODATA)\("[^"]+", \w+\);', "", s[:m.start()])
        # drop file-scope asm (rodata) blocks before it: they only define data
        open(f"{T}/a.c", "w").write(pre + '\n#line 1 "cand.c"\n' + b)
        g = ["-g"] if "8008B1A4" in srcs[0] else []
        r = subprocess.run([f"{CC}/gcc", "-B", CC + "/"] + CFL + g + (["-da"] if dump else []) + ["-S", "-o", f"{T}/a.s", f"{T}/a.c"],
                           capture_output=True, text=True, cwd=T)
        err = [l for l in r.stderr.splitlines() if "warning" not in l and re.search(r":\d+:", l)]
        if r.returncode:
            return None, "\n".join(err[:4]) or r.stderr[:300]
        if dump:
            os.makedirs(f"work/dump/{fn}", exist_ok=True)
            for f in glob.glob(f"{T}/a*"):
                x = os.path.basename(f)
                shutil.copy(f, f"work/dump/{fn}/{x}")
        subprocess.run(["python3", "tools/asmfix.py", f"{T}/a.s"])
        subprocess.run(["python3", "tools/kmcprep.py", f"{T}/a.s", f"{T}/k.s"])
        r = subprocess.run(["tools/compilers/binutils-2.6/as", "-EB", "-mips3", "-G", "0"] + g + ["-o", f"{T}/a.o", f"{T}/k.s"], capture_output=True, text=True)
        if r.returncode:
            return None, r.stderr[:400]
        a0, tw = TGT
        return elf_func(f"{T}/a.o", fn, SY, a0), None
    finally:
        shutil.rmtree(T, ignore_errors=True)


def norm(x):
    if x.startswith("lui at,0x0"): return "lui at,~"
    return re.sub(r"^(b\w*|j)( .*?)0x[0-9a-f]+$", r"\1\2L", x)


def blind(x):
    x = re.sub(r"-?\d+\(sp\)", "S(sp)", x)
    x = re.sub(r"\$f\d+", "F", x)
    return re.sub(r"\b(zero|at|v[01]|a[0-3]|t\d|s[0-8]|k[01]|gp|fp|ra)\b", "R", x)


def fr(td, cd):
    g = lambda d: next((x.split(",")[-1].split()[0] for x in d if x.startswith("addiu sp,sp,-")), "0")
    a, b = g(td), g(cd)
    return "" if a == b else f"frame {a}/{b} "


def lcs_ops(a, b):
    """minimal line diff (true LCS) as difflib-style opcodes; repeated macro blocks mislead SequenceMatcher"""
    n, m = len(a), len(b)
    L = [None] * (n + 1); L[n] = [0] * (m + 1)
    for i in range(n - 1, -1, -1):
        nx = L[i + 1]; cur = [0] * (m + 1); x = a[i]; r = 0
        for j in range(m - 1, -1, -1):
            if x == b[j]: r = nx[j + 1] + 1
            elif nx[j] > r: r = nx[j]
            cur[j] = r
        L[i] = cur
    ops = []; i = j = 0
    while i < n or j < m:
        i0, j0 = i, j
        while i < n and j < m and a[i] == b[j]: i += 1; j += 1
        if i > i0: ops.append(('equal', i0, i, j0, j)); continue
        while (i < n or j < m) and not (i < n and j < m and a[i] == b[j]):
            if j >= m or (i < n and L[i + 1][j] >= L[i][j + 1]): i += 1
            else: j += 1
        ops.append(('replace' if i > i0 and j > j0 else 'delete' if i > i0 else 'insert', i0, i, j0, j))
    return ops

def main():
    global SY, TGT
    ap = argparse.ArgumentParser()
    ap.add_argument("fn"); ap.add_argument("c", nargs="+")
    ap.add_argument("-v", action="store_true"); ap.add_argument("-x", type=int, default=0)
    ap.add_argument("-d", action="store_true"); ap.add_argument("-j", type=int, default=16)
    ap.add_argument("-a", action="store_true", help="full side-by-side")
    ap.add_argument("-o", action="store_true", help="register-blind alignment (find missing/extra instructions)")
    a = ap.parse_args()
    SY = syms(); TGT = target(a.fn)
    a0, tw = TGT
    td = disasm(tw, a0)
    res = []

    def one(c):
        (r, e) = build(a.fn, c, a.d)
        if r is None:
            return (99999, c, e, None)
        ws, wild, unk = r
        cd = disasm(ws, a0)
        while len(ws) > len(tw) and ws[-1] == 0:
            ws.pop(); cd.pop()
        for k in wild:
            if k < len(cd): cd[k] = re.sub(r"-?(0x)?[0-9a-f]+(\(|$)", r"~\2", cd[k])
        if len(ws) == len(tw) and all(x == y or (i in wild and x >> 16 == y >> 16) or (i in wild and x >> 26 == 15 and x >> 16 == y >> 16) for i, (x, y) in enumerate(zip(ws, tw))):
            return (0, c, "MATCH " + " ".join(sorted(unk)), None)
        wn = {re.sub(r"-?(0x)?[0-9a-f]+(\(|$)", r"~\2", x) for x in ()}
        A = [norm(x) for x in td]; B = [norm(x) for x in cd]
        # let wild candidate lines equal their target counterpart
        ta = {}
        for x in A:
            ta.setdefault(re.sub(r"-?(0x)?[0-9a-f]+(\(|$)", r"~\2", x), x)
        sm0 = [re.sub(r"-?(0x)?[0-9a-f]+(\(|$)", r"~\2", x) if False else x for x in A]
        wildset = {B[k] for k in wild if k < len(B)}
        A2 = [y if (y := re.sub(r"-?(0x)?[0-9a-f]+(\(|$)", r"~\2", x)) in wildset and ("(" in x or x.startswith(("lui", "addiu"))) and re.search(r"0x80[0-9a-f]{2}$|\(|,-?\d+$", x) else x for x in A]
        B2 = [y if (y := re.sub(r"-?(0x)?[0-9a-f]+(\(|$)", r"~\2", x)) in wildset and ("(" in x or x.startswith(("lui", "addiu"))) and re.search(r"0x80[0-9a-f]{2}$|\(|,-?\d+$|~", x) else x for x in B]
        if a.o:  # register-blind: opcode + immediates only, stack offsets masked
            A2 = [blind(x) for x in A2]; B2 = [blind(x) for x in B2]
        op = lcs_ops(A2, B2) if a.o else difflib.SequenceMatcher(None, A2, B2, autojunk=False).get_opcodes()
        n = sum(max(i2 - i1, j2 - j1) for t, i1, i2, j1, j2 in op if t != "equal")
        return (n, c, f"{len(tw)} vs {len(ws)} " + fr(td, cd) + (" UNK " + " ".join(sorted(unk)) if unk else ""), (op, td, cd))
    with ThreadPoolExecutor(a.j) as ex:
        res = list(ex.map(one, a.c))
    for n, c, e, _ in (res if len(res) < 60 else sorted(res, key=lambda r: r[0])[:40]):
        print(f"{c}: {n} {e}")
    b = min(res, key=lambda r: r[0])
    if (a.v or a.a) and b[3]:
        op, td, cd = b[3]
        if len(res) > 1: print("==", b[1])
        for t, i1, i2, j1, j2 in op:
            if t == "equal":
                if a.a: r = range(i2 - i1)
                else: r = [k for k in range(i2 - i1) if (k < a.x and i1) or (k >= i2 - i1 - a.x and i2 < len(td))]
                for k in r: print(f"  {(i1 + k) * 4:4x} {td[i1 + k]:36.36s}   {cd[j1 + k]}")
            else:
                for k in range(max(i2 - i1, j2 - j1)):
                    l = td[i1 + k] if i1 + k < i2 else ""
                    r_ = cd[j1 + k] if j1 + k < j2 else ""
                    print(f"* {(i1 + k) * 4:4x} {l:36.36s} | {r_}")
                if not a.a: print("  --")


main()
