#include "common.h"

extern s32 gAmFrameSize;
extern u32 gAmFrameSizeMin;
extern s32 gAmFrameExtra;

s32 amDmaNew(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = (((u32) ((u32) (((arg0 * arg1) + arg2) - 1) / arg2) >> 4) + 1) * 0x10;
    gAmFrameSize = temp_a0;
    gAmFrameSizeMin = temp_a0 - 0x10;
    temp_v0 = (temp_a0 * arg3) / 100;
    gAmFrameExtra = temp_v0;
    return temp_a0 + (temp_v0 + 0x10);
}

u32 __clearAudioDMA(s32 arg0) {
    u32 temp_a1;
    u32 var_v0;

    var_v0 = gAmFrameSizeMin;
    temp_a1 = ((gAmFrameSize + gAmFrameExtra) - (arg0 - 0x10)) & ~0xF;
    if (temp_a1 >= var_v0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}
