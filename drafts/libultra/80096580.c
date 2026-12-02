#include "common.h"

void bzero(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 >= 0xC) {
        temp_v1 = -var_a0 & 3;
        temp_a1 = var_a1 - temp_v1;
        if (temp_v1 != 0) {
            *var_a0 = M2C_UNALIGNED32(0);
            var_a0 += temp_v1;
        }
        temp_a3 = temp_a1 & ~0x1F;
        temp_a1_2 = temp_a1 - temp_a3;
        if (temp_a3 != 0) {
            temp_a3_2 = temp_a3 + var_a0;
            do {
                M2C_FIELD(var_a0, s32 *, 0) = 0;
                M2C_FIELD(var_a0, s32 *, 4) = 0;
                M2C_FIELD(var_a0, s32 *, 8) = 0;
                M2C_FIELD(var_a0, s32 *, 0xC) = 0;
                var_a0 += 0x20;
                M2C_FIELD(var_a0, s32 *, -0x10) = 0;
                M2C_FIELD(var_a0, s32 *, -0xC) = 0;
                M2C_FIELD(var_a0, s32 *, -8) = 0;
                M2C_FIELD(var_a0, s32 *, -4) = 0;
            } while (var_a0 != temp_a3_2);
        }
        temp_a3_3 = temp_a1_2 & ~3;
        var_a1 = temp_a1_2 - temp_a3_3;
        if (temp_a3_3 != 0) {
            temp_a3_4 = temp_a3_3 + var_a0;
            do {
                var_a0 += 4;
                M2C_FIELD(var_a0, s32 *, -4) = 0;
            } while (var_a0 != temp_a3_4);
        }
    }
    if (var_a1 > 0) {
        temp_a1_3 = var_a1 + var_a0;
        do {
            var_a0 += 1;
            M2C_FIELD(var_a0, s8 *, -1) = 0;
        } while (var_a0 != temp_a1_3);
    }
}

u8 *strchr(u8 *arg0, s32 arg1) {
    s32 temp_a1;
    u8 *var_a0;
    u8 *var_v0;
    u8 var_v1;

    var_a0 = arg0;
    var_v1 = *var_a0;
    temp_a1 = arg1 & 0xFF;
    var_v0 = var_a0;
    if ((var_v1 & 0xFF) != temp_a1) {
loop_1:
        var_a0 += 1;
        if (var_v1 == 0) {
            return NULL;
        }
        var_v1 = *var_a0;
        var_v0 = var_a0;
        if (var_v1 == temp_a1) {
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return var_v0;
        }
        goto loop_1;
    }
    return var_v0;
}

s32 strlen(u8 *arg0) {
    u8 *var_v1;

    var_v1 = arg0;
    if (*arg0 != 0) {
        do {
            var_v1 += 1;
        } while (*var_v1 != 0);
    }
    return var_v1 - arg0;
}

u8 *memcpy(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v1;
    u8 temp_v0;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v1 = arg0;
    if (var_a2 != 0) {
        do {
            temp_v0 = *var_a1;
            var_a1 += 1;
            var_a2 -= 1;
            *var_v1 = temp_v0;
            var_v1 += 1;
        } while (var_a2 != 0);
    }
    return arg0;
}
