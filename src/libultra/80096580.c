#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/80096580", bzero);

u8 *strchr(u8 *arg0, s32 arg1) {
    u8 c = arg1;
    while (*arg0 != c) {
        if (*arg0++ == 0) {
            return NULL;
        }
    }
    return arg0;
}

s32 strlen(u8 *arg0) {
    u8 *var_v1;

    var_v1 = arg0;
    if (*arg0 != 0) {
        do {
            var_v1 += 1;
        } while (*var_v1 != 0);
    }
    return var_v1 - arg0;
}

u8 *memcpy(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v1;
    u8 temp_v0;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v1 = arg0;
    if (var_a2 != 0) {
        do {
            temp_v0 = *var_a1;
            var_a1 += 1;
            var_a2 -= 1;
            *var_v1 = temp_v0;
            var_v1 += 1;
        } while (var_a2 != 0);
    }
    return arg0;
}

// clang-format off
asm(".balign 16");
// clang-format on
