#include "common.h"

M2C_UNK alCopy(void *, s32, M2C_UNK, void *); /* extern */
void *_doModFunc(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6); /* static */

void *alFxPull(void *arg0, s16 *arg1, s32 arg2, void *arg4) {
    s16 temp_s5;
    s16 var_s3;
    s16 var_v0_2;
    s16 var_v0_3;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_a2;
    s32 var_fp;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3_2;
    s32 var_s4;
    s32 var_s6;
    u32 temp_a1;
    u32 temp_v1;
    u32 temp_v1_5;
    void *temp_a0_2;
    void *temp_a1_2;
    void *temp_v0;
    void *var_t0;
    void *var_t0_2;
    void *var_t0_3;
    void *var_v0;

    var_t0_2 = arg4;
    var_s4 = arg2;
    var_fp = 0;
    if (var_s4 != 0) {
        M2C_FIELD(var_t0_2, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C) & 0xFFFFFF) | 0x0B000000);
        var_t0_3 = var_t0_2 + 8;
        var_a0 = 0;
        M2C_FIELD(var_t0_2, s32 *, 4) = (s32) ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10) + 8) & 0x1FFFFFFF);
        temp_a1 = M2C_FIELD(arg0, u32 *, 0x38);
        temp_v1 = M2C_FIELD(arg0, u32 *, 0x20);
        if (temp_v1 < (u32) (var_s4 + temp_a1)) {
            var_a0 = M2C_FIELD(arg0, s32 *, 0x24) != 0;
        }
        var_s1 = var_s4;
        if (var_a0 != 0) {
            var_s1 = temp_v1 - temp_a1;
        }
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x3C);
        if (temp_v1_2 != 0) {
            var_s6 = 0x10 - temp_v1_2;
        } else {
            var_s6 = 0;
        }
        temp_a2 = var_s1 - var_s6;
        temp_a2_2 = temp_a2 & ((s32) ~temp_a2 >> 0x1F);
        var_s2 = (s32) (temp_a2_2 + 0xF) >> 4;
        temp_a3 = var_s2 * 9;
        if (var_a0 != 0) {
            temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x3C);
            var_t0 = _doModFunc(var_t0_3, arg0, temp_a2_2, temp_a3, (s32) *arg1, 0, M2C_FIELD(arg0, s32 *, 0x40));
            if (temp_v1_3 != 0) {
                var_v0_2 = (u16) *arg1 + (temp_v1_3 * 2);
            } else {
                var_v0_2 = (u16) *arg1 + 0x20;
            }
            *arg1 = var_v0_2;
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, u32 *, 0x1C) & 0xF);
            M2C_FIELD(arg0, u32 *, 0x38) = (u32) M2C_FIELD(arg0, u32 *, 0x1C);
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0) + ((((u32) M2C_FIELD(arg0, u32 *, 0x1C) >> 4) + 1) * 9));
            var_s3 = *arg1;
            if (var_s1 < var_s4) {
                do {
                    temp_v1_4 = var_s3 + ((var_s2 + 1) << 5);
                    var_s3 += var_s1 * 2;
                    temp_a0 = M2C_FIELD(arg0, s32 *, 0x24);
                    temp_s5 = temp_v1_4 & ~0x1F;
                    var_s4 -= var_s1;
                    if ((~temp_a0 != 0) & (temp_a0 != 0)) {
                        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_a0 - 1);
                    }
                    temp_v1_5 = M2C_FIELD(arg0, u32 *, 0x20) - M2C_FIELD(arg0, u32 *, 0x1C);
                    var_s1 = var_s4;
                    if ((u32) var_s4 >= temp_v1_5) {
                        var_s1 = (s32) temp_v1_5;
                    }
                    temp_a2_3 = var_s1 + (M2C_FIELD(arg0, s32 *, 0x3C) - 0x10);
                    temp_a2_4 = temp_a2_3 & ((s32) ~temp_a2_3 >> 0x1F);
                    var_s2 = (s32) (temp_a2_4 + 0xF) >> 4;
                    temp_v0 = _doModFunc(var_t0, arg0, temp_a2_4, var_s2 * 9, (s32) temp_s5, 0, M2C_FIELD(arg0, s32 *, 0x40) | 2);
                    temp_a1_2 = temp_v0;
                    var_t0 = temp_v0 + 8;
                    M2C_FIELD(temp_a1_2, s32 *, 4) = (s32) ((var_s3 << 0x10) | ((var_s1 * 2) & 0xFFFF));
                    M2C_FIELD(temp_a1_2, s32 *, 0) = (s32) (((temp_s5 + (M2C_FIELD(arg0, s32 *, 0x3C) * 2)) & 0xFFFFFF) | 0x0A000000);
                } while (var_s1 < var_s4);
            }
            M2C_FIELD(arg0, u32 *, 0x38) = (u32) (M2C_FIELD(arg0, u32 *, 0x38) + var_s4);
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) ((var_s4 + M2C_FIELD(arg0, s32 *, 0x3C)) & 0xF);
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + (var_s2 * 9));
            return var_t0;
        }
        temp_a0_2 = M2C_FIELD(arg0, void **, 0x28);
        temp_a0_3 = (M2C_FIELD(arg0, s32 *, 0x44) + temp_a3) - (M2C_FIELD(temp_a0_2, s32 *, 0) + M2C_FIELD(temp_a0_2, s32 *, 4));
        temp_v0_2 = (s32) ~temp_a0_3 >> 0x1F;
        temp_s1 = var_s2 * 0x10;
        var_s3_2 = ((temp_a0_3 & temp_v0_2) / 9) * 0x10;
        temp_v1_6 = temp_s1 + var_s6;
        if (temp_v1_6 < var_s3_2) {
            var_s3_2 = temp_v1_6;
        }
        if ((var_s3_2 - (var_s3_2 & 0xF)) < var_s4) {
            temp_v1_7 = M2C_FIELD(arg0, s32 *, 0x3C);
            var_fp = 1;
            var_t0_3 = _doModFunc(var_t0_3, arg0, temp_s1 - var_s3_2, temp_a3 - (temp_a0_3 & temp_v0_2), (s32) *arg1, 0, M2C_FIELD(arg0, s32 *, 0x40));
            if (temp_v1_7 != 0) {
                var_v0_3 = (u16) *arg1 + (temp_v1_7 * 2);
            } else {
                var_v0_3 = (u16) *arg1 + 0x20;
            }
            *arg1 = var_v0_3;
            M2C_FIELD(arg0, u32 *, 0x38) = (u32) (M2C_FIELD(arg0, u32 *, 0x38) + var_s4);
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) ((var_s4 + M2C_FIELD(arg0, s32 *, 0x3C)) & 0xF);
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + (var_s2 * 9));
        } else {
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + (var_s2 * 9));
        }
        var_v0 = var_t0_3;
        if (var_s3_2 != 0) {
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            if (var_fp != 0) {
                var_a2 = ((var_s6 + temp_s1) - var_s3_2) * 2;
            } else {
                var_a2 = 0;
            }
            var_t0_2 = var_t0_3 + 8;
            M2C_FIELD(var_t0_3, s32 *, 4) = (s32) (var_s3_2 * 2);
            M2C_FIELD(var_t0_3, s32 *, 0) = (s32) (((var_a2 + *arg1) & 0xFFFFFF) | 0x02000000);
            goto block_33;
        }
        /* Duplicate return node #34. Try simplifying control flow for better match */
        return var_v0;
    }
block_33:
    var_v0 = var_t0_2;
    return var_v0;
}

void *alFxParam(void *arg0, u16 *arg1, s32 arg2, s32 arg3, void *arg4) {
    s16 var_s5;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s1_3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_a0_2;
    void *temp_a0_5;
    void *temp_a1_2;
    void *temp_a2_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s3;
    void *temp_s3_2;
    void *temp_v1_4;
    void *var_s1;
    void *var_s3;

    var_a3 = arg3;
    var_s3 = arg4;
    var_s6 = arg2;
    temp_s1 = var_s3;
    if (var_s6 != 0) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x38);
        temp_v1 = M2C_FIELD(arg0, u32 *, 0x20);
        if (temp_v1 < (u32) (var_s6 + temp_a0)) {
            var_s4 = temp_v1 - temp_a0;
            if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
                temp_s0 = var_s4 * 2;
                if (var_s4 > 0) {
                    temp_s3 = var_s3 + 8;
                    var_a3 = M2C_FIELD(arg0, s32 (**)(s32, s32, s32, s32), 0x30)(M2C_FIELD(arg0, s32 *, 0x44), temp_s0, M2C_FIELD(arg0, s32 *, 0x34));
                    var_a2 = var_a3 & 7;
                    temp_s0_2 = temp_s0 + var_a2;
                    temp_a0_2 = temp_s3;
                    var_s3 = temp_s3 + 8;
                    M2C_FIELD(temp_s1, s32 *, 4) = (s32) ((temp_s0_2 - ((temp_s0_2 & 7) - 8)) & 0xFFFF);
                    M2C_FIELD(temp_s1, s32 *, 0) = (s32) (*arg1 | 0x08000000);
                    M2C_FIELD(temp_a0_2, s32 *, 0) = 0x04000000;
                    M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) (var_a3 - var_a2);
                } else {
                    var_a2 = 0;
                }
                *arg1 += var_a2;
                M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0x1C) * 2));
                var_s5 = (s16) *arg1;
                var_s1 = var_s3 - 4;
                if (var_s4 < var_s6) {
                    var_v0 = var_s4 * 2;
                    do {
                        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x24);
                        var_s5 += var_v0;
                        var_s6 -= var_s4;
                        if ((~temp_a0_3 != 0) & (temp_a0_3 != 0)) {
                            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_a0_3 - 1);
                        }
                        temp_v1_2 = M2C_FIELD(arg0, u32 *, 0x20) - M2C_FIELD(arg0, s32 *, 0x1C);
                        var_s4 = var_s6;
                        if ((u32) var_s6 >= temp_v1_2) {
                            var_s4 = (s32) temp_v1_2;
                        }
                        temp_s0_3 = var_s4 * 2;
                        var_a3 = M2C_FIELD(arg0, s32 (**)(s32, s32, s32, s32), 0x30)(M2C_FIELD(arg0, s32 *, 0x44), temp_s0_3, M2C_FIELD(arg0, s32 *, 0x34), var_a3);
                        temp_a2 = var_a3 & 7;
                        temp_v1_3 = var_s5 & 7;
                        temp_s0_4 = temp_s0_3 + temp_a2;
                        if (temp_v1_3 != 0) {
                            var_a0 = 8 - temp_v1_3;
                        } else {
                            var_a0 = 0;
                        }
                        temp_s1_2 = var_s1 + 8;
                        M2C_FIELD(temp_s1_2, s32 *, -4) = (s32) (((var_s5 + var_a0) & 0xFFFF) | 0x08000000);
                        M2C_FIELD(var_s1, s32 *, 8) = (s32) ((temp_s0_4 - ((temp_s0_4 & 7) - 8)) & 0xFFFF);
                        var_s1 = temp_s1_2 + 8;
                        M2C_FIELD(var_s1, s32 *, -4) = 0x04000000;
                        M2C_FIELD(temp_s1_2, s32 *, 8) = (s32) (var_a3 - temp_a2);
                        var_s3 += 0x10;
                        if (((temp_a2 != 0) | (var_a0 != 0)) != 0) {
                            var_s1 += 8;
                            var_s3 += 8;
                            M2C_FIELD(var_s1, s32 *, -4) = (s32) (((var_s5 + temp_a2 + var_a0) & 0xFFFFFF) | 0x0A000000);
                            M2C_FIELD(var_s1, s32 *, 0) = (s32) ((var_s5 << 0x10) | ((var_s4 * 2) & 0xFFFF));
                        }
                        var_v0 = var_s4 * 2;
                    } while (var_s4 < var_s6);
                }
                M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + var_s6);
                M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + (var_s6 * 2));
                return var_s3;
            }
        }
        temp_v1_4 = M2C_FIELD(arg0, void **, 0x28);
        temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x44);
        temp_s0_5 = var_s6 * 2;
        temp_a1 = temp_a0_4 + temp_s0_5;
        temp_s1_3 = temp_a1 - (M2C_FIELD(temp_v1_4, s32 *, 0) + M2C_FIELD(temp_v1_4, s32 *, 4));
        var_s1_2 = temp_s1_3 & ((s32) ~temp_s1_3 >> 0x1F);
        if (temp_s0_5 < var_s1_2) {
            var_s1_2 = temp_s0_5;
        }
        if (var_s1_2 >= temp_s0_5) {
            M2C_FIELD(arg0, s32 *, 0x44) = temp_a1;
        } else {
            temp_s0_6 = temp_s0_5 - var_s1_2;
            if (var_s6 > 0) {
                temp_v0 = M2C_FIELD(arg0, s32 (**)(s32, s32, s32, s32), 0x30)(temp_a0_4, temp_s0_6, M2C_FIELD(arg0, s32 *, 0x34));
                var_a2_2 = temp_v0 & 7;
                temp_s0_7 = temp_s0_6 + var_a2_2;
                temp_a0_5 = var_s3;
                temp_s3_2 = var_s3 + 8;
                temp_a1_2 = temp_s3_2;
                var_s3 = temp_s3_2 + 8;
                M2C_FIELD(temp_a0_5, s32 *, 4) = (s32) ((temp_s0_7 - ((temp_s0_7 & 7) - 8)) & 0xFFFF);
                M2C_FIELD(temp_a0_5, s32 *, 0) = (s32) (*arg1 | 0x08000000);
                M2C_FIELD(temp_a1_2, s32 *, 0) = 0x04000000;
                M2C_FIELD(temp_a1_2, s32 *, 4) = (s32) (temp_v0 - var_a2_2);
            } else {
                var_a2_2 = 0;
            }
            *arg1 += var_a2_2;
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + var_s6);
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + (var_s6 * 2));
        }
        if (var_s1_2 != 0) {
            temp_v0_2 = (var_s6 * 2) - var_s1_2;
            temp_a2_2 = var_s3;
            var_s3 += 8;
            M2C_FIELD(temp_a2_2, s32 *, 4) = var_s1_2;
            M2C_FIELD(temp_a2_2, s32 *, 0) = (s32) ((((temp_v0_2 & ((s32) ~temp_v0_2 >> 0x1F)) + (s16) *arg1) & 0xFFFFFF) | 0x02000000);
        }
        goto block_30;
    }
block_30:
    return var_s3;
}

void alAuxBusPull(void *arg0, s32 arg1, s32 *arg2) {
    s32 *temp_a0;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 *temp_v1_3;
    s32 *var_v0;
    u8 temp_v0_4;
    u8 temp_v1;
    void *temp_v1_2;

    switch (arg1) {                                 /* switch 1; irregular */
    case 5:                                         /* switch 1 */
        M2C_FIELD(arg0, s32 **, 0x28) = arg2;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) *arg2;
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), u8 *, 8);
        switch (temp_v1) {                          /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            temp_a0 = M2C_FIELD(arg0, s32 **, 0x28);
            M2C_FIELD(arg0, void *(**)(void *, u16 *, s32, s32, void *), 4) = (void *(*)(void *, u16 *, s32, s32, void *)) alFxPull;
            M2C_FIELD(temp_a0, s32 *, 4) = (s32) ((M2C_FIELD(temp_a0, s32 *, 4) / 9) * 9);
            temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), void **, 0x10);
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_v1_2, s32 *, 0) * (M2C_FIELD(temp_v1_2, s32 *, 4) * 2) * 8);
            temp_v0 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), s32 **, 0xC);
            if (temp_v0 != NULL) {
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) *temp_v0;
                M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), s32 **, 0xC), s32 *, 4);
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), s32 **, 0xC), s32 *, 8);
                alCopy(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), s32 **, 0xC) + 0xC, M2C_FIELD(arg0, s32 *, 0x18), 0x20, arg0);
                return;
            }
block_9:
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            return;
        case 1:                                     /* switch 2 */
            M2C_FIELD(arg0, void *(**)(void *, u16 *, s32, s32, void *), 4) = alFxParam;
            temp_v0_2 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), s32 **, 0xC);
            if (temp_v0_2 != NULL) {
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) *temp_v0_2;
                M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), s32 **, 0xC), s32 *, 4);
                var_v0 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), s32 **, 0xC);
block_14:
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(var_v0, s32 *, 8);
                return;
            }
            goto block_9;
        }
        break;
    case 4:                                         /* switch 1 */
        temp_v0_3 = M2C_FIELD(arg0, s32 **, 0x28);
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 1;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        if ((temp_v0_3 != NULL) && ((temp_v1_3 = M2C_FIELD(arg0, s32 **, 0x28), M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0), temp_v0_4 = M2C_FIELD(temp_v1_3, u8 *, 8), (temp_v0_4 == 0)) || (temp_v0_4 == 1))) {
            var_v0 = M2C_FIELD(temp_v1_3, s32 **, 0xC);
            if (var_v0 != NULL) {
                goto block_14;
            }
        }
        break;
    }
}

void *_doModFunc(void *arg0, void *arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5, s32 arg6) {
    s32 temp_s1;
    s32 temp_v0;
    s32 var_a3;
    void *temp_a0;
    void *temp_a1;
    void *temp_a2;
    void *temp_s0;
    void *temp_s0_2;
    void *var_s0;

    var_s0 = arg0;
    if (arg3 > 0) {
        temp_v0 = M2C_FIELD(arg1, s32 (**)(s32, s32, s32), 0x30)(M2C_FIELD(arg1, s32 *, 0x44), arg3, M2C_FIELD(arg1, s32 *, 0x34));
        var_a3 = temp_v0 & 7;
        temp_s1 = arg3 + var_a3;
        temp_a1 = var_s0;
        temp_s0_2 = var_s0 + 8;
        temp_a2 = temp_s0_2;
        var_s0 = temp_s0_2 + 8;
        M2C_FIELD(temp_a1, s32 *, 0) = (s32) ((arg5 & 0xFFFF) | 0x08000000);
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) ((temp_s1 - ((temp_s1 & 7) - 8)) & 0xFFFF);
        M2C_FIELD(temp_a2, s32 *, 0) = 0x04000000;
        M2C_FIELD(temp_a2, s32 *, 4) = (s32) (temp_v0 - var_a3);
    } else {
        var_a3 = 0;
    }
    temp_a0 = var_s0;
    if (arg6 & 2) {
        var_s0 += 8;
        M2C_FIELD(temp_a0, s32 *, 0) = 0x0F000000;
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) & 0x1FFFFFFF);
    }
    temp_s0 = var_s0 + 8;
    M2C_FIELD(var_s0, s32 *, 0) = (s32) ((((s16) arg5 + var_a3) & 0xFFFF) | 0x08000000);
    M2C_FIELD(var_s0, s32 *, 4) = (s32) ((arg4 << 0x10) | ((arg2 * 2) & 0xFFFF));
    M2C_FIELD(var_s0, s32 *, 8) = (s32) (((arg6 & 0xFF) << 0x10) | 0x01000000);
    M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) & 0x1FFFFFFF);
    M2C_FIELD(arg1, s32 *, 0x40) = 0;
    return temp_s0 + 8;
}
