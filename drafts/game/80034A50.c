#include "common.h"

M2C_UNK func_800849B0(M2C_UNK *);                   /* extern */
M2C_UNK func_8008A448(M2C_UNK);                     /* extern */
f32 *func_8008A454(s32);                            /* extern */
s32 func_8008A64C(s32, s16, void *);                /* extern */
M2C_UNK func_8008A844(f32 *);                       /* extern */
M2C_UNK func_8008A84C();                            /* extern */
M2C_UNK func_8008AEC8(f32 *, f32 *, f32 *, s32);    /* extern */
M2C_UNK func_8008AF30(f32 *);                       /* extern */
f32 func_80095B30(f32, u16, s16, s16);              /* extern */
M2C_UNK func_8009667C(s32, f32 *, s32);             /* extern */
void func_8003594C(void *arg0, void *arg1, s32 arg2); /* static */
void func_80036BE0(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, u8 arg4); /* static */
extern void *D_800AF154;

void func_80034A50(void *arg0, s16 arg1, void *arg2) {
    s32 sp18;
    s32 sp2C;
    s32 sp40;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft1_5;
    f32 temp_ft1_6;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_ft2;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s16 temp_a1;
    s16 temp_a2;
    s16 var_a1;
    s32 *var_s0;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_v1;
    s32 var_v1_2;
    u16 *temp_v0_2;
    u16 *temp_v0_4;
    u16 temp_v0_10;
    u16 temp_v0_11;
    u16 temp_v0_12;
    u16 temp_v0_13;
    u16 temp_v0_14;
    u16 temp_v0_15;
    u16 temp_v0_7;
    u16 temp_v0_8;
    u16 temp_v0_9;
    u16 var_v0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1_3;
    void *temp_v1_4;
    void *var_a2;

    var_a1 = arg1;
    var_a2 = arg2;
    temp_v0 = M2C_FIELD(arg0, void **, 0xC);
    var_a0 = 0;
    if (temp_v0 != NULL) {
        var_a0 = (M2C_FIELD(temp_v0, u16 *, 4) & 0x3000) != 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, u16 **, 0x1C);
    if ((temp_v0_2 != NULL) && (*temp_v0_2 == 0xB)) {
        var_a0 = 1;
    }
    if (!(var_a0 & 0xFF)) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18) == 0) {
            func_8008A448(1);
            var_s3 = 0;
            var_s0 = &sp18;
            do {
                M2C_FIELD(var_s0, s32 *, 0) = 0;
                var_s3 += 1;
                temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF;
                M2C_FIELD(var_s0, s32 *, 4) = (s32) (temp_v1 * 6);
                M2C_FIELD(var_s0, s32 *, 0x10) = func_8008A64C(temp_v1 * 0x30);
                var_s0 += 0x14;
            } while (var_s3 < 3);
            func_80036BE0(arg0, &sp18, &sp2C, &sp40, 0U);
            func_8008A448(0);
            var_s3_2 = 0;
            var_s1 = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18) = func_8008A64C(0x3C);
            do {
                temp_s0 = &sp18 + var_s1;
                func_8003594C(temp_s0, arg0, var_s3_2);
                temp_v1_2 = M2C_FIELD(temp_s0, s32 *, 0);
                temp_v0_3 = var_s1 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18);
                M2C_FIELD(temp_v0_3, s32 *, 4) = temp_v1_2;
                M2C_FIELD(temp_v0_3, s32 *, 0) = temp_v1_2;
                M2C_FIELD((var_s1 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18)), s32 *, 8) = (s32) M2C_FIELD(temp_s0, s32 *, 8);
                M2C_FIELD((var_s1 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18)), s32 *, 0xC) = func_8008A64C(M2C_FIELD(temp_s0, s32 *, 8) * 4);
                M2C_FIELD((var_s1 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18)), s32 *, 0x10) = func_8008A64C(M2C_FIELD(temp_s0, s32 *, 0) * 8);
                func_8009667C(M2C_FIELD((var_s1 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18)), s32 *, 0x10), M2C_FIELD(temp_s0, f32 **, 0x10), M2C_FIELD(temp_s0, s32 *, 0) * 8);
                var_s3_2 += 1;
                temp_a0 = M2C_FIELD((var_s1 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18)), s32 *, 0xC);
                var_s1 += 0x14;
                func_8009667C(temp_a0, M2C_FIELD(temp_s0, f32 **, 0xC), M2C_FIELD(temp_s0, s32 *, 8) * 4);
            } while (var_s3_2 < 3);
            func_8008A448(1);
            func_8008A84C();
            func_8008A448(0);
        }
    } else {
        temp_v0_4 = M2C_FIELD(arg0, u16 **, 0x1C);
        if ((temp_v0_4 != NULL) && (*temp_v0_4 == 0xB)) {
            temp_a0_2 = M2C_FIELD(arg0, void **, 8);
            temp_a2 = M2C_FIELD(temp_a0_2, s16 *, 0x26);
            temp_a1 = M2C_FIELD(temp_a0_2, s16 *, 0x20);
            temp_ft2 = (f32) (M2C_FIELD(temp_a0_2, s16 *, 0x28) - M2C_FIELD(temp_a0_2, s16 *, 0x22));
            temp_fv0 = (f32) (temp_a2 - temp_a1);
            var_fv1 = temp_ft2;
            if (temp_ft2 < temp_fv0) {
                var_fv1 = temp_fv0;
            }
            temp_fv1 = (f32) (M2C_FIELD(temp_a0_2, s16 *, 0x2A) - M2C_FIELD(temp_a0_2, s16 *, 0x24));
            var_fv0 = var_fv1;
            if (var_fv1 < temp_fv1) {
                var_fv0 = temp_fv1;
            }
            var_ft2 = var_fv0;
            if (M2C_FIELD(temp_a0_2, s32 *, 0x18) == 0) {
                var_ft2 *= 0.4f;
                temp_ft1 = (f32) (temp_a2 + temp_a1) * 0.5f;
                M2C_FIELD(temp_a0_2, s16 *, 0x26) = (s16) (s32) (temp_ft1 + var_ft2);
                M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x20) = (s16) (s32) (temp_ft1 - var_ft2);
                temp_a0_3 = M2C_FIELD(arg0, void **, 8);
                temp_ft1_2 = (f32) (M2C_FIELD(temp_a0_3, s16 *, 0x28) + M2C_FIELD(temp_a0_3, s16 *, 0x22)) * 0.5f;
                M2C_FIELD(temp_a0_3, s16 *, 0x28) = (s16) (s32) (temp_ft1_2 + var_ft2);
                M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x22) = (s16) (s32) (temp_ft1_2 - var_ft2);
                temp_a0_4 = M2C_FIELD(arg0, void **, 8);
                temp_ft1_3 = (f32) (M2C_FIELD(temp_a0_4, s16 *, 0x2A) + M2C_FIELD(temp_a0_4, s16 *, 0x24)) * 0.5f;
                M2C_FIELD(temp_a0_4, s16 *, 0x2A) = (s16) (s32) (temp_ft1_3 + var_ft2);
                M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x24) = (s16) (s32) (temp_ft1_3 - var_ft2);
            }
            temp_lo = M2C_FIELD(D_800AF154, u16 *, 0x14) * M2C_FIELD(D_800AF154, u16 *, 0x16);
            temp_ft2_2 = var_ft2 * M2C_FIELD(arg0, f32 *, 0x20);
            temp_ft1_4 = (f32) (M2C_FIELD(arg0, s16 *, 0xB6) + M2C_FIELD(arg0, s16 *, 0xB0)) * 0.5f;
            temp_ft0 = temp_ft1_4 + temp_ft2_2;
            temp_fv1_2 = (f32) (temp_lo * M2C_FIELD(D_800AF154, u16 *, 0x18));
            if (temp_fv1_2 < temp_ft0) {
                var_v1 = (s32) temp_fv1_2;
                var_fv1_2 = temp_ft1_4 - temp_ft2_2;
            } else {
                var_fv1_2 = temp_ft1_4 - temp_ft2_2;
                var_v1 = (s32) temp_ft0;
            }
            M2C_FIELD(arg0, s16 *, 0xB6) = (s16) var_v1;
            if (var_fv1_2 < 0.0f) {
                M2C_FIELD(arg0, s16 *, 0xB0) = 0;
            } else {
                M2C_FIELD(arg0, s16 *, 0xB0) = (s16) (s32) var_fv1_2;
            }
            temp_ft1_5 = (f32) (M2C_FIELD(arg0, s16 *, 0xB8) + M2C_FIELD(arg0, s16 *, 0xB2)) * 0.5f;
            var_a1 = M2C_FIELD(arg0, s16 *, 0xB4);
            var_a2 = D_800AF154;
            M2C_FIELD(arg0, s16 *, 0xB8) = (s16) (s32) (temp_ft1_5 + temp_ft2_2);
            M2C_FIELD(arg0, s16 *, 0xB2) = (s16) (s32) (temp_ft1_5 - temp_ft2_2);
            temp_ft1_6 = (f32) (M2C_FIELD(arg0, s16 *, 0xBA) + var_a1) * 0.5f;
            temp_ft0_2 = temp_ft1_6 + temp_ft2_2;
            temp_fv1_3 = (f32) (temp_lo * M2C_FIELD(var_a2, u16 *, 0x1A));
            if (temp_fv1_3 < temp_ft0_2) {
                var_v1_2 = (s32) temp_fv1_3;
                var_fv1_3 = temp_ft1_6 - temp_ft2_2;
            } else {
                var_fv1_3 = temp_ft1_6 - temp_ft2_2;
                var_v1_2 = (s32) temp_ft0_2;
            }
            M2C_FIELD(arg0, s16 *, 0xBA) = (s16) var_v1_2;
            if (var_fv1_3 < 0.0f) {
                M2C_FIELD(arg0, s16 *, 0xB4) = 0;
            } else {
                M2C_FIELD(arg0, s16 *, 0xB4) = (s16) (s32) var_fv1_3;
            }
        }
        temp_v1_3 = M2C_FIELD(arg0, void **, 8);
        if (M2C_FIELD(temp_v1_3, s32 *, 0x18) == 0) {
            var_s3_3 = 0;
            M2C_FIELD(temp_v1_3, u16 *, 2) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 2) | 0x8000);
            var_s0_2 = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18) = func_8008A64C(0x3C, var_a1, var_a2);
            do {
                temp_v0_5 = var_s0_2 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18);
                M2C_FIELD(temp_v0_5, s32 *, 4) = 4;
                M2C_FIELD(temp_v0_5, s32 *, 0) = 4;
                M2C_FIELD((var_s0_2 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18)), s32 *, 8) = 4;
                M2C_FIELD((var_s0_2 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18)), s32 *, 0xC) = func_8008A64C(0x10);
                M2C_FIELD((var_s0_2 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18)), s32 *, 0x10) = func_8008A64C(0x20);
                temp_a0_5 = M2C_FIELD(arg0, void **, 8);
                temp_v0_6 = var_s0_2 + M2C_FIELD(temp_a0_5, s32 *, 0x18);
                temp_v1_4 = M2C_FIELD(temp_v0_6, void **, 0xC);
                temp_a1_2 = M2C_FIELD(temp_v0_6, void **, 0x10);
                if (var_s3_3 != 1) {
                    if (var_s3_3 < 2) {
                        if (var_s3_3 != 0) {
                            var_s0_2 += 0x14;
                        } else {
                            temp_v0_7 = (u16) M2C_FIELD(temp_a0_5, s16 *, 0x22);
                            M2C_FIELD(temp_v1_4, u16 *, 4) = temp_v0_7;
                            M2C_FIELD(temp_v1_4, u16 *, 0) = temp_v0_7;
                            temp_v0_8 = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x28);
                            M2C_FIELD(temp_v1_4, u16 *, 0xC) = temp_v0_8;
                            M2C_FIELD(temp_v1_4, u16 *, 8) = temp_v0_8;
                            temp_v0_9 = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x24);
                            M2C_FIELD(temp_v1_4, u16 *, 0xA) = temp_v0_9;
                            M2C_FIELD(temp_v1_4, u16 *, 2) = temp_v0_9;
                            var_v0 = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x2A);
                            M2C_FIELD(temp_v1_4, u16 *, 0xE) = var_v0;
                            goto block_43;
                        }
                    } else if (var_s3_3 != 2) {
                        var_s0_2 += 0x14;
                    } else {
                        temp_v0_10 = (u16) M2C_FIELD(temp_a0_5, s16 *, 0x20);
                        M2C_FIELD(temp_v1_4, u16 *, 4) = temp_v0_10;
                        M2C_FIELD(temp_v1_4, u16 *, 0) = temp_v0_10;
                        temp_v0_11 = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x26);
                        M2C_FIELD(temp_v1_4, u16 *, 0xC) = temp_v0_11;
                        M2C_FIELD(temp_v1_4, u16 *, 8) = temp_v0_11;
                        temp_v0_12 = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x22);
                        M2C_FIELD(temp_v1_4, u16 *, 0xA) = temp_v0_12;
                        M2C_FIELD(temp_v1_4, u16 *, 2) = temp_v0_12;
                        var_v0 = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x28);
                        M2C_FIELD(temp_v1_4, u16 *, 0xE) = var_v0;
                        goto block_43;
                    }
                } else {
                    temp_v0_13 = (u16) M2C_FIELD(temp_a0_5, s16 *, 0x20);
                    M2C_FIELD(temp_v1_4, u16 *, 4) = temp_v0_13;
                    M2C_FIELD(temp_v1_4, u16 *, 0) = temp_v0_13;
                    temp_v0_14 = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x26);
                    M2C_FIELD(temp_v1_4, u16 *, 0xC) = temp_v0_14;
                    M2C_FIELD(temp_v1_4, u16 *, 8) = temp_v0_14;
                    temp_v0_15 = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x24);
                    M2C_FIELD(temp_v1_4, u16 *, 0xA) = temp_v0_15;
                    M2C_FIELD(temp_v1_4, u16 *, 2) = temp_v0_15;
                    var_v0 = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x2A);
                    M2C_FIELD(temp_v1_4, u16 *, 0xE) = var_v0;
block_43:
                    M2C_FIELD(temp_v1_4, u16 *, 6) = var_v0;
                    var_s0_2 += 0x14;
                }
                var_s3_3 += 1;
                M2C_FIELD(temp_a1_2, s16 *, 4) = 0;
                M2C_FIELD(temp_a1_2, s16 *, 6) = 1;
                M2C_FIELD(temp_a1_2, s16 *, 0) = -0x100;
                M2C_FIELD(temp_a1_2, s16 *, 0xC) = 0;
                M2C_FIELD(temp_a1_2, s16 *, 0xE) = 2;
                M2C_FIELD(temp_a1_2, s16 *, 0xA) = -0x100;
                M2C_FIELD(temp_a1_2, s16 *, 0x14) = 1;
                M2C_FIELD(temp_a1_2, s16 *, 0x16) = 3;
                M2C_FIELD(temp_a1_2, s16 *, 0x12) = 0x100;
                M2C_FIELD(temp_a1_2, s16 *, 0x1C) = 2;
                M2C_FIELD(temp_a1_2, s16 *, 0x1E) = 3;
                M2C_FIELD(temp_a1_2, s16 *, 0x18) = 0x100;
            } while (var_s3_3 < 3);
        }
    }
}

void func_80035190(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    f32 *sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 *temp_v1_10;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s16 temp_a0_4;
    s16 temp_a1;
    s16 temp_a1_3;
    s16 temp_a2;
    s16 temp_a2_2;
    s16 temp_v0_3;
    s16 temp_v1_9;
    s32 temp_s0;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 var_s3;
    s32 var_t0;
    s32 var_v0;
    u16 temp_a0_5;
    u16 temp_a3;
    u32 *temp_s1;
    u32 temp_a0;
    u32 temp_s2;
    u32 temp_t0;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 temp_v1_7;
    u32 var_a3;
    u32 var_s2;
    u32 var_s2_2;
    u32 var_s3_2;
    u32 var_t1;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_6;
    void *temp_a1_2;
    void *temp_a1_4;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_v0_2;
    void *temp_v0_5;
    void *temp_v1_8;

    func_8008A448(0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), f32 **, 0x1C) == NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), f32 **, 0x1C) = func_8008A454(0x14);
        func_8008A448(1);
        sp18 = 0;
        temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF;
        sp1C = temp_v0 * 6;
        sp20 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0) & 0x3FF;
        sp28 = func_8008A454(temp_v0 * 0x30);
        func_80036BE0(arg0, NULL, &sp18, NULL, 1U);
        temp_s0 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC);
        var_s3 = 0;
        if (sp18 > 0) {
            do {
                var_s2 = 0;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF) {
                    temp_s4 = var_s3 * 8;
                    do {
                        temp_s1 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x14) + (var_s2 * 4);
                        temp_v1 = *temp_s1;
                        sp30 = (f32) (*(((temp_v1 >> 8) & 0x3FF0) + temp_s0) - *(((temp_v1 >> 0x16) * 0x10) + temp_s0));
                        temp_v1_2 = *temp_s1;
                        sp34 = (f32) (M2C_FIELD((((temp_v1_2 >> 8) & 0x3FF0) + temp_s0), s16 *, 2) - M2C_FIELD((((temp_v1_2 >> 0x16) * 0x10) + temp_s0), s16 *, 2));
                        temp_v1_3 = *temp_s1;
                        sp38 = (f32) (M2C_FIELD((((temp_v1_3 >> 8) & 0x3FF0) + temp_s0), s16 *, 4) - M2C_FIELD((((temp_v1_3 >> 0x16) * 0x10) + temp_s0), s16 *, 4));
                        temp_v1_4 = *temp_s1;
                        sp40 = (f32) (*(((temp_v1_4 * 4) & 0x3FF0) + temp_s0) - *(((temp_v1_4 >> 0x16) * 0x10) + temp_s0));
                        temp_v1_5 = *temp_s1;
                        sp44 = (f32) (M2C_FIELD((((temp_v1_5 * 4) & 0x3FF0) + temp_s0), s16 *, 2) - M2C_FIELD((((temp_v1_5 >> 0x16) * 0x10) + temp_s0), s16 *, 2));
                        temp_v1_6 = *temp_s1;
                        sp48 = (f32) (M2C_FIELD((((temp_v1_6 * 4) & 0x3FF0) + temp_s0), s16 *, 4) - M2C_FIELD((((temp_v1_6 >> 0x16) * 0x10) + temp_s0), s16 *, 4));
                        func_8008AEC8(&sp50, &sp30, &sp40);
                        func_8008AF30(&sp50);
                        if (!(fabs((f64) sp54) > 0.10000000149011612)) {
                            temp_v0_2 = temp_s4 + sp28;
                            if (!(fabs((f64) ((sp50 * (f32) M2C_FIELD(temp_v0_2, s16 *, 0)) + (sp58 * (f32) M2C_FIELD(temp_v0_2, s16 *, 2)))) < 0.8999999761581421)) {
                                temp_a0 = *temp_s1;
                                temp_t0 = (temp_a0 >> 2) & 0x3FF;
                                var_a3 = (temp_a0 >> 0xC) & 0x3FF;
                                temp_a2 = M2C_FIELD(((temp_t0 * 0x10) + temp_s0), s16 *, 2);
                                temp_a1 = M2C_FIELD(((var_a3 * 0x10) + temp_s0), s16 *, 2);
                                temp_v1_7 = temp_a0 >> 0x16;
                                if (temp_a2 < temp_a1) {
                                    var_t1 = var_a3;
                                    if (M2C_FIELD(((temp_v1_7 * 0x10) + temp_s0), s16 *, 2) < temp_a2) {
                                        var_a3 = temp_t0;
                                    } else {
                                        goto block_11;
                                    }
                                } else {
                                    var_t1 = temp_t0;
                                    if (M2C_FIELD(((temp_v1_7 * 0x10) + temp_s0), s16 *, 2) >= temp_a1) {
block_11:
                                        var_a3 = temp_v1_7;
                                    }
                                }
                                temp_a1_2 = (var_t1 * 0x10) + temp_s0;
                                temp_a2_2 = M2C_FIELD(temp_a1_2, s16 *, 0);
                                temp_a0_2 = (var_a3 * 0x10) + temp_s0;
                                if (!(fabs((f64) (temp_a2_2 - M2C_FIELD(temp_a0_2, s16 *, 0))) < 0.05000000074505806) || !(fabs((f64) (M2C_FIELD(temp_a1_2, s16 *, 4) - M2C_FIELD(temp_a0_2, s16 *, 4))) < 0.05000000074505806)) {
                                    temp_fa1 = (f32) temp_a2_2;
                                    sp30 = temp_fa1;
                                    temp_ft0 = (f32) M2C_FIELD(temp_a1_2, s16 *, 2);
                                    sp34 = temp_ft0;
                                    temp_fa0 = (f32) M2C_FIELD(temp_a1_2, s16 *, 4);
                                    sp38 = temp_fa0;
                                    temp_ft3 = (f32) M2C_FIELD(temp_a0_2, s16 *, 0);
                                    sp40 = temp_ft3;
                                    temp_fv1 = (f32) M2C_FIELD(temp_a0_2, s16 *, 2);
                                    sp44 = temp_fv1;
                                    temp_a2_3 = temp_s4 + sp28;
                                    temp_ft2 = (f32) M2C_FIELD(temp_a0_2, s16 *, 4);
                                    sp48 = temp_ft2;
                                    temp_v1_8 = (M2C_FIELD(temp_a2_3, u16 *, 4) * 0x10) + temp_s0;
                                    temp_fv0 = (f32) M2C_FIELD(temp_v1_8, s16 *, 2);
                                    if (!(temp_ft0 < temp_fv0) && !(temp_fv1 < temp_fv0)) {
                                        temp_a0_3 = (M2C_FIELD(temp_a2_3, u16 *, 6) * 0x10) + temp_s0;
                                        temp_fv0_2 = (f32) M2C_FIELD(temp_a0_3, s16 *, 2);
                                        if (!(temp_ft0 < temp_fv0_2) && !(temp_fv1 < temp_fv0_2)) {
                                            temp_v0_3 = M2C_FIELD(temp_v1_8, s16 *, 0);
                                            temp_a1_3 = M2C_FIELD(temp_v1_8, s16 *, 4);
                                            if (!(fabs((f64) ((sp50 * (temp_fa1 - (f32) temp_v0_3)) + (sp58 * (temp_fa0 - (f32) temp_a1_3)))) > 0.009999999776482582)) {
                                                temp_v1_9 = M2C_FIELD(temp_a0_3, s16 *, 0);
                                                temp_a0_4 = M2C_FIELD(temp_a0_3, s16 *, 4);
                                                if (!(fabs((f64) ((sp50 * (temp_ft3 - (f32) temp_v1_9)) + (sp58 * (temp_ft2 - (f32) temp_a0_4)))) > 0.009999999776482582)) {
                                                    temp_fv1_2 = (f32) (temp_v0_3 + temp_v1_9) * 0.5f;
                                                    temp_fv0_3 = (f32) (temp_a1_3 + temp_a0_4) * 0.5f;
                                                    if (!((((temp_fv1_2 - temp_fa1) * (temp_fv1_2 - temp_ft3)) + ((temp_fv0_3 - temp_fa0) * (temp_fv0_3 - temp_ft2))) > 0.0f)) {
                                                        M2C_FIELD(temp_a2_3, u16 *, 4) = (u16) var_t1;
                                                        M2C_FIELD((temp_s4 + sp28), s16 *, 6) = (s16) var_a3;
                                                        *(temp_s4 + sp28) = (s16) (s32) (sp50 * 256.0f);
                                                        M2C_FIELD((temp_s4 + sp28), s16 *, 2) = (s16) (s32) (sp58 * 256.0f);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        var_s2 += 1;
                    } while (var_s2 < (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF));
                }
                var_s3 += 1;
            } while (var_s3 < sp18);
        }
        var_s3_2 = 0;
        if (sp18 > 0) {
            do {
                var_s2_2 = 0;
                if (var_s3_2 != 0) {
                    var_t0 = var_s3_2 * 8;
                    do {
                        temp_a1_4 = var_t0 + sp28;
                        temp_a2_4 = (var_s2_2 * 8) + sp28;
                        temp_a3 = M2C_FIELD(temp_a1_4, u16 *, 4);
                        temp_a0_5 = M2C_FIELD(temp_a2_4, u16 *, 4);
                        if ((temp_a3 != temp_a0_5) || (M2C_FIELD(temp_a1_4, u16 *, 6) != M2C_FIELD(temp_a2_4, u16 *, 6))) {
                            var_s2_2 += 1;
                            if (M2C_FIELD(temp_a1_4, u16 *, 6) == temp_a0_5) {
                                var_v0 = var_s2_2 < var_s3_2;
                                if (temp_a3 == M2C_FIELD(temp_a2_4, u16 *, 6)) {
                                    goto block_31;
                                }
                            } else {
                                goto block_32;
                            }
                        } else {
block_31:
                            temp_s2 = var_s3_2;
                            var_s3_2 -= 1;
                            temp_v0_4 = sp18 - 1;
                            temp_a0_6 = var_t0 + sp28;
                            sp18 = temp_v0_4;
                            temp_v0_5 = (temp_v0_4 * 8) + sp28;
                            M2C_FIELD(temp_a0_6, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_5, M2C_UNK *, 0));
                            M2C_FIELD(temp_a0_6, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_5, M2C_UNK *, 4));
                            var_t0 -= 8;
                            var_s2_2 = temp_s2 + 1;
block_32:
                            var_v0 = var_s2_2 < var_s3_2;
                        }
                    } while (var_v0 != 0);
                }
                var_s3_2 += 1;
            } while ((s32) var_s3_2 < sp18);
        }
        func_8008A448(0);
        temp_v1_10 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), f32 **, 0x1C);
        M2C_FIELD(temp_v1_10, s32 *, 4) = sp18;
        M2C_FIELD(temp_v1_10, f32 *, 0) = M2C_BITWISE(f32, sp18);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), f32 **, 0x1C), f32 **, 0x10) = func_8008A454(sp18 * 8);
        func_8009667C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), f32 **, 0x1C), s32 *, 0x10), sp28, sp18 * 8);
        func_8008A448(1);
        func_8008A84C();
        func_8008A844(sp28);
        func_8008A448(0);
    }
}

void func_8003594C(void *arg0, void *arg1, s32 arg2) {
    f32 *temp_a0_9;
    f32 *temp_t0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_t0_2;
    s32 temp_t2;
    s32 var_a3;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a0;
    u16 temp_a0_5;
    u16 temp_a2;
    u16 temp_a3;
    u16 var_v1;
    u16 var_v1_2;
    void *temp_a1;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;

    M2C_FIELD(arg0, f32 **, 0xC) = func_8008A454((M2C_FIELD(M2C_FIELD(arg1, void **, 8), u16 *, 0) & 0x3FF) * 4);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    var_t1 = 0;
    temp_t0 = func_8008A454((M2C_FIELD(M2C_FIELD(arg1, void **, 8), u16 *, 0) & 0x3FF) * 2);
    if (M2C_FIELD(arg0, s32 *, 0) > 0) {
        temp_t2 = arg2 < 2;
        var_a3 = 0;
        do {
            temp_v1 = var_a3 + M2C_FIELD(arg0, s32 *, 0x10);
            if ((M2C_FIELD(temp_v1, s16 *, 0) == 0xFF) && (M2C_FIELD(temp_v1, s16 *, 2) == 0)) {
                M2C_FIELD(temp_v1, s16 *, 0) = 0x100;
            }
            temp_v1_2 = var_a3 + M2C_FIELD(arg0, s32 *, 0x10);
            if ((M2C_FIELD(temp_v1_2, s16 *, 2) == 0xFF) && (M2C_FIELD(temp_v1_2, s16 *, 0) == 0)) {
                M2C_FIELD(temp_v1_2, s16 *, 2) = 0x100;
            }
            temp_v1_3 = var_a3 + M2C_FIELD(arg0, s32 *, 0x10);
            if ((M2C_FIELD(temp_v1_3, s16 *, 0) == -0xFF) && (M2C_FIELD(temp_v1_3, s16 *, 2) == 0)) {
                M2C_FIELD(temp_v1_3, s16 *, 0) = -0x100;
            }
            temp_v1_4 = var_a3 + M2C_FIELD(arg0, s32 *, 0x10);
            if ((M2C_FIELD(temp_v1_4, s16 *, 2) == -0xFF) && (M2C_FIELD(temp_v1_4, s16 *, 0) == 0)) {
                M2C_FIELD(temp_v1_4, s16 *, 2) = -0x100;
            }
            temp_a0 = M2C_FIELD((var_a3 + M2C_FIELD(arg0, s32 *, 0x10)), u16 *, 4);
            if (*((temp_a0 * 2) + temp_t0) == 0) {
                if (arg2 != 1) {
                    if (temp_t2 != 0) {
                        temp_a0_2 = temp_a0 * 0x10;
                        if (arg2 != 0) {

                        } else {
                            M2C_FIELD(arg0, f32 **, 0xC)[M2C_FIELD(arg0, s32 *, 8)] = (u16) M2C_FIELD((temp_a0_2 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 2);
                            var_v1 = M2C_FIELD((temp_a0_2 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 4);
                            var_v0 = M2C_FIELD(arg0, s32 *, 8) * 4;
                            goto block_24;
                        }
                    } else {
                        temp_a0_3 = temp_a0 * 0x10;
                        if (arg2 != 2) {

                        } else {
                            M2C_FIELD(arg0, f32 **, 0xC)[M2C_FIELD(arg0, s32 *, 8)] = (u16) *(temp_a0_3 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC));
                            var_v1 = M2C_FIELD((temp_a0_3 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 2);
                            var_v0 = M2C_FIELD(arg0, s32 *, 8) * 4;
                            goto block_24;
                        }
                    }
                } else {
                    temp_a0_4 = temp_a0 * 0x10;
                    M2C_FIELD(arg0, f32 **, 0xC)[M2C_FIELD(arg0, s32 *, 8)] = (u16) *(temp_a0_4 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC));
                    var_v1 = M2C_FIELD((temp_a0_4 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 4);
                    var_v0 = M2C_FIELD(arg0, s32 *, 8) * 4;
block_24:
                    M2C_FIELD((var_v0 + M2C_FIELD(arg0, f32 **, 0xC)), u16 *, 2) = var_v1;
                }
                *((temp_a0 * 2) + temp_t0) = M2C_FIELD(arg0, s32 *, 8) + 1;
                M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
            }
            temp_v1_5 = var_a3 + M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(temp_v1_5, u16 *, 4) = (u16) (*((M2C_FIELD(temp_v1_5, u16 *, 4) * 2) + temp_t0) - 1);
            temp_a0_5 = M2C_FIELD((var_a3 + M2C_FIELD(arg0, s32 *, 0x10)), u16 *, 6);
            if (*((temp_a0_5 * 2) + temp_t0) == 0) {
                if (arg2 != 1) {
                    if (temp_t2 != 0) {
                        temp_a0_6 = temp_a0_5 * 0x10;
                        if (arg2 != 0) {

                        } else {
                            M2C_FIELD(arg0, f32 **, 0xC)[M2C_FIELD(arg0, s32 *, 8)] = (u16) M2C_FIELD((temp_a0_6 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 2);
                            var_v1_2 = M2C_FIELD((temp_a0_6 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 4);
                            var_v0_2 = M2C_FIELD(arg0, s32 *, 8) * 4;
                            goto block_36;
                        }
                    } else {
                        temp_a0_7 = temp_a0_5 * 0x10;
                        if (arg2 != 2) {

                        } else {
                            M2C_FIELD(arg0, f32 **, 0xC)[M2C_FIELD(arg0, s32 *, 8)] = (u16) *(temp_a0_7 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC));
                            var_v1_2 = M2C_FIELD((temp_a0_7 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 2);
                            var_v0_2 = M2C_FIELD(arg0, s32 *, 8) * 4;
                            goto block_36;
                        }
                    }
                } else {
                    temp_a0_8 = temp_a0_5 * 0x10;
                    M2C_FIELD(arg0, f32 **, 0xC)[M2C_FIELD(arg0, s32 *, 8)] = (u16) *(temp_a0_8 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC));
                    var_v1_2 = M2C_FIELD((temp_a0_8 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 4);
                    var_v0_2 = M2C_FIELD(arg0, s32 *, 8) * 4;
block_36:
                    M2C_FIELD((var_v0_2 + M2C_FIELD(arg0, f32 **, 0xC)), u16 *, 2) = var_v1_2;
                }
                *((temp_a0_5 * 2) + temp_t0) = M2C_FIELD(arg0, s32 *, 8) + 1;
                M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
            }
            temp_v1_6 = var_a3 + M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(temp_v1_6, u16 *, 6) = (u16) (*((M2C_FIELD(temp_v1_6, u16 *, 6) * 2) + temp_t0) - 1);
            var_t1 += 1;
            var_a3 += 8;
        } while (var_t1 < M2C_FIELD(arg0, s32 *, 0));
    }
    func_8008A844(temp_t0);
    var_t1_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            temp_t0_2 = var_t1_2 * 8;
            temp_a1 = temp_t0_2 + M2C_FIELD(arg0, s32 *, 0x10);
            temp_a3 = M2C_FIELD(temp_a1, u16 *, 4);
            temp_a0_9 = M2C_FIELD(arg0, f32 **, 0xC);
            temp_a2 = M2C_FIELD(temp_a1, u16 *, 6);
            if (M2C_FIELD(&temp_a0_9[temp_a2], s16 *, 2) < M2C_FIELD(&temp_a0_9[temp_a3], s16 *, 2)) {
                M2C_FIELD(temp_a1, u16 *, 4) = temp_a2;
                M2C_FIELD((temp_t0_2 + M2C_FIELD(arg0, s32 *, 0x10)), u16 *, 6) = temp_a3;
            }
            var_t1_2 += 1;
        } while (var_t1_2 < M2C_FIELD(arg0, s32 *, 0));
    }
}

void func_80035DB4(s32 *arg0, void *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5) {
    u16 sp10;
    u16 sp12;
    u16 sp18;
    u16 sp1A;
    u16 sp20;
    u16 sp22;
    s16 sp28;
    s16 sp2A;
    f32 sp30;
    f32 sp34;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    s16 temp_a1_6;
    s16 temp_v1;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_s0;
    s32 temp_v0_10;
    s32 var_v0;
    u32 *temp_s1;
    u32 temp_t0;
    u32 temp_t0_2;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 temp_v1_7;
    u32 var_a0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    temp_a0 = M2C_FIELD(arg1, void **, 8);
    temp_s0 = M2C_FIELD(temp_a0, s32 *, 0xC);
    if (M2C_FIELD(arg0, s32 *, 0) >= M2C_FIELD(arg0, s32 *, 4)) {
        func_800849B0("Too many silhouette edges.");
        return;
    }
    temp_s1 = M2C_FIELD(temp_a0, s32 *, 0x14) + (arg4 * 4);
    temp_t0 = *temp_s1;
    temp_a1 = (arg2 * 0x10) + temp_s0;
    temp_a0_2 = ((temp_t0 >> 0x16) * 0x10) + temp_s0;
    var_v0 = arg2 * 0x10;
    if ((M2C_FIELD(temp_a1, s16 *, 0) == M2C_FIELD(temp_a0_2, s16 *, 0)) && (var_v0 = arg2 * 0x10, (M2C_FIELD(temp_a1, s16 *, 2) == M2C_FIELD(temp_a0_2, s16 *, 2))) && (var_v0 = arg2 * 0x10, (M2C_FIELD(temp_a1, s16 *, 4) == M2C_FIELD(temp_a0_2, s16 *, 4)))) {
        temp_a1_2 = (arg3 * 0x10) + temp_s0;
        temp_a0_3 = ((temp_t0 >> 8) & 0x3FF0) + temp_s0;
        if ((M2C_FIELD(temp_a1_2, s16 *, 0) != M2C_FIELD(temp_a0_3, s16 *, 0)) || (M2C_FIELD(temp_a1_2, s16 *, 2) != M2C_FIELD(temp_a0_3, s16 *, 2)) || (M2C_FIELD(temp_a1_2, s16 *, 4) != M2C_FIELD(temp_a0_3, s16 *, 4))) {
            var_a0 = ((u32) *temp_s1 >> 0xC) & 0x3FF;
        } else {
            goto block_15;
        }
    } else {
        temp_a1_3 = var_v0 + temp_s0;
        temp_a0_4 = ((temp_t0 >> 8) & 0x3FF0) + temp_s0;
        if ((M2C_FIELD(temp_a1_3, s16 *, 0) == M2C_FIELD(temp_a0_4, s16 *, 0)) && (M2C_FIELD(temp_a1_3, s16 *, 2) == M2C_FIELD(temp_a0_4, s16 *, 2)) && (M2C_FIELD(temp_a1_3, s16 *, 4) == M2C_FIELD(temp_a0_4, s16 *, 4))) {
            temp_a1_4 = (arg3 * 0x10) + temp_s0;
            temp_a0_5 = ((temp_t0 >> 0x16) * 0x10) + temp_s0;
            if ((M2C_FIELD(temp_a1_4, s16 *, 0) == M2C_FIELD(temp_a0_5, s16 *, 0)) && (M2C_FIELD(temp_a1_4, s16 *, 2) == M2C_FIELD(temp_a0_5, s16 *, 2)) && (M2C_FIELD(temp_a1_4, s16 *, 4) == M2C_FIELD(temp_a0_5, s16 *, 4))) {
block_15:
                var_a0 = (temp_t0 >> 2) & 0x3FF;
            } else {
                goto block_20;
            }
        } else {
            temp_t0_2 = *temp_s1;
            temp_a1_5 = (arg3 * 0x10) + temp_s0;
            temp_a0_6 = ((temp_t0_2 >> 0x16) * 0x10) + temp_s0;
            if ((M2C_FIELD(temp_a1_5, s16 *, 0) == M2C_FIELD(temp_a0_6, s16 *, 0)) && (M2C_FIELD(temp_a1_5, s16 *, 2) == M2C_FIELD(temp_a0_6, s16 *, 2)) && (M2C_FIELD(temp_a1_5, s16 *, 4) == M2C_FIELD(temp_a0_6, s16 *, 4))) {
                var_a0 = (temp_t0_2 >> 0xC) & 0x3FF;
            } else {
block_20:
                var_a0 = (u32) *temp_s1 >> 0x16;
            }
        }
    }
    switch (arg5) {                                 /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        temp_v0 = (arg2 * 0x10) + temp_s0;
        sp10 = M2C_FIELD(temp_v0, u16 *, 2);
        sp12 = M2C_FIELD(temp_v0, u16 *, 4);
        temp_v0_2 = (arg3 * 0x10) + temp_s0;
        sp18 = M2C_FIELD(temp_v0_2, u16 *, 2);
        sp1A = M2C_FIELD(temp_v0_2, u16 *, 4);
        temp_v0_3 = (var_a0 * 0x10) + temp_s0;
        sp20 = M2C_FIELD(temp_v0_3, u16 *, 2);
        sp22 = M2C_FIELD(temp_v0_3, u16 *, 4);
        break;
    case 1:                                         /* switch 1 */
        temp_v0_4 = (arg2 * 0x10) + temp_s0;
        sp10 = M2C_FIELD(temp_v0_4, u16 *, 0);
        sp12 = M2C_FIELD(temp_v0_4, u16 *, 4);
        temp_v0_5 = (arg3 * 0x10) + temp_s0;
        sp18 = M2C_FIELD(temp_v0_5, u16 *, 0);
        sp1A = M2C_FIELD(temp_v0_5, u16 *, 4);
        temp_v0_6 = (var_a0 * 0x10) + temp_s0;
        sp20 = M2C_FIELD(temp_v0_6, u16 *, 0);
        sp22 = M2C_FIELD(temp_v0_6, u16 *, 4);
        break;
    case 2:                                         /* switch 1 */
        temp_v0_7 = (arg2 * 0x10) + temp_s0;
        sp10 = M2C_FIELD(temp_v0_7, u16 *, 0);
        sp12 = M2C_FIELD(temp_v0_7, u16 *, 2);
        temp_v0_8 = (arg3 * 0x10) + temp_s0;
        sp18 = M2C_FIELD(temp_v0_8, u16 *, 0);
        sp1A = M2C_FIELD(temp_v0_8, u16 *, 2);
        temp_v0_9 = (var_a0 * 0x10) + temp_s0;
        sp20 = M2C_FIELD(temp_v0_9, u16 *, 0);
        sp22 = M2C_FIELD(temp_v0_9, u16 *, 2);
        break;
    }
    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0) * 8) + M2C_FIELD(arg0, s32 *, 0x10)), s16 *, 4) = arg2;
    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0) * 8) + M2C_FIELD(arg0, s32 *, 0x10)), s16 *, 6) = arg3;
    temp_v1 = sp1A - sp12;
    temp_a1_6 = sp10 - sp18;
    sp28 = temp_v1;
    sp2A = temp_a1_6;
    if (((f32) temp_v1 != 0.0f) || ((f32) temp_a1_6 != 0.0f)) {
        temp_fa0 = (f32) ((temp_v1 * temp_v1) + (temp_a1_6 * temp_a1_6));
        var_fv1 = sqrtf(temp_fa0);
        if (var_fv1 != var_fv1) {
            var_fv1 = func_80095B30(temp_fa0, sp18, temp_a1_6, temp_v1);
        }
        temp_ft0 = 256.0f / var_fv1;
        temp_fv1 = (s32) (temp_ft0 * (f32) sp28);
        temp_fv1_2 = (s32) (temp_ft0 * (f32) sp2A);
        temp_ft0_2 = (f32) (((s16) temp_fv1 * ((s16) sp20 - (s16) sp10)) + ((s16) temp_fv1_2 * ((s16) sp22 - (s16) sp12)));
        sp28 = (s16) temp_fv1;
        sp2A = (s16) temp_fv1_2;
        if (temp_ft0_2 > 0.01f) {
            sp28 = (s16) -temp_fv1;
            sp2A = (s16) -temp_fv1_2;
        } else if (temp_ft0_2 > -0.01f) {
            temp_v1_2 = *temp_s1;
            sp40 = (f32) (*(((temp_v1_2 >> 8) & 0x3FF0) + temp_s0) - *(((temp_v1_2 >> 0x16) * 0x10) + temp_s0));
            temp_v1_3 = *temp_s1;
            sp44 = (f32) (M2C_FIELD((((temp_v1_3 >> 8) & 0x3FF0) + temp_s0), s16 *, 2) - M2C_FIELD((((temp_v1_3 >> 0x16) * 0x10) + temp_s0), s16 *, 2));
            temp_v1_4 = *temp_s1;
            sp48 = (f32) (M2C_FIELD((((temp_v1_4 >> 8) & 0x3FF0) + temp_s0), s16 *, 4) - M2C_FIELD((((temp_v1_4 >> 0x16) * 0x10) + temp_s0), s16 *, 4));
            temp_v1_5 = *temp_s1;
            sp50 = (f32) (*(((temp_v1_5 * 4) & 0x3FF0) + temp_s0) - *(((temp_v1_5 >> 0x16) * 0x10) + temp_s0));
            temp_v1_6 = *temp_s1;
            sp54 = (f32) (M2C_FIELD((((temp_v1_6 * 4) & 0x3FF0) + temp_s0), s16 *, 2) - M2C_FIELD((((temp_v1_6 >> 0x16) * 0x10) + temp_s0), s16 *, 2));
            temp_v1_7 = *temp_s1;
            sp58 = (f32) (M2C_FIELD((((temp_v1_7 * 4) & 0x3FF0) + temp_s0), s16 *, 4) - M2C_FIELD((((temp_v1_7 >> 0x16) * 0x10) + temp_s0), s16 *, 4));
            func_8008AEC8(&sp30, &sp40, &sp50, temp_fv1);
            switch (arg5) {                         /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                var_fv1_2 = sp38;
                var_fv0 = sp34 * 0.001f;
block_50:
                sp30 = var_fv0;
                sp34 = var_fv1_2 * 0.001f;
                break;
            case 1:                                 /* switch 2 */
                var_fv1_2 = sp38;
                var_fv0 = sp30 * 0.001f;
                goto block_50;
            case 2:                                 /* switch 2 */
                var_fv0 = sp30 * 0.001f;
                var_fv1_2 = sp34;
                goto block_50;
            }
            temp_fa0_2 = (sp30 * sp30) + (sp34 * sp34);
            var_ft0 = sqrtf(temp_fa0_2);
            if (var_ft0 != var_ft0) {
                var_ft0 = func_80095B30(temp_fa0_2);
            }
            if (var_ft0 > 0.1f) {
                temp_ft0_3 = 256.0f / var_ft0;
                sp30 *= temp_ft0_3;
                sp34 *= temp_ft0_3;
            }
            sp28 = (s16) (s32) sp30;
            sp2A = (s16) (s32) sp34;
        }
        temp_v0_10 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0) = temp_v0_10 + 1;
        *((temp_v0_10 * 8) + M2C_FIELD(arg0, s32 *, 0x10)) = M2C_UNALIGNED32(sp28);
    }
}

void func_80036534(void *arg0, f32 *arg1, s32 *arg2, u16 arg3, s32 arg4, s32 arg5) {
    f32 *var_v1;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t0_3;
    s32 var_t3;
    s32 var_t4;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_v0_3;
    void *var_t2;
    void *var_t2_2;

    var_t3 = arg4;
    var_t4 = arg5;
    if (var_t3 != var_t4) {
        var_t0 = 0;
        if (var_t3 > 0) {
            var_t2 = arg0;
            do {
                temp_t1 = (var_t3 * 0x10) + arg0;
                if ((fabs((f64) (M2C_FIELD(var_t2, s16 *, 0) - M2C_FIELD(temp_t1, s16 *, 0))) < 0.10000000149011612) && (fabs((f64) (M2C_FIELD(var_t2, s16 *, 2) - M2C_FIELD(temp_t1, s16 *, 2))) < 0.10000000149011612) && (fabs((f64) (M2C_FIELD(var_t2, s16 *, 4) - M2C_FIELD(temp_t1, s16 *, 4))) < 0.10000000149011612)) {
                    var_t3 = var_t0;
                }
                var_t0 += 1;
                var_t2 += 0x10;
            } while (var_t0 < var_t3);
        }
        var_t0_2 = 0;
        if (var_t4 > 0) {
            var_t2_2 = arg0;
            do {
                temp_t1_2 = (var_t4 * 0x10) + arg0;
                if ((fabs((f64) (M2C_FIELD(var_t2_2, s16 *, 0) - M2C_FIELD(temp_t1_2, s16 *, 0))) < 0.10000000149011612) && (fabs((f64) (M2C_FIELD(var_t2_2, s16 *, 2) - M2C_FIELD(temp_t1_2, s16 *, 2))) < 0.10000000149011612) && (fabs((f64) (M2C_FIELD(var_t2_2, s16 *, 4) - M2C_FIELD(temp_t1_2, s16 *, 4))) < 0.10000000149011612)) {
                    var_t4 = var_t0_2;
                }
                var_t0_2 += 1;
                var_t2_2 += 0x10;
            } while (var_t0_2 < var_t4);
        }
        if (var_t4 < var_t3) {
            temp_t0 = var_t3;
            var_t3 = var_t4;
            var_t4 = temp_t0;
        }
        temp_v0 = *arg2;
        var_t0_3 = 0;
        if (temp_v0 > 0) {
            var_v1 = arg1;
loop_19:
            if ((M2C_FIELD(var_v1, s16 *, 4) != var_t3) || (M2C_FIELD(var_v1, s16 *, 6) != var_t4)) {
                var_t0_3 += 1;
                var_v1 += 8;
                if (var_t0_3 < temp_v0) {
                    goto loop_19;
                }
            }
        }
        temp_v0_2 = var_t0_3 * 8;
        if (var_t0_3 == *arg2) {
            temp_v0_3 = temp_v0_2 + arg1;
            M2C_FIELD(temp_v0_3, s16 *, 4) = (s16) var_t3;
            M2C_FIELD(temp_v0_3, s16 *, 6) = (s16) var_t4;
            M2C_FIELD(temp_v0_3, u16 *, 0) = arg3;
            M2C_FIELD(temp_v0_3, s16 *, 2) = -1;
            *arg2 += 1;
            return;
        }
        M2C_FIELD((temp_v0_2 + arg1), u16 *, 2) = arg3;
    }
}

void func_80036758(s32 *arg0, void *arg1, s32 arg2) {
    f32 *temp_a1_2;
    f32 *temp_a1_3;
    f32 *temp_a2;
    f32 *temp_a2_2;
    f32 *temp_t3;
    f32 *var_a0;
    s32 temp_a0_3;
    s32 temp_a2_3;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a0_4;
    s32 var_t0;
    s32 var_t2_2;
    s32 var_v0;
    s32 var_v1;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a1;
    u16 temp_a1_4;
    u16 var_a0_2;
    u16 var_a0_3;
    u32 var_t2;
    void *temp_a1_5;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_5;
    void *var_a3;
    void *var_a3_2;

    var_t2 = 0;
    temp_t3 = func_8008A454((M2C_FIELD(M2C_FIELD(arg1, void **, 8), u16 *, 0) & 0x3FF) * 4);
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 8), u16 *, 0) & 0x3FF) {
        var_a0 = temp_t3;
        var_v1 = 0;
        do {
            switch (arg2) {                         /* irregular */
            case 0:
                M2C_FIELD(var_a0, u16 *, 0) = (u16) M2C_FIELD((var_v1 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 2);
                M2C_FIELD(var_a0, u16 *, 2) = (u16) M2C_FIELD((var_v1 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 4);
                break;
            case 1:
                M2C_FIELD(var_a0, u16 *, 0) = (u16) *(var_v1 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC));
                M2C_FIELD(var_a0, u16 *, 2) = (u16) M2C_FIELD((var_v1 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 4);
                break;
            case 2:
                M2C_FIELD(var_a0, u16 *, 0) = (u16) *(var_v1 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC));
                M2C_FIELD(var_a0, u16 *, 2) = (u16) M2C_FIELD((var_v1 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC)), u16 *, 2);
                break;
            }
            var_a0 += 4;
            var_t2 += 1;
            var_v1 += 0x10;
        } while (var_t2 < (u32) (M2C_FIELD(M2C_FIELD(arg1, void **, 8), u16 *, 0) & 0x3FF));
    }
    var_t2_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0) > 0) {
        var_t0 = 0;
        do {
            temp_v1 = var_t0 + M2C_FIELD(arg0, s32 *, 0x10);
            temp_a0 = M2C_FIELD(temp_v1, u16 *, 6);
            temp_a1 = M2C_FIELD(temp_v1, u16 *, 4);
            if (temp_a0 < temp_a1) {
                M2C_FIELD(temp_v1, u16 *, 4) = temp_a0;
                M2C_FIELD((var_t0 + M2C_FIELD(arg0, s32 *, 0x10)), u16 *, 6) = temp_a1;
            }
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x10);
            var_a0_2 = 0;
            if ((s32) M2C_FIELD((var_t0 + temp_v1_2), u16 *, 4) > 0) {
                var_a3 = var_t0 + temp_v1_2;
                do {
                    temp_a2 = &temp_t3[M2C_FIELD(var_a3, u16 *, 4)];
                    temp_a1_2 = &temp_t3[var_a0_2];
                    if ((fabs((f64) (M2C_FIELD(temp_a2, s16 *, 0) - M2C_FIELD(temp_a1_2, s16 *, 0))) < 0.10000000149011612) && (fabs((f64) (M2C_FIELD(temp_a2, s16 *, 2) - M2C_FIELD(temp_a1_2, s16 *, 2))) < 0.10000000149011612)) {
                        M2C_FIELD(var_a3, u16 *, 4) = var_a0_2;
                        var_a0_2 = (u16) M2C_FIELD(arg0, s32 *, 0);
                    }
                    temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x10);
                    var_a0_2 += 1;
                    var_a3 = var_t0 + temp_v1_3;
                } while ((s32) var_a0_2 < (s32) M2C_FIELD((var_t0 + temp_v1_3), u16 *, 4));
            }
            var_a0_3 = 0;
            if ((s32) M2C_FIELD((var_t0 + M2C_FIELD(arg0, s32 *, 0x10)), u16 *, 6) > 0) {
                var_a3_2 = var_t0 + M2C_FIELD(arg0, s32 *, 0x10);
                do {
                    temp_a2_2 = &temp_t3[M2C_FIELD(var_a3_2, u16 *, 6)];
                    temp_a1_3 = &temp_t3[var_a0_3];
                    if ((fabs((f64) (M2C_FIELD(temp_a2_2, s16 *, 0) - M2C_FIELD(temp_a1_3, s16 *, 0))) < 0.10000000149011612) && (fabs((f64) (M2C_FIELD(temp_a2_2, s16 *, 2) - M2C_FIELD(temp_a1_3, s16 *, 2))) < 0.10000000149011612)) {
                        M2C_FIELD(var_a3_2, u16 *, 6) = var_a0_3;
                        var_a0_3 = (u16) M2C_FIELD(arg0, s32 *, 0);
                    }
                    temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x10);
                    var_a0_3 += 1;
                    var_a3_2 = var_t0 + temp_v1_4;
                } while ((s32) var_a0_3 < (s32) M2C_FIELD(((var_t2_2 * 8) + temp_v1_4), u16 *, 6));
            }
            temp_v1_5 = var_t0 + M2C_FIELD(arg0, s32 *, 0x10);
            temp_a0_2 = M2C_FIELD(temp_v1_5, u16 *, 4);
            temp_a1_4 = M2C_FIELD(temp_v1_5, u16 *, 6);
            if (temp_a1_4 < temp_a0_2) {
                M2C_FIELD(temp_v1_5, u16 *, 6) = temp_a0_2;
                M2C_FIELD((var_t0 + M2C_FIELD(arg0, s32 *, 0x10)), u16 *, 4) = temp_a1_4;
            }
            temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x10);
            temp_a3 = var_t0 + temp_a0_3;
            if ((M2C_FIELD(temp_a3, u16 *, 4) == M2C_FIELD(temp_a3, u16 *, 6)) || ((M2C_FIELD(temp_a3, s16 *, 0) == 0) && (M2C_FIELD(temp_a3, s16 *, 2) == 0))) {
                temp_v0 = (M2C_FIELD(arg0, s32 *, 0) * 8) + temp_a0_3;
                M2C_FIELD(temp_a3, s16 *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_v0, M2C_UNK *, -8));
                M2C_FIELD(temp_a3, u16 *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_v0, M2C_UNK *, -4));
                var_t0 -= 8;
                var_t2_2 -= 1;
                M2C_FIELD(arg0, s32 *, 0) -= 1;
            } else {
                var_a0_4 = 0;
                if (var_t2_2 > 0) {
                    do {
                        temp_a2_3 = M2C_FIELD(arg0, s32 *, 0x10);
                        temp_a3_2 = var_t0 + temp_a2_3;
                        temp_a1_5 = (var_a0_4 * 8) + temp_a2_3;
                        if (M2C_FIELD(temp_a3_2, u16 *, 4) == M2C_FIELD(temp_a1_5, u16 *, 4)) {
                            var_a0_4 += 1;
                            if ((M2C_FIELD(temp_a3_2, u16 *, 6) == M2C_FIELD(temp_a1_5, u16 *, 6)) && (fabs((f64) (M2C_FIELD(temp_a3_2, s16 *, 0) - M2C_FIELD(temp_a1_5, s16 *, 0))) < 0.10000000149011612)) {
                                var_v0 = var_a0_4 < var_t2_2;
                                if (fabs((f64) (M2C_FIELD(temp_a3_2, s16 *, 2) - M2C_FIELD(temp_a1_5, s16 *, 2))) < 0.10000000149011612) {
                                    temp_v0_2 = (M2C_FIELD(arg0, s32 *, 0) * 8) + temp_a2_3;
                                    M2C_FIELD(temp_a3_2, s16 *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, -8));
                                    M2C_FIELD(temp_a3_2, u16 *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, -4));
                                    var_t0 -= 8;
                                    var_t2_2 -= 1;
                                    var_a0_4 = M2C_FIELD(arg0, s32 *, 0);
                                    M2C_FIELD(arg0, s32 *, 0) = var_a0_4 - 1;
                                    goto block_41;
                                }
                            } else {
                                goto block_42;
                            }
                        } else {
block_41:
                            var_a0_4 += 1;
block_42:
                            var_v0 = var_a0_4 < var_t2_2;
                        }
                    } while (var_v0 != 0);
                }
            }
            var_t2_2 += 1;
            var_t0 += 8;
        } while (var_t2_2 < M2C_FIELD(arg0, s32 *, 0));
    }
    func_8008A844(temp_t3);
}

void func_80036BE0(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, u8 arg4) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    s32 sp38;
    s32 *sp44;
    s32 *sp4C;
    u8 sp57;
    f32 *sp5C;
    f32 *temp_s3;
    f32 *var_s0;
    f32 *var_s6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    s16 temp_a0;
    s16 var_v0_7;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s1;
    s32 var_s5_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    u16 var_s5;
    u32 temp_s2;
    u32 temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;

    sp44 = arg2;
    sp4C = arg3;
    sp57 = arg4;
    sp5C = func_8008A454((M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF) * 0x30);
    var_s5 = 0;
    temp_s3 = func_8008A454((M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF) * 0xC);
    sp38 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF) {
        var_s6 = temp_s3;
        do {
            temp_v0 = *(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x14) + (var_s5 * 4));
            temp_s0 = (temp_v0 >> 0xC) & 0x3FF;
            temp_s1 = (temp_v0 >> 2) & 0x3FF;
            temp_s2 = temp_v0 >> 0x16;
            if (((temp_s2 != temp_s0) & (temp_s2 != temp_s1)) && (temp_s0 != temp_s1)) {
                func_80036534(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC), sp5C, &sp38, var_s5, (s32) temp_s2, temp_s0);
                func_80036534(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC), sp5C, &sp38, var_s5, temp_s0, temp_s1);
                func_80036534(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC), sp5C, &sp38, var_s5, temp_s1, (s32) temp_s2);
                temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC);
                temp_a1 = temp_s0 * 0x10;
                temp_a2 = temp_s2 * 0x10;
                sp18 = (f32) (*(temp_a1 + temp_v1) - *(temp_a2 + temp_v1));
                temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC);
                sp1C = (f32) (M2C_FIELD((temp_a1 + temp_v1_2), s16 *, 2) - M2C_FIELD((temp_a2 + temp_v1_2), s16 *, 2));
                temp_v0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC);
                sp20 = (f32) (M2C_FIELD((temp_a1 + temp_v0_2), s16 *, 4) - M2C_FIELD((temp_a2 + temp_v0_2), s16 *, 4));
                temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC);
                temp_a1_2 = temp_s1 * 0x10;
                sp28 = (f32) (*(temp_a1_2 + temp_v1_3) - *(temp_a2 + temp_v1_3));
                temp_v1_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC);
                sp2C = (f32) (M2C_FIELD((temp_a1_2 + temp_v1_4), s16 *, 2) - M2C_FIELD((temp_a2 + temp_v1_4), s16 *, 2));
                temp_v1_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC);
                sp30 = (f32) (M2C_FIELD((temp_a1_2 + temp_v1_5), s16 *, 4) - M2C_FIELD((temp_a2 + temp_v1_5), s16 *, 4));
                func_8008AEC8(var_s6, &sp18, &sp28);
            }
            var_s5 += 1;
            var_s6 += 0xC;
        } while (var_s5 < (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF));
    }
    var_s5_2 = 0;
    if (sp38 > 0) {
        var_s0 = sp5C;
        do {
            temp_a0 = M2C_FIELD(var_s0, s16 *, 2);
            if (temp_a0 != -1) {
                temp_v1_6 = (M2C_FIELD(var_s0, s16 *, 0) * 0xC) + temp_s3;
                temp_v0_3 = (temp_a0 * 0xC) + temp_s3;
                var_s1 = 0;
                if ((fabs((f64) (M2C_FIELD(temp_v1_6, f32 *, 0) + M2C_FIELD(temp_v0_3, f32 *, 0))) < 0.10000000149011612) && (fabs((f64) (M2C_FIELD(temp_v1_6, f32 *, 4) + M2C_FIELD(temp_v0_3, f32 *, 4))) < 0.10000000149011612) && (fabs((f64) (M2C_FIELD(temp_v1_6, f32 *, 8) + M2C_FIELD(temp_v0_3, f32 *, 8))) < 0.10000000149011612)) {
                    var_s1 = 1;
                }
                if (arg1 != NULL) {
                    temp_fv1 = *((M2C_FIELD(var_s0, s16 *, 0) * 0xC) + temp_s3);
                    var_v0 = var_s1 & 0xFF;
                    if (((temp_fv1 < 0.0f) && (var_v0 = var_s1 & 0xFF, (*((M2C_FIELD(var_s0, s16 *, 2) * 0xC) + temp_s3) >= 0.0f))) || (var_v0 != 0) || ((temp_fv1 <= 0.0f) && (*((M2C_FIELD(var_s0, s16 *, 2) * 0xC) + temp_s3) > 0.0f))) {
                        func_80035DB4(arg1, arg0, M2C_FIELD(var_s0, s16 *, 4), M2C_FIELD(var_s0, s16 *, 6), (s32) M2C_FIELD(var_s0, s16 *, 0), 0);
                    }
                    temp_fv1_2 = *((M2C_FIELD(var_s0, s16 *, 2) * 0xC) + temp_s3);
                    var_v0_2 = var_s1 & 0xFF;
                    if (((temp_fv1_2 < 0.0f) && (var_v0_2 = var_s1 & 0xFF, (*((M2C_FIELD(var_s0, s16 *, 0) * 0xC) + temp_s3) >= 0.0f))) || (var_v0_2 != 0) || ((temp_fv1_2 <= 0.0f) && (*((M2C_FIELD(var_s0, s16 *, 0) * 0xC) + temp_s3) > 0.0f))) {
                        func_80035DB4(arg1, arg0, M2C_FIELD(var_s0, s16 *, 4), M2C_FIELD(var_s0, s16 *, 6), (s32) M2C_FIELD(var_s0, s16 *, 2), 0);
                    }
                }
                if (sp44 != NULL) {
                    temp_fv1_3 = M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 0xC) + temp_s3), f32 *, 4);
                    var_v0_3 = var_s1 & 0xFF;
                    if (((temp_fv1_3 < 0.0f) && (var_v0_3 = var_s1 & 0xFF, (M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 2) * 0xC) + temp_s3), f32 *, 4) >= 0.0f))) || (var_v0_3 != 0) || ((temp_fv1_3 <= 0.0f) && (M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 2) * 0xC) + temp_s3), f32 *, 4) > 0.0f))) {
                        func_80035DB4(sp44, arg0, M2C_FIELD(var_s0, s16 *, 4), M2C_FIELD(var_s0, s16 *, 6), (s32) M2C_FIELD(var_s0, s16 *, 0), 1);
                    }
                    temp_fv1_4 = M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 2) * 0xC) + temp_s3), f32 *, 4);
                    var_v0_4 = var_s1 & 0xFF;
                    if (((temp_fv1_4 < 0.0f) && (var_v0_4 = var_s1 & 0xFF, (M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 0xC) + temp_s3), f32 *, 4) >= 0.0f))) || (var_v0_4 != 0) || ((temp_fv1_4 <= 0.0f) && (M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 0xC) + temp_s3), f32 *, 4) > 0.0f))) {
                        func_80035DB4(sp44, arg0, M2C_FIELD(var_s0, s16 *, 4), M2C_FIELD(var_s0, s16 *, 6), (s32) M2C_FIELD(var_s0, s16 *, 2), 1);
                    }
                }
                if (sp4C != NULL) {
                    temp_fv1_5 = M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 0xC) + temp_s3), f32 *, 8);
                    var_v0_5 = var_s1 & 0xFF;
                    if (((temp_fv1_5 < 0.0f) && (var_v0_5 = var_s1 & 0xFF, (M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 2) * 0xC) + temp_s3), f32 *, 8) >= 0.0f))) || (var_v0_5 != 0) || ((temp_fv1_5 <= 0.0f) && (M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 2) * 0xC) + temp_s3), f32 *, 8) > 0.0f))) {
                        func_80035DB4(sp4C, arg0, M2C_FIELD(var_s0, s16 *, 4), M2C_FIELD(var_s0, s16 *, 6), (s32) M2C_FIELD(var_s0, s16 *, 0), 2);
                    }
                    temp_fv1_6 = M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 2) * 0xC) + temp_s3), f32 *, 8);
                    var_v0_6 = var_s1 & 0xFF;
                    if (((temp_fv1_6 < 0.0f) && (var_v0_6 = var_s1 & 0xFF, (M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 0xC) + temp_s3), f32 *, 8) >= 0.0f))) || (var_v0_6 != 0) || ((temp_fv1_6 <= 0.0f) && (M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 0xC) + temp_s3), f32 *, 8) > 0.0f))) {
                        var_v0_7 = M2C_FIELD(var_s0, s16 *, 2);
                        goto block_58;
                    }
                }
            } else {
                if (arg1 != NULL) {
                    func_80035DB4(arg1, arg0, M2C_FIELD(var_s0, s16 *, 4), M2C_FIELD(var_s0, s16 *, 6), (s32) M2C_FIELD(var_s0, s16 *, 0), 0);
                }
                if (sp44 != NULL) {
                    func_80035DB4(sp44, arg0, M2C_FIELD(var_s0, s16 *, 4), M2C_FIELD(var_s0, s16 *, 6), (s32) M2C_FIELD(var_s0, s16 *, 0), 1);
                }
                if (sp4C != NULL) {
                    var_v0_7 = M2C_FIELD(var_s0, s16 *, 0);
block_58:
                    func_80035DB4(sp4C, arg0, M2C_FIELD(var_s0, s16 *, 4), M2C_FIELD(var_s0, s16 *, 6), (s32) var_v0_7, 2);
                }
            }
            var_s5_2 += 1;
            var_s0 += 8;
        } while (var_s5_2 < sp38);
    }
    func_8008A844(temp_s3);
    func_8008A844(sp5C);
    if (arg1 != NULL) {
        func_80036758(arg1, arg0, 0);
    }
    if ((sp44 != NULL) & (sp57 == 0)) {
        func_80036758(sp44, arg0, 1);
    }
    if (sp4C != NULL) {
        func_80036758(sp4C, arg0, 2);
    }
}
