#include "common.h"

M2C_UNK color_table_get(u8, u8 *);                    /* extern */
M2C_UNK objscript_load(s32, M2C_UNK);                /* extern */
M2C_UNK level_load_objects(M2C_UNK, M2C_UNK, s32, s32 *, s32, s32, s32); /* extern */
M2C_UNK level_table_load(s32, s32 *, void *);          /* extern */
M2C_UNK debug_printf(M2C_UNK *, void *, u16, s32); /* extern */
M2C_UNK heap_select(M2C_UNK);                     /* extern */
s32 heap_reserve_aligned(s32, s32, s32);                   /* extern */
M2C_UNK heap_clear();                            /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u32 D_800A6830;
extern M2C_UNK D_800BD2C0;
extern M2C_UNK D_800BD2C4;
extern M2C_UNK D_800BD2C8;
extern M2C_UNK D_800BD2CC;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD300;
extern M2C_UNK D_800BD304;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800BD310;
extern s32 D_800BDC84;
extern s32 D_800D4178;
extern M2C_UNK D_800D6208;
extern M2C_UNK D_800E0540;
extern s32 D_803B4FAC;
extern M2C_UNK D_B22090;
extern M2C_UNK D_CD2F0;
extern M2C_UNK D_E6C40;

void char_anim_load(s32 arg0) {
    u8 sp20;
    s32 sp28;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s6;
    s32 var_a2;
    s32 var_v0;
    u32 var_s2;
    u8 *var_s3;
    void *temp_s0_2;
    void *var_s1;

    temp_s0 = arg0 * 0x60;
    if (*(&D_800BD304 + temp_s0) == 0) {
        heap_select(1);
        temp_s6 = heap_reserve_aligned(&D_E6C40 - &D_CD2F0);
        heap_select(0);
        objscript_load(temp_s6, 2);
        var_s2 = 0;
        *(&D_800BD304 + temp_s0) = heap_reserve_aligned(*(&D_800BD2D0 + temp_s0) * 0x10);
        if (*(&D_800BD2D0 + temp_s0) != 0) {
            var_s1 = *(&D_800BD2C0 + temp_s0) + temp_s6;
            var_s3 = *(&D_800BD2CC + temp_s0) + temp_s6;
            do {
                temp_s0_2 = *(&D_800BD304 + temp_s0) + (var_s2 * 0x10);
                color_table_get(*var_s3, &sp20);
                M2C_FIELD(temp_s0_2, u8 *, 0xC) = sp20;
                M2C_FIELD(temp_s0_2, u8 *, 0xD) = sp21;
                M2C_FIELD(temp_s0_2, u8 *, 0xE) = sp22;
                M2C_FIELD(temp_s0_2, s16 *, 8) = (s16) ((s32) (M2C_FIELD(var_s1, u8 *, 0) << 0x18) >> 0x12);
                var_s3 += 1;
                M2C_FIELD(temp_s0_2, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(var_s1, u8 *, 1) << 0x18) >> 0x12);
                var_s2 += 1;
                var_s1 += 2;
            } while (var_s2 < (u16) *(&D_800BD2D0 + temp_s0));
        }
        sp28 = 0x03000000;
        if (arg0 == 0x1A) {
            var_a2 = D_800BDC84;
            var_v0 = 0xB;
        } else {
            var_a2 = *(&D_800BD2C4 + (arg0 * 0x60));
            var_v0 = 8;
        }
        level_load_objects(0, 0, var_a2 + temp_s6, &sp28, 0, 0, var_v0);
        temp_a2 = arg0 * 0x60;
        level_table_load(*(&D_800BD2C4 + temp_a2) + temp_s6, &sp28, temp_a2 + &D_800BD310);
        heap_select(1);
        heap_clear();
        heap_select(0);
    }
}

void char_anim_dma_load(s32 arg0) {
    s32 sp3C;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s2_2;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_s7;
    u16 temp_s2;
    u32 temp_s1;
    u32 temp_s3;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_s0 = arg0 * 0x60;
    temp_s2 = *(&D_800BD2D0 + temp_s0);
    temp_v0 = heap_reserve_aligned(0x150);
    var_s7 = 0;
    *(&D_800BD308 + temp_s0) = temp_v0;
    temp_s0_2 = *(&D_800BD2C8 + temp_s0) + &D_CD2F0;
    osInvalDCache(temp_v0, 0x150);
    osEPiStartDma(&D_800D6208, 0, 0, temp_s0_2, temp_v0, 0x150, &D_800E0540);
    osRecvMesg(&D_800E0540, 0, 1);
    temp_fp = temp_s2 & 0xFFFF;
    sp3C = temp_fp * 3;
    var_a0 = 0 & 0xFF;
    do {
        temp_s5 = var_a0 * 0x18;
        temp_v1 = temp_s5 + *(&D_800BD308 + temp_s0);
        temp_v1_2 = temp_s5 + *(&D_800BD308 + temp_s0);
        if (M2C_FIELD(temp_v1_2, u8 *, 0) != 0) {
            temp_v0_2 = heap_reserve_aligned(M2C_FIELD(temp_v1_2, u8 *, 0x10) * sp3C, M2C_FIELD(temp_v1, s32 *, 8), M2C_FIELD(temp_v1, s32 *, 0xC));
            temp_v1_3 = temp_s5 + *(&D_800BD308 + temp_s0);
            temp_s0_3 = (M2C_FIELD(temp_v1_3, s32 *, 0xC) * 3) + &D_B22090;
            temp_a1 = temp_s0_3 + (M2C_FIELD(temp_v1_3, u8 *, 0x10) * temp_fp * 3);
            temp_a1_2 = temp_a1 + ((s32) temp_a1 & 1);
            temp_s2_2 = temp_a1_2 - temp_s0_3;
            temp_s3 = temp_v0_2 + temp_s2_2;
            temp_s1 = temp_s3 - 0x80000000;
            if (temp_s1 > 0x400000U) {
                debug_printf("!!!!!!!!!!!!! WARNING! RAM DATA HAS OVERRUN! !!!!!!!!!!!!!!!!\n", temp_a1_2);
            }
            if ((u32) D_800A6830 < temp_s1) {
                D_800A6830 = temp_s3;
            }
            osInvalDCache(temp_v0_2, temp_s2_2);
            osEPiStartDma(&D_800D6208, 0, 0, temp_s0_3, temp_v0_2, temp_s2_2, &D_800E0540);
            osRecvMesg(&D_800E0540, 0, 1);
            M2C_FIELD((temp_s5 + *(&D_800BD308 + temp_s0)), s32 *, 0x14) = temp_v0_2;
        }
        var_s7 += 1;
        var_a0 = var_s7 & 0xFF;
    } while ((u32) (var_s7 & 0xFF) < 0xEU);
}

void char_anim_blend(s32 arg0, s32 arg1, u32 arg2, f32 arg3) {
    f32 sp0;                                        /* compiler-managed */
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_fv1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a3;
    s32 temp_t0;
    u16 temp_v1;
    u32 var_t0;
    u32 var_t0_2;
    u32 var_t0_3;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a1_2;
    void *var_a3;
    void *var_a3_2;
    void *var_a3_3;

    temp_a3 = arg0 * 0x60;
    temp_a0 = arg1 * 0x18;
    temp_a1 = temp_a0 + *(&D_800BD308 + temp_a3);
    temp_t0 = M2C_FIELD(temp_a1, s32 *, 0x14);
    if ((temp_t0 != 0) && (arg2 < (u8) M2C_FIELD(temp_a1, u8 *, 0))) {
        temp_fv1 = M2C_FIELD(temp_a1, f32 *, 8);
        sp0 = temp_fv1;
        temp_a1_2 = temp_t0 + (*(&D_800BD2D0 + temp_a3) * arg2 * 3);
        if (temp_fv1 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp0);
            sp0 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
        }
        if (arg3 == 1.0f) {
            var_t0 = 0;
            if (*(&D_800BD2D0 + temp_a3) != 0) {
                var_a3 = temp_a1_2;
                do {
                    temp_a0_2 = var_t0 * 0x10;
                    *(temp_a0_2 + *(&D_800BD304 + temp_a3)) = (s16) (s32) ((f32) (M2C_FIELD(var_a3, u8 *, 0) - M2C_FIELD((temp_a0 + *(&D_800BD308 + temp_a3)), s16 *, 2)) * M2C_BITWISE(f32, sp0));
                    M2C_FIELD((temp_a0_2 + *(&D_800BD304 + temp_a3)), s16 *, 2) = (s16) (s32) ((f32) (M2C_FIELD(var_a3, u8 *, 1) - M2C_FIELD((temp_a0 + *(&D_800BD308 + temp_a3)), s16 *, 4)) * M2C_BITWISE(f32, sp0));
                    M2C_FIELD((temp_a0_2 + *(&D_800BD304 + temp_a3)), s16 *, 4) = (s16) (s32) ((f32) (M2C_FIELD(var_a3, u8 *, 2) - M2C_FIELD((temp_a0 + *(&D_800BD308 + temp_a3)), s16 *, 6)) * M2C_BITWISE(f32, sp0));
                    var_t0 += 1;
                    var_a3 += 3;
                } while (var_t0 < (u16) *(&D_800BD2D0 + temp_a3));
            }
        } else if (arg3 < 1.0f) {
            var_t0_2 = 0;
            if (*(&D_800BD2D0 + temp_a3) != 0) {
                temp_ft1 = M2C_BITWISE(f32, sp0) * arg3;
                var_a3_2 = temp_a1_2;
                do {
                    temp_a0_3 = temp_a0 + *(&D_800BD308 + temp_a3);
                    temp_ft0 = temp_ft1 * 0.01f * (f32) (M2C_FIELD(var_a3_2, u8 *, 1) - M2C_FIELD(temp_a0_3, s16 *, 4));
                    temp_a0_4 = var_t0_2 * 0x10;
                    *(temp_a0_4 + *(&D_800BD304 + temp_a3)) = (s16) (s32) ((f32) (M2C_FIELD(var_a3_2, u8 *, 0) - M2C_FIELD(temp_a0_3, s16 *, 2)) * temp_ft0);
                    M2C_FIELD((temp_a0_4 + *(&D_800BD304 + temp_a3)), s16 *, 2) = (s16) (s32) ((f32) (M2C_FIELD(var_a3_2, u8 *, 1) - M2C_FIELD((temp_a0 + *(&D_800BD308 + temp_a3)), s16 *, 4)) * temp_ft1);
                    M2C_FIELD((temp_a0_4 + *(&D_800BD304 + temp_a3)), s16 *, 4) = (s16) (s32) ((f32) (M2C_FIELD(var_a3_2, u8 *, 2) - M2C_FIELD((temp_a0 + *(&D_800BD308 + temp_a3)), s16 *, 6)) * temp_ft0);
                    var_t0_2 += 1;
                    var_a3_2 += 3;
                } while (var_t0_2 < (u16) *(&D_800BD2D0 + temp_a3));
            }
        } else {
            var_t0_3 = 0;
            if (arg3 > 1.0f) {
                temp_ft0_2 = M2C_BITWISE(f32, sp0) * arg3;
                if (*(&D_800BD2D0 + temp_a3) != 0) {
                    var_a3_3 = temp_a1_2;
                    do {
                        temp_a0_5 = var_t0_3 * 0x10;
                        *(temp_a0_5 + *(&D_800BD304 + temp_a3)) = (s16) (s32) ((f32) (M2C_FIELD(var_a3_3, u8 *, 0) - M2C_FIELD((temp_a0 + *(&D_800BD308 + temp_a3)), s16 *, 2)) * temp_ft0_2);
                        M2C_FIELD((temp_a0_5 + *(&D_800BD304 + temp_a3)), s16 *, 2) = (s16) (s32) ((f32) (M2C_FIELD(var_a3_3, u8 *, 1) - M2C_FIELD((temp_a0 + *(&D_800BD308 + temp_a3)), s16 *, 4)) * temp_ft0_2);
                        M2C_FIELD((temp_a0_5 + *(&D_800BD304 + temp_a3)), s16 *, 4) = (s16) (s32) ((f32) (M2C_FIELD(var_a3_3, u8 *, 2) - M2C_FIELD((temp_a0 + *(&D_800BD308 + temp_a3)), s16 *, 6)) * temp_ft0_2);
                        var_t0_3 += 1;
                        var_a3_3 += 3;
                    } while (var_t0_3 < (u16) *(&D_800BD2D0 + temp_a3));
                }
            }
        }
    }
}

void char_anim_eval(s32 arg0, u16 arg1, u16 arg2, f32 arg3, f32 arg4, s32 arg5) {
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 temp_v1_3;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_v1;
    s32 var_t1;
    s32 var_t1_2;
    u16 temp_a0;
    u8 temp_v1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_a3;
    void *var_a3_2;
    void *var_t0;
    void *var_t0_2;

    temp_a3 = arg0 * 0x60;
    temp_a1 = arg1 * 0x18;
    temp_v0 = temp_a1 + *(&D_800BD308 + temp_a3);
    temp_t0 = M2C_FIELD(temp_v0, s32 *, 0x14);
    if ((temp_t0 != 0) && (arg2 < (u8) M2C_FIELD(temp_v0, u8 *, 0))) {
        temp_a0 = *(&D_800BD2D0 + temp_a3);
        temp_v1 = temp_t0 + (temp_a0 * arg2 * 3);
        if (arg3 >= 1.0f) {
            var_t1 = temp_a0 - 1;
            if (var_t1 >= 0) {
                var_a3 = (var_t1 * 0x10) + arg5;
                var_t0 = (var_t1 * 3) + temp_v1;
                do {
                    temp_v0_2 = (var_t1 * 0x10) + *(&D_800BD304 + temp_a3);
                    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0);
                    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(temp_v0_2, s32 *, 4);
                    M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(temp_v0_2, s32 *, 8);
                    M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0xC);
                    M2C_FIELD(var_a3, s32 *, 0) = (s16) (M2C_FIELD(var_t0, u8 *, 0) - M2C_FIELD((temp_a1 + *(&D_800BD308 + temp_a3)), u16 *, 2));
                    M2C_FIELD(var_a3, s16 *, 2) = (s16) (M2C_FIELD(var_t0, u8 *, 1) - M2C_FIELD((temp_a1 + *(&D_800BD308 + temp_a3)), u16 *, 4));
                    temp_v1_2 = M2C_FIELD(var_t0, u8 *, 2);
                    var_t1 -= 1;
                    var_t0 -= 3;
                    M2C_FIELD(var_a3, s32 *, 4) = (s16) (temp_v1_2 - M2C_FIELD((temp_a1 + *(&D_800BD308 + temp_a3)), u16 *, 6));
                    var_a3 -= 0x10;
                } while (var_t1 >= 0);
            }
        } else if (arg3 < 1.0f) {
            var_t1_2 = temp_a0 - 1;
            temp_ft1 = 1.0f - arg3;
            if (var_t1_2 >= 0) {
                var_a3_2 = (var_t1_2 * 0x10) + arg5;
                var_t0_2 = (var_t1_2 * 3) + temp_v1;
                do {
                    temp_v0_3 = (var_t1_2 * 0x10) + *(&D_800BD304 + temp_a3);
                    M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0);
                    M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(temp_v0_3, s32 *, 4);
                    M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(temp_v0_3, s32 *, 8);
                    M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0xC);
                    temp_v1_3 = M2C_FIELD(var_t0_2, u8 *, 1) - M2C_FIELD((temp_a1 + *(&D_800BD308 + temp_a3)), u16 *, 4);
                    M2C_FIELD(var_a3_2, s16 *, 2) = temp_v1_3;
                    temp_fv1 = ((((f32) temp_v1_3 / (arg4 * 0.8f)) * temp_ft1) - temp_ft1) + 1.0f;
                    M2C_FIELD(var_a3_2, s32 *, 0) = (s16) (s32) ((f32) (M2C_FIELD(var_t0_2, u8 *, 0) - M2C_FIELD((temp_a1 + *(&D_800BD308 + temp_a3)), s16 *, 2)) * temp_fv1);
                    temp_fv0 = (f32) (M2C_FIELD(var_t0_2, u8 *, 2) - M2C_FIELD((temp_a1 + *(&D_800BD308 + temp_a3)), s16 *, 6)) * temp_fv1;
                    var_t1_2 -= 1;
                    var_t0_2 -= 3;
                    M2C_FIELD(var_a3_2, s32 *, 4) = (s16) (s32) temp_fv0;
                    var_a3_2 -= 0x10;
                } while (var_t1_2 >= 0);
            }
        }
    }
}

void char_anim_set_debug(void) {
    D_800D4178 = 0;
}

void char_anim_display(void **arg0, void *arg1, f32 arg2, s32 arg3) {
    f32 temp_fv0;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_s2;
    s32 temp_s3;
    s32 var_v1;
    u16 temp_a1;
    u16 temp_a2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s0;
    void *var_s0_2;

    temp_v1 = M2C_FIELD(arg1, void **, 0xD8);
    temp_a1 = M2C_FIELD(arg1, u16 *, 0x13A);
    temp_fv0 = M2C_FIELD(arg1, f32 *, 0x12C);
    temp_a3 = M2C_FIELD(temp_v1, s32 *, 0x1120);
    temp_a2 = *((M2C_FIELD(arg1, u16 *, 0x13C) * 0xA) + M2C_FIELD((temp_v1 + (temp_a1 * 0x124)), s32 *, 0x120));
    temp_s2 = temp_a3 * 0x60;
    temp_s3 = D_800D4178 + (*(&D_800BD2D0 + temp_s2) * 0x10);
    if (temp_s3 <= 0xEA5F) {
        var_s0 = *arg0;
        temp_v1_2 = var_s0;
        if (arg1 != NULL) {
            var_s0 += 8;
            M2C_FIELD(temp_v1_2, s32 *, 0) = 0x01020040;
            M2C_FIELD(temp_v1_2, s32 *, 4) = (s32) (arg1 - 0x80000000);
        }
        char_anim_eval(temp_a3, temp_a1, temp_a2, temp_fv0 * temp_fv0, arg2, D_803B4FAC + D_800D4178);
        temp_s0 = var_s0 + 8;
        temp_a0 = D_800D4178;
        M2C_FIELD(var_s0, s32 *, 0) = 0xBC000C06;
        D_800D4178 = temp_s3;
        M2C_FIELD(var_s0, s32 *, 4) = (s32) (D_803B4FAC + temp_a0);
        M2C_FIELD(var_s0, s32 *, 8) = 0xFB000000;
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(arg1, u8 *, 0x138) | ~0xFF);
        temp_s0_2 = temp_s0 + 8;
        if (arg3 & 0xFF) {
            M2C_FIELD(temp_s0, s32 *, 8) = 0x06000000;
            var_v1 = *(&D_800BD310 + temp_s2);
            var_s0_2 = temp_s0_2 + 8;
        } else {
            M2C_FIELD(temp_s0, s32 *, 8) = 0x06000000;
            var_v1 = *(&D_800BD300 + temp_s2);
            var_s0_2 = temp_s0_2 + 8;
        }
        M2C_FIELD(temp_s0_2, s32 *, 4) = var_v1;
        *arg0 = var_s0_2;
        return;
    }
    debug_printf("CHAR_ANIM_DisplayCharacter:  Out of character scratch memory.", (void *) temp_a1, temp_a2, temp_a3);
}
