#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/80096580", func_80096580);

INCLUDE_ASM("asm/nonmatchings/libultra/80096580", func_80096620);

s32 func_80096658(u8 *arg0) {
    u8 *var_v1;

    var_v1 = arg0;
    if (*arg0 != 0) {
        do {
            var_v1 += 1;
        } while (*var_v1 != 0);
    }
    return var_v1 - arg0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096580", func_8009667C);
