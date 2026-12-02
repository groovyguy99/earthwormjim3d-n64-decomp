#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osSetCompare(s32, s32);                   /* extern */
M2C_UNK osSendMesg(s32, s32, M2C_UNK, u32);      /* extern */
s32 __osDisableInt();                                /* extern */
s32 osGetCount();                                   /* extern */
void __osSetTimerIntr(u32 arg0, u32 arg1, M2C_UNK, u32); /* static */
u32 __osInsertTimer(M2C_UNK *arg0);                   /* static */
extern void *D_800AF888;
extern M2C_UNK *D_800AF8A0;
extern s32 D_800D27A8;
extern s32 D_800D296C;
extern u32 D_800D4204;
extern s32 D_800D8F7C;
extern s32 D_800E0180;
extern s32 D_800E0184;
extern s32 D_800E1AA0;
extern u32 D_800E83EC;
extern M2C_UNK D_800E83F0;

void __osTimerServicesInit(void) {
    u8 *p;
    *(u64 *)&D_800E0180 = 0;
    D_800D27A8 = 0;
    D_800D8F7C = 0;
    p = (u8 *)D_800AF8A0;
    *(u64 *)(p + 0x10) = 0;
    *(u64 *)(p + 0x8) = 0;
    *(u8 **)(p + 4) = p;
    *(u8 **)(p + 0) = p;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80097FF0", __osTimerInterrupt);

INCLUDE_ASM("asm/nonmatchings/libultra/80097FF0", __osSetTimerIntr);

INCLUDE_ASM("asm/nonmatchings/libultra/80097FF0", __osInsertTimer);

INCLUDE_ASM("asm/nonmatchings/libultra/80097FF0", __osProbeTLB);
