#!/bin/sh
# showasm.sh NAME... : compact asm listing with labels
for f in "$@"; do echo "== $f"; grep -E "^\s*/\*|^\.L|^ *\.L\w+:" $(find asm/nonmatchings -name "$f.s") | sed -E 's|/\* \w+ (\w+) \w+ \*/|\1|'; done
