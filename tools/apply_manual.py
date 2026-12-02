#!/usr/bin/env python3
"""Apply hand-written matches from work/manual/<func>.c into src/.
Each file holds optional file-scope declarations (lines starting with 'extern', a type, or
'#define' before the function) followed by the function definition. Each candidate is first
verified standalone against the ROM with drafttry's build (draft header prepended), then
inserted in place of its INCLUDE_ASM; declarations go after the #includes (deduped).
    python3 tools/apply_manual.py [func ...]
"""
import glob, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, "tools"))
import apply_matches as aml  # noqa: E402

FORCE = "--force" in sys.argv
if FORCE: sys.argv.remove("--force")
names = sys.argv[1:] or [os.path.basename(p)[:-2] for p in sorted(glob.glob("work/manual/*.c"))]
srcs = {}
for p in glob.glob("src/**/*.c", recursive=True):
    for n in re.findall(r'^INCLUDE_ASM\("[^"]+", (\w+)\);$', open(p).read(), re.M):
        srcs[n] = p
DH = {}
for p in glob.glob("drafts/**/*.c", recursive=True):
    h, fs = aml.split_draft(open(p).read())
    for fn, _b in fs:
        DH[fn] = h
def late_rodata(n):
    """rodata that splat attached to the function's .s (before its .text) -> file-scope __asm__."""
    p = glob.glob(f"asm/nonmatchings/**/{n}.s", recursive=True)
    if not p:
        return ""
    s = open(p[0]).read()
    m = re.search(r"^\.section \.(rodata|late_rodata|data)\n(.*?)^\.section \.text", s, re.M | re.S)
    if not m:
        return ""
    out = [f".section .{m.group(1)}"]
    for l in m.group(2).splitlines():
        l = re.sub(r"/\*.*?\*/", "", l).strip()
        if not l or l.startswith(("nonmatching", "enddlabel")):
            continue
        d = re.match(r"(?:dlabel|glabel|jlabel)\s+(\w+)", l)
        if d:
            out += [f".globl {d.group(1)}", f"{d.group(1)}:"]
            continue
        out.append(l)
    out.append(".section .text")
    lines = ["    \"" + x.replace("\\", "\\\\").replace("\"", "\\\"") + "\\n\"" for x in out]
    return "__asm__(\n" + "\n".join(lines) + "\n);"


done = 0
for n in names:
    if n not in srcs:
        continue
    cand = f"work/manual/{n}.c"
    r = subprocess.run(["python3", "tools/drafttry.py", n, cand, "-q"], capture_output=True, text=True)
    if not FORCE and not re.search(r": MATCH", r.stdout):
        print(f"{n}: does not match standalone, skipped")
        continue
    txt = open(cand).read()
    m = re.search(r"^[A-Za-z_][^;\n]*\b%s\s*\([^;]*\)\s*\{" % n, txt, re.M)
    pre = txt[:m.start()]
    # helper function definitions (e.g. permuter inline_fn) travel with the body, not the decls
    helpers = [h.group(0) for h in re.finditer(r"^static\b[^;{]*\([^;{]*\)\s*\{.*?^\}", pre, re.M | re.S)]
    for h in helpers:
        pre = pre.replace(h, "")
    decls = [l.strip() for l in pre.splitlines() if l.strip() and not l.startswith("//")]
    _old = open(srcs[n]).read()
    decls = [d for d in decls if not (d.startswith("typedef") and
             re.search(r"(\w+)\s*;\s*$", d) and
             re.search(r"\}\s*%s\s*;" % re.search(r"(\w+)\s*;\s*$", d).group(1), _old))]
    body = "\n\n".join([h.replace("static inline", "static __inline__") for h in helpers]
                       + [txt[m.start():].strip()])
    ro = late_rodata(n)
    if ro:
        body = ro + "\n\n" + body
    path = srcs[n]
    old = open(path).read()
    # names the manual file (re)declares: drop the src file's own declarations of them
    declared = {x for d in decls if not d.startswith(("typedef", "#"))
                for x in re.findall(r"\b(\w+)\s*(?:\(|\[|;)", re.sub(r"\{[^{}]*\}", "", d))[:1]}
    pruned = "\n".join(l for l in old.split("\n")
                       if not (re.match(r"^[A-Za-z_]", l) and l.rstrip().split("/*")[0].rstrip().endswith(";")
                               and not l.startswith("INCLUDE_") and
                               any(re.search(rf"\b{x}\s*(?:\(|\[|;)", l) for x in declared)))
    base = DH.get(n, "")
    # manual decls win over the draft header (types matter for scaling/loads)
    mnames = {x for d in decls if not d.startswith("#")
              for x in re.findall(r"\b(\w+)\s*(?:\(|\[|;)", re.sub(r"\{[^{}]*\}", "", d))[:1]}
    base = "\n".join(l for l in base.split("\n")
                     if not (l.split("/*")[0].rstrip().endswith(";") and
                             any(re.search(rf"\b{x}\s*(?:\(|\[|;)", l) for x in mnames)))
    aml.drafts[n] = (base + "\n" + "\n".join(decls), body)
    new = aml.apply(pruned, [n])
    open(path, "w").write(new)
    if not aml.compiles(path):
        open(path, "w").write(old)
        print(f"{n}: does not compile in {path}, skipped")
        continue
    done += 1
    print(f"{n}: applied to {path}")
print("applied", done)
