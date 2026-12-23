#!/usr/bin/env python3
"""rename_syms.py MAP : rename functions/data everywhere in one pass, so swapped names are safe.
MAP lines: old new. Refuses the whole map if a new name is already used by something not being renamed."""
import re, sys, subprocess
m = dict(l.split()[:2] for l in open(sys.argv[1]) if l.strip() and not l.startswith('#'))
if len(set(m.values())) != len(m): sys.exit('duplicate new names')
files = [f for f in subprocess.check_output(['git', 'ls-files'], text=True).split('\n')
         if re.search(r'\.(c|h|txt|yaml|ld|mk|inc)$', f)]
txt = {f: open(f, encoding='latin-1', newline='').read() for f in files}
words = set()
for t in txt.values(): words |= set(re.findall(r'\w+', t))
bad = [n for n in m.values() if n in words and n not in m]
if bad: sys.exit('already used: ' + ' '.join(bad))
miss = [o for o in m if o not in words]
if miss: print('not found:', *miss)
pat = re.compile(r'(?:(?<=\\n)|(?<!\w))(?:' + '|'.join(sorted(map(re.escape, m), key=len, reverse=True)) + r')(?!\w)')
n = 0
for f, t in txt.items():
    u, k = pat.subn(lambda q: m[q[0]], t)
    if k: open(f, 'w', encoding='latin-1', newline='').write(u); n += k
# symbols that only had an automatic D_ADDRESS name need an address entry
sa = open('symbol_addrs.txt', encoding='latin-1', newline='').read()
known = set(re.findall(r'^\s*(\w+)\s*=', sa + '\n' + txt.get('data_aliases.txt', '') + '\n' + txt.get('libc_syms.txt', ''), re.M))
add = [(v, k[2:]) for k, v in m.items() if re.fullmatch(r'D_[0-9A-F]{8}', k) and k not in known and v not in known]
if add:
    open('symbol_addrs.txt', 'w', encoding='latin-1', newline='').write(
        sa.rstrip('\r\n') + '\n' + ''.join('%s = 0x%s;\n' % x for x in add))
print(len(m), 'names,', n, 'places')
