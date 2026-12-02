#include "common.h"

M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK __osSiRawStartDma(M2C_UNK, s8 *);               /* extern */
M2C_UNK __osSiGetAccess();                            /* extern */
M2C_UNK __osSiRelAccess();                            /* extern */
M2C_UNK __osContDataCrc(s8 *, s32, M2C_UNK);          /* extern */
s32 __osContAddressCrc(u32);                             /* extern */
s32 __osPfsLastChannel(s8 *);                            /* extern */
u32 __osPfsGetStatus(s32, s32);                        /* extern */
extern s32 D_800B0A50;
extern u8 D_800E0D68;
extern s8 D_800E9D50;
extern s32 D_800E9D8C;

u32 __osContRamRead(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14;
    s32 sp1C;
    s32 var_s5;
    s32 var_v1;
    s8 *temp_s2;
    s8 *var_s0;
    u32 temp_s6;
    u32 var_s1;

    var_s5 = 2;
    sp14 = arg3;
    __osSiGetAccess();
    temp_s6 = arg2 & 0xFFFF;
    sp1C = arg2 << 5;
loop_1:
    var_s0 = &D_800E9D50;
    if (D_800E0D68 == 2) {
        if (D_800B0A50 == arg1) {
            var_s0 = &(&D_800E9D50)[arg1];
        } else {
            goto block_5;
        }
    } else {
block_5:
        D_800E0D68 = 2;
        D_800B0A50 = arg1;
        var_v1 = 0;
        if (arg1 > 0) {
            do {
                *var_s0 = 0;
                var_v1 += 1;
                var_s0 += 1;
            } while (var_v1 < arg1);
        }
        D_800E9D8C = 1;
        M2C_FIELD(var_s0, s8 *, 1) = 3;
        M2C_FIELD(var_s0, s8 *, 0) = 0xFF;
        M2C_FIELD(var_s0, s8 *, 2) = 0x21;
        M2C_FIELD(var_s0, s8 *, 3) = 2;
        M2C_FIELD(var_s0, s8 *, 0x26) = 0xFF;
        M2C_FIELD(var_s0, s8 *, 0x27) = 0xFE;
    }
    M2C_FIELD(var_s0, s8 *, 4) = (s8) (temp_s6 >> 3);
    M2C_FIELD(var_s0, s8 *, 5) = (s8) (__osContAddressCrc(temp_s6) | sp1C);
    __osSiRawStartDma(1, &D_800E9D50);
    osRecvMesg(arg0, 0, 1);
    __osSiRawStartDma(0, &D_800E9D50);
    osRecvMesg(arg0, 0, 1);
    var_s1 = (u32) (M2C_FIELD(var_s0, u8 *, 2) & 0xC0) >> 4;
    if (var_s1 != 0) {
        var_s1 = 1;
        goto block_15;
    }
    temp_s2 = var_s0 + 6;
    if ((__osPfsLastChannel(temp_s2) & 0xFF) != M2C_FIELD(var_s0, u8 *, 0x26)) {
        var_s1 = __osPfsGetStatus(arg0, arg1);
        if (var_s1 == 0) {
            var_s1 = 4;
block_15:
            goto block_16;
        }
    } else {
        __osContDataCrc(temp_s2, sp14, 0x20);
block_16:
        if (var_s1 == 4) {
            var_s5 -= 1;
            if (var_s5 >= 0) {
                goto loop_1;
            }
        }
    }
    __osSiRelAccess();
    return var_s1;
}
