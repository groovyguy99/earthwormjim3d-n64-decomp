#include "common.h"

#include "m2c_macros.h"
s32 func_800A2990(s32, u32, s32, u32);              /* extern */
typedef struct { s32 q; s32 r; } A0A30Div;

A0A30Div *func_800A0A30(A0A30Div *ret, s32 arg1, s32 arg2) {
    A0A30Div d;
    d.q = arg1 / arg2;
    d.r = arg1 - arg2 * d.q;
    if (d.q < 0 && d.r > 0) {
        d.q++;
        d.r -= arg2;
    }
    *ret = d;
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A0A30", func_800A0AB4);
