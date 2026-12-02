#include "common.h"

M2C_UNK strcpy(s8 *, M2C_UNK, M2C_UNK);      /* extern */

s32 strcat(s32 arg0, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK var_a2;
    M2C_UNK var_a3;
    s32 temp_s0;
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;

    var_a0 = arg0;
    var_a2 = arg2;
    var_a3 = arg3;
    temp_s0 = var_a0;
    if (temp_s0 & 3) {
loop_1:
        if (*var_a0 != 0) {
            var_a0 += 1;
            if (!(var_a0 & 3)) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        var_v1 = *var_a0;
        var_a3 = 0xFF0000;
        if (var_v1 & 0xFF000000) {
            var_a2 = 0xFF000000;
            var_v0 = var_v1 & 0xFF0000;
loop_5:
            if (var_v0 == 0) {
                var_a0 += 1;
            } else if (!(var_v1 & 0xFF00)) {
                var_a0 += 2;
            } else if (var_v1 & 0xFF) {
                var_a0 += 4;
                var_v1 = *var_a0;
                var_v0 = var_v1 & 0xFF0000;
                if (var_v1 & 0xFF000000) {
                    goto loop_5;
                }
            } else {
                var_a0 += 3;
            }
        }
    }
    strcpy((s8 *) var_a0, var_a2, var_a3);
    return temp_s0;
}

s32 strcmp(s32 arg0, u8 *arg1) {
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_v0;
    u8 *var_a1;
    u8 temp_v1_2;
    u8 temp_v1_3;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = var_a0 & 3;
    if ((var_a0 - var_a1) & 3) {
        do {
            temp_v1_2 = *var_a0;
            var_a0 += 1;
            temp_a2 = temp_v1_2 - *var_a1;
            var_a1 += 1;
        } while (((temp_a2 != 0) | (temp_v1_2 == 0)) == 0);
        return temp_a2;
    }
loop_5:
    if (var_v0 == 0) {
loop_6:
        temp_v1 = *var_a0;
        var_a0 += 4;
        temp_a3 = *var_a1;
        var_a2 = temp_v1 - temp_a3;
        var_a1 += 4;
        if (var_a2 != 0) {
            if (temp_v1 & 0xFF000000) {
                if (temp_v1 & 0xFF0000) {
                    if (!(temp_v1 & 0xFF00)) {
                        var_a2_2 = -0x100;
                        goto block_17;
                    }
                    goto block_22;
                }
                var_a2_2 = 0xFFFF0000;
                goto block_17;
            }
            var_a2_2 = 0xFF000000;
block_17:
            return (temp_v1 & var_a2_2) - (temp_a3 & var_a2_2);
        }
        if (((temp_v1 << 0x18) == 0) || !(temp_v1 & 0xFF00) || !(temp_v1 & 0xFF0000) || !(temp_v1 & 0xFF000000)) {
            goto block_22;
        }
        goto loop_6;
    }
    temp_v1_3 = *var_a0;
    var_a0 += 1;
    var_a2 = temp_v1_3 - *var_a1;
    var_a1 += 1;
    if (((var_a2 != 0) | (temp_v1_3 == 0)) == 0) {
        var_v0 = var_a0 & 3;
        goto loop_5;
    }
block_22:
    return var_a2;
}
