#!/usr/bin/env python3
"""Replace INCLUDE_RODATA lines with C constants. Usage: rodata2c.py src/x/file.c [SYMBOL...]
Tables that contain pointers or labels are left alone. Always run `make check` afterwards."""
import re, struct, sys

INC = re.compile(r'^INCLUDE_RODATA\("([^"]+)", (\w+)\);$', re.M)


def cstr(raw):
    out = ""
    for i, c in enumerate(raw):
        ch = chr(c)
        if ch in '"\\':
            out += "\\" + ch
        elif ch == "\n":
            out += "\\n"
        elif 32 <= c < 127:
            out += ch
        else:
            out += "\\%03o" % c
    return out.replace("??", "?\\?")


def convert(folder, name, src):
    s = open("%s/%s.s" % (folder, name)).read()
    align = re.search(r"\.align (\d+)", s.split("dlabel")[0])
    align = int(align.group(1)) if align else 2
    body = s.split("dlabel " + name, 1)[1].split("enddlabel")[0]
    label = ""
    rest = src.replace('INCLUDE_RODATA("%s", %s);' % (folder, name), "")
    if re.search(r"\b%s\b" % name, rest):
        label = ' __asm__("%s")' % name
    cname = ("rodata" + name[1:]) if label else name
    strings = re.findall(r"\.asciz ", body)
    if strings:
        pair = len(strings) == 2 and re.search(r'\.asciz ""\s', body)
        if len(strings) != 1 and not pair:
            return None
        raw = bytes.fromhex("".join(re.findall(r"/\* ((?:[0-9A-F]{2})+) \*/", body)))
        if pair:
            raw = raw[:-4]
        text = raw.rstrip(b"\0")
        if b"\0" in text:
            return None
        size = "" if (len(text) + 4) // 4 * 4 >= len(raw) else str(len(raw))
        return 'const char %s[%s]%s = "%s";' % (cname, size, label, cstr(text)) + (
            '\nconst char %s_empty[] = "";' % cname if pair else "")
    items = re.findall(r"\.(word|float|double|short|half|byte) +(\S+)", body)
    if not items or len(items) != len(re.findall(r"^\s*/\* [0-9A-F]+ [0-9A-F]{8}", body, re.M)):
        return None
    kinds = {k.replace("half", "short") for k, _ in items}
    if any(re.search(r"[A-Za-z_.]", v.replace("0x", "")) and k in ("word", "short", "byte", "half")
           and not re.fullmatch(r"0x[0-9A-Fa-f]+", v) for k, v in items):
        return None
    if kinds == {"word"}:
        ty = "u32"
    elif kinds == {"short"}:
        ty = "s16"
    elif kinds == {"byte"}:
        ty = "u8"
    elif kinds == {"float"}:
        ty = "f32"
    elif kinds == {"double"}:
        ty = "f64"
    elif kinds <= {"word", "float"}:
        ty = "u32"
        hexw = re.findall(r"/\* [0-9A-F]+ [0-9A-F]{8} ([0-9A-F]{8}) \*/", body)
        if len(hexw) != len(items):
            return None
        items = [("word", "0x" + h) for h in hexw]
    else:
        return None
    if align == 3 and ty != "f64":
        return None
    vals = []
    for _, v in items:
        if ty == "s16":
            x = int(v, 0)
            v = str(x - 0x10000 if x > 0x7FFF else x)
        elif ty == "f32":
            v = (v if re.search(r"[.e]", v) else v + ".0") + "f"
        vals.append(v)
    per = 8
    lines = ["    " + ", ".join(vals[i:i + per]) + "," for i in range(0, len(vals), per)]
    if len(vals) <= per:
        return "const %s %s[]%s = { %s };" % (ty, cname, label, ", ".join(vals))
    return "const %s %s[]%s = {\n%s\n};" % (ty, cname, label, "\n".join(lines))


if __name__ == "__main__":
    path, only = sys.argv[1], sys.argv[2:]
    src = open(path).read()
    n = k = 0

    def sub(m):
        global n, k
        r = None if only and m.group(2) not in only else convert(m.group(1), m.group(2), src)
        if r is None:
            k += 1
            return m.group(0)
        n += 1
        return r
    out = INC.sub(sub, src)
    open(path, "w", newline="\n").write(out)
    print("%s: %d converted, %d left" % (path, n, k))
