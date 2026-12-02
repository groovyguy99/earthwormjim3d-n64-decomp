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

names = sys.argv[1:] or [os.path.basename(p)[:-2] for p in sorted(glob.glob("work/manual/*.c"))]
srcs = {}
for p in glob.glob("src/**/*.c", recursive=True):
    for n in re.findall(r'^INCLUDE_ASM\("[^"]+", (\w+)\);$', open(p).read(), re.M):
        srcs[n] = p
done = 0
for n in names:
    if n not in srcs:
        continue
    cand = f"work/manual/{n}.c"
    r = subprocess.run(["python3", "tools/drafttry.py", n, cand, "-q"], capture_output=True, text=True)
    if not re.search(r": MATCH", r.stdout):
        print(f"{n}: does not match standalone, skipped")
        continue
    txt = open(cand).read()
    m = re.search(r"^[A-Za-z_][^;\n]*\b%s\s*\([^;]*\)\s*\{" % n, txt, re.M)
    decls = [l.strip() for l in txt[:m.start()].splitlines() if l.strip() and not l.startswith("//")]
    body = txt[m.start():].strip()
    path = srcs[n]
    old = open(path).read()
    aml.drafts[n] = ("\n".join(decls), body)
    new = aml.apply(old, [n])
    open(path, "w").write(new)
    if not aml.compiles(path):
        open(path, "w").write(old)
        print(f"{n}: does not compile in {path}, skipped")
        continue
    done += 1
    print(f"{n}: applied to {path}")
print("applied", done)
