#include "common.h"

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 __osSiRawStartDma(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK __osSiCreateAccessQueue();                            /* extern */
u64 osGetTime();                                /* extern */
M2C_UNK osSetTimer(M2C_UNK *, s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
void __osContGetInitData(s8 *arg0, s16 *arg1);            /* static */
void __osPackRequestData(s8 arg0);                        /* static */
extern s32 __osContinitialized;
extern M2C_UNK D_800D4130;
extern s32 D_800D4168;
extern s32 D_800D416C;
extern u8 D_800E016C;
extern s8 __osContLastCmd;
extern M2C_UNK __osEepromTimerMsg;
extern M2C_UNK __osEepromTimerQ;

s32 osContInit(M2C_UNK *arg0, s8 *arg1, s16 *arg2) {
    M2C_UNK sp20;
    M2C_UNK sp40;
    M2C_UNK sp58;
    s32 temp_s0;
    u64 temp_ret;
    u64 temp_v0;

    if (__osContinitialized != 0) {
        return 0;
    }
    __osContinitialized = 1;
    temp_ret = osGetTime();
    temp_v0 = temp_ret;
    if (temp_v0 == 0) {
        if (temp_v0 == 0) {
            if ((u32) temp_ret <= 0x0165A0BBU) {
                goto block_6;
            }
        } else {
block_6:
            osCreateMesgQueue(&sp40, &sp58, 1);
            osSetTimer(&sp20, 0, 0, &sp40, &sp58);
            osRecvMesg(&sp40, &sp58, 1);
        }
    }
    D_800E016C = 4;
    __osPackRequestData(0);
    __osSiRawStartDma(1, &D_800D4130);
    osRecvMesg(arg0, &sp58, 1);
    temp_s0 = __osSiRawStartDma(0, &D_800D4130);
    osRecvMesg(arg0, &sp58, 1);
    __osContGetInitData(arg1, arg2);
    __osContLastCmd = 0;
    __osSiCreateAccessQueue();
    osCreateMesgQueue(&__osEepromTimerQ, &__osEepromTimerMsg, 1);
    return temp_s0;
}

void __osContGetInitData(s8 *arg0, s16 *arg1) {
    M2C_UNK sp0;
    u8 sp4;
    M2C_UNK *var_t0;
    s16 *var_t1;
    s32 var_a3;
    s8 var_t2;
    u32 temp_v0;
    void *var_a2;

    var_t1 = arg1;
    var_t2 = 0;
    var_t0 = &D_800D4130;
    var_a3 = 0;
    if ((s32) D_800E016C > 0) {
        var_a2 = arg1 + 2;
        do {
            sp0 = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 0));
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

void __osPackRequestData(s8 arg0) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s8 sp4;
    s8 sp5;
    s8 sp6;
    s8 sp7;
    s32 *var_a3;
    s32 *var_v0;
    s32 var_a2;
    s32 var_a2_2;

    var_a2 = 0xE;
    var_v0 = &D_800D4168;
    do {
        *var_v0 = 0;
        var_a2 -= 1;
        var_v0 -= 4;
    } while (var_a2 >= 0);
    var_a3 = &D_800D416C - 0x3C;
    var_a2_2 = 0;
    D_800D416C = 1;
    sp1 = 1;
    sp0 = 0xFF;
    sp2 = 3;
    sp3 = arg0;
    sp4 = 0xFF;
    sp5 = 0xFF;
    sp6 = 0xFF;
    sp7 = 0xFF;
    if ((s32) D_800E016C > 0) {
        do {
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(sp0);
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(sp4);
            var_a2_2 += 1;
            var_a3 += 8;
        } while (var_a2_2 < (s32) D_800E016C);
    }
    *var_a3 = 0xFE;
}
