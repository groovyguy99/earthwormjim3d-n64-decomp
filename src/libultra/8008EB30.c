#include "common.h"

#include "m2c_macros.h"

void func_8008EBDC();
M2C_UNK func_80094690(s32 *, s32, s8);              /* extern */
M2C_UNK func_800946D0(M2C_UNK, M2C_UNK, s32 *, M2C_UNK, s32); /* extern */
extern s32 D_800CB200;
extern s32 D_800CB204;

void func_8008EB30(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, s32))func_8008EBDC)(arg0, 0, arg1);
    ((void (*)(void *, s32, s32))func_80094690)(&D_800CB200, arg0, arg1);
}

void func_8008EB80(s32 arg0) {
    func_800946D0(0, 0, &D_800CB200, 1, arg0);
}

s32 func_8008EBB4(void) {
    return D_800CB204 - D_800CB200;
}

s32 *func_8008EBCC(void) {
    return &D_800CB200;
}

void func_8008EBDC(s8 *arg0, s32 arg1, s32 arg2) {
    u8 pad[8];
    s32 n = arg2 - 1;
    if (arg2 != 0) {
        do {
            *arg0 = arg1;
            n--;
            arg0++;
        } while (n != -1);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/8008EB30", func_8008EC08);
