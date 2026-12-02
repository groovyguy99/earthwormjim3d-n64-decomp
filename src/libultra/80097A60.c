#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80096A90(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096C00(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096D30(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_800AF870;
extern M2C_UNK D_800CCC00;
extern M2C_UNK D_800FE740;

void func_80097A60(void) {
    D_800AF870 = 1;
    func_80096A90(&D_800FE740, &D_800CCC00, 1);
    func_80096D30(&D_800FE740, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/libultra/80097A60", func_80097AB4);

void func_80097B20(void) {
    func_80096D30(&D_800FE740, 0, 0);
}

asm(".balign 16");
