#!/bin/bash
# fastcheck.sh : clean setup + build + ROM check in a scratch copy on the container's own disk
# (much faster than building on the mounted folder). Copies the regenerated splat files back if it matches.
set -e
src=$PWD; w=/tmp/fastcheck
rm -rf $w; mkdir -p $w
{ git -c safe.directory='*' ls-files -co --exclude-standard | grep -v '^work/'; echo baserom.z64; } | sort -u \
    | while read -r f; do [ -f "$f" ] && echo "$f"; done | tar cf - -T - | tar xf - -C $w
cd $w
make setup >/tmp/fc_setup.log 2>&1 || { tail -5 /tmp/fc_setup.log; exit 1; }
make -k -j16 check >/tmp/fc_build.log 2>&1 || true
if ! grep -q 'z64: OK' /tmp/fc_build.log; then
    grep -nE 'FAILED|error:|undefined reference|multiple def|\*\*\*' /tmp/fc_build.log | head -20; echo "NO MATCH"; exit 1
fi
tar cf - asm undefined_syms_auto.txt undefined_funcs_auto.txt ewj3d.ld | tar xf - -C "$src"
grep 'z64: OK' /tmp/fc_build.log
