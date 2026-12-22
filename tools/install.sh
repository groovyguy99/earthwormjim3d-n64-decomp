#!/bin/bash
# install.sh FUNC cand.c : (in docker) install matched candidate into src, full make check, revert + rebuild on failure
src=$(grep -lE "INCLUDE_ASM\(.*, $1\);" src/*/*.c | head -1); [ -n "$src" ] || { echo "$1: not in src"; exit 1; }
cp "$src" /tmp/install.bak
python3 tools/inst.py "$1" "$2" >/dev/null || { cp /tmp/install.bak "$src"; exit 1; }
if make -j16 check > /tmp/install.log 2>&1 && grep -q ": OK" /tmp/install.log; then echo "$1: INSTALLED"; exit 0; fi
grep -iE "error|undefined|conflict|FAILED" /tmp/install.log | head -5
cp /tmp/install.bak "$src"; touch "$src"
# ft.py resolves symbols against build/ewj3d.elf, so never leave a failed build behind
make -j16 check 2>&1 | grep -q ": OK" && echo "$1: FAILED full check, reverted (clean build restored)" || echo "$1: FAILED, and CLEAN BUILD IS BROKEN"
exit 1
