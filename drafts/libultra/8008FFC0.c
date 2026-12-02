#include "common.h"

M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
u32 __osSiRawStartDma(M2C_UNK, s8 *, s32 *);            /* extern */
M2C_UNK __osSiGetAccess();                            /* extern */
M2C_UNK __osSiRelAccess();                            /* extern */
void __osMotorMakeData(s8 arg0);                        /* static */
void __osContMakeRequest(s8 arg0, u8 *arg1);              /* static */
u32 __osSiExchange(s32 arg0, u16 *arg1);             /* static */
extern s8 D_800E0260;
extern s32 D_800E029C;
extern s8 D_800E0D68;

u32 func_8008FFC0(s32 arg0, s32 arg1, u8 *arg2) {
    u16 sp10;
    M2C_UNK sp18;
    u8 sp1C;
    M2C_UNK sp20;
    M2C_UNK sp24;
    s32 temp_v1;
    s32 var_v0;
    s8 *var_s2;
    u32 var_s0;
    u8 *var_s3;
    u8 *var_v1;
    u8 temp_v0;

    var_s3 = arg2;
    __osSiGetAccess();
    var_s2 = &D_800E0260;
    var_s0 = __osSiExchange(arg0, &sp10);
    if (var_s0 == 0) {
        temp_v1 = sp10 & 0xC000 & 0xFFFF;
        if (temp_v1 == 0x8000) {
            if ((u32) (arg1 & 0xFF) >= 0x40U) {
                var_s0 = -1U;
            }
        } else if (temp_v1 != 0xC000) {
            var_s0 = 8;
        }
        if (var_s0 != 0) {

        } else {
loop_11:
            if (sp12 & 0x80) {
                __osSiExchange(arg0, &sp10);
                goto loop_11;
            }
            __osMotorMakeData(arg1 & 0xFF);
            __osSiRawStartDma(1, &D_800E0260);
            osRecvMesg(arg0, 0, 1);
            __osSiRawStartDma(0, &D_800E0260);
            D_800E0D68 = 4;
            osRecvMesg(arg0, 0, 1);
            var_v0 = 3;
            do {
                var_v0 -= 1;
                var_s2 += 1;
            } while (var_v0 >= 0);
            sp18 = M2C_UNALIGNED32(M2C_FIELD(var_s2, s8 *, 0));
            sp1C = M2C_UNALIGNED32(M2C_FIELD(var_s2, M2C_UNK *, 4));
            sp20 = M2C_UNALIGNED32(M2C_FIELD(var_s2, M2C_UNK *, 8));
            var_s0 = (u32) (sp19 & 0xC0) >> 4;
            var_v1 = &sp1C;
            if (var_s0 == 0) {
                do {
                    temp_v0 = *var_v1;
                    var_v1 += 1;
                    *var_s3 = temp_v0;
                    var_s3 += 1;
                } while ((s32) var_v1 < (s32) &sp24);
            }
        }
    }
    __osSiRelAccess();
    return var_s0;
}

void __osMotorMakeData(s8 arg0) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s32 var_v1;
    s8 *var_a2;

    var_a2 = &D_800E0260;
    var_v1 = 3;
    D_800E029C = 1;
    sp0 = 2;
    sp1 = 8;
    sp2 = 4;
    sp3 = arg0;
    do {
        *var_a2 = 0;
        var_v1 -= 1;
        var_a2 += 1;
    } while (var_v1 >= 0);
    M2C_FIELD(var_a2, s8 *, 0) = M2C_UNALIGNED32(sp0);
    M2C_FIELD(var_a2, M2C_UNK *, 4) = M2C_UNALIGNED32(sp4);
    M2C_FIELD(var_a2, M2C_UNK *, 8) = M2C_UNALIGNED32(sp8);
    M2C_FIELD(var_a2, s8 *, 0xC) = 0xFE;
}

u32 __osMotorAccess(s32 arg0, s32 arg1, u8 *arg2) {
    M2C_UNK sp10;
    M2C_UNK sp14;
    M2C_UNK sp18;
    u16 sp20;
    s32 temp_v1;
    u32 var_s0;

    __osSiGetAccess();
    var_s0 = __osSiExchange(arg0, &sp20);
    if (var_s0 == 0) {
        temp_v1 = sp20 & 0xC000 & 0xFFFF;
        if (temp_v1 == 0x8000) {
            if ((u32) (arg1 & 0xFF) >= 0x40U) {
                var_s0 = -1U;
            }
        } else if (temp_v1 != 0xC000) {
            var_s0 = 8;
        }
        if (var_s0 != 0) {

        } else {
loop_11:
            if (sp22 & 0x80) {
                __osSiExchange(arg0, &sp20);
                goto loop_11;
            }
            __osContMakeRequest(arg1 & 0xFF, arg2);
            __osSiRawStartDma(1, &D_800E0260);
            osRecvMesg(arg0, 0, 1);
            __osSiRawStartDma(0, &D_800E0260);
            D_800E0D68 = 5;
            osRecvMesg(arg0, 0, 1);
            sp10 = M2C_UNALIGNED32(M2C_FIELD(&D_800E0260, M2C_UNK *, 4));
            sp14 = M2C_UNALIGNED32(M2C_FIELD(&D_800E0260, M2C_UNK *, 8));
            sp18 = M2C_UNALIGNED32(M2C_FIELD(&D_800E0260, M2C_UNK *, 0xC));
            var_s0 = (u32) (sp11 & 0xC0) >> 4;
        }
    }
    __osSiRelAccess();
    return var_s0;
}

void __osContMakeRequest(s8 arg0, u8 *arg1) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    u8 sp4;
    M2C_UNK spC;
    s32 var_v0;
    s8 *var_a2;
    u8 *var_a1;
    u8 *var_v1;

    var_a1 = arg1;
    var_a2 = &D_800E0260;
    var_v1 = &sp4;
    D_800E029C = 1;
    sp0 = 0xA;
    sp1 = 1;
    sp2 = 5;
    sp3 = arg0;
    do {
        *var_v1 = *var_a1;
        var_v1 += 1;
        var_a1 += 1;
    } while ((s32) var_v1 < (s32) &spC);
    var_v0 = 3;
    do {
        *var_a2 = 0;
        var_v0 -= 1;
        var_a2 += 1;
    } while (var_v0 >= 0);
    M2C_FIELD(var_a2, s8 *, 0) = M2C_UNALIGNED32(sp0);
    M2C_FIELD(var_a2, M2C_UNK *, 4) = M2C_UNALIGNED32(sp4);
    M2C_FIELD(var_a2, M2C_UNK *, 8) = M2C_UNALIGNED32(sp8);
    M2C_FIELD(var_a2, s8 *, 0xC) = 0xFE;
}

u32 __osSiExchange(s32 arg0, u16 *arg1) {
    s8 sp10;
    s8 sp11;
    u8 sp12;
    s8 sp13;
    u8 sp14;
    u8 sp15;
    u8 sp16;
    s8 sp17;
    s32 *var_a2;
    s32 *var_v1;
    s32 temp_v1;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s8 *var_a2_2;
    u32 temp_s0;
    u32 var_v0;
    u8 temp_a0;

    var_v0_2 = 0xF;
    var_v1 = &D_800E029C;
    do {
        *var_v1 = 0;
        var_v0_2 -= 1;
        var_v1 -= 4;
    } while (var_v0_2 >= 0);
    D_800E029C = 1;
    var_a2 = &D_800E029C - 0x3C;
    var_v0_3 = 3;
    do {
        *var_a2 = 0;
        var_v0_3 -= 1;
        var_a2 += 1;
    } while (var_v0_3 >= 0);
    sp11 = 1;
    sp10 = 0xFF;
    sp12 = 3;
    sp13 = 0;
    sp14 = 0xFF;
    sp15 = 0xFF;
    sp16 = 0xFF;
    sp17 = 0xFF;
    M2C_FIELD(var_a2, M2C_UNK *, 0) = M2C_UNALIGNED32(sp10);
    M2C_FIELD(var_a2, M2C_UNK *, 4) = M2C_UNALIGNED32(sp14);
    M2C_FIELD(var_a2, s8 *, 8) = 0xFE;
    __osSiRawStartDma(1, &D_800E0260, var_a2);
    osRecvMesg(arg0, 0, 1);
    D_800E0D68 = 0xFE;
    temp_s0 = __osSiRawStartDma(0, &D_800E0260);
    osRecvMesg(arg0, 0, 1);
    var_v0 = temp_s0;
    if (temp_s0 == 0) {
        var_a2_2 = &D_800E0260;
        var_v0_4 = 3;
        do {
            *var_a2_2 = 0;
            var_v0_4 -= 1;
            var_a2_2 += 1;
        } while (var_v0_4 >= 0);
        temp_v1 = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 4));
        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, s8 *, 0));
        sp14 = temp_v1;
        M2C_FIELD(arg1, u8 *, 3) = (u8) ((u32) (sp12 & 0xC0) >> 4);
        temp_a0 = M2C_FIELD(arg1, u8 *, 3);
        M2C_FIELD(arg1, u16 *, 0) = temp_v1 | (sp15 << 8);
        var_v0 = temp_a0 & -(temp_a0 != 0);
        M2C_FIELD(arg1, u8 *, 2) = sp16;
    }
    return var_v0;
}
