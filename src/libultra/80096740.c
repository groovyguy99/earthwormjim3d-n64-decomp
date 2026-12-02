#include "common.h"

#include "m2c_macros.h"
s32 func_800962E0(u8 *, s32, M2C_UNK);              /* extern */
M2C_UNK func_8009B5D0(s32 (*)(u8 *, s32), M2C_UNK, s32, s32 *); /* extern */
s32 func_80096A24(u8 *arg1, s32 arg2);              /* static */
extern s32 *D_800AF840;
extern s32 *D_800AF844;
extern s32 *D_800AF848;
extern s32 D_800AF84C;
extern s32 D_800D27B4;
extern void func_80096740();

INCLUDE_ASM("asm/nonmatchings/libultra/80096740", func_80096740);

INCLUDE_ASM("asm/nonmatchings/libultra/80096740", func_80096978);

void func_800969DC(s32 arg0, ...) {
    void *ap = __builtin_next_arg(arg0);
    if (D_800D27B4 != 0) {
        func_8009B5D0(&func_80096740, 0, arg0, ap);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096740", func_80096A24);
