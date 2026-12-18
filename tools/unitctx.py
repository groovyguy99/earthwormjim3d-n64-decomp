import re, glob

def _strip_defs(txt):
    """Turn top-level function definitions into prototypes; drop INCLUDE_ASM and .text asm pads."""
    txt = re.sub(r'^\s*INCLUDE_(ASM|RODATA)\([^)]*\);?\s*$', '', txt, flags=re.M)
    txt = re.sub(r"\\\n", " ", txt)
    txt = re.sub(r'__asm__\(\s*"\.text[^;]*?\);', '', txt, flags=re.S)
    out = []
    i = 0
    n = len(txt)
    depth = 0
    seg_start = 0
    while i < n:
        c = txt[i]
        if c == '"' or c == "'":
            j = i + 1
            while j < n and txt[j] != c:
                j += 2 if txt[j] == chr(92) else 1
            i = j + 1
            continue
        if txt.startswith('/*', i):
            j = txt.find('*/', i + 2)
            i = n if j < 0 else j + 2
            continue
        if c == "#" and (i == 0 or txt[i - 1] == "\n"):
            j = txt.find("\n", i)
            i = n if j < 0 else j
            continue
        if txt.startswith('//', i):
            j = txt.find('\n', i)
            i = n if j < 0 else j
            continue
        if c == '{' and depth == 0:
            k = i - 1
            while k >= 0 and txt[k] in ' \t\r\n':
                k -= 1
            prev = txt[k] if k >= 0 else ''
            # find matching brace
            d = 0
            j = i
            while j < n:
                if txt[j] == '{':
                    d += 1
                elif txt[j] == '}':
                    d -= 1
                    if d == 0:
                        break
                j += 1
            is_func = prev == ')'
            if not is_func and prev == ';':
                # K&R definition: line before brace region ends with ';' but statement head has ')' then decls
                head = txt[seg_start:i]
                is_func = bool(re.search(r'\)\s*\n(\s*[\w\s\*\[\]]+;\s*)+$', head))
                if is_func:
                    m = re.search(r'\)\s*\n(\s*[\w\s\*\[\]]+;\s*)+$', head)
                    out.append(txt[seg_start:seg_start + m.start() + 1] + ';\n')
                    seg_start = j + 1
                    i = j + 1
                    continue
            if is_func:
                out.append(txt[seg_start:k + 1] + ';\n')
                seg_start = j + 1
                i = j + 1
                continue
            i = j + 1
            continue
        i += 1
    out.append(txt[seg_start:])
    return ''.join(out)

def unit_context(f):
    for p in glob.glob('src/**/*.c', recursive=True):
        t = open(p).read()
        m = re.search(r'^INCLUDE_ASM\("[^"]*",\s*%s\);' % re.escape(f), t, re.M)
        if m:
            return p, _strip_defs(t[:m.start()])
    return None, None

if __name__ == '__main__':
    import sys
    p, h = unit_context(sys.argv[1])
    print(p)
    print(h[-3000:])
