#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80096C00(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_800979B0(M2C_UNK, s8 *);                   /* extern */
M2C_UNK func_80097AB4();                            /* extern */
M2C_UNK func_80097B20();                            /* extern */
void func_800956A4();                               /* static */
extern s8 D_800D4130;
extern s32 D_800D416C;
extern u8 D_800E016C;
extern u8 D_800E0D68;

s32 func_80095580(s32 arg0) {
    s32 temp_v0;

    func_80097AB4();
    if (D_800E0D68 != 1) {
        func_800956A4();
        func_800979B0(1, &D_800D4130);
        func_80096C00(arg0, 0, 1);
    }
    temp_v0 = func_800979B0(0, &D_800D4130);
    D_800E0D68 = 1;
    func_80097B20();
    return temp_v0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80095580", func_80095608);

INCLUDE_ASM("asm/nonmatchings/libultra/80095580", func_800956A4);
