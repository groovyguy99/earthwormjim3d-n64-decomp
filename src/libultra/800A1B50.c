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
            do {
                *var_a1 = *var_a2;
            } while (0);
            *var_a2 = temp_v1;
            var_a1 += 1;
            var_a0 -= 1;
            var_a2 += 1;
        } while (var_a0 != 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A1B50", qsort);
