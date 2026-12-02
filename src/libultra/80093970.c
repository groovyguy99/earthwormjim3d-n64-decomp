#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80091430(s32, s32, s32, u32);          /* extern */
s32 osVirtualToPhysical(u32, u32, void *, s32);     /* extern */
void *func_80093EE8(void *arg0, void *arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *func_80094100(void *arg0, u32 arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *func_80094270(void *arg0, u32 arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *func_800943E0(void *arg0, s16 arg1, s32 arg2, void *arg3); /* static */
f32 func_8009447C(void *arg0, s32 arg1);            /* static */
extern void *D_800AF810;

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", func_80093970);

s32 func_80093CE4(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        *arg0 = arg2;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", func_80093CF8);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", func_80093EE8);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", func_80094100);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", func_80094270);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", func_800943E0);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", func_8009447C);
