#!/usr/bin/env python3
"""rename_data.py map.txt : rename data symbols everywhere at once.
Each line of map.txt: D_XXXXXXXX newName   (# starts a comment)
Updates src/, include/, symbol_addrs.txt and the hand-written linker symbol files.
Run `make setup` afterwards so splat regenerates asm/ and the linker files with the new names."""
import glob, re, sys

files = (glob.glob('src/**/*.[ch]', recursive=True) + glob.glob('include/**/*.*', recursive=True)
         + ['symbol_addrs.txt', 'data_aliases.txt', 'libc_syms.txt', 'ewj3d.yaml'])
text = {f: open(f, encoding='latin-1', newline='').read() for f in files}
words = {}
for f, t in text.items():
    for w in set(re.findall(r'\w+', t)):
        words.setdefault(w, []).append(f)
ren = {}
for line in open(sys.argv[1]):
    line = line.split('#')[0].split()
    if not line:
        continue
    old, new = line
    if old not in words:
        print('skip, not found:', old)
    elif new in words or new in ren.values():
        print('skip, name in use:', old, new, words.get(new, [])[:3])
    else:
        ren[old] = new
# '\\nD_X:' inside an asm string has no word boundary before the D
pat = re.compile(r'(?:(?<=\\n)|(?<!\w))D_[0-9A-F]{8}\b')
for f, t in text.items():
    n = pat.sub(lambda m: ren.get(m[0], m[0]), t)
    if n != t:
        open(f, 'w', encoding='latin-1', newline='').write(n)
have = set(re.findall(r'^(\w+) *=', open('symbol_addrs.txt').read(), re.M))
alias = set(re.findall(r'^(\w+) *=', open('data_aliases.txt').read() + open('libc_syms.txt').read(), re.M))
with open('symbol_addrs.txt', 'a', newline='') as f:
    for old, new in ren.items():
        if new not in have and new not in alias:
            f.write('%s = 0x%s;\n' % (new, old[2:]))
print(len(ren), 'renamed')
