#include "common.h"

s32 __osRdbSend(u32 *, s32, M2C_UNK);             /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);   /* extern */
M2C_UNK func_8009C15C(u32 *);                       /* extern */
M2C_UNK func_8009C198(s32);                         /* extern */
M2C_UNK func_8009E830(s32 *, s32, M2C_UNK);         /* extern */
M2C_UNK func_8009EF5C();                            /* extern */
M2C_UNK __osSpRawReadIo(s32 *, s32 *);                /* extern */
M2C_UNK func_800A1294();                            /* extern */
M2C_UNK func_800A1370();                            /* extern */
M2C_UNK func_800A13FC();                            /* extern */
extern s32 D_800B0DB0;
extern s32 D_800D21F0;
extern M2C_UNK D_800D2200;
extern s8 D_800D2660;
extern s8 D_800D2661;
extern s32 D_800D2664;
extern M2C_UNK *D_800D2668;
extern M2C_UNK D_800EADD8;

void func_800A0400(u32 *arg0, u32 arg1, s8 arg2) {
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

void func_800A0468(u32 *arg0, u32 arg1, s8 arg2) {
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
    func_8009C15C(var_a0);
}

void func_800A0520(s32 arg0, s32 arg1) {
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
                func_8009C198(var_a0);
                var_s1 -= 1;
                var_v0 = var_s0 + 0xFC000000;
            } while (var_s1 != -1);
        }
    } else {
        var_s1_2 = temp_s1 - 1;
        if (var_s1_2 != -1) {
            do {
                func_8009E830(&sp14, var_s0, 4);
                var_s0 += 4;
                var_s1_2 -= 1;
                func_8009C198(sp14);
            } while (var_s1_2 != -1);
        }
    }
    func_8009C15C();
}

void func_800A0610(void) {
    s32 sp10;

    D_800D21F0 = 0;
    D_800D2661 = 0;
    D_800D2660 = 0;
    func_8009EF5C();
    D_800B0DB0 = 1;
    D_800D2664 = 0;
    D_800D2668 = &D_800D2200;
loop_1:
    osRecvMesg(&D_800EADD8, &sp10, 1);
    D_800D21F0 |= sp10;
    if (D_800D21F0 & 2) {
        D_800D21F0 &= ~2;
        func_800A1294();
    }
    if (D_800D21F0 & 4) {
        D_800D21F0 &= ~4;
        func_800A1370();
    }
    if (D_800D21F0 & 8) {
        D_800D21F0 &= ~8;
        func_800A13FC();
    }
    if (D_800D21F0 & 0x10) {
        D_800D21F0 &= 0xEF;
    }
    if (!(D_800D21F0 & 0x20)) {
        goto loop_1;
    }
    D_800D21F0 &= 0xDF;
    goto loop_1;
}
