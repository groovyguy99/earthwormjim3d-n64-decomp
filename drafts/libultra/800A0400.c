#include "common.h"

s32 __osRdbSend(u32 *, s32, M2C_UNK);             /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);   /* extern */
M2C_UNK __rmonIOgetc(u32 *);                       /* extern */
M2C_UNK __rmonIOputw(s32);                         /* extern */
M2C_UNK __rmonMemcpy(s32 *, s32, M2C_UNK);         /* extern */
M2C_UNK __rmonInit();                            /* extern */
M2C_UNK __osSpRawReadIo(s32 *, s32 *);                /* extern */
M2C_UNK __rmonHitBreak();                            /* extern */
M2C_UNK __rmonHitSpBreak();                            /* extern */
M2C_UNK __rmonHitCpuFault();                            /* extern */
extern s32 gRmonInitialized;
extern s32 rmonEventFlags;
extern M2C_UNK rmonUtilityBuffer;
extern s8 D_800D2660;
extern s8 D_800D2661;
extern s32 D_800D2664;
extern M2C_UNK *rmonUtilityPtr;
extern M2C_UNK D_800EADD8;

void __rmonSendReply(u32 *arg0, u32 arg1, s8 arg2) {
    u32 *var_a0;
    u32 var_s0;

    var_s0 = 0;
    M2C_FIELD(arg0, s8 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 5) = arg2;
    if (arg1 != 0) {
        var_a0 = arg0;
        do {
            var_s0 += __osRdbSend(var_a0, arg1 - var_s0, 8);
            var_a0 = arg0 + var_s0;
        } while (var_s0 < arg1);
    }
}

void __rmonSendHeader(u32 *arg0, u32 arg1, s8 arg2) {
    s32 var_s0;
    u32 *var_a0;
    u32 var_s0_2;

    var_s0 = 0;
    M2C_FIELD(arg0, u32 *, 0) = arg1;
    var_a0 = &arg1;
    do {
        var_s0 += __osRdbSend(var_a0, 4 - var_s0, 8);
        var_a0 = &arg1 + var_s0;
    } while (var_s0 < 4);
    var_s0_2 = 0;
    M2C_FIELD(arg0, s8 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 5) = arg2;
    if (arg1 != 0) {
        var_a0 = arg0;
        do {
            var_s0_2 += __osRdbSend(var_a0, arg1 - var_s0_2, 8);
            var_a0 = arg0 + var_s0_2;
        } while (var_s0_2 < arg1);
    }
    __rmonIOgetc(var_a0);
}

void __rmonSendData(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    u32 temp_s1;
    u32 var_v0;

    var_s0 = arg0;
    temp_s1 = (u32) (arg1 + 3) >> 2;
    if (!(var_s0 & 3)) {
        var_s1 = temp_s1 - 1;
        if (var_s1 != -1) {
            var_v0 = var_s0 + 0xFC000000;
            do {
                if (var_v0 <= 0xFFFFFFU) {
                    __osSpRawReadIo((s32 *) var_s0, &sp10);
                    var_a0 = sp10;
                } else {
                    var_a0 = *var_s0;
                }
                var_s0 += 4;
                __rmonIOputw(var_a0);
                var_s1 -= 1;
                var_v0 = var_s0 + 0xFC000000;
            } while (var_s1 != -1);
        }
    } else {
        var_s1_2 = temp_s1 - 1;
        if (var_s1_2 != -1) {
            do {
                __rmonMemcpy(&sp14, var_s0, 4);
                var_s0 += 4;
                var_s1_2 -= 1;
                __rmonIOputw(sp14);
            } while (var_s1_2 != -1);
        }
    }
    __rmonIOgetc();
}

void rmonMain(void) {
    s32 sp10;

    rmonEventFlags = 0;
    D_800D2661 = 0;
    D_800D2660 = 0;
    __rmonInit();
    gRmonInitialized = 1;
    D_800D2664 = 0;
    rmonUtilityPtr = &rmonUtilityBuffer;
loop_1:
    osRecvMesg(&D_800EADD8, &sp10, 1);
    rmonEventFlags |= sp10;
    if (rmonEventFlags & 2) {
        rmonEventFlags &= ~2;
        __rmonHitBreak();
    }
    if (rmonEventFlags & 4) {
        rmonEventFlags &= ~4;
        __rmonHitSpBreak();
    }
    if (rmonEventFlags & 8) {
        rmonEventFlags &= ~8;
        __rmonHitCpuFault();
    }
    if (rmonEventFlags & 0x10) {
        rmonEventFlags &= 0xEF;
    }
    if (!(rmonEventFlags & 0x20)) {
        goto loop_1;
    }
    rmonEventFlags &= 0xDF;
    goto loop_1;
}
