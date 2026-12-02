#include "common.h"

extern s32 D_800CB420;
extern u32 D_800CB424;
extern s32 D_800CB42C;

s32 amDmaNew(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = (((u32) ((u32) (((arg0 * arg1) + arg2) - 1) / arg2) >> 4) + 1) * 0x10;
    D_800CB420 = temp_a0;
    D_800CB424 = temp_a0 - 0x10;
    temp_v0 = (temp_a0 * arg3) / 100;
    D_800CB42C = temp_v0;
    return temp_a0 + (temp_v0 + 0x10);
}

u32 __clearAudioDMA(s32 arg0) {
    u32 temp_a1;
    u32 var_v0;

    var_v0 = D_800CB424;
    temp_a1 = ((D_800CB420 + D_800CB42C) - (arg0 - 0x10)) & ~0xF;
    if (temp_a1 >= var_v0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}
