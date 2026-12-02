#include "common.h"

#include "m2c_macros.h"
s32 func_8008EB80(M2C_UNK);                         /* extern */
M2C_UNK func_80096A90(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_80096C00(s32, s16 **, M2C_UNK);        /* extern */
M2C_UNK func_80096D30(s32, s32 *, M2C_UNK);         /* extern */
M2C_UNK func_80097058(s32, s32, s32);               /* extern */
s32 func_80097140(s32, void *, M2C_UNK, s32);       /* extern */
extern M2C_UNK D_800A3E00;
extern M2C_UNK D_800A3ED0;
extern s32 D_800CB3D0;
extern s32 D_800CB3D4;

void func_8008EF50(s32 arg0) {
    D_800CB3D0 = arg0;
}

void func_8008EF60(void) {
    s32 temp_v0;

    temp_v0 = func_8008EB80(0x58);
    D_800CB3D4 = temp_v0;
    func_80096A90(temp_v0 + 8, temp_v0 + 0x20, 4);
    func_80096A90(D_800CB3D4 + 0x30, D_800CB3D4 + 0x48, 4);
    func_80097058(D_800CB3D0, D_800CB3D4, D_800CB3D4 + 8);
}

void func_8008EFC8(void) {
    s16 *sp10;

    do {
        func_80096C00(D_800CB3D4 + 8, &sp10, 1);
        func_80096C00(D_800CB3D4 + 8, NULL, 0);
    } while (*sp10 != 1);
}

INCLUDE_ASM("asm/nonmatchings/libultra/8008EF50", func_8008F02C);
