#include "common.h"

s32 func_800A2990(s32, u32, s32, u32);              /* extern */

void *ldiv(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 sp4;
    s32 temp_a1;
    s32 temp_lo;

    temp_lo = arg1 / arg2;
    sp0 = temp_lo;
    temp_a1 = arg1 - (arg2 * temp_lo);
    sp4 = temp_a1;
    if ((temp_lo < 0) && (temp_a1 > 0)) {
        sp0 = temp_lo + 1;
        sp4 = temp_a1 - arg2;
    }
    M2C_FIELD(arg0, s32 *, 0) = sp0;
    M2C_FIELD(arg0, s32 *, 4) = sp4;
    return arg0;
}

void *func_800A0AB4(void *arg0, s32 arg2, u32 arg3, s32 arg4, u32 arg5) {
    s32 sp10;
    u32 sp14;
    s32 sp18;
    u32 sp1C;
    s32 temp_ret;
    s32 temp_t0;
    s32 temp_v0;
    u32 temp_lo;
    u32 temp_t1;
    u32 temp_v1;
    u32 temp_v1_2;

    temp_ret = func_800A2990(arg2, arg3, arg4, arg5);
    temp_v0 = temp_ret;
    temp_v1 = (u32) (u64) temp_ret;
    temp_lo = arg5 * temp_v1;
    sp10 = temp_v0;
    sp14 = temp_v1;
    temp_t1 = arg3 - temp_lo;
    temp_t0 = (arg2 - (MULTU_HI(arg5, temp_v1) + (arg5 * temp_v0) + (temp_v1 * arg4))) - (arg3 < temp_lo);
    sp18 = temp_t0;
    sp1C = temp_t1;
    if ((sp10 < 0) && ((sp18 > 0) || ((sp18 == 0) && (sp1C != 0)))) {
        temp_v1_2 = temp_v1 + 1;
        sp10 = temp_v0 + (temp_v1_2 == 0);
        sp14 = temp_v1_2;
        sp18 = (temp_t0 - arg4) - (temp_t1 < arg5);
        sp1C = temp_t1 - arg5;
    }
    M2C_FIELD(arg0, s32 *, 0) = sp10;
    M2C_FIELD(arg0, u32 *, 4) = sp14;
    M2C_FIELD(arg0, s32 *, 8) = sp18;
    M2C_FIELD(arg0, u32 *, 0xC) = sp1C;
    return arg0;
}
