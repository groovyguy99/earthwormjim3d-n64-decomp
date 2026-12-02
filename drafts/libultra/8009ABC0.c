#include "common.h"

extern M2C_UNK D_800AF520;
extern M2C_UNK D_A0000000;

s32 osEPiRawWriteIo(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_v0;
    u8 temp_a3_2;
    u8 temp_a3_3;
    u8 temp_a3_4;
    u8 temp_a3_5;
    u8 temp_a3_6;
    u8 temp_a3_7;
    u8 temp_t0;
    void *temp_a3;

    if (*(s32 *)0xA4600010 & 3) {
        do {

        } while (*(void *)0xA4600010 & 3);
    }
    temp_t0 = M2C_FIELD(arg0, u8 *, 9);
    temp_a3 = *(&D_800AF520 + (temp_t0 * 4));
    if (M2C_FIELD(temp_a3, u8 *, 4) != M2C_FIELD(arg0, u8 *, 4)) {
        if (temp_t0 == 0) {
            temp_a3_2 = M2C_FIELD(arg0, u8 *, 5);
            if (M2C_FIELD(temp_a3, u8 *, 5) != temp_a3_2) {
                *(s32 *)0xA4600014 = (s32) temp_a3_2;
            }
            temp_a3_3 = M2C_FIELD(arg0, u8 *, 6);
            if (M2C_FIELD(temp_a3, u8 *, 6) != temp_a3_3) {
                *(s32 *)0xA460001C = (s32) temp_a3_3;
            }
            temp_a3_4 = M2C_FIELD(arg0, u8 *, 7);
            if (M2C_FIELD(temp_a3, u8 *, 7) != temp_a3_4) {
                *(s32 *)0xA4600020 = (s32) temp_a3_4;
            }
            if (M2C_FIELD(temp_a3, u8 *, 8) != M2C_FIELD(arg0, u8 *, 8)) {
                var_v0 = (s32 *)0xA4600018;
                goto block_21;
            }
        } else {
            temp_a3_5 = M2C_FIELD(arg0, u8 *, 5);
            if (M2C_FIELD(temp_a3, u8 *, 5) != temp_a3_5) {
                *(s32 *)0xA4600024 = (s32) temp_a3_5;
            }
            temp_a3_6 = M2C_FIELD(arg0, u8 *, 6);
            if (M2C_FIELD(temp_a3, u8 *, 6) != temp_a3_6) {
                *(s32 *)0xA460002C = (s32) temp_a3_6;
            }
            temp_a3_7 = M2C_FIELD(arg0, u8 *, 7);
            if (M2C_FIELD(temp_a3, u8 *, 7) != temp_a3_7) {
                *(s32 *)0xA4600030 = (s32) temp_a3_7;
            }
            if (M2C_FIELD(temp_a3, u8 *, 8) != M2C_FIELD(arg0, u8 *, 8)) {
                var_v0 = (s32 *)0xA4600028;
block_21:
                *var_v0 = (s32) M2C_FIELD(arg0, u8 *, 8);
            }
        }
        M2C_FIELD(temp_a3, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 4);
        M2C_FIELD(temp_a3, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 5);
        M2C_FIELD(temp_a3, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 6);
        M2C_FIELD(temp_a3, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 7);
        M2C_FIELD(temp_a3, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 8);
    }
    *(M2C_FIELD(arg0, s32 *, 0xC) | arg1 | (s32) &D_A0000000) = arg2;
    return 0;
}
