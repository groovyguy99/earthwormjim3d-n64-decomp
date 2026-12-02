#include "common.h"

#include "m2c_macros.h"
s32 __osPfsSelectBank(void *, s32);                     /* extern */
s32 __osContRamRead(s32, s32, u16, u8 *);             /* extern */
s32 __osContRamWrite(s32, s32, u16, u8 *, s32);        /* extern */
M2C_UNK __osContDataCrc(u8 *, u8 *, M2C_UNK);         /* extern */
s32 bcmp(void *, u8 *, M2C_UNK);           /* extern */
s32 osGetCount();                                   /* extern */
extern s32 D_800B0C90;
extern u8 D_800B0C94;
extern u8 D_800E9818;

s32 __osSumcalc(u8 *arg0, s32 arg1) {
    u8 pad[1];
    s32 i;
    s32 sum = 0;
    for (i = 0; i < arg1; i++) {
        sum += *arg0++;
    }
    return sum & 0xFFFF;
}

s32 __osIdCheckSum(u16 *arg0, u16 *arg1, u16 *arg2) {
    u16 *var_a0;
    u16 temp_v1;
    u16 *temp_a3;

    var_a0 = arg0;
    temp_a3 = var_a0 + 0xE;
    *arg2 = 0;
    *arg1 = 0;
    do {
        temp_v1 = *var_a0;
        *arg1 += temp_v1;
        var_a0 += 1;
        *arg2 += ~temp_v1;
    } while (var_a0 < temp_a3);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", __osRepairPackId);

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", __osCheckPackId);

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", __osGetId);

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", __osCheckId);

INCLUDE_ASM("asm/nonmatchings/libultra/8009CE90", __osPfsReadWriteFile);
