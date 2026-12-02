#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", func_8009CE90);

s32 func_8009CEC4(u16 *arg0, u16 *arg1, u16 *arg2) {
    u16 *var_a0;
    u16 temp_v1;
    u16 *temp_a3;

    var_a0 = arg0;
    temp_a3 = var_a0 + 0xE;
    *arg2 = 0;
    *arg1 = 0;
    do {
        temp_v1 = *var_a0;
        *arg1 += temp_v1;
        var_a0 += 1;
        *arg2 += ~temp_v1;
    } while (var_a0 < temp_a3);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", func_8009CF08);

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", func_8009D1F4);

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", func_8009D358);

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", func_8009D524);

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", func_8009D5DC);
