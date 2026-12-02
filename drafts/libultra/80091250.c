#include "common.h"

extern s32 D_800B0A68;

s32 osAiGetLength(void) {
    return *(s32 *)0xA4500004;
}

s32 osAiGetStatus(void) {
    return *(s32 *)0xA450000C;
}

s32 osAiSetFrequency(s32 arg0) {
    f32 temp_fv1;
    f64 var_fv1;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_2;
    u32 var_a1;

    var_fv1 = (f64) arg0;
    if (arg0 < 0) {
        var_fv1 += 4294967296.0;
    }
    temp_fv1 = ((f32) D_800B0A68 / (f32) var_fv1) + 0.5f;
    if (temp_fv1 >= 2.1474836e9f) {
        var_a1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
        var_v0_2 = var_a1 < 0x84U;
    } else {
        var_a1 = (u32) (s32) temp_fv1;
        var_v0_2 = var_a1 < 0x84U;
    }
    var_v0 = -1;
    if (var_v0_2 == 0) {
        var_a2 = var_a1 / 66;
        if ((u32) (var_a2 & 0xFF) >= 0x11U) {
            var_a2 = 0x10;
        }
        *(s32 *)0xA4500010 = var_a1 - 1;
        *(s32 *)0xA4500014 = (var_a2 & 0xFF) - 1;
        var_v0 = (s32) D_800B0A68 / (s32) var_a1;
    }
    return var_v0;
}
