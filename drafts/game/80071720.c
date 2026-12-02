#include "common.h"

u8 levobj_data_relocate(void *arg0) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0_2;
    u8 temp_v0_3;
    u8 temp_v1_2;
    u8 var_a0;
    u8 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_a0 != 0) {
            temp_v0_2 = M2C_FIELD(arg0, s32 *, 4);
            if (temp_v0_2 == 0) {
                return 0U;
            }
            temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
            var_v0 = 0;
            if (temp_v0_2 >= temp_v1) {
                if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
                    temp_v0_3 = M2C_FIELD(arg0, u8 *, 0xD) - 1;
                    M2C_FIELD(arg0, u8 *, 0xD) = temp_v0_3;
                    if (!(temp_v0_3 & 0xFF)) {
                        var_a0 = *(M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 0x10));
                        M2C_FIELD(arg0, u8 *, 0xC) = 0U;
                        var_v0_2 = M2C_FIELD(arg0, s32 *, 0x10) + 1;
                        goto block_12;
                    }
                    return *(M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 0x10));
                }
                var_a0 = *(temp_a0 + temp_v1);
                var_v0_2 = temp_v1 + 1;
                if (var_a0 == M2C_FIELD(arg0, u8 *, 0x14)) {
                    M2C_FIELD(arg0, u8 *, 0xC) = 1U;
                    temp_v1_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0)), u8 *, 1);
                    temp_v0 = M2C_FIELD(arg0, s32 *, 0x10) + 2;
                    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
                    M2C_FIELD(arg0, u8 *, 0xD) = (u8) (temp_v1_2 - 1);
                    return *(M2C_FIELD(arg0, s32 *, 0) + temp_v0);
                }
block_12:
                M2C_FIELD(arg0, s32 *, 0x10) = var_v0_2;
                var_v0 = var_a0;
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return var_v0;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}

s32 levobj_data_count(void *arg0, void *arg1, s32 arg2, s8 arg3) {
    s32 temp_a2;
    s32 var_v0;
    u8 temp_v1;
    void *var_a1;

    var_a1 = arg1;
    if (((arg0 == NULL) | (var_a1 == NULL)) != 0) {
        return 0;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, void **, 0) = var_a1;
        M2C_FIELD(arg0, s8 *, 0xC) = 0;
        M2C_FIELD(arg0, s8 *, 0xD) = 0;
        M2C_FIELD(arg0, s8 *, 0x14) = arg3;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 4) = arg2;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        if (arg2 > 0) {
            temp_a2 = arg2 + var_a1;
            do {
                if (M2C_FIELD(var_a1, u8 *, 0) != (arg3 & 0xFF)) {
                    var_a1 += 1;
                    var_v0 = M2C_FIELD(arg0, s32 *, 8) + 1;
                } else {
                    temp_v1 = M2C_FIELD(var_a1, u8 *, 1);
                    var_a1 += 3;
                    var_v0 = M2C_FIELD(arg0, s32 *, 8) + temp_v1;
                }
                M2C_FIELD(arg0, s32 *, 8) = var_v0;
            } while ((s32) var_a1 < temp_a2);
        }
        return 1;
    }
    return 0;
}
