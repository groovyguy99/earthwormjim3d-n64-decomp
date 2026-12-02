#include "common.h"

void *asset_table_lookup(u16);                           /* extern */
M2C_UNK asset_load(u16, M2C_UNK);                /* extern */
extern u32 *D_800AF154;

void asset_stream_update(void) {
    s32 *var_a1;
    s32 *var_a1_2;
    s32 *var_a1_3;
    s32 *var_a2;
    s32 *var_a2_2;
    s32 *var_a2_3;
    s32 temp_s4_3;
    s32 temp_s5_2;
    s32 temp_s6;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_fp;
    s32 var_v0;
    u16 *temp_a0_3;
    u16 *temp_v0_4;
    u16 *temp_v1_3;
    u16 temp_s0;
    u16 temp_s2_3;
    u16 temp_s3;
    u16 temp_s3_2;
    u16 temp_s4;
    u16 temp_s4_2;
    u16 temp_s5;
    u32 *temp_v1;
    u32 temp_v0;
    u32 var_a0;
    u32 var_a0_2;
    u32 var_a0_3;
    u32 var_s3;
    u32 var_s7;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_a0_4;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s2;
    void *temp_s2_2;

    temp_v1 = D_800AF154;
    if (temp_v1 != NULL) {
        temp_v0 = M2C_FIELD(temp_v1, u32 *, 0);
        if (temp_v0 != 0) {
            var_s7 = 0;
            if (temp_v0 != 0) {
                var_fp = 0;
                do {
                    temp_s1 = M2C_FIELD(temp_v1, s32 *, 4) + var_fp;
                    temp_v0_2 = M2C_FIELD(temp_s1, s32 *, 0xC);
                    var_v0 = temp_v0_2 - 1;
                    if (temp_v0_2 == 0) {
                        if (M2C_FIELD(temp_s1, u8 *, 0x14) != 0) {
                            temp_v0_3 = M2C_FIELD(temp_s1, s32 *, 8) + 1;
                            M2C_FIELD(temp_s1, s32 *, 8) = temp_v0_3;
                            if (temp_v0_3 == M2C_FIELD(temp_s1, u32 *, 4)) {
                                M2C_FIELD(temp_s1, s32 *, 8) = 0;
                            }
                            var_s3 = 1;
                            if ((u32) M2C_FIELD(temp_s1, u32 *, 4) > 1U) {
                                do {
                                    temp_v0_4 = M2C_FIELD(temp_s1, u16 **, 0x10);
                                    temp_s4 = *((var_s3 * 8) + temp_v0_4);
                                    temp_s0 = *temp_v0_4;
                                    temp_s5 = temp_s0 & 0xFFFF;
                                    temp_s0_2 = asset_table_lookup(temp_s4);
                                    temp_s2 = asset_table_lookup(temp_s5);
                                    if ((temp_s0_2 != NULL) && ((temp_a0 = M2C_FIELD(temp_s0_2, u8 *, 8), (temp_a0 == M2C_FIELD(temp_s2, u8 *, 8))) || (M2C_FIELD(temp_s0_2, u8 *, 9) == M2C_FIELD(temp_s2, u8 *, 9)))) {
                                        temp_s6 = temp_a0 * 2 * (M2C_FIELD(temp_s0_2, u8 *, 9) * 2) * 2;
                                        if (M2C_FIELD(temp_s0_2, s32 **, 4) == NULL) {
                                            asset_load(temp_s4, 0);
                                        }
                                        if (M2C_FIELD(temp_s2, s32 **, 4) == NULL) {
                                            asset_load(temp_s5, 0);
                                        }
                                        var_a2 = M2C_FIELD(temp_s0_2, s32 **, 4);
                                        var_a1 = M2C_FIELD(temp_s2, s32 **, 4);
                                        var_a0 = (u32) (temp_s6 & 0xFFFF) >> 2;
                                        if ((s32) var_a0 > 0) {
                                            do {
                                                temp_v1_2 = *var_a2;
                                                var_a0 -= 1;
                                                *var_a2 = *var_a1;
                                                var_a2 += 4;
                                                *var_a1 = temp_v1_2;
                                                var_a1 += 4;
                                            } while ((s32) var_a0 > 0);
                                        }
                                    }
                                    var_s3 += 1;
                                } while (var_s3 < (u32) M2C_FIELD(temp_s1, u32 *, 4));
                            }
                            var_v0 = M2C_FIELD(((M2C_FIELD(temp_s1, s32 *, 8) * 8) + M2C_FIELD(temp_s1, u16 **, 0x10)), s32 *, 4) - 1;
                            goto block_43;
                        }
                        temp_v1_3 = M2C_FIELD(temp_s1, u16 **, 0x10);
                        temp_s3 = *((M2C_FIELD(temp_s1, s32 *, 8) * 8) + temp_v1_3);
                        temp_s4_2 = *temp_v1_3;
                        if (temp_s3 != temp_s4_2) {
                            temp_s0_3 = asset_table_lookup(temp_s3);
                            temp_s2_2 = asset_table_lookup(temp_s4_2);
                            if ((temp_s0_3 != NULL) && ((temp_a0_2 = M2C_FIELD(temp_s0_3, u8 *, 8), (temp_a0_2 == M2C_FIELD(temp_s2_2, u8 *, 8))) || (M2C_FIELD(temp_s0_3, u8 *, 9) == M2C_FIELD(temp_s2_2, u8 *, 9)))) {
                                temp_s5_2 = temp_a0_2 * 2 * (M2C_FIELD(temp_s0_3, u8 *, 9) * 2) * 2;
                                if (M2C_FIELD(temp_s0_3, s32 **, 4) == NULL) {
                                    asset_load(temp_s3, 0);
                                }
                                if (M2C_FIELD(temp_s2_2, s32 **, 4) == NULL) {
                                    asset_load(temp_s4_2, 0);
                                }
                                var_a2_2 = M2C_FIELD(temp_s0_3, s32 **, 4);
                                var_a1_2 = M2C_FIELD(temp_s2_2, s32 **, 4);
                                var_a0_2 = (u32) (temp_s5_2 & 0xFFFF) >> 2;
                                if ((s32) var_a0_2 > 0) {
                                    do {
                                        temp_v1_4 = *var_a2_2;
                                        var_a0_2 -= 1;
                                        *var_a2_2 = *var_a1_2;
                                        var_a2_2 += 4;
                                        *var_a1_2 = temp_v1_4;
                                        var_a1_2 += 4;
                                    } while ((s32) var_a0_2 > 0);
                                }
                            }
                        }
                        temp_v0_5 = M2C_FIELD(temp_s1, s32 *, 8) + 1;
                        M2C_FIELD(temp_s1, s32 *, 8) = temp_v0_5;
                        if (temp_v0_5 == M2C_FIELD(temp_s1, u32 *, 4)) {
                            M2C_FIELD(temp_s1, s32 *, 8) = 0;
                        }
                        temp_a0_3 = M2C_FIELD(temp_s1, u16 **, 0x10);
                        M2C_FIELD(temp_s1, s32 *, 0xC) = (s32) (M2C_FIELD(((M2C_FIELD(temp_s1, s32 *, 8) * 8) + M2C_FIELD(temp_s1, u16 **, 0x10)), s32 *, 4) - 1);
                        temp_s2_3 = *((M2C_FIELD(temp_s1, s32 *, 8) * 8) + temp_a0_3);
                        temp_s3_2 = *temp_a0_3;
                        if (temp_s2_3 != temp_s3_2) {
                            temp_s0_4 = asset_table_lookup(temp_s2_3);
                            temp_s1_2 = asset_table_lookup(temp_s3_2);
                            if ((temp_s0_4 != NULL) && ((temp_a0_4 = M2C_FIELD(temp_s0_4, u8 *, 8), (temp_a0_4 == M2C_FIELD(temp_s1_2, u8 *, 8))) || (M2C_FIELD(temp_s0_4, u8 *, 9) == M2C_FIELD(temp_s1_2, u8 *, 9)))) {
                                temp_s4_3 = temp_a0_4 * 2 * (M2C_FIELD(temp_s0_4, u8 *, 9) * 2) * 2;
                                if (M2C_FIELD(temp_s0_4, s32 **, 4) == NULL) {
                                    asset_load(temp_s2_3, 0);
                                }
                                if (M2C_FIELD(temp_s1_2, s32 **, 4) == NULL) {
                                    asset_load(temp_s3_2, 0);
                                }
                                var_a2_3 = M2C_FIELD(temp_s0_4, s32 **, 4);
                                var_a1_3 = M2C_FIELD(temp_s1_2, s32 **, 4);
                                var_a0_3 = (u32) (temp_s4_3 & 0xFFFF) >> 2;
                                if ((s32) var_a0_3 > 0) {
                                    do {
                                        temp_v1_5 = *var_a2_3;
                                        var_a0_3 -= 1;
                                        *var_a2_3 = *var_a1_3;
                                        var_a2_3 += 4;
                                        *var_a1_3 = temp_v1_5;
                                        var_a1_3 += 4;
                                    } while ((s32) var_a0_3 > 0);
                                }
                            }
                        }
                    } else {
block_43:
                        M2C_FIELD(temp_s1, s32 *, 0xC) = var_v0;
                    }
                    var_s7 += 1;
                    var_fp += 0x18;
                } while (var_s7 < (u32) M2C_FIELD(D_800AF154, u32 *, 0));
            }
        }
    }
}
