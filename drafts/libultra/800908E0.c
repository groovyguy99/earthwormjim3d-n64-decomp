#include "common.h"

s32 osVirtualToPhysical(M2C_UNK, u8, u8);           /* extern */
extern M2C_UNK D_800AF520;
extern s32 D_A4600000;

s32 __osEPiRawStartDma(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 *var_v1;
    u8 temp_a1;
    u8 temp_a1_2;
    u8 temp_a1_3;
    u8 temp_a1_4;
    u8 temp_a1_5;
    u8 temp_a1_6;
    u8 temp_a2;
    u8 temp_v0;
    u8 temp_v0_2;
    void **var_v0;
    void *temp_v1;
    void *var_a1;

    if (*(s32 *)0xA4600010 & 3) {
        do {

        } while (*(void *)0xA4600010 & 3);
    }
    temp_a2 = M2C_FIELD(arg0, u8 *, 9);
    var_a1 = *(&D_800AF520 + (temp_a2 * 4));
    if (M2C_FIELD(var_a1, u8 *, 4) != M2C_FIELD(arg0, u8 *, 4)) {
        temp_v1 = var_a1;
        if (temp_a2 == 0) {
            temp_a1 = M2C_FIELD(arg0, u8 *, 5);
            if (M2C_FIELD(temp_v1, u8 *, 5) != temp_a1) {
                *(s32 *)0xA4600014 = (s32) temp_a1;
            }
            temp_a1_2 = M2C_FIELD(arg0, u8 *, 6);
            if (M2C_FIELD(temp_v1, u8 *, 6) != temp_a1_2) {
                *(s32 *)0xA460001C = (s32) temp_a1_2;
            }
            temp_a1_3 = M2C_FIELD(arg0, u8 *, 7);
            if (M2C_FIELD(temp_v1, u8 *, 7) != temp_a1_3) {
                *(s32 *)0xA4600020 = (s32) temp_a1_3;
            }
            temp_v0 = M2C_FIELD(temp_v1, u8 *, 8);
            var_a1 = (void *) M2C_FIELD(arg0, u8 *, 8);
            if (temp_v0 != var_a1) {
                var_v0 = (void **)0xA4600018;
                goto block_21;
            }
        } else {
            temp_a1_4 = M2C_FIELD(arg0, u8 *, 5);
            if (M2C_FIELD(temp_v1, u8 *, 5) != temp_a1_4) {
                *(s32 *)0xA4600024 = (s32) temp_a1_4;
            }
            temp_a1_5 = M2C_FIELD(arg0, u8 *, 6);
            if (M2C_FIELD(temp_v1, u8 *, 6) != temp_a1_5) {
                *(s32 *)0xA460002C = (s32) temp_a1_5;
            }
            temp_a1_6 = M2C_FIELD(arg0, u8 *, 7);
            if (M2C_FIELD(temp_v1, u8 *, 7) != temp_a1_6) {
                *(s32 *)0xA4600030 = (s32) temp_a1_6;
            }
            temp_v0_2 = M2C_FIELD(temp_v1, u8 *, 8);
            var_a1 = (void *) M2C_FIELD(arg0, u8 *, 8);
            if (temp_v0_2 != var_a1) {
                var_v0 = (void **)0xA4600028;
block_21:
                *var_v0 = var_a1;
            }
        }
        M2C_FIELD(temp_v1, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 4);
        M2C_FIELD(temp_v1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 5);
        M2C_FIELD(temp_v1, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 6);
        M2C_FIELD(temp_v1, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 7);
        M2C_FIELD(temp_v1, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 8);
    }
    D_A4600000 = osVirtualToPhysical(arg3, (u8) var_a1, temp_a2);
    *(s32 *)0xA4600004 = (M2C_FIELD(arg0, s32 *, 0xC) | arg2) & 0x1FFFFFFF;
    switch (arg1) {                                 /* irregular */
    case 0:
        var_v1 = (s32 *)0xA460000C;
block_28:
        *var_v1 = arg4 - 1;
        return 0;
    case 1:
        var_v1 = (s32 *)0xA4600008;
        goto block_28;
    default:
        return -1;
    }
}
