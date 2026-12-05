#!/bin/bash
# trysrc.sh FUNC cand.c [--pad] : install into src, build+check; on failure show diff vs original and revert.
fn=$1
make -j16 >/dev/null 2>&1; cp build/ewj3d.elf /tmp/ref.elf
f=$(python3 tools/inst.py "$@") || exit 1
if make -j16 check 2>&1 | grep -q ": OK"; then echo "$fn: SRC MATCH"; exit 0; fi
make 2>&1 | grep -E "error|c:[0-9]+:" | head -3
o=build/${f%.c}.o
a=$(mips-linux-gnu-nm /tmp/ref.elf | awk -v f=$fn '$3==f{print $1}')
n=$(mips-linux-gnu-nm -n /tmp/ref.elf | awk -v a=$a 'p&&$1!=a{print $1;exit} $1==a{p=1}')
mips-linux-gnu-objdump -D --no-show-raw-insn /tmp/ref.elf --start-address=0x${a#ffffffff} --stop-address=0x${n#ffffffff} | grep -E "^ *[0-9a-f]+:" | cut -f2- > /tmp/a.txt
mips-linux-gnu-objdump -dr --no-show-raw-insn $o --disassemble=$fn | grep -E "^ *[0-9a-f]+:" | cut -f2- > /tmp/b.txt
diff -y -W 100 /tmp/a.txt /tmp/b.txt | grep -E "[|<>]" | head -${DN:-12}
echo "$fn: $(wc -l </tmp/a.txt) vs $(wc -l </tmp/b.txt) lines"
git checkout -- "$f"; echo "$fn: reverted"
