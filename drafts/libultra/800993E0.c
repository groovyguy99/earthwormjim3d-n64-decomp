#include "common.h"

M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK __osSiRawStartDma(M2C_UNK, s8 *);               /* extern */
M2C_UNK __osSiGetAccess(u32);                         /* extern */
M2C_UNK __osSiRelAccess();                            /* extern */
M2C_UNK bcopy(M2C_UNK, s8 *, M2C_UNK);      /* extern */
s32 __osContAddressCrc(u32);                             /* extern */
s32 __osContDataCrc(M2C_UNK);                         /* extern */
u32 __osPfsGetStatus(s32, s32);                        /* extern */
extern s32 __osPfsLastChannel;
extern u8 __osContLastCmd;
extern s8 __osPfsPifRam;
extern s32 __osPfsPifStatus;

u32 __osContRamWrite(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 sp14;
    s32 temp_s2;
    s32 var_s5;
    s32 var_v1;
    s8 *var_s0;
    u32 temp_a0;
    u32 temp_s6;
    u32 var_s1;
    u32 var_v0;

    var_s5 = 2;
    temp_a0 = arg2 & 0xFFFF;
    if (!((arg4 != 1) & (temp_a0 < 7U)) || (var_v0 = 0, (temp_a0 == 0))) {
        __osSiGetAccess(temp_a0);
        temp_s6 = arg2 & 0xFFFF;
        sp14 = arg2 << 5;
loop_3:
        var_s0 = &__osPfsPifRam;
        if (__osContLastCmd == 3) {
            if (__osPfsLastChannel == arg1) {
                var_s0 = &(&__osPfsPifRam)[arg1];
            } else {
                goto block_7;
            }
        } else {
block_7:
            __osContLastCmd = 3;
            __osPfsLastChannel = arg1;
            var_v1 = 0;
            if (arg1 > 0) {
                do {
                    *var_s0 = 0;
                    var_v1 += 1;
                    var_s0 += 1;
                } while (var_v1 < arg1);
            }
            __osPfsPifStatus = 1;
            M2C_FIELD(var_s0, s8 *, 0) = 0xFF;
            M2C_FIELD(var_s0, s8 *, 2) = 1;
            M2C_FIELD(var_s0, s8 *, 1) = 0x23;
            M2C_FIELD(var_s0, s8 *, 3) = 3;
            M2C_FIELD(var_s0, s8 *, 0x26) = 0xFF;
            M2C_FIELD(var_s0, s8 *, 0x27) = 0xFE;
        }
        M2C_FIELD(var_s0, s8 *, 4) = (s8) (temp_s6 >> 3);
        M2C_FIELD(var_s0, s8 *, 5) = (s8) (__osContAddressCrc(temp_s6) | sp14);
        bcopy(arg3, var_s0 + 6, 0x20);
        __osSiRawStartDma(1, &__osPfsPifRam);
        temp_s2 = __osContDataCrc(arg3);
        osRecvMesg(arg0, 0, 1);
        __osSiRawStartDma(0, &__osPfsPifRam);
        osRecvMesg(arg0, 0, 1);
        var_s1 = (u32) (M2C_FIELD(var_s0, u8 *, 2) & 0xC0) >> 4;
        if (var_s1 != 0) {
            var_s1 = 1;
            goto block_16;
        }
        if ((temp_s2 & 0xFF) != M2C_FIELD(var_s0, u8 *, 0x26)) {
            var_s1 = __osPfsGetStatus(arg0, arg1);
            if (var_s1 == 0) {
                var_s1 = 4;
                goto block_16;
            }
        } else {
block_16:
            if (var_s1 == 4) {
                var_s5 -= 1;
                if (var_s5 >= 0) {
                    goto loop_3;
                }
            }
        }
        __osSiRelAccess();
        var_v0 = var_s1;
    }
    return var_v0;
}
