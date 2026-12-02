#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80094690(s32 *, s32, s8);              /* extern */
M2C_UNK func_800946D0(M2C_UNK, M2C_UNK, s32 *, M2C_UNK, s32); /* extern */
void func_8008EBDC(s8 *arg0, s8 arg1, s32 arg2);    /* static */
extern s32 D_800CB200;
extern s32 D_800CB204;

INCLUDE_ASM("asm/nonmatchings/libultra/8008EB30", func_8008EB30);

void func_8008EB80(s32 arg0) {
    func_800946D0(0, 0, &D_800CB200, 1, arg0);
}

s32 func_8008EBB4(void) {
    return D_800CB204 - D_800CB200;
}

s32 *func_8008EBCC(void) {
    return &D_800CB200;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8008EB30", func_8008EBDC);

INCLUDE_ASM("asm/nonmatchings/libultra/8008EB30", func_8008EC08);
