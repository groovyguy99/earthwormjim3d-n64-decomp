#include "common.h"

#include "m2c_macros.h"
f64 func_800A2640(M2C_UNK, M2C_UNK *, f32, f64);    /* extern */
s32 func_800A2B60(f64);                             /* extern */
f64 func_800A2C80(s32, u32, s32, u32);              /* extern */
f64 func_800A2F70(M2C_UNK, s32 *);                  /* extern */
extern M2C_UNK D_800B0FC0;
extern s32 func_800A1A80();

INCLUDE_ASM("asm/nonmatchings/libultra/800A1880", func_800A1880);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1880", func_800A1970);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1880", func_800A1A58);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1880", func_800A1A80);

void func_800A1B20(s32 arg0, s32 arg1, s32 arg2) {
    func_800A1A80(arg0, arg2, arg1);
}
