#include "common.h"

#include "m2c_macros.h"
extern u32 D_800CB420;
extern u32 D_800CB424;
extern u32 D_800CB42C;

s32 amDmaNew(u32 base, u32 num, u32 den, u32 count) {
    base = (base * num + den - 1) / den;
    base = ((base >> 4) + 1) << 4;
    D_800CB420 = base;
    D_800CB424 = base - 0x10;
    D_800CB42C = base * count / 100;
    count = D_800CB42C + 0x10;
    return base + count;
}

u32 __clearAudioDMA(u32 addr) {
    u32 r;
    addr -= 0x10;
    r = (D_800CB420 + D_800CB42C - addr) & ~0xF;
    if (r < D_800CB424) {
        return D_800CB424;
    }
    return r;
}
