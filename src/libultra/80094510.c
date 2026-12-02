#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80094760();                            /* extern */
M2C_UNK func_80094DA0();                            /* extern */
extern s32 D_800AF810;

INCLUDE_ASM("asm/nonmatchings/libultra/80094510", func_80094510);

INCLUDE_ASM("asm/nonmatchings/libultra/80094510", func_800945B8);

void func_800945E0(s32 arg0) {
    if (D_800AF810 == 0) {
        D_800AF810 = arg0;
        func_80094760();
    }
}

void func_8009460C(void) {
    if (D_800AF810 != 0) {
        func_80094DA0();
        D_800AF810 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/80094510", func_8009463C);

INCLUDE_ASM("asm/nonmatchings/libultra/80094510", func_8009465C);
