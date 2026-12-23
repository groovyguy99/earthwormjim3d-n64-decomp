#include "common.h"

M2C_UNK osRecvMesg(s32, M2C_UNK *, M2C_UNK);     /* extern */
s32 __osSiRawStartDma(M2C_UNK, s8 *);                   /* extern */
M2C_UNK __osSiGetAccess();                            /* extern */
M2C_UNK __osSiRelAccess(s32);                         /* extern */
void __osPfsRequestData(s8 arg0);                        /* static */
void __osPfsGetInitData(s8 *arg0, s16 *arg1);            /* static */
extern u8 D_800E016C;
extern s8 __osContLastCmd;
extern s8 __osPfsPifRam;
extern s32 __osPfsPifStatus;

s32 osPfsIsPlug(s32 arg0, s8 *arg1) {
    s16 sp10;
    M2C_UNK sp20;
    s8 sp24;
    s16 *var_v1;
    s16 *var_v1_2;
    s32 temp_s6;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s8 var_s3;

    var_s3 = 0;
    var_s0 = 3;
    __osSiGetAccess();
    do {
        __osPfsRequestData(0);
        __osSiRawStartDma(1, &__osPfsPifRam);
        osRecvMesg(arg0, &sp20, 1);
        temp_s6 = __osSiRawStartDma(0, &__osPfsPifRam);
        osRecvMesg(arg0, &sp20, 1);
        __osPfsGetInitData(&sp24, &sp10);
        var_a0 = 0;
        if ((s32) D_800E016C > 0) {
            var_v1 = &sp10;
loop_3:
            if (M2C_FIELD(var_v1, u8 *, 2) & 4) {
                var_a0 += 1;
                var_v1 += 4;
                if (var_a0 < (s32) D_800E016C) {
                    goto loop_3;
                }
            } else {
                var_s0 -= 1;
            }
        }
        var_s0 &= -(var_a0 != D_800E016C);
    } while (var_s0 > 0);
    var_a0_2 = 0;
    if (D_800E016C != 0) {
        var_v1_2 = &sp10;
        do {
            if ((M2C_FIELD(var_v1_2, u8 *, 3) == 0) && (M2C_FIELD(var_v1_2, u8 *, 2) & 1)) {
                var_s3 |= 1 << var_a0_2;
            }
            var_a0_2 += 1;
            var_v1_2 += 4;
        } while (var_a0_2 < (s32) D_800E016C);
    }
    __osSiRelAccess(var_a0_2);
    *arg1 = var_s3;
    return temp_s6;
}

void __osPfsRequestData(s8 arg0) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s8 sp4;
    s8 sp5;
    s8 sp6;
    s8 sp7;
    s32 var_a2;
    s8 *var_a3;

    var_a3 = &__osPfsPifRam;
    var_a2 = 0;
    __osPfsPifStatus = 1;
    sp1 = 1;
    __osContLastCmd = arg0;
    sp0 = 0xFF;
    sp2 = 3;
    sp3 = arg0;
    sp4 = 0xFF;
    sp5 = 0xFF;
    sp6 = 0xFF;
    sp7 = 0xFF;
    if ((s32) D_800E016C > 0) {
        do {
            M2C_FIELD(var_a3, s8 *, 0) = M2C_UNALIGNED32(sp0);
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(sp4);
            var_a2 += 1;
            var_a3 += 8;
        } while (var_a2 < (s32) D_800E016C);
    }
    *var_a3 = 0xFE;
}

void __osPfsGetInitData(s8 *arg0, s16 *arg1) {
    M2C_UNK sp0;
    u8 sp4;
    s16 *var_t1;
    s32 var_a3;
    s8 *var_t0;
    s8 var_t2;
    u32 temp_v0;
    void *var_a2;

    var_t1 = arg1;
    var_t2 = 0;
    var_t0 = &__osPfsPifRam;
    var_a3 = 0;
    if ((s32) D_800E016C > 0) {
        var_a2 = arg1 + 2;
        do {
            sp0 = M2C_UNALIGNED32(M2C_FIELD(var_t0, s8 *, 0));
            sp4 = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 4));
            temp_v0 = (u32) (sp2 & 0xC0) >> 4;
            M2C_FIELD(var_a2, s8 *, 1) = (s8) temp_v0;
            if (temp_v0 == 0) {
                *var_t1 = sp4 | (sp5 << 8);
                var_t2 |= 1 << var_a3;
                M2C_FIELD(var_a2, u8 *, 0) = sp6;
            }
            var_a3 += 1;
            var_t0 += 8;
            var_a2 += 4;
            var_t1 += 4;
        } while (var_a3 < (s32) D_800E016C);
    }
    *arg0 = var_t2;
}
