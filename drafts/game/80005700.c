#include "common.h"

M2C_UNK char_draw(void **, s32);                /* extern */
M2C_UNK obj_display_animating(void **, s32, u8);            /* extern */
M2C_UNK mtxf_mul(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK qsort(M2C_UNK *, u16, M2C_UNK, s32 (*)(f32 *, f32 *)); /* extern */
extern M2C_UNK D_800A6F58;
extern M2C_UNK D_800A6F60;
extern M2C_UNK D_800AED24;
extern M2C_UNK D_800AED26;
extern M2C_UNK D_800BB340;
extern void *D_800C43E0;
extern M2C_UNK D_800C43EC;
extern M2C_UNK D_800C43F0;
extern M2C_UNK D_800C43F4;
extern M2C_UNK D_800C4400;
extern u16 D_800C51F0;
extern M2C_UNK D_800E9B50;
extern M2C_UNK D_800E9B90;

void particles_reset(void) {
    D_800C51F0 = 0;
}

void particle_add(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5) {
    s32 temp_v0;
    u32 temp_v1;
    void *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(&D_800C4400 + temp_v0) = 3;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + &D_800C43E0;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg0;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg2;
        M2C_FIELD(temp_v0_2, s32 *, 0) = arg3;
        M2C_FIELD(temp_v0_2, s8 *, 0x10) = (s8) arg4;
        M2C_FIELD(temp_v0_2, s32 *, 0x14) = arg5;
    }
}

void particle_add_simple(s32 arg0) {
    s32 temp_v0;
    u32 temp_a1;

    temp_a1 = D_800C51F0 & 0xFFFF;
    if (temp_a1 < 0x64U) {
        temp_v0 = temp_a1 * 0x24;
        *(&D_800C4400 + temp_v0) = 0;
        D_800C51F0 += 1;
        *(&D_800C43E0 + temp_v0) = arg0;
    }
}

void particle_add_sprite(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 arg6, f32 arg7, u8 arg8) {
    s32 temp_v0;
    u32 temp_v1;
    void *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(&D_800C4400 + temp_v0) = 2;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + &D_800C43E0;
        M2C_FIELD(temp_v0_2, s32 *, 0) = arg2;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg3;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg4;
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg5;
        M2C_FIELD(temp_v0_2, s16 *, 0x10) = arg0;
        M2C_FIELD(temp_v0_2, s16 *, 0x12) = arg1;
        M2C_FIELD(temp_v0_2, f32 *, 0x18) = arg6;
        M2C_FIELD(temp_v0_2, f32 *, 0x14) = arg7;
        M2C_FIELD(temp_v0_2, u8 *, 0x1C) = arg8;
    }
}

void particle_add_colored(s32 arg0, s8 arg1, s8 arg2) {
    s32 temp_v0;
    u32 temp_v1;
    void *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(&D_800C4400 + temp_v0) = 4;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + &D_800C43E0;
        M2C_FIELD(temp_v0_2, s32 *, 0) = arg0;
        M2C_FIELD(temp_v0_2, s8 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s8 *, 5) = arg2;
    }
}

void particle_add_billboard(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, u16 arg5) {
    s32 temp_v0;
    u32 temp_v1;
    void *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(&D_800C4400 + temp_v0) = 1;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + &D_800C43E0;
        M2C_FIELD(temp_v0_2, f32 *, 0xC) = arg2;
        M2C_FIELD(temp_v0_2, f32 *, 0x10) = arg3;
        M2C_FIELD(temp_v0_2, f32 *, 0x14) = arg4;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg0;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg1;
        M2C_FIELD(temp_v0_2, s8 *, 0x18) = (s8) arg5;
    }
}

f32 particle_view_depth(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_ft1;
    s32 var_v0;
    s32 var_v1;

    temp_ft1 = (arg1 * M2C_FIELD(arg0, f32 *, 0xC)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
    var_v0 = 1;
    if (!(temp_ft1 > 0.1f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(temp_ft1 < -0.1f)) {
        var_v1 = 0;
    }
    if ((var_v0 | var_v1) == 0) {
        return 0.0f;
    }
    return ((arg1 * M2C_FIELD(arg0, f32 *, 8)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x18)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x28)) + M2C_FIELD(arg0, f32 *, 0x38)) / temp_ft1;
}

s32 particle_depth_cmp(f32 *arg0, f32 *arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (!(*arg0 < *arg1)) {
        var_v0 = 0;
    }
    return var_v0;
}

void particles_draw(void **arg0) {
    M2C_UNK sp10;
    f32 sp48;
    M2C_UNK sp50;
    void *sp370;
    void **sp37C;
    s32 sp38C;
    M2C_UNK *var_a0;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 temp_fa0;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_v1_13;
    f32 temp_v1_15;
    f32 var_fa0;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_ft3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    s16 temp_a0_4;
    s16 var_s1;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_9;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    u32 temp_v1_2;
    u32 temp_v1_3;
    void **var_a2_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_4;
    void *temp_a3;
    void *temp_t0;
    void *temp_t1;
    void *temp_t2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_12;
    void *temp_v1_14;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;

    var_s2 = 0;
    var_s0 = 0;
    sp37C = arg0;
    if (D_800C51F0 != 0) {
        var_a3 = &sp10;
        var_a2 = &D_800E9B50;
        do {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&D_800E9B50 + 0x40));
        var_s1 = 0;
        sp48 = -sp48;
        mtxf_mul(&sp10, &D_800E9B90, &sp10, var_a3);
        temp_v1 = *sp37C;
        sp370 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0x80000;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xBA001301;
        sp370 = temp_v1 + 0x10;
        M2C_FIELD(temp_v1, s32 *, 8) = 0xBA001402;
        M2C_FIELD(temp_v1, s32 *, 0xC) = 0;
        sp370 = temp_v1 + 0x18;
        M2C_FIELD(temp_v1, s32 *, 0x10) = 0xB6000000;
        M2C_FIELD(temp_v1, s32 *, 0x14) = 0x20000;
        sp370 = temp_v1 + 0x20;
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0xB9000201;
        M2C_FIELD(temp_v1, s32 *, 0x1C) = 0;
        if ((s32) D_800C51F0 > 0) {
            var_a0 = &sp50;
            var_a2_2 = &D_800C43E0;
            var_a1 = 0;
            do {
                M2C_FIELD(var_a0, s16 *, 4) = var_s1;
                temp_v1_2 = *(&D_800C4400 + var_a1);
                switch (temp_v1_2) {                /* switch 1 */
                case 0:                             /* switch 1 */
                    temp_v0 = *var_a2_2;
                    temp_ft2 = M2C_FIELD(temp_v0, f32 *, 0x70) * 8.0f;
                    temp_ft3 = M2C_FIELD(temp_v0, f32 *, 0x74) * 8.0f;
                    temp_fa0 = M2C_FIELD(temp_v0, f32 *, 0x78) * 8.0f;
                    var_ft1 = (temp_ft2 * sp1C) + (temp_ft3 * sp2C) + (temp_fa0 * sp3C) + sp4C;
                    var_v0 = 1;
                    if (!(var_ft1 > 0.1f)) {
                        var_v0 = 0;
                    }
                    var_v1 = 1;
                    if (!(var_ft1 < -0.1f)) {
                        var_v1 = 0;
                    }
                    if ((var_v0 | var_v1) != 0) {
                        var_fv0 = temp_ft2 * sp18;
                        var_ft0 = temp_ft3 * sp28;
                        var_fv1 = temp_fa0 * sp38;
block_28:
                        var_fv0_2 = (var_fv0 + var_ft0 + var_fv1 + sp48) / var_ft1;
                    } else {
block_29:
                        var_fv0_2 = 0.0f;
                    }
block_30:
                    M2C_FIELD(var_a0, f32 *, 0) = var_fv0_2;
                    break;
                case 1:                             /* switch 1 */
                    var_fa0 = *(&D_800C43EC + var_a1);
                    var_fv1_2 = var_fa0 * sp1C;
                    var_ft3 = *(&D_800C43F0 + var_a1);
                    var_ft0_2 = var_ft3 * sp2C;
                    var_ft2 = *(&D_800C43F4 + var_a1);
block_14:
                    var_ft1 = var_fv1_2 + var_ft0_2 + (var_ft2 * sp3C) + sp4C;
                    var_v0_2 = 1;
                    if (!(var_ft1 > 0.1f)) {
                        var_v0_2 = 0;
                    }
                    var_v1_2 = 1;
                    if (!(var_ft1 < -0.1f)) {
                        var_v1_2 = 0;
                    }
                    if ((var_v0_2 | var_v1_2) != 0) {
block_27:
                        var_fv0 = var_fa0 * sp18;
                        var_ft0 = var_ft3 * sp28;
                        var_fv1 = var_ft2 * sp38;
                        goto block_28;
                    }
                    goto block_29;
                    goto block_30;
                case 2:                             /* switch 1 */
                    M2C_FIELD(var_a0, f32 *, 0) = (f32) *(&D_800C43F4 + var_a1);
                    break;
                case 3:                             /* switch 1 */
                    temp_v0_2 = *var_a2_2;
                    var_fa0 = M2C_FIELD(temp_v0_2, f32 *, 0x30);
                    var_fv1_2 = var_fa0 * sp1C;
                    var_ft3 = M2C_FIELD(temp_v0_2, f32 *, 0x34);
                    var_ft2 = M2C_FIELD(temp_v0_2, f32 *, 0x38);
                    var_ft0_2 = var_ft3 * sp2C;
                    goto block_14;
                case 4:                             /* switch 1 */
                    temp_v0_3 = *var_a2_2;
                    var_fa0 = M2C_FIELD(temp_v0_3, f32 *, 0xA0);
                    var_ft3 = M2C_FIELD(temp_v0_3, f32 *, 0xA4);
                    var_ft2 = M2C_FIELD(temp_v0_3, f32 *, 0xA8);
                    var_ft1 = (var_fa0 * sp1C) + (var_ft3 * sp2C) + (var_ft2 * sp3C) + sp4C;
                    var_v0_3 = 1;
                    if (!(var_ft1 > 0.1f)) {
                        var_v0_3 = 0;
                    }
                    var_v1_3 = 1;
                    if (!(var_ft1 < -0.1f)) {
                        var_v1_3 = 0;
                    }
                    if ((var_v0_3 | var_v1_3) != 0) {
                        goto block_27;
                    }
                    goto block_29;
                    goto block_30;
                }
                var_a0 += 8;
                var_a2_2 += 0x24;
                var_s1 += 1;
                var_a1 += 0x24;
            } while (var_s1 < (s32) D_800C51F0);
        }
        qsort(&sp50, D_800C51F0, 8, particle_depth_cmp);
        var_s1_2 = 0;
        if ((s32) D_800C51F0 > 0) {
            sp38C = 0x07080200;
            var_v0_4 = 0 * 8;
            do {
                temp_t2 = (M2C_FIELD((sp + var_v0_4), u16 *, 0x54) * 0x24) + &D_800C43E0;
                temp_v1_3 = M2C_FIELD(temp_t2, u32 *, 0x20);
                switch (temp_v1_3) {                /* switch 2 */
                case 0:                             /* switch 2 */
                    var_v0_5 = var_s2 & 0xFF;
                    if (var_s0 & 0xFF) {
                        temp_v1_4 = sp370;
                        var_s0 = 0;
                        sp370 = temp_v1_4 + 8;
                        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBA001301;
                        M2C_FIELD(temp_v1_4, s32 *, 4) = 0x80000;
                        sp370 = temp_v1_4 + 0x10;
                        M2C_FIELD(temp_v1_4, s32 *, 8) = 0xBA001402;
                        M2C_FIELD(temp_v1_4, s32 *, 0xC) = 0;
                        sp370 = temp_v1_4 + 0x18;
                        M2C_FIELD(temp_v1_4, s32 *, 0x10) = 0xB9000201;
                        M2C_FIELD(temp_v1_4, s32 *, 0x14) = 0;
                        var_v0_5 = var_s2 & 0xFF;
                    }
                    if (var_v0_5 == 0) {
                        temp_v1_5 = sp370;
                        var_s2 = 1;
                        sp370 = temp_v1_5 + 8;
                        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xB7000000;
                        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x20000;
                        sp370 = temp_v1_5 + 0x10;
                        M2C_FIELD(temp_v1_5, s32 *, 8) = 0xBC000002;
                        M2C_FIELD(temp_v1_5, s32 *, 0xC) = 0x80000080;
                        sp370 = temp_v1_5 + 0x18;
                        M2C_FIELD(temp_v1_5, s32 *, 0x10) = 0x03860010;
                        M2C_FIELD(temp_v1_5, M2C_UNK **, 0x14) = &D_800A6F60;
                        sp370 = temp_v1_5 + 0x20;
                        M2C_FIELD(temp_v1_5, void **, 0x1C) = (void *) (&D_800A6F60 + 0x10);
                        M2C_FIELD(temp_v1_5, s32 *, 0x18) = 0x03880010;
                        sp370 = temp_v1_5 + 0x28;
                        M2C_FIELD(temp_v1_5, void **, 0x24) = (void *) (&D_800A6F60 + 0x20);
                        M2C_FIELD(temp_v1_5, s32 *, 0x20) = 0x038A0010;
                        sp370 = temp_v1_5 + 0x30;
                        M2C_FIELD(temp_v1_5, s32 *, 0x28) = 0x038C0010;
                        M2C_FIELD(temp_v1_5, M2C_UNK **, 0x2C) = &D_800A6F58;
                    }
                    char_draw(&sp370, M2C_FIELD(temp_t2, s32 *, 0));
                    break;
                case 1:                             /* switch 2 */
                    if (var_s0 & 0xFF) {
                        temp_v1_6 = sp370;
                        var_s0 = 0;
                        sp370 = temp_v1_6 + 8;
                        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBA001301;
                        M2C_FIELD(temp_v1_6, s32 *, 4) = 0x80000;
                        sp370 = temp_v1_6 + 0x10;
                        M2C_FIELD(temp_v1_6, s32 *, 8) = 0xBA001402;
                        M2C_FIELD(temp_v1_6, s32 *, 0xC) = 0;
                        sp370 = temp_v1_6 + 0x18;
                        M2C_FIELD(temp_v1_6, s32 *, 0x10) = 0xB9000201;
                        M2C_FIELD(temp_v1_6, s32 *, 0x14) = 0;
                        sp370 = temp_v1_6 + 0x20;
                        M2C_FIELD(temp_v1_6, s32 *, 0x18) = 0xB900031D;
                        M2C_FIELD(temp_v1_6, s32 *, 0x1C) = 0x553038;
                        sp370 = temp_v1_6 + 0x28;
                        M2C_FIELD(temp_v1_6, s32 *, 0x20) = 0xFC127E24;
                        M2C_FIELD(temp_v1_6, s32 *, 0x24) = -0xC07;
                    }
                    if (var_s2 & 0xFF) {
                        temp_v1_7 = sp370;
                        var_s2 = 0;
                        sp370 = temp_v1_7 + 8;
                        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xB6000000;
                        M2C_FIELD(temp_v1_7, s32 *, 4) = 0x20000;
                    }
                    temp_a0 = sp370;
                    sp370 = temp_a0 + 8;
                    M2C_FIELD(temp_a0, s32 *, 0) = 0xFB000000;
                    M2C_FIELD(temp_a0, s32 *, 8) = 0x01020040;
                    M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_t2, u8 *, 0x18) | ~0xFF);
                    M2C_FIELD(temp_a0, s32 *, 0x10) = 0x06000000;
                    M2C_FIELD(temp_a0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_t2, s32 *, 4) - 0x80000000);
                    sp370 = temp_a0 + 0x10;
                    sp370 = temp_a0 + 0x18;
                    M2C_FIELD(temp_a0, s32 *, 0x14) = (s32) M2C_FIELD(temp_t2, s32 *, 8);
                    break;
                case 2:                             /* switch 2 */
                    if (!(var_s0 & 0xFF)) {
                        temp_v1_8 = sp370;
                        var_s0 = 1;
                        sp370 = temp_v1_8 + 8;
                        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xBA001301;
                        M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
                        sp370 = temp_v1_8 + 0x10;
                        M2C_FIELD(temp_v1_8, s32 *, 0xC) = 4;
                        M2C_FIELD(temp_v1_8, s32 *, 8) = 0xB9000201;
                        sp370 = temp_v1_8 + 0x18;
                        M2C_FIELD(temp_v1_8, s32 *, 0x14) = 0x100000;
                        M2C_FIELD(temp_v1_8, s32 *, 0x10) = 0xBA001402;
                        sp370 = temp_v1_8 + 0x20;
                        M2C_FIELD(temp_v1_8, s32 *, 0x1C) = -0x1C8;
                        M2C_FIELD(temp_v1_8, s32 *, 0x18) = 0xFC12ABFF;
                        sp370 = temp_v1_8 + 0x28;
                        M2C_FIELD(temp_v1_8, s32 *, 0x20) = 0xB900031D;
                        M2C_FIELD(temp_v1_8, s32 *, 0x24) = 0x5049D8;
                    }
                    temp_a0_2 = sp370;
                    temp_a1 = temp_a0_2 + 8;
                    sp370 = temp_a1;
                    M2C_FIELD(temp_a0_2, s32 *, 0) = 0xFB000000;
                    M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) (M2C_FIELD(temp_t2, u8 *, 0x1C) | ~0xFF);
                    M2C_FIELD(temp_a0_2, s32 *, 8) = 0xEE000000;
                    temp_fv1 = M2C_FIELD(temp_t2, f32 *, 0x14) * 32736.0f;
                    sp370 = temp_a0_2 + 0x10;
                    temp_t1 = ((*(&D_800AED24 + (M2C_FIELD(temp_t2, u16 *, 0x10) * 4)) & 0x3FF) * 0xC) + &D_800BB340;
                    if (!(temp_fv1 >= 2.1474836e9f)) {
                        var_v1_4 = (s32) temp_fv1;
                    } else {
                        var_v1_4 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
                    }
                    temp_a3 = sp370;
                    M2C_FIELD(temp_a1, s32 *, 4) = (s32) (var_v1_4 << 0x10);
                    sp370 = temp_a3 + 8;
                    M2C_FIELD(temp_a3, s32 *, 0) = (s32) ((((M2C_FIELD(temp_t1, u8 *, 8) * 2) - 1) & 0xFFF) | 0xFD100000);
                    sp370 = temp_a3 + 0x10;
                    M2C_FIELD(temp_a3, s32 *, 4) = (s32) (M2C_FIELD(temp_t1, s32 *, 4) - 0x80000000);
                    M2C_FIELD(temp_a3, s32 *, 0x14) = 0;
                    M2C_FIELD(temp_a3, s32 *, 0xC) = sp38C;
                    M2C_FIELD(temp_a3, s32 *, 0x10) = 0xE6000000;
                    M2C_FIELD(temp_a3, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_t1, u8 *, 9) * 4) + 7) >> 3) << 9) | 0xF5100000);
                    sp370 = temp_a3 + 0x18;
                    sp370 = temp_a3 + 0x20;
                    M2C_FIELD(temp_a3, s32 *, 0x18) = (s32) ((((M2C_FIELD(temp_t2, u16 *, 0x12) * 4) & 0xFFF) << 0xC) | 0xF4000000);
                    sp370 = temp_a3 + 0x28;
                    M2C_FIELD(temp_a3, s32 *, 0x20) = 0xE7000000;
                    M2C_FIELD(temp_a3, s32 *, 0x24) = 0;
                    sp370 = temp_a3 + 0x30;
                    temp_v1_9 = M2C_FIELD(temp_t1, u8 *, 9) * 2;
                    M2C_FIELD(temp_a3, s32 *, 0x1C) = (s32) ((((((M2C_FIELD(temp_t2, u16 *, 0x12) + temp_v1_9) - 1) * 4) & 0xFFF) << 0xC) | ((((temp_v1_9 - 1) * 4) & 0xFFF) | 0x07000000));
                    M2C_FIELD(temp_a3, s32 *, 0x2C) = 0x80200;
                    M2C_FIELD(temp_a3, s32 *, 0x28) = (s32) ((((u32) ((M2C_FIELD(temp_t1, u8 *, 9) * 4) + 7) >> 3) << 9) | 0xF5100000);
                    sp370 = temp_a3 + 0x38;
                    M2C_FIELD(temp_a3, s32 *, 0x30) = (s32) ((((M2C_FIELD(temp_t2, u16 *, 0x12) * 4) & 0xFFF) << 0xC) | 0xF2000000);
                    temp_v1_10 = M2C_FIELD(temp_t1, u8 *, 9) * 2;
                    M2C_FIELD(temp_a3, s32 *, 0x34) = (s32) ((((((M2C_FIELD(temp_t2, u16 *, 0x12) + temp_v1_10) - 1) * 4) & 0xFFF) << 0xC) | (((temp_v1_10 - 1) * 4) & 0xFFF));
                    sp370 = temp_a3 + 0x40;
                    temp_a1_2 = ((*(&D_800AED26 + (M2C_FIELD(temp_t2, u16 *, 0x10) * 4)) & 0x3FF) * 0xC) + &D_800BB340;
                    M2C_FIELD(temp_a3, s32 *, 0x38) = (s32) (((M2C_FIELD(temp_a1_2, u8 *, 8) - 1) & 0xFFF) | 0xFD880000);
                    sp370 = temp_a3 + 0x48;
                    M2C_FIELD(temp_a3, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_a1_2, s32 *, 4) - 0x80000000);
                    M2C_FIELD(temp_a3, s32 *, 0x4C) = 0;
                    M2C_FIELD(temp_a3, s32 *, 0x44) = sp38C;
                    M2C_FIELD(temp_a3, s32 *, 0x48) = 0xE6000000;
                    M2C_FIELD(temp_a3, s32 *, 0x40) = (s32) ((((u32) (M2C_FIELD(temp_a1_2, u8 *, 9) + 7) >> 3) << 9) | 0xF5880190);
                    sp370 = temp_a3 + 0x50;
                    sp370 = temp_a3 + 0x58;
                    M2C_FIELD(temp_a3, s32 *, 0x50) = (s32) ((((M2C_FIELD(temp_t2, u16 *, 0x12) * 2) & 0xFFF) << 0xC) | 0xF4000000);
                    sp370 = temp_a3 + 0x60;
                    M2C_FIELD(temp_a3, s32 *, 0x58) = 0xE7000000;
                    M2C_FIELD(temp_a3, s32 *, 0x5C) = 0;
                    sp370 = temp_a3 + 0x68;
                    temp_v1_11 = M2C_FIELD(temp_a1_2, u8 *, 9) * 2;
                    M2C_FIELD(temp_a3, s32 *, 0x54) = (s32) ((((((M2C_FIELD(temp_t2, u16 *, 0x12) + temp_v1_11) - 1) * 2) & 0xFFF) << 0xC) | ((((temp_v1_11 - 1) * 4) & 0xFFF) | 0x07000000));
                    M2C_FIELD(temp_a3, s32 *, 0x64) = 0x01080200;
                    M2C_FIELD(temp_a3, s32 *, 0x60) = (s32) ((((u32) (M2C_FIELD(temp_a1_2, u8 *, 9) + 7) >> 3) << 9) | 0xF5800190);
                    sp370 = temp_a3 + 0x70;
                    M2C_FIELD(temp_a3, s32 *, 0x68) = (s32) ((((M2C_FIELD(temp_t2, u16 *, 0x12) * 4) & 0xFFF) << 0xC) | 0xF2000000);
                    temp_a0_3 = M2C_FIELD(temp_a1_2, u8 *, 9) * 2;
                    M2C_FIELD(temp_a3, s32 *, 0x6C) = (s32) ((((((M2C_FIELD(temp_t2, u16 *, 0x12) + temp_a0_3) - 1) * 4) & 0xFFF) << 0xC) | ((((temp_a0_3 - 1) * 4) & 0xFFF) | 0x01000000));
                    temp_t0 = temp_a3 + 0x78;
                    sp370 = temp_t0;
                    M2C_FIELD(temp_a3, s32 *, 0x70) = (s32) (((M2C_FIELD(temp_t2, s32 *, 4) & ((s32) ~M2C_FIELD(temp_t2, s16 *, 6) >> 0x1F) & 0xFFF) << 0xC) | ((M2C_FIELD(temp_t2, s32 *, 0xC) & ((s32) ~M2C_FIELD(temp_t2, s16 *, 0xE) >> 0x1F) & 0xFFF) | 0xE4000000));
                    sp370 = temp_a3 + 0x80;
                    M2C_FIELD(temp_a3, s32 *, 0x78) = 0xB4000000;
                    M2C_FIELD(temp_a3, s32 *, 0x74) = (s32) (((M2C_FIELD(temp_t2, s32 *, 0) & ((s32) ~M2C_FIELD(temp_t2, s16 *, 2) >> 0x1F) & 0xFFF) << 0xC) | (M2C_FIELD(temp_t2, s32 *, 8) & ((s32) ~M2C_FIELD(temp_t2, s16 *, 0xA) >> 0x1F) & 0xFFF));
                    temp_a0_4 = M2C_FIELD(temp_t2, s16 *, 2);
                    temp_a2 = ((M2C_FIELD(temp_t1, u8 *, 9) << 6) - 0x30) & 0xFFFF;
                    temp_a1_3 = ((M2C_FIELD(temp_t2, u16 *, 0x12) << 5) - 0x10) & 0xFFFF;
                    if (temp_a0_4 < 0) {
                        temp_fv1_2 = (s32) (M2C_BITWISE(f32, M2C_FIELD(temp_t2, u8 *, 0x18)) * 1024.0f);
                        if ((s16) temp_fv1_2 < 0) {
                            var_v0_6 = (s32) (temp_a0_4 * (s16) temp_fv1_2) >> 7;
                            var_v1_5 = (s32) ~var_v0_6 >> 0x1F;
                        } else {
                            var_v0_6 = (s32) (temp_a0_4 * (s16) temp_fv1_2) >> 7;
                            var_v1_5 = -(var_v0_6 < 1);
                        }
                        var_a1_2 = (temp_a1_3 - (var_v0_6 & var_v1_5)) << 0x10;
                    } else {
                        var_a1_2 = temp_a1_3 << 0x10;
                    }
                    temp_a0_5 = M2C_FIELD(temp_t2, s32 *, 8);
                    var_v1_6 = var_a1_2 | temp_a2;
                    if (temp_a0_5 < 0) {
                        temp_fv1_3 = (s32) (-M2C_BITWISE(f32, M2C_FIELD(temp_t2, u8 *, 0x18)) * 1024.0f);
                        if ((s16) temp_fv1_3 < 0) {
                            var_v0_7 = (s32) ((s16) temp_a0_5 * (s16) temp_fv1_3) >> 7;
                            var_v1_7 = (s32) ~var_v0_7 >> 0x1F;
                        } else {
                            var_v0_7 = (s32) ((s16) temp_a0_5 * (s16) temp_fv1_3) >> 7;
                            var_v1_7 = -(var_v0_7 < 1);
                        }
                        var_v1_6 = var_a1_2 | ((temp_a2 - (var_v0_7 & var_v1_7)) & 0xFFFF);
                    }
                    M2C_FIELD(temp_t0, s32 *, 4) = var_v1_6;
                    temp_a1_4 = sp370;
                    M2C_FIELD(temp_a1_4, s32 *, 0) = 0xB3000000;
                    temp_fv1_4 = M2C_BITWISE(f32, M2C_FIELD(temp_t2, u8 *, 0x18)) * 1024.0f;
                    sp370 = temp_a1_4 + 8;
                    if (!(temp_fv1_4 >= 2.1474836e9f)) {
                        var_v1_8 = (s32) temp_fv1_4;
                    } else {
                        var_v1_8 = (s32) (temp_fv1_4 - 2.1474836e9f) | 0x80000000;
                    }
                    temp_fv1_5 = -M2C_BITWISE(f32, M2C_FIELD(temp_t2, u8 *, 0x18)) * 1024.0f;
                    if (!(temp_fv1_5 >= 2.1474836e9f)) {
                        var_v0_8 = (s32) temp_fv1_5 & 0xFFFF;
                    } else {
                        var_v0_8 = ((s32) (temp_fv1_5 - 2.1474836e9f) | 0x80000000) & 0xFFFF;
                    }
                    M2C_FIELD(temp_a1_4, s32 *, 4) = (s32) ((var_v1_8 << 0x10) | var_v0_8);
                    break;
                case 3:                             /* switch 2 */
                    if (var_s0 & 0xFF) {
                        temp_a0_6 = sp370;
                        M2C_FIELD(temp_a0_6, s32 *, 0) = 0xBA001301;
                        M2C_FIELD(temp_a0_6, s32 *, 4) = 0x80000;
                        M2C_FIELD(temp_a0_6, s32 *, 8) = 0xBA001402;
                        M2C_FIELD(temp_a0_6, s32 *, 0xC) = 0;
                        M2C_FIELD(temp_a0_6, s32 *, 0x10) = 0xB9000201;
                        M2C_FIELD(temp_a0_6, s32 *, 0x14) = 0;
                        sp370 = temp_a0_6 + 8;
                        sp370 = temp_a0_6 + 0x10;
                        sp370 = temp_a0_6 + 0x18;
                        if (M2C_BITWISE(s32, M2C_FIELD(temp_t2, f32 *, 0x14)) == 0) {
                            sp370 = temp_a0_6 + 0x20;
                            M2C_FIELD(temp_a0_6, s32 *, 0x18) = 0xB900031D;
                            M2C_FIELD(temp_a0_6, s32 *, 0x1C) = 0x553038;
                        }
                        temp_v1_12 = sp370;
                        var_s0 = 0;
                        sp370 = temp_v1_12 + 8;
                        M2C_FIELD(temp_v1_12, s32 *, 0) = 0xFC127E24;
                        M2C_FIELD(temp_v1_12, s32 *, 4) = -0xC07;
                    }
                    temp_v1_13 = M2C_FIELD(temp_t2, f32 *, 0x14);
                    if (M2C_BITWISE(s32, temp_v1_13) != 1) {
                        if (M2C_BITWISE(s32, temp_v1_13) != 2) {
                            var_v0_9 = var_s2 & 0xFF;
                        } else {
                            var_a0_2 = 0x5049D8;
                            goto block_78;
                        }
                    } else {
                        var_a0_2 = 0x504DD8;
block_78:
                        sp370 += 8;
                        M2C_FIELD(sp370, s32 *, 0) = 0xB900031D;
                        M2C_FIELD(sp370, s32 *, 4) = var_a0_2;
                        var_v0_9 = var_s2 & 0xFF;
                    }
                    if (var_v0_9 != 0) {
                        temp_v1_14 = sp370;
                        var_s2 = 0;
                        sp370 = temp_v1_14 + 8;
                        M2C_FIELD(temp_v1_14, s32 *, 0) = 0xB6000000;
                        M2C_FIELD(temp_v1_14, s32 *, 4) = 0x20000;
                    }
                    temp_a0_7 = sp370;
                    sp370 = temp_a0_7 + 8;
                    M2C_FIELD(temp_a0_7, s32 *, 0) = 0xFB000000;
                    M2C_FIELD(temp_a0_7, s32 *, 8) = 0x01020040;
                    M2C_FIELD(temp_a0_7, s32 *, 4) = (s32) ((u8) M2C_FIELD(temp_t2, u16 *, 0x10) | ~0xFF);
                    M2C_FIELD(temp_a0_7, s32 *, 0x10) = 0xBC000C06;
                    M2C_FIELD(temp_a0_7, s32 *, 0xC) = (s32) (M2C_FIELD(temp_t2, s32 *, 4) - 0x80000000);
                    M2C_FIELD(temp_a0_7, s32 *, 0x18) = 0x06000000;
                    M2C_FIELD(temp_a0_7, s32 *, 0x14) = (s32) M2C_FIELD(temp_t2, s32 *, 8);
                    M2C_FIELD(temp_a0_7, s32 *, 0x1C) = (s32) M2C_FIELD(temp_t2, s32 *, 0xC);
                    temp_v1_15 = M2C_FIELD(temp_t2, f32 *, 0x14);
                    sp370 = temp_a0_7 + 0x10;
                    sp370 = temp_a0_7 + 0x18;
                    sp370 = temp_a0_7 + 0x20;
                    if ((M2C_BITWISE(u32, temp_v1_15) < 3U) && (M2C_BITWISE(s32, temp_v1_15) != 0)) {
                        sp370 = temp_a0_7 + 0x28;
                        M2C_FIELD(temp_a0_7, s32 *, 0x20) = 0xB900031D;
                        M2C_FIELD(temp_a0_7, s32 *, 0x24) = 0x553038;
                    }
                    break;
                case 4:                             /* switch 2 */
                    if (var_s0 & 0xFF) {
                        temp_v1_16 = sp370;
                        var_s0 = 0;
                        sp370 = temp_v1_16 + 8;
                        M2C_FIELD(temp_v1_16, s32 *, 0) = 0xBA001301;
                        M2C_FIELD(temp_v1_16, s32 *, 4) = 0x80000;
                        sp370 = temp_v1_16 + 0x10;
                        M2C_FIELD(temp_v1_16, s32 *, 8) = 0xBA001402;
                        M2C_FIELD(temp_v1_16, s32 *, 0xC) = 0;
                        sp370 = temp_v1_16 + 0x18;
                        M2C_FIELD(temp_v1_16, s32 *, 0x10) = 0xB9000201;
                        M2C_FIELD(temp_v1_16, s32 *, 0x14) = 0;
                        sp370 = temp_v1_16 + 0x20;
                        M2C_FIELD(temp_v1_16, s32 *, 0x18) = 0xB900031D;
                        M2C_FIELD(temp_v1_16, s32 *, 0x1C) = 0x553038;
                        sp370 = temp_v1_16 + 0x28;
                        M2C_FIELD(temp_v1_16, s32 *, 0x20) = 0xFC127E24;
                        M2C_FIELD(temp_v1_16, s32 *, 0x24) = -0xC07;
                    }
                    if (var_s2 & 0xFF) {
                        temp_v1_17 = sp370;
                        var_s2 = 0;
                        sp370 = temp_v1_17 + 8;
                        M2C_FIELD(temp_v1_17, s32 *, 0) = 0xB6000000;
                        M2C_FIELD(temp_v1_17, s32 *, 4) = 0x20000;
                    }
                    temp_a0_8 = sp370;
                    sp370 = temp_a0_8 + 8;
                    M2C_FIELD(temp_a0_8, s32 *, 0) = 0xFB000000;
                    M2C_FIELD(temp_a0_8, s32 *, 8) = 0x01020040;
                    M2C_FIELD(temp_a0_8, s32 *, 4) = (s32) (M2C_FIELD(temp_t2, u8 *, 5) | ~0xFF);
                    sp370 = temp_a0_8 + 0x10;
                    M2C_FIELD(temp_a0_8, s32 *, 0xC) = (s32) (M2C_FIELD(M2C_FIELD(temp_t2, s32 *, 0), s32 *, 4) - 0x80000000);
                    obj_display_animating(&sp370, M2C_FIELD(temp_t2, s32 *, 0), (u8) M2C_FIELD(temp_t2, s32 *, 4));
                    break;
                }
                var_s1_2 += 1;
                var_v0_4 = var_s1_2 * 8;
            } while (var_s1_2 < (s32) D_800C51F0);
        }
        if (var_s0 & 0xFF) {
            temp_v0_4 = sp370;
            sp370 = temp_v0_4 + 8;
            M2C_FIELD(temp_v0_4, s32 *, 4) = 0x80000;
            M2C_FIELD(temp_v0_4, s32 *, 0) = 0xBA001301;
            sp370 = temp_v0_4 + 0x10;
            M2C_FIELD(temp_v0_4, s32 *, 8) = 0xBA001402;
            M2C_FIELD(temp_v0_4, s32 *, 0xC) = 0;
            sp370 = temp_v0_4 + 0x18;
            M2C_FIELD(temp_v0_4, s32 *, 0x10) = 0xB9000201;
            M2C_FIELD(temp_v0_4, s32 *, 0x14) = 0;
            sp370 = temp_v0_4 + 0x20;
            M2C_FIELD(temp_v0_4, s32 *, 0x18) = 0xB900031D;
            M2C_FIELD(temp_v0_4, s32 *, 0x1C) = 0x553038;
            sp370 = temp_v0_4 + 0x28;
            M2C_FIELD(temp_v0_4, s32 *, 0x20) = 0xFC127E24;
            M2C_FIELD(temp_v0_4, s32 *, 0x24) = -0xC07;
        }
        if (var_s2 & 0xFF) {
            temp_v1_18 = sp370;
            sp370 = temp_v1_18 + 8;
            M2C_FIELD(temp_v1_18, s32 *, 0) = 0xB6000000;
            M2C_FIELD(temp_v1_18, s32 *, 4) = 0x20000;
        }
        temp_v1_19 = sp370;
        temp_a0_9 = temp_v1_19 + 8;
        sp370 = temp_a0_9;
        M2C_FIELD(temp_v1_19, s32 *, 0) = 0xFB000000;
        M2C_FIELD(temp_v1_19, s32 *, 4) = -1;
        *sp37C = temp_a0_9;
    }
}
