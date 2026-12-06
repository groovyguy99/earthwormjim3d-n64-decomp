#!/bin/bash
# List still-INCLUDE_ASM game functions by instruction count: tools/remaining.sh > work/rem.txt
cd "$(dirname "$0")/.."
grep -rho 'INCLUDE_ASM("asm/nonmatchings/game/[^"]*", [A-Za-z0-9_]*)' src/game | sed -E 's/INCLUDE_ASM\("([^"]*)", ([^)]*)\)/\1 \2/' | while read d f; do
    [ -f "$d/$f.s" ] && echo "$(grep -c '^ */\* [0-9A-F]* [0-9A-F]\{8\} [0-9A-F]\{8\} \*/' $d/$f.s) $f"
done | sort -n
