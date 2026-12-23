#include "common.h"

#include "m2c_macros.h"
extern u32 gAmFrameSize;
extern u32 gAmFrameSizeMin;
extern u32 gAmFrameExtra;

s32 amDmaNew(u32 base, u32 num, u32 den, u32 count) {
    base = (base * num + den - 1) / den;
    base = ((base >> 4) + 1) << 4;
    gAmFrameSize = base;
    gAmFrameSizeMin = base - 0x10;
    gAmFrameExtra = base * count / 100;
    count = gAmFrameExtra + 0x10;
    return base + count;
}

u32 __clearAudioDMA(u32 addr) {
    u32 r;
    addr -= 0x10;
    r = (gAmFrameSize + gAmFrameExtra - addr) & ~0xF;
    if (r < gAmFrameSizeMin) {
        return gAmFrameSizeMin;
    }
    return r;
}
