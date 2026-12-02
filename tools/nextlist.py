#!/usr/bin/env python3
"""nextlist.py [N] : remaining INCLUDE_ASM funcs sorted by best near-miss diff (from work/scanS_near.json)."""
import json,re,glob,sys
rem=set()
for p in glob.glob("src/**/*.c",recursive=True):
    rem|=set(re.findall(r"INCLUDE_ASM\([^,]+, (func_\w+)\)",open(p).read()))
near=json.load(open("work/scanS_near.json"))
best={}
for cfg,d in near.items():
    for k,(diff,n) in d.items():
        if k in rem and (k not in best or diff<best[k][0]): best[k]=(diff,n)
items=sorted(best.items(),key=lambda x:(x[1][0],x[1][1]))
skip=set(s.replace("func_","") for s in open("work/skip.txt").read().split()) if __import__('os').path.exists("work/skip.txt") else set()
items=[i for i in items if i[0].replace("func_","") not in skip]
print(len(rem),"remaining;",len(items),"with drafts")
N=int(sys.argv[1]) if len(sys.argv)>1 else 80
print(" ".join(f"{k[5:]}:{d}/{n}" for k,(d,n) in items[:N]))
