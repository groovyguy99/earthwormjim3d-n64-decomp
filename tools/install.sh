#!/bin/bash
# install.sh FUNC cand.c : (in docker) install matched candidate into src, full make check, revert on failure
src=$(grep -lE "INCLUDE_ASM\(.*, $1\);" src/*/*.c | head -1); [ -n "$src" ] || { echo "$1: not in src"; exit 1; }
cp "$src" /tmp/install.bak
python3 tools/inst.py "$1" "$2" >/dev/null || { cp /tmp/install.bak "$src"; exit 1; }
if make -j16 check 2>&1 | grep -q ": OK"; then echo "$1: INSTALLED"; else cp /tmp/install.bak "$src"; echo "$1: FAILED full check, reverted"; exit 1; fi
