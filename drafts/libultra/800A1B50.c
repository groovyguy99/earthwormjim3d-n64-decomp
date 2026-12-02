#include "common.h"

void __qsort_swap(s32 arg0, u8 *arg1, u8 *arg2) {
    s32 var_a0;
    u8 *var_a1;
    u8 *var_a2;
    u8 temp_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    if (var_a0 != 0) {
        do {
            temp_v1 = *var_a1;
            *var_a1 = *var_a2;
            *var_a2 = temp_v1;
            var_a1 += 1;
            var_a0 -= 1;
            var_a2 += 1;
        } while (var_a0 != 0);
    }
}

void qsort(u8 *arg0, u32 arg1, s32 arg2, s32 (*arg3)(u8 *, u8 *)) {
    s32 temp_lo;
    s32 var_v0;
    u32 var_s0;
    u32 var_s4;
    u32 var_s4_2;
    u32 var_v0_2;
    u8 *temp_s0;
    u8 *temp_s1;
    u8 *temp_s5;
    u8 *var_s2;

    if (arg1 >= 2U) {
        var_s4 = 1;
        if (arg1 == 2) {
            temp_s0 = arg0 + arg2;
            if (arg3(temp_s0) > 0) {
                __qsort_swap(arg2, arg0, temp_s0);
            }
        } else {
            var_v0 = 1 * 2;
            if (arg1 > 1U) {
                do {
                    var_s4 = var_v0 + 1;
                    var_v0 = var_s4 * 2;
                } while (var_s4 < arg1);
            }
            var_s4_2 = var_s4 >> 1;
            temp_s5 = &arg0[arg1 * arg2];
            if (var_s4_2 != 0) {
                do {
                    temp_lo = var_s4_2 * arg2;
                    var_s2 = &arg0[temp_lo];
                    var_v0_2 = var_s4_2 >> 1;
                    if ((u32) var_s2 < (u32) temp_s5) {
                        var_s0 = var_s2 - temp_lo;
loop_11:
                        if ((var_s0 >= (u32) arg0) & (var_s0 < (u32) temp_s5)) {
                            temp_s1 = var_s0 + temp_lo;
                            if (arg3((u8 *) var_s0, temp_s1) > 0) {
                                __qsort_swap(arg2, (u8 *) var_s0, temp_s1);
                                var_s0 -= temp_lo;
                                goto loop_11;
                            }
                        }
                        var_s2 = &var_s2[arg2];
                        if ((u32) var_s2 < (u32) temp_s5) {
                            var_s0 = var_s2 - temp_lo;
                            goto loop_11;
                        }
                        var_v0_2 = var_s4_2 >> 1;
                    }
                    var_s4_2 = var_v0_2;
                } while (var_v0_2 != 0);
            }
        }
    }
}
