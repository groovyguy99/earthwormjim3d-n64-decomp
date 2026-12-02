#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80094C08(void *, void *);              /* extern */
M2C_UNK func_80094C74(s32, s32);                    /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
void *func_80092E54(void *arg0, u16 *arg1, u16 *arg2, s32 arg3, s32 arg4, void *arg5); /* static */
u16 func_8009322C(f64 arg0, f64 arg1, s32 arg4, s32 arg5, void *); /* static */
f32 func_800934AC(f32 arg0, s32 arg1, s16 arg2, u16 arg3); /* static */
extern M2C_UNK D_800AF6F0;
extern s32 D_800AF810;
extern M2C_UNK D_800C3C60;

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", func_80092880);

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", func_80092D80);

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", func_80092E54);

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", func_80093128);

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", func_80093208);

INCLUDE_RODATA("asm/nonmatchings/libultra/80092880", D_800C3C60);

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", func_8009322C);

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", func_800934AC);

void func_80093530(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
}

asm(".balign 16");
