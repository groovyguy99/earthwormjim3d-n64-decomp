#include "common.h"

u8 *strcpy(u8 *arg0, u8 *arg1) {
    u32 temp_v1;
    u8 *var_a1;
    u8 *var_a1_2;
    u8 *var_a2;
    u8 *var_a2_2;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;

    var_a1 = arg1;
    var_a2 = arg0;
    if ((var_a1 - arg0) & 3) {
        temp_v0 = *var_a1;
        *arg0 = temp_v0;
        var_a1_2 = var_a1 + 1;
        var_a2_2 = arg0 + 1;
        if (temp_v0 != 0) {
            do {
                temp_v0_2 = *var_a1_2;
                *var_a2_2 = temp_v0_2;
                var_a1_2 += 1;
                var_a2_2 += 1;
            } while (temp_v0_2 != 0);
        }
    } else {
loop_5:
        if (!((s32) var_a2 & 3)) {
loop_6:
            temp_v1 = *var_a1;
            var_a1 += 4;
            if (!(temp_v1 & 0xFF000000)) {
                M2C_FIELD(var_a2, u8 *, 0) = 0;
            } else if (!(temp_v1 & 0xFF0000)) {
                M2C_FIELD(var_a2, u8 *, 0) = (s16) (temp_v1 >> 0x10);
            } else if (temp_v1 & 0xFF00) {
                M2C_FIELD(var_a2, u8 *, 0) = temp_v1;
                var_a2 += 4;
                if (!(temp_v1 & 0xFF)) {

                } else {
                    goto loop_6;
                }
            } else {
                M2C_FIELD(var_a2, u8 *, 0) = (s16) (temp_v1 >> 0x10);
                M2C_FIELD(var_a2, s8 *, 2) = 0;
            }
        } else {
            temp_v0_3 = *var_a1;
            *var_a2 = temp_v0_3;
            var_a1 += 1;
            var_a2 += 1;
            if (temp_v0_3 != 0) {
                goto loop_5;
            }
        }
    }
    return arg0;
}
