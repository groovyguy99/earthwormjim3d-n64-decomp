#!/bin/sh
# normalized diff of /tmp/a.txt (target) vs /tmp/b.txt (mine): strips addresses/immediates relocs
sed -E 's/[0-9a-f]+ <[^>]*>//;s/-?[0-9]+\((at|v0|v1|a[0-3])\)/R(\1)/;s/0x[0-9a-f]+$//' /tmp/a.txt > /tmp/na.txt
sed -E 's/[0-9a-f]+ <[^>]*>//;s/-?[0-9]+\((at|v0|v1|a[0-3])\)/R(\1)/;s/0x[0-9a-f]+$//' /tmp/b.txt > /tmp/nb.txt
diff -y -W 70 /tmp/na.txt /tmp/nb.txt | grep "[|<>]"
