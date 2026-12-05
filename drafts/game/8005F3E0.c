#include "common.h"

s32 texanim_stub_a(s32 arg0, s32 arg1, s32 arg2) {
    s16 var_t1;
    s16 var_v0;
    s32 temp_a0;
    s32 temp_t0;
    s32 var_a0;
    s32 var_a3;
    s32 var_t2;

    var_t2 = 0;
    var_a3 = arg2 & 0xFF;
    var_t1 = 0;
    if (var_a3 != 0) {
        var_a0 = 0 << 0x10;
        do {
            temp_t0 = var_a0 >> 0x10;
            temp_a0 = 1 << (var_a3 - temp_t0);
            if ((arg0 & (temp_a0 >> 0x1F)) || (var_v0 = var_t1 + 1, ((arg1 & temp_a0) != 0))) {
                var_t2 |= (s32) (1 << temp_t0) >> 0x1F;
                var_v0 = var_t1 + 1;
            }
            var_t1 = var_v0;
            var_a3 = arg2 & 0xFF;
            var_a0 = var_t1 << 0x10;
        } while (var_v0 < var_a3);
    }
    return var_t2;
}

s32 texanim_stub_b(s32 *arg0) {
    if (arg0 != NULL) {
        return (*arg0 & 0xE0000000) == 0x20000000;
    }
    return 0;
}

s32 texanim_set_a(s32 *arg0) {
    if (arg0 != NULL) {
        return (*arg0 & 0xE1000000) == 0x01000000;
    }
    return 0;
}

s32 texanim_set_b(u32 *arg0) {
    s32 var_v1;
    u32 temp_a0;

    if (arg0 == NULL) {
        return 0;
    }
    temp_a0 = *arg0;
    var_v1 = 0;
    if (!(temp_a0 & 0xE0000000)) {
        var_v1 = ((temp_a0 >> 0xD) & 0xC000) != 0;
    }
    return var_v1;
}

s32 heap_reserve(s32, s32);                        /* extern */
void *heap_reserve_aligned(M2C_UNK);                       /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */

void *texanim_build(void *arg1) {
    M2C_UNK sp10;
    f32 sp98;
    s32 spA4;
    s32 spA8;
    s32 spAC;
    f32 spB4;
    f32 spB8;
    f32 spBC;
    f32 spCC;
    f32 spD0;
    f32 spD4;
    u16 spD8;
    u8 spDC;
    u8 spDD;
    u8 spDE;
    s8 spE0;
    s8 spE1;
    s8 spE3;
    s16 spE4;
    M2C_UNK *var_a2_2;
    f32 *temp_v0_2;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 var_ft0;
    f32 var_ft1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_t1;
    s32 var_a0;
    s32 var_a0_4;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a2;
    s32 var_s0;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s3;
    s32 var_t3;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    s8 *temp_v0_5;
    s8 *temp_v0_6;
    s8 var_a0_2;
    s8 var_a0_3;
    void *temp_a0_4;
    void *temp_a2;
    void *temp_a3;
    void *temp_t2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_7;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_a3;

    memset(&sp10, 0, 0xD8);
    if (M2C_FIELD(arg1, s32 *, 0) < 0) {
        spDC |= 2;
    }
    if (M2C_FIELD(arg1, s32 *, 0) & 0x40000000) {
        spDC |= 4;
    }
    if (M2C_FIELD(arg1, s32 *, 0) & 0x20000000) {
        spDC |= 8;
    }
    spE3 = ((u32) M2C_FIELD(arg1, s32 *, 0) >> 0x1B) & 3;
    spE1 = ((u32) M2C_FIELD(arg1, s32 *, 0) >> 0x1A) & 1;
    spE0 = (u8) M2C_FIELD(arg1, s32 *, 0) & 3;
    spDE = M2C_FIELD(arg1, u8 *, 0x12);
    spDD = M2C_FIELD(arg1, u8 *, 0x13);
    spD8 = M2C_FIELD(arg1, u16 *, 2);
    spB4 = (f32) M2C_FIELD(arg1, s16 *, 4);
    spB8 = (f32) M2C_FIELD(arg1, s16 *, 6);
    spBC = (f32) M2C_FIELD(arg1, s16 *, 8);
    spCC = (f32) M2C_FIELD(arg1, s16 *, 0xA);
    spD0 = (f32) M2C_FIELD(arg1, s16 *, 0xC);
    spD4 = (f32) M2C_FIELD(arg1, s16 *, 0xE);
    spA4 = 0;
    spE4 = -1;
    sp98 = (f32) M2C_FIELD(arg1, s16 *, 0x10) / 100.0f;
    spAC = heap_reserve(M2C_FIELD(arg1, u8 *, 0x12) * 0x2C);
    var_s2 = 0;
    if ((s32) M2C_FIELD(arg1, u8 *, 0x12) > 0) {
        var_a1 = 0;
        do {
            temp_a0 = var_s2 * 8;
            *(var_a1 + spAC) = (s32) *(temp_a0 + M2C_FIELD(arg1, s32 *, 0x14));
            M2C_FIELD((var_a1 + spAC), u8 *, 4) = (u8) M2C_FIELD((temp_a0 + M2C_FIELD(arg1, s32 *, 0x14)), u8 *, 2);
            M2C_FIELD((var_a1 + spAC), u8 *, 5) = (u8) M2C_FIELD((temp_a0 + M2C_FIELD(arg1, s32 *, 0x14)), u8 *, 3);
            M2C_FIELD((var_a1 + spAC), u8 *, 6) = (u8) M2C_FIELD((temp_a0 + M2C_FIELD(arg1, s32 *, 0x14)), u8 *, 4);
            M2C_FIELD((var_a1 + spAC), f32 *, 8) = (f32) ((f32) M2C_FIELD((temp_a0 + M2C_FIELD(arg1, s32 *, 0x14)), s16 *, 6) / 100.0f);
            var_s2 += 1;
            var_a1 += 0x2C;
        } while (var_s2 < (s32) M2C_FIELD(arg1, u8 *, 0x12));
    }
    spA8 = heap_reserve(M2C_FIELD(arg1, u8 *, 0x13) * 0x38);
    var_s2_2 = 0;
    if ((s32) M2C_FIELD(arg1, u8 *, 0x13) > 0) {
        var_s0 = 0;
        var_s3 = 0;
        do {
            *(var_s0 + spA8) = (f32) *(var_s3 + M2C_FIELD(arg1, s32 *, 0x18));
            M2C_FIELD((var_s0 + spA8), f32 *, 4) = (f32) M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x18)), s32 *, 4);
            M2C_FIELD((var_s0 + spA8), f32 *, 8) = (f32) M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x18)), s32 *, 8);
            temp_v0_2 = var_s0 + spA8;
            *temp_v0_2 /= 8.0f;
            temp_v0_3 = var_s0 + spA8;
            M2C_FIELD(temp_v0_3, f32 *, 4) = (f32) (M2C_FIELD(temp_v0_3, f32 *, 4) / 8.0f);
            temp_v0_4 = var_s0 + spA8;
            M2C_FIELD(temp_v0_4, f32 *, 8) = (f32) (M2C_FIELD(temp_v0_4, f32 *, 8) / 8.0f);
            M2C_FIELD((var_s0 + spA8), s32 *, 0x24) = (s32) M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x18)), s16 *, 0xC);
            M2C_FIELD((var_s0 + spA8), f32 *, 0xC) = (f32) M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x18)), s16 *, 0x10);
            M2C_FIELD((var_s0 + spA8), f32 *, 0x10) = (f32) ((f32) M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x18)), s16 *, 0x12) / 100.0f);
            M2C_FIELD((var_s0 + spA8), f32 *, 0x14) = (f32) ((f32) M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x18)), s32 *, 0x14) / 100.0f);
            M2C_FIELD((var_s0 + spA8), s32 *, 0x28) = (s32) (((u32) M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x18)), u32 *, 0xC) >> 0xD) & 3);
            M2C_FIELD((var_s0 + spA8), s8 *, 0x36) = (s8) (((u32) M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x18)), u32 *, 0xC) >> 0xF) & 1);
            M2C_FIELD((var_s0 + spA8), s16 *, 0x34) = (s16) (M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x18)), s32 *, 0xC) & 0x1FFF);
            M2C_FIELD((var_s0 + spA8), s32 *, 0x1C) = 0;
            M2C_FIELD((var_s0 + spA8), s32 *, 0x20) = 0;
            var_a0 = 0;
            if ((s32) M2C_FIELD(arg1, u8 *, 0x12) > 0) {
                var_a1_2 = 0;
                do {
                    if (M2C_FIELD((var_a1_2 + spAC), u8 *, 5) == var_s2_2) {
                        temp_v1 = var_s0 + spA8;
                        M2C_FIELD(temp_v1, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x1C) + 1);
                    }
                    if (M2C_FIELD((var_a1_2 + spAC), u8 *, 6) == var_s2_2) {
                        temp_v1_2 = var_s0 + spA8;
                        M2C_FIELD(temp_v1_2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_v1_2, s32 *, 0x20) + 1);
                    }
                    var_a0 += 1;
                    var_a1_2 += 0x2C;
                } while (var_a0 < (s32) M2C_FIELD(arg1, u8 *, 0x12));
            }
            temp_a0_2 = M2C_FIELD((var_s0 + spA8), s32 *, 0x1C);
            if (temp_a0_2 != 0) {
                M2C_FIELD((var_s0 + spA8), s32 *, 0x2C) = heap_reserve(temp_a0_2);
            }
            var_a0_2 = 0;
            var_a1_3 = 0;
            if ((s32) M2C_FIELD(arg1, u8 *, 0x12) > 0) {
                var_v1 = 0;
                do {
                    if (M2C_FIELD((var_v1 + spAC), u8 *, 5) == var_s2_2) {
                        temp_v0_5 = M2C_FIELD((var_s0 + spA8), s32 *, 0x2C) + var_a1_3;
                        var_a1_3 += 1;
                        *temp_v0_5 = var_a0_2;
                    }
                    var_a0_2 += 1;
                    var_v1 += 0x2C;
                } while (var_a0_2 < (s32) M2C_FIELD(arg1, u8 *, 0x12));
            }
            temp_a0_3 = M2C_FIELD((var_s0 + spA8), s32 *, 0x20);
            if (temp_a0_3 != 0) {
                M2C_FIELD((var_s0 + spA8), s32 *, 0x30) = heap_reserve(temp_a0_3, var_a1_3);
            }
            var_a0_3 = 0;
            var_a1_4 = 0;
            if ((s32) M2C_FIELD(arg1, u8 *, 0x12) > 0) {
                var_v1_2 = 0;
                do {
                    if (M2C_FIELD((var_v1_2 + spAC), u8 *, 6) == var_s2_2) {
                        temp_v0_6 = M2C_FIELD((var_s0 + spA8), s32 *, 0x30) + var_a1_4;
                        var_a1_4 += 1;
                        *temp_v0_6 = var_a0_3;
                    }
                    var_a0_3 += 1;
                    var_v1_2 += 0x2C;
                } while (var_a0_3 < (s32) M2C_FIELD(arg1, u8 *, 0x12));
            }
            var_s0 += 0x38;
            var_s2_2 += 1;
            var_s3 += 0x18;
        } while (var_s2_2 < (s32) M2C_FIELD(arg1, u8 *, 0x13));
    }
    var_s2_3 = 0;
    if ((s32) M2C_FIELD(arg1, u8 *, 0x12) > 0) {
        var_a2 = 0;
        do {
            temp_a0_4 = var_a2 + spAC;
            temp_ft2 = M2C_FIELD(((M2C_FIELD(temp_a0_4, u8 *, 5) * 0x38) + spA8), f32 *, 0xC);
            temp_v1_3 = (M2C_FIELD(temp_a0_4, u8 *, 6) * 0x38) + spA8;
            var_ft1 = M2C_FIELD(temp_v1_3, f32 *, 0xC);
            var_a0_4 = 1;
            if (temp_ft2 != 0.0f) {
                var_a0_4 = 0;
            }
            var_v0 = 1;
            if (var_ft1 != 0.0f) {
                var_v0 = 0;
            }
            if (var_a0_4 & var_v0) {
                M2C_FIELD(temp_v1_3, f32 *, 0xC) = 0.5f;
                var_ft1 = 0.5f;
            }
            temp_v0_7 = var_a2 + spAC;
            temp_fv0 = M2C_FIELD(temp_v0_7, f32 *, 8);
            var_ft0 = (temp_ft2 * temp_fv0) + (temp_fv0 * 0.5f * (var_ft1 - temp_ft2));
            if (var_ft0 == 0.0f) {
                var_ft0 = 1.0f;
            }
            M2C_FIELD(temp_v0_7, f32 *, 0xC) = (f32) (temp_ft2 / var_ft0);
            M2C_FIELD((var_a2 + spAC), f32 *, 0x10) = (f32) (var_ft1 / var_ft0);
            var_s2_3 += 1;
            var_a2 += 0x2C;
        } while (var_s2_3 < (s32) M2C_FIELD(arg1, u8 *, 0x12));
    }
    temp_v0 = heap_reserve_aligned(0xD8);
    var_a3 = temp_v0;
    var_a2_2 = &sp10;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
        var_a2_2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2_2 != &spE0);
    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
    if (M2C_FIELD(temp_v0, u8 *, 0xD1) == 1) {
        var_a1_5 = 0;
        if ((s32) M2C_FIELD(temp_v0, u8 *, 0xCE) > 0) {
            var_t3 = 0;
            do {
                temp_t1 = M2C_FIELD(temp_v0, s32 *, 0x9C);
                temp_a2 = temp_t1 + var_t3;
                temp_a0_5 = M2C_FIELD(temp_v0, s32 *, 0x98);
                temp_t2 = temp_a0_5 + (M2C_FIELD(temp_a2, u8 *, 5) * 0x38);
                temp_a3 = temp_a0_5 + (M2C_FIELD(temp_a2, u8 *, 6) * 0x38);
                if (M2C_FIELD(temp_t2, s32 *, 0x20) != 1) {
                    M2C_FIELD(temp_a2, f32 *, 0x1C) = 0.0f;
                    M2C_FIELD(temp_a2, f32 *, 0x18) = 0.0f;
                    M2C_FIELD(temp_a2, f32 *, 0x14) = 0.0f;
                } else {
                    M2C_FIELD(temp_a2, f32 *, 0x14) = (f32) (M2C_FIELD(temp_a3, f32 *, 0) - *((M2C_FIELD(((*M2C_FIELD(temp_t2, u8 **, 0x30) * 0x2C) + temp_t1), u8 *, 5) * 0x38) + temp_a0_5));
                    M2C_FIELD(temp_a2, f32 *, 0x18) = (f32) (M2C_FIELD(temp_a3, f32 *, 4) - M2C_FIELD(((M2C_FIELD(((*M2C_FIELD(temp_t2, u8 **, 0x30) * 0x2C) + M2C_FIELD(temp_v0, s32 *, 0x9C)), u8 *, 5) * 0x38) + M2C_FIELD(temp_v0, s32 *, 0x98)), f32 *, 4));
                    M2C_FIELD(temp_a2, f32 *, 0x1C) = (f32) (M2C_FIELD(temp_a3, f32 *, 8) - M2C_FIELD(((M2C_FIELD(((*M2C_FIELD(temp_t2, u8 **, 0x30) * 0x2C) + M2C_FIELD(temp_v0, s32 *, 0x9C)), u8 *, 5) * 0x38) + M2C_FIELD(temp_v0, s32 *, 0x98)), f32 *, 8));
                }
                if (M2C_FIELD(temp_a3, s32 *, 0x1C) != 1) {
                    M2C_FIELD(temp_a2, f32 *, 0x28) = 0.0f;
                    M2C_FIELD(temp_a2, f32 *, 0x24) = 0.0f;
                    M2C_FIELD(temp_a2, f32 *, 0x20) = 0.0f;
                } else {
                    M2C_FIELD(temp_a2, f32 *, 0x20) = (f32) -(M2C_FIELD(temp_t2, f32 *, 0) - *((M2C_FIELD(((*M2C_FIELD(temp_a3, u8 **, 0x2C) * 0x2C) + M2C_FIELD(temp_v0, s32 *, 0x9C)), u8 *, 6) * 0x38) + M2C_FIELD(temp_v0, s32 *, 0x98)));
                    M2C_FIELD(temp_a2, f32 *, 0x24) = (f32) -(M2C_FIELD(temp_t2, f32 *, 4) - M2C_FIELD(((M2C_FIELD(((*M2C_FIELD(temp_a3, u8 **, 0x2C) * 0x2C) + M2C_FIELD(temp_v0, s32 *, 0x9C)), u8 *, 6) * 0x38) + M2C_FIELD(temp_v0, s32 *, 0x98)), f32 *, 4));
                    M2C_FIELD(temp_a2, f32 *, 0x28) = (f32) -(M2C_FIELD(temp_t2, f32 *, 8) - M2C_FIELD(((M2C_FIELD(((*M2C_FIELD(temp_a3, u8 **, 0x2C) * 0x2C) + M2C_FIELD(temp_v0, s32 *, 0x9C)), u8 *, 6) * 0x38) + M2C_FIELD(temp_v0, s32 *, 0x98)), f32 *, 8));
                }
                var_a1_5 += 1;
                var_t3 += 0x2C;
            } while (var_a1_5 < (s32) M2C_FIELD(temp_v0, u8 *, 0xCE));
        }
    }
    return temp_v0;
}

void *heap_reserve(M2C_UNK);                       /* extern */

void texanim_alloc(void *arg0, void *arg1) {
    s16 temp_v0;
    s16 temp_v0_2;
    s8 var_v0;
    u32 temp_v1;
    u32 temp_v1_2;
    u8 temp_v1_3;
    void *temp_a0;

    M2C_FIELD(arg0, u16 *, 0xC8) = 7U;
    if ((arg1 == NULL) || ((M2C_FIELD(arg1, u32 *, 0) == 0) && (M2C_FIELD(arg1, u32 *, 4) == 0))) {
        M2C_FIELD(arg0, void **, 0xC) = NULL;
        return;
    }
    if (M2C_FIELD(arg0, void **, 0xC) == NULL) {
        M2C_FIELD(arg0, void **, 0xC) = heap_reserve(0x22);
    }
    temp_a0 = M2C_FIELD(arg0, void **, 0xC);
    temp_v1 = (u32) M2C_FIELD(arg1, u32 *, 0) >> 0x1D;
    switch (temp_v1) {                              /* switch 1 */
    case 0:                                         /* switch 1 */
        M2C_FIELD(temp_a0, s8 *, 3) = 0;
        M2C_FIELD(temp_a0, u16 *, 4) = (u16) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 0xD);
        temp_v0 = ((u32) M2C_FIELD(arg1, u32 *, 0) >> 4) & 0x1FF;
        M2C_FIELD(temp_a0, s16 *, 6) = temp_v0;
        if (temp_v0 == 0x1FF) {
            M2C_FIELD(temp_a0, s16 *, 6) = -1;
        }
        M2C_FIELD(temp_a0, s16 *, 8) = (s16) (((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x1C) | ((M2C_FIELD(arg1, u32 *, 0) & 0xF) * 0x10));
        M2C_FIELD(temp_a0, s16 *, 0xA) = (s16) (((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x14) & 0xFF);
        M2C_FIELD(temp_a0, s16 *, 0xE) = (s16) (((u32) M2C_FIELD(arg1, u32 *, 4) >> 8) & 0xFFF);
        M2C_FIELD(temp_a0, s8 *, 0x1A) = (s8) (((u32) M2C_FIELD(arg1, u32 *, 4) >> 5) & 7);
        temp_v1_2 = ((u32) M2C_FIELD(arg1, u32 *, 4) >> 1) & 0xF;
        switch (temp_v1_2) {                        /* switch 2 */
        case 0:                                     /* switch 2 */
            M2C_FIELD(temp_a0, s8 *, 0x18) = 0;
            break;
        case 1:                                     /* switch 2 */
            var_v0 = 1;
block_19:
            M2C_FIELD(temp_a0, s8 *, 0x18) = var_v0;
            break;
        case 2:                                     /* switch 2 */
            var_v0 = 2;
            goto block_19;
        case 3:                                     /* switch 2 */
            var_v0 = 3;
            goto block_19;
        case 4:                                     /* switch 2 */
            var_v0 = 4;
            goto block_19;
        case 5:                                     /* switch 2 */
            var_v0 = 5;
            goto block_19;
        case 6:                                     /* switch 2 */
            var_v0 = 6;
            goto block_19;
        }
        if (M2C_FIELD(arg1, u32 *, 4) & 1) {
            M2C_FIELD(temp_a0, s8 *, 0x19) = 0;
        } else {
            M2C_FIELD(temp_a0, s8 *, 0x19) = 1;
        }
        break;
    case 1:                                         /* switch 1 */
        M2C_FIELD(temp_a0, s8 *, 3) = 0;
        break;
    case 2:                                         /* switch 1 */
        M2C_FIELD(temp_a0, s8 *, 3) = 2;
        M2C_FIELD(temp_a0, u16 *, 4) = (u16) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 0xD);
        M2C_FIELD(temp_a0, s16 *, 0xA) = (s16) (((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x1D) | ((M2C_FIELD(arg1, u32 *, 0) & 0x1F) * 8));
        M2C_FIELD(temp_a0, s16 *, 8) = (s16) (((u32) M2C_FIELD(arg1, u32 *, 0) >> 5) & 0xFF);
        M2C_FIELD(temp_a0, s16 *, 0xC) = (s16) (((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x15) & 0xFF);
        break;
    case 5:                                         /* switch 1 */
        M2C_FIELD(temp_a0, s8 *, 3) = 6;
        M2C_FIELD(temp_a0, s8 *, 0x1B) = (s8) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x15);
        M2C_FIELD(temp_a0, s8 *, 0x1C) = (s8) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 0xD);
        M2C_FIELD(temp_a0, s8 *, 0x1D) = (s8) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 5);
        M2C_FIELD(temp_a0, s8 *, 0x1E) = (s8) (((((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x1D) | ((M2C_FIELD(arg1, u32 *, 0) & 0x1F) * 8)) * 2) + 1);
        M2C_FIELD(temp_a0, s8 *, 0x1F) = (s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0xD);
        M2C_FIELD(temp_a0, s8 *, 0x20) = (s8) (((u32) M2C_FIELD(arg1, u32 *, 4) >> 0xB) & 3);
        break;
    case 3:                                         /* switch 1 */
        M2C_FIELD(temp_a0, s8 *, 3) = 5;
        temp_v0_2 = ((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x14) & 0x1FF;
        M2C_FIELD(temp_a0, s16 *, 6) = temp_v0_2;
        if (temp_v0_2 == 0x1FF) {
            M2C_FIELD(temp_a0, s16 *, 6) = -1;
        }
        M2C_FIELD(temp_a0, s16 *, 8) = (s16) (((u32) M2C_FIELD(arg1, u32 *, 0) >> 0xC) & 0xFF);
        M2C_FIELD(temp_a0, s16 *, 0xA) = (s16) (((u32) M2C_FIELD(arg1, u32 *, 0) >> 4) & 0xFF);
        break;
    case 4:                                         /* switch 1 */
        M2C_FIELD(temp_a0, s8 *, 3) = 4;
        M2C_FIELD(temp_a0, u8 *, 2) = (u8) (M2C_FIELD(temp_a0, u8 *, 2) | (((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x1C) & 1));
        M2C_FIELD(temp_a0, s8 *, 0) = (s8) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x14);
        temp_v1_3 = M2C_FIELD(temp_a0, u8 *, 2);
        M2C_FIELD(temp_a0, s8 *, 1) = (s8) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 0xC);
        if ((temp_v1_3 & 1) && (M2C_FIELD(arg1, u32 *, 0) & 0x800)) {
            M2C_FIELD(temp_a0, u8 *, 2) = (u8) (temp_v1_3 | 2);
        }
        M2C_FIELD(temp_a0, s16 *, 8) = (s16) (((u32) M2C_FIELD(arg1, u32 *, 0) >> 3) & 0xFF);
        break;
    }
    if (M2C_FIELD(temp_a0, u16 *, 4) & 1) {
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF9);
    }
}

M2C_UNK vec3_cross(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK vec3_normalize(f32 *);                       /* extern */

void level_calc_normals(void *arg0) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    s32 temp_ft0;
    s32 temp_ft1;
    s32 temp_fv1;
    u32 *var_s5;
    u32 temp_a0;
    u32 temp_a1;
    u32 temp_s7;
    u32 var_s3;
    u32 var_s3_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_s4;
    void *var_v1;

    var_s3 = 0;
    temp_s4 = M2C_FIELD(arg0, void **, 0xC);
    temp_a1 = M2C_FIELD(arg0, u16 *, 0) & 0x3FF;
    temp_s7 = M2C_FIELD(arg0, u16 *, 2) & 0x7FFF;
    if (temp_a1 != 0) {
        var_v1 = temp_s4;
        do {
            M2C_FIELD(var_v1, s8 *, 0xE) = 0;
            M2C_FIELD(var_v1, s8 *, 0xD) = 0;
            M2C_FIELD(var_v1, s8 *, 0xC) = 0;
            var_s3 += 1;
            var_v1 += 0x10;
        } while (var_s3 < temp_a1);
    }
    var_s3_2 = 0;
    if (temp_s7 != 0) {
        var_s5 = M2C_FIELD(arg0, u32 **, 0x14);
        do {
            temp_a0 = *var_s5;
            temp_s2 = ((temp_a0 >> 8) & 0x3FF0) + temp_s4;
            temp_s0 = ((temp_a0 >> 0x16) * 0x10) + temp_s4;
            sp10 = (f32) (M2C_FIELD(temp_s2, s16 *, 0) - M2C_FIELD(temp_s0, s16 *, 0));
            sp14 = (f32) (M2C_FIELD(temp_s2, s16 *, 2) - M2C_FIELD(temp_s0, s16 *, 2));
            temp_s1 = ((temp_a0 * 4) & 0x3FF0) + temp_s4;
            sp18 = (f32) (M2C_FIELD(temp_s2, s16 *, 4) - M2C_FIELD(temp_s0, s16 *, 4));
            sp20 = (f32) (M2C_FIELD(temp_s1, s16 *, 0) - M2C_FIELD(temp_s0, s16 *, 0));
            sp24 = (f32) (M2C_FIELD(temp_s1, s16 *, 2) - M2C_FIELD(temp_s0, s16 *, 2));
            sp28 = (f32) (M2C_FIELD(temp_s1, s16 *, 4) - M2C_FIELD(temp_s0, s16 *, 4));
            vec3_cross(&sp30, &sp10, &sp20);
            vec3_normalize(&sp30);
            var_s5 += 4;
            var_s3_2 += 1;
            temp_ft1 = (s32) (sp30 * 127.0f);
            temp_ft0 = (s32) (sp34 * 127.0f);
            temp_fv1 = (s32) (sp38 * 127.0f);
            M2C_FIELD(temp_s0, s8 *, 0xC) = (s8) temp_ft1;
            M2C_FIELD(temp_s0, s8 *, 0xD) = (s8) temp_ft0;
            M2C_FIELD(temp_s0, s8 *, 0xE) = (s8) temp_fv1;
            M2C_FIELD(temp_s2, s8 *, 0xC) = (s8) temp_ft1;
            M2C_FIELD(temp_s2, s8 *, 0xD) = (s8) temp_ft0;
            M2C_FIELD(temp_s2, s8 *, 0xE) = (s8) temp_fv1;
            M2C_FIELD(temp_s1, s8 *, 0xC) = (s8) temp_ft1;
            M2C_FIELD(temp_s1, s8 *, 0xD) = (s8) temp_ft0;
            M2C_FIELD(temp_s1, s8 *, 0xE) = (s8) temp_fv1;
        } while (var_s3_2 < temp_s7);
    }
}

/* m2c failed on level_calc_edges:  */

extern M2C_UNK D_800E9D90;
static M2C_UNK *D_800AF154 = &D_800E9D90;

void *level_find_nth_type4_obj(s32 arg0) {
    s32 var_a2;
    s32 var_a3;
    s32 var_t0;
    void *temp_a1;
    void *temp_v1;

    var_t0 = 0;
    var_a2 = 0;
    if ((s32) M2C_FIELD(D_800AF154, u16 *, 8) > 0) {
        var_a3 = 0;
loop_2:
        temp_a1 = M2C_FIELD(D_800AF154, s32 *, 0xC) + var_a3;
        temp_v1 = M2C_FIELD(temp_a1, void **, 0xC);
        if ((temp_v1 != NULL) && (M2C_FIELD(temp_v1, u8 *, 3) == 4) && (M2C_FIELD(temp_v1, u8 *, 2) & 1)) {
            var_t0 += 1;
            if ((var_t0 & 0xFFFF) == (arg0 & 0xFFFF)) {
                return temp_a1;
            }
        }
        var_a2 += 1;
        var_a3 += 0xD0;
        if (var_a2 >= (s32) M2C_FIELD(D_800AF154, u16 *, 8)) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    return NULL;
}
