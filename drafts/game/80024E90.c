#include "common.h"

M2C_UNK vec3_rotate_toward(s32, M2C_UNK32, s32, f32, s32, f32, void *, void *, s32); /* extern */
M2C_UNK char_anim_load();                            /* extern */
M2C_UNK char_anim_dma_load(s32);                         /* extern */
M2C_UNK char_anim_blend(s32, u16, u16, s32);          /* extern */
M2C_UNK char_anim_display(void **, void *, f32, M2C_UNK); /* extern */
s32 mtx_get_elem(void *, M2C_UNK);                 /* extern */
M2C_UNK mtx_set_elem(void *, M2C_UNK, s32);        /* extern */
void *heap_reserve(s32, u8 *);                     /* extern */
void *heap_reserve_aligned(s32, u8 *);                     /* extern */
s32 vec3_normalize(f32 *, s32, M2C_UNK *, void *);   /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, void *, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(void *, M2C_UNK);             /* extern */
M2C_UNK guMtxF2L(f32, f32, f32 *, void *, void *, f32 *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK memset(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
f64 sqrt(f64, void *, s32, u16);           /* extern */
void char_anim_load_all(s32 arg0);                       /* static */
s32 char_anim_update_bones(void *arg0);                      /* static */
extern M2C_UNK D_13D50;
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;
extern void *D_800AF154;
extern f32 D_800AF164;
extern M2C_UNK D_800AF1C0;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD2D2;
extern M2C_UNK D_800BD2D4;
extern M2C_UNK D_800BD2D8;
extern M2C_UNK D_800BD2DC;
extern M2C_UNK D_800BD2DE;
extern M2C_UNK D_800BD2E0;
extern M2C_UNK D_800BD304;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800D6208;
extern s8 D_800E022C;
extern s8 D_800E022D;
extern s8 D_800E022E;
extern s8 D_800E022F;
extern s8 D_800E0230;
extern s8 D_800E0231;
extern s8 D_800E0232;
extern M2C_UNK D_800E0540;
extern M2C_UNK D_CD2F0;

s32 char_anim_stream(void *arg0, s32 arg1) {
    M2C_UNK sp20;
    M2C_UNK sp30;
    s32 sp44;
    M2C_UNK *sp4C;
    void *sp54;
    s32 sp5C;
    s16 var_a1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s4;
    s32 var_s6;
    s32 var_s6_2;
    s32 var_v1;
    u16 temp_s1;
    u8 *temp_a1;
    void *temp_a0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s2_2;

    sp44 = arg1;
    if (arg0 == NULL) {
        return 0;
    }
    var_s6 = 0;
    char_anim_load_all(sp44);
    temp_v0 = sp44 * 0x60;
    sp4C = &sp30;
    M2C_FIELD(arg0, s32 *, 0x1120) = sp44;
    sp54 = &D_CD2F0 + &D_13D50;
    M2C_FIELD(arg0, s16 *, 0) = 0xE;
    M2C_FIELD(arg0, s16 *, 0x110E) = (s16) *(&D_800BD2DE + temp_v0);
    var_a0 = 0 & 0xFFFF;
    do {
        temp_s2 = var_a0 * 0x18;
        temp_a1 = temp_s2 + *(&D_800BD308 + temp_v0);
        temp_s0 = arg0 + (var_a0 * 0x124);
        M2C_FIELD(temp_s0, u16 *, 4) = (u16) *temp_a1;
        M2C_FIELD(temp_s0, u16 *, 0x12) = (u16) M2C_FIELD((temp_s2 + *(&D_800BD308 + temp_v0)), u16 *, 2);
        M2C_FIELD(temp_s0, u16 *, 0x14) = (u16) M2C_FIELD((temp_s2 + *(&D_800BD308 + temp_v0)), u16 *, 4);
        M2C_FIELD(temp_s0, u16 *, 0x16) = (u16) M2C_FIELD((temp_s2 + *(&D_800BD308 + temp_v0)), u16 *, 6);
        M2C_FIELD(temp_s0, f32 *, 0x18) = (f32) M2C_FIELD((temp_s2 + *(&D_800BD308 + temp_v0)), f32 *, 8);
        M2C_FIELD(temp_s0, u16 *, 0x11C) = (u16) M2C_FIELD((temp_s2 + *(&D_800BD308 + temp_v0)), u8 *, 0x10);
        temp_s1 = M2C_FIELD(temp_s0, u16 *, 0x11C);
        M2C_FIELD(temp_s0, s16 *, 0x124) = (s16) M2C_FIELD((temp_s2 + *(&D_800BD308 + temp_v0)), u8 *, 0x11);
        if (temp_s1 != 0) {
            var_s4 = 0;
            M2C_FIELD(temp_s0, void **, 0x120) = heap_reserve_aligned(temp_s1 * 0xA, temp_a1);
            if (M2C_FIELD(temp_s0, u16 *, 0x11C) != 0) {
                sp5C = temp_s2;
                do {
                    temp_s2_2 = sp4C - ((s32) &sp20 & 0xF);
                    temp_s1_2 = var_s4 & 0xFFFF;
                    temp_s0_2 = sp54 + ((M2C_FIELD((sp5C + *(&D_800BD308 + temp_v0)), u16 *, 0x12) + temp_s1_2) * 0xA);
                    osInvalDCache(temp_s2_2, 0x10);
                    osEPiStartDma(&D_800D6208, 0, 0, temp_s0_2, temp_s2_2, 0x10, &D_800E0540);
                    osRecvMesg(&D_800E0540, 0, 1);
                    temp_v1 = temp_s1_2 * 0xA;
                    *(temp_v1 + M2C_FIELD(temp_s0, void **, 0x120)) = M2C_FIELD(temp_s2_2, u16 *, 0);
                    M2C_FIELD((temp_v1 + M2C_FIELD(temp_s0, void **, 0x120)), u8 *, 2) = (u8) M2C_FIELD(temp_s2_2, u8 *, 2);
                    M2C_FIELD((temp_v1 + M2C_FIELD(temp_s0, void **, 0x120)), u8 *, 3) = (u8) M2C_FIELD(temp_s2_2, u8 *, 3);
                    M2C_FIELD((temp_v1 + M2C_FIELD(temp_s0, void **, 0x120)), u16 *, 4) = (u16) M2C_FIELD(temp_s2_2, u16 *, 4);
                    M2C_FIELD((temp_v1 + M2C_FIELD(temp_s0, void **, 0x120)), u16 *, 6) = (u16) M2C_FIELD(temp_s2_2, u16 *, 6);
                    M2C_FIELD((temp_v1 + M2C_FIELD(temp_s0, void **, 0x120)), u16 *, 8) = (u16) M2C_FIELD(temp_s2_2, u16 *, 8);
                    var_s4 += 1;
                } while ((u32) (var_s4 & 0xFFFF) < (u16) M2C_FIELD(temp_s0, u16 *, 0x11C));
                var_s6 += 1;
            } else {
                goto block_11;
            }
        } else {
            var_a1 = 0;
            M2C_FIELD(temp_s0, void **, 0x120) = heap_reserve(M2C_FIELD(temp_s0, u16 *, 4) * 0xA, temp_a1);
            M2C_FIELD(temp_s0, u16 *, 0x11C) = (u16) M2C_FIELD(temp_s0, u16 *, 4);
            if (temp_s1 < (u16) M2C_FIELD(temp_s0, u16 *, 4)) {
                var_v1 = 0 & 0xFFFF;
                do {
                    *((var_v1 * 0xA) + M2C_FIELD(temp_s0, void **, 0x120)) = var_a1;
                    var_a1 += 1;
                    var_v1 = var_a1 & 0xFFFF;
                } while ((u32) (var_a1 & 0xFFFF) < (u16) M2C_FIELD(temp_s0, u16 *, 4));
            }
block_11:
            var_s6 += 1;
        }
        var_a0 = var_s6 & 0xFFFF;
    } while ((u32) (var_s6 & 0xFFFF) < 0xEU);
    temp_v0_2 = sp44 * 0x60;
    var_s6_2 = 0;
    M2C_FIELD(arg0, f32 *, 0x1104) = (f32) *(&D_800BD2D4 + temp_v0_2);
    M2C_FIELD(arg0, f32 *, 0x1108) = (f32) *(&D_800BD2D8 + temp_v0_2);
    M2C_FIELD(arg0, u16 *, 0x110C) = (u16) *(&D_800BD2DC + temp_v0_2);
    M2C_FIELD(arg0, s16 *, 0x1100) = (s16) *(&D_800BD2D2 + temp_v0_2);
    var_a0_2 = 0 & 0xFFFF;
    do {
        temp_v1_2 = var_a0_2 * 2;
        temp_a0 = arg0 + var_a0_2;
        M2C_FIELD(temp_a0, s8 *, 0x1110) = (s8) *(temp_v1_2 + (temp_v0_2 + &D_800BD2E0));
        M2C_FIELD(temp_a0, s8 *, 0x1115) = (s8) *(temp_v1_2 + (temp_v0_2 + (&D_800BD2E0 + 0xA)));
        var_s6_2 += 1;
        M2C_FIELD(temp_a0, s8 *, 0x111A) = (s8) *(temp_v1_2 + (temp_v0_2 + (&D_800BD2E0 + 0x14)));
        var_a0_2 = var_s6_2 & 0xFFFF;
    } while ((u32) (var_s6_2 & 0xFFFF) < 5U);
    return 1;
}

s32 char_anim_clear_a(s32 arg0) {
    if (arg0 == 0) {
        memset(0, 0, 0x1124);
        return 1;
    }
    return 0;
}

s32 char_anim_clear_b(s32 arg0) {
    if (arg0 == 0) {
        memset(0, 0, 0x158);
        return 1;
    }
    return 0;
}

void char_anim_load_all(s32 arg0) {
    char_anim_load();
    char_anim_dma_load(arg0);
}

s32 char_draw(void **arg0, void *arg1) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;                                       /* compiler-managed */
    M2C_UNK var_s3;
    f32 *var_a3;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s16 temp_v1_11;
    s16 temp_v1_12;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a2;
    s32 var_a3_2;
    s32 var_s2;
    s32 var_t0;
    s32 var_t1;
    s32 var_v0;
    u16 temp_v1_16;
    u16 temp_v1_17;
    u16 temp_v1_18;
    u16 temp_v1_19;
    u8 temp_a0;
    u8 temp_a0_4;
    u8 temp_a1;
    u8 temp_v1_8;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_20;
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_25;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *var_a2_2;

    var_s3 = 0;
    if (arg1 == NULL) {
        return 0;
    }
    char_anim_update_bones(arg1);
    temp_a0 = M2C_FIELD(arg1, u8 *, 0x150);
    temp_v1 = temp_a0 & 0xFF;
    var_s2 = 0;
    switch (temp_v1) {                              /* irregular */
    case 0:
        break;
    case 2:
    case 1:
        temp_v1_2 = *arg0;
        *arg0 = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBC00000A;
        M2C_FIELD(temp_v1_2, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x144);
        temp_v1_3 = *arg0;
        *arg0 = temp_v1_3 + 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBC00040A;
        M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x144);
        temp_v1_4 = *arg0;
        *arg0 = temp_v1_4 + 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBC00200A;
        M2C_FIELD(temp_v1_4, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x148);
        temp_v1_5 = *arg0;
        *arg0 = temp_v1_5 + 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBC00240A;
        M2C_FIELD(temp_v1_5, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x148);
        temp_v1_6 = *arg0;
        *arg0 = temp_v1_6 + 8;
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBC00400A;
        M2C_FIELD(temp_v1_6, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x14C);
        temp_v1_7 = *arg0;
        *arg0 = temp_v1_7 + 8;
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xBC00440A;
        M2C_FIELD(temp_v1_7, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x14C);
        var_s2 = 1;
        if (M2C_FIELD(D_800AF154, u8 *, 0x258) != 0) {
            M2C_FIELD(arg1, u8 *, 0x150) = (u8) (M2C_FIELD(arg1, u8 *, 0x150) + 1);
        }
        break;
    case 3:
        if (M2C_FIELD(D_800AF154, u8 *, 0x258) != 0) {
            M2C_FIELD(arg1, u8 *, 0x150) = (u8) (temp_a0 + 1);
        }
        break;
    case 4:
        if (M2C_FIELD(D_800AF154, u8 *, 0x258) != 0) {
            M2C_FIELD(arg1, u8 *, 0x150) = 0U;
        }
        break;
    }
    temp_a0_2 = M2C_FIELD(arg1, void **, 0x130);
    temp_a1 = M2C_FIELD(temp_a0_2, u8 *, 0x98);
    var_a3 = &sp10;
    if (temp_a1 != 0) {
        temp_v1_8 = M2C_FIELD(temp_a0_2, u8 *, 0x99);
        var_v0 = temp_a1 < 0xFBU;
        if ((u32) (temp_v1_8 - 2) >= 2U) {
            temp_v1_9 = temp_v1_8 & 0xFF;
            if (temp_v1_9 == 4) {
                var_v0 = temp_a1 < 0xFBU;
                goto block_20;
            }
            var_a3 = &sp10;
            if ((temp_v1_9 == 1) && (M2C_FIELD(M2C_FIELD(arg1, void **, 0xD8), u16 *, 0x110E) != 0x43)) {
                if (temp_a1 < 3U) {
                    var_s3 = 1;
                } else {
                    var_a3 = &sp10;
                }
            }
        } else {
block_20:
            var_s2 = 1;
            if (var_v0 == 0) {
                M2C_FIELD(temp_a0_2, u8 *, 0x98) = 0xFAU;
            }
            var_t1 = 3;
            do {
                if (var_t1 != 2) {
                    var_a2 = 0x64;
                    if (var_t1 >= 3) {
                        if (var_t1 == 3) {
                            var_a2 = 0x96;
                            var_a3_2 = 0x96;
                            var_t0 = 0x96;
                        } else {
                            goto block_28;
                        }
                    } else {
                        goto block_29;
                    }
                } else {
block_28:
                    var_a2 = 0x64;
block_29:
                    var_a3_2 = 0x64;
                    var_t0 = 0x64;
                }
                temp_a0_3 = M2C_FIELD(arg1, void **, 0x130);
                temp_a0_4 = M2C_FIELD(temp_a0_3, u8 *, 0x99);
                temp_a1_2 = M2C_FIELD(temp_a0_3, u8 *, 0x98) * 5;
                temp_v1_10 = var_a2 - temp_a1_2;
                if (temp_a0_4 != 3) {
                    temp_v1_11 = var_a3_2 - temp_a1_2;
                    var_a3_2 = temp_v1_11 & ((s32) ~temp_v1_11 >> 0x1F);
                }
                temp_v1_12 = var_t0 - temp_a1_2;
                if (temp_a0_4 != 4) {
                    var_t0 = temp_v1_12 & ((s32) ~temp_v1_12 >> 0x1F);
                }
                temp_a1_3 = ((temp_v1_10 & ((s32) ~temp_v1_10 >> 0x1F)) << 0x18) | ((var_a3_2 & 0xFF) << 0x10) | ((var_t0 & 0xFF) << 8);
                if (var_t1 != 2) {
                    if (var_t1 < 3) {
                        if (var_t1 != 1) {
                            var_t1 -= 1;
                        } else {
                            temp_v1_13 = *arg0;
                            *arg0 = temp_v1_13 + 8;
                            M2C_FIELD(temp_v1_13, s32 *, 0) = 0xBC00000A;
                            M2C_FIELD(temp_v1_13, s32 *, 4) = temp_a1_3;
                            var_a0 = 0xBC00040A;
                            goto block_44;
                        }
                    } else if (var_t1 != 3) {
                        var_t1 -= 1;
                    } else {
                        temp_v1_14 = *arg0;
                        *arg0 = temp_v1_14 + 8;
                        M2C_FIELD(temp_v1_14, s32 *, 0) = 0xBC00400A;
                        M2C_FIELD(temp_v1_14, s32 *, 4) = temp_a1_3;
                        var_a0 = 0xBC00440A;
                        goto block_44;
                    }
                } else {
                    temp_v1_15 = *arg0;
                    *arg0 = temp_v1_15 + 8;
                    M2C_FIELD(temp_v1_15, s32 *, 0) = 0xBC00200A;
                    M2C_FIELD(temp_v1_15, s32 *, 4) = temp_a1_3;
                    var_a0 = 0xBC00240A;
block_44:
                    *arg0 += 8;
                    M2C_FIELD(*arg0, s32 *, 0) = var_a0;
                    M2C_FIELD(*arg0, s32 *, 4) = temp_a1_3;
                    var_t1 -= 1;
                }
                var_a3 = &sp10;
            } while (var_t1 > 0);
        }
    }
    var_a2_2 = arg1 + 0x40;
    do {
        M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2_2, f32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
        var_a2_2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2_2 != (arg1 + 0x80));
    temp_fv0 = M2C_FIELD(((M2C_FIELD(arg1, u16 *, 0x13A) * 0x18) + *(&D_800BD308 + (M2C_FIELD(M2C_FIELD(arg1, void **, 0xD8), s32 *, 0x1120) * 0x60))), f32 *, 8);
    sp50 = temp_fv0;
    if (temp_fv0 != 0.0f) {
        temp_v1_16 = M2C_BITWISE(u16, sp50);
        sp50 = ((temp_v1_16 & 0xFF80) + 0x180) | (temp_v1_16 & 0x7F);
    }
    temp_fs2 = M2C_BITWISE(f32, sp50);
    temp_fv0_2 = temp_fs2 * M2C_FIELD(arg1, f32 *, 0x12C);
    temp_fa1 = sp14 * temp_fv0_2;
    temp_fa0 = sp24 * temp_fv0_2;
    sp50 = temp_fv0_2;
    sp10 *= temp_fv0_2;
    sp20 *= temp_fv0_2;
    sp30 *= temp_fv0_2;
    sp14 = temp_fa1;
    sp24 = temp_fa0;
    sp34 *= temp_fv0_2;
    sp18 *= temp_fv0_2;
    sp28 *= temp_fv0_2;
    sp38 *= temp_fv0_2;
    if (sp40 != 0.0f) {
        temp_v1_17 = M2C_BITWISE(u16, sp40);
        sp40 = ((temp_v1_17 & 0xFF80) + 0x180) | (temp_v1_17 & 0x7F);
    }
    if (sp44 != 0.0f) {
        temp_v1_18 = M2C_BITWISE(u16, sp44);
        sp44 = ((temp_v1_18 & 0xFF80) + 0x180) | (temp_v1_18 & 0x7F);
    }
    if (sp48 != 0.0f) {
        temp_v1_19 = M2C_BITWISE(u16, sp48);
        sp48 = ((temp_v1_19 & 0xFF80) + 0x180) | (temp_v1_19 & 0x7F);
    }
    guMtxF2L(temp_fa0, temp_fa1, &sp10, arg1, var_a2_2, var_a3);
    mtx_set_elem(arg1, 0xC, mtx_get_elem(arg1, 0xC) + D_800A6F08);
    mtx_set_elem(arg1, 0xD, mtx_get_elem(arg1, 0xD) + D_800A6F0C);
    mtx_set_elem(arg1, 0xE, mtx_get_elem(arg1, 0xE) + D_800A6F10);
    char_anim_display(arg0, arg1, (M2C_FIELD(M2C_FIELD(arg1, void **, 0x130), f32 *, 0x54) * 8.0f) / temp_fs2, var_s3);
    if (var_s2 & 0xFF) {
        temp_v1_20 = *arg0;
        *arg0 = temp_v1_20 + 8;
        M2C_FIELD(temp_v1_20, s32 *, 0) = 0xBC00000A;
        M2C_FIELD(temp_v1_20, s32 *, 4) = 0x64646400;
        temp_v1_21 = *arg0;
        *arg0 = temp_v1_21 + 8;
        M2C_FIELD(temp_v1_21, s32 *, 0) = 0xBC00040A;
        M2C_FIELD(temp_v1_21, s32 *, 4) = 0x64646400;
        temp_v1_22 = *arg0;
        *arg0 = temp_v1_22 + 8;
        M2C_FIELD(temp_v1_22, s32 *, 0) = 0xBC00200A;
        M2C_FIELD(temp_v1_22, s32 *, 4) = 0x64646400;
        temp_v1_23 = *arg0;
        *arg0 = temp_v1_23 + 8;
        M2C_FIELD(temp_v1_23, s32 *, 0) = 0xBC00240A;
        M2C_FIELD(temp_v1_23, s32 *, 4) = 0x64646400;
        temp_v1_24 = *arg0;
        *arg0 = temp_v1_24 + 8;
        M2C_FIELD(temp_v1_24, s32 *, 0) = 0xBC00400A;
        M2C_FIELD(temp_v1_24, s32 *, 4) = 0x96969600;
        temp_v1_25 = *arg0;
        *arg0 = temp_v1_25 + 8;
        M2C_FIELD(temp_v1_25, s32 *, 0) = 0xBC00440A;
        M2C_FIELD(temp_v1_25, s32 *, 4) = 0x96969600;
    }
    return 1;
}

s32 char_anim_update_bones(void *arg0) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;                                       /* compiler-managed */
    f32 sp34;                                       /* compiler-managed */
    f32 sp38;                                       /* compiler-managed */
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft0;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    u16 temp_s1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;

    temp_s1 = M2C_FIELD(arg0, u16 *, 0x13A);
    if (M2C_FIELD(arg0, f32 *, 0x124) == 0.0f) {
        char_anim_blend(M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1120), temp_s1, M2C_FIELD(arg0, u16 *, 0x13C), M2C_FIELD(arg0, s32 *, 0x12C));
        temp_a2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1120);
        var_a0 = temp_a2 * 2;
        var_a1 = 0;
        if ((s32) *(&D_800BD2D0 + (temp_a2 * 0x60)) > 0) {
            do {
                temp_a0 = (var_a0 + temp_a2) << 5;
                temp_v1 = var_a1 * 0x10;
                temp_fv0 = (f32) *(temp_v1 + *(&D_800BD304 + temp_a0));
                sp30 = temp_fv0;
                temp_fv1 = (f32) M2C_FIELD((temp_v1 + *(&D_800BD304 + temp_a0)), s16 *, 2);
                sp34 = temp_fv1;
                temp_fv0_2 = (f32) M2C_FIELD((temp_v1 + *(&D_800BD304 + temp_a0)), s16 *, 4);
                sp38 = temp_fv0_2;
                if (temp_fv0 != 0.0f) {
                    temp_v1_2 = M2C_BITWISE(u16, sp30);
                    sp30 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
                }
                if (temp_fv1 != 0.0f) {
                    temp_v1_3 = M2C_BITWISE(u16, sp34);
                    sp34 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
                }
                if (temp_fv0_2 != 0.0f) {
                    temp_v1_4 = M2C_BITWISE(u16, sp38);
                    sp38 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
                }
                if (var_a1 == 0) {
                    sp10 = M2C_BITWISE(f32, sp30);
                    sp14 = M2C_BITWISE(f32, sp34);
                    sp18 = M2C_BITWISE(f32, sp38);
                    sp20 = M2C_BITWISE(f32, sp30);
                    sp24 = M2C_BITWISE(f32, sp34);
                    sp28 = M2C_BITWISE(f32, sp38);
                } else {
                    if (sp10 < M2C_BITWISE(f32, sp30)) {
                        sp10 = M2C_BITWISE(f32, sp30);
                    }
                    if (sp14 < M2C_BITWISE(f32, sp34)) {
                        sp14 = M2C_BITWISE(f32, sp34);
                    }
                    if (sp18 < M2C_BITWISE(f32, sp38)) {
                        sp18 = M2C_BITWISE(f32, sp38);
                    }
                    if (M2C_BITWISE(f32, sp30) < sp20) {
                        sp20 = M2C_BITWISE(f32, sp30);
                    }
                    if (M2C_BITWISE(f32, sp34) < sp24) {
                        sp24 = M2C_BITWISE(f32, sp34);
                    }
                    if (M2C_BITWISE(f32, sp38) < sp28) {
                        sp28 = M2C_BITWISE(f32, sp38);
                    }
                }
                var_a0 = temp_a2 * 2;
                var_a1 += 1;
            } while (var_a1 < (s32) *(&D_800BD2D0 + (temp_a2 * 0x60)));
        }
        var_ft0 = sp10 - sp20;
        temp_fv1_2 = sp18 - sp28;
        if (var_ft0 < temp_fv1_2) {
            var_ft0 = temp_fv1_2;
        }
        M2C_FIELD(arg0, f32 *, 0x124) = (f32) (var_ft0 / 4.0f);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), f32 *, 0x50) = sp24;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), f32 *, 0x54) = sp14;
    }
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) M2C_FIELD((M2C_FIELD(arg0, void **, 0xD8) + ((temp_s1 & 0xFFFF) * 0x124)), f32 *, 0x18);
    return 1;
}

s32 char_anim_stub(void *arg0) {
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x13C) + 1;
    M2C_FIELD(arg0, u16 *, 0x13C) = temp_v1;
    if ((u32) (temp_v1 & 0xFFFF) >= (u16) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xD8) + (M2C_FIELD(arg0, u16 *, 0x13A) * 0x124)), u16 *, 0x11C)) {
        M2C_FIELD(arg0, u16 *, 0x13C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x134) = 1;
    }
    return 1;
}

s32 ai_anim_set_attack(void *arg0, s32 arg1) {
    s32 var_a0;
    u16 temp_a3;
    u16 temp_v0;
    u16 var_v1;
    u32 temp_a0;

    temp_a3 = M2C_FIELD(arg0, u16 *, 0x13C);
    var_a0 = arg1;
    if (temp_a3 < (u8) M2C_FIELD(arg0, u8 *, 0x140)) {
        temp_v0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xD8) + (M2C_FIELD(arg0, u16 *, 0x13A) * 0x124)), u16 *, 4);
        var_v1 = temp_a3 + temp_v0;
        var_a0 = temp_v0 + arg1;
    } else {
        var_v1 = temp_a3;
    }
    temp_a0 = var_a0 & 0xFFFF;
    return ((u8) M2C_FIELD(arg0, u8 *, 0x140) < temp_a0) & ((u32) (var_v1 & 0xFFFF) >= temp_a0);
}

s32 char_anim_play(u16 arg0, void *arg1) {
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v1;
    u16 var_a0;

    var_v0 = 0;
    if (arg1 != NULL) {
        temp_v1 = M2C_FIELD(arg1, u16 *, 0x13A);
        if (temp_v1 == arg0) {
            return 1;
        }
        temp_a2 = M2C_FIELD(arg1, s32 *, 0xD8);
        temp_a3 = arg0 * 0x124;
        if (M2C_FIELD((temp_a2 + temp_a3), u16 *, 4) == 0) {
            var_v0 = 0;
            if (M2C_FIELD((temp_a2 + (temp_v1 * 0x124)), u16 *, 4) == 0) {
                var_a0 = 0;
                var_v1 = 0 & 0xFFFF;
loop_6:
                temp_v1_2 = var_v1 * 0x124;
                if (M2C_FIELD((temp_a2 + temp_v1_2), u16 *, 4) == 0) {
                    var_a0 += 1;
                    var_v1 = var_a0 & 0xFFFF;
                    if ((u32) (var_a0 & 0xFFFF) >= 0xEU) {
                        goto block_14;
                    }
                    goto loop_6;
                }
                M2C_FIELD(arg1, u16 *, 0x13A) = var_a0;
                if ((u16) M2C_FIELD(arg1, u16 *, 0x13C) >= (u16) M2C_FIELD((M2C_FIELD(arg1, s32 *, 0xD8) + temp_v1_2), u16 *, 0x11C)) {
                    M2C_FIELD(arg1, u16 *, 0x13C) = 0U;
block_14:
                    return 0;
                }
                return 0;
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_v0;
        }
        M2C_FIELD(arg1, u16 *, 0x13A) = arg0;
        M2C_FIELD(arg1, u16 *, 0x13C) = 0U;
        M2C_FIELD(arg1, s8 *, 0x134) = 0;
        var_v0 = 1;
        M2C_FIELD(arg1, s32 *, 0xA8) = 0;
        M2C_FIELD(arg1, f32 *, 0xD4) = (f32) M2C_FIELD((M2C_FIELD(arg1, s32 *, 0xD8) + temp_a3), f32 *, 0x18);
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 ai_turn_toward_dir(void *arg0, void *arg1) {
    f32 sp10;
    s32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    s32 var_v0;

    if ((M2C_FIELD(arg0, f32 *, 0) != 0.0f) || (M2C_FIELD(arg0, f32 *, 4) != 0.0f) || (var_v0 = 0, (M2C_FIELD(arg0, f32 *, 8) != 0.0f))) {
        sp14 = 0;
        sp10 = M2C_FIELD(arg1, f32 *, 0xB0);
        sp18 = M2C_FIELD(arg1, f32 *, 0xB8);
        vec3_normalize(&sp10);
        sp20 = M2C_FIELD(arg0, f32 *, 0);
        sp24 = M2C_FIELD(arg0, f32 *, 4);
        sp28 = M2C_FIELD(arg0, f32 *, 8);
        vec3_normalize(&sp20);
        M2C_FIELD(arg1, f32 *, 0x8C) = sp20;
        M2C_FIELD(arg1, f32 *, 0x90) = sp24;
        M2C_FIELD(arg1, f32 *, 0x94) = sp28;
        if ((f64) ((sp20 * sp10) + (sp28 * sp18)) < -0.95) {
            M2C_FIELD(arg1, f32 *, 0x80) = sp20;
            M2C_FIELD(arg1, f32 *, 0x88) = sp28;
        } else {
            M2C_FIELD(arg1, f32 *, 0x80) = (f32) (M2C_FIELD(arg1, f32 *, 0x80) + (sp20 / 2.0f));
            M2C_FIELD(arg1, f32 *, 0x84) = (f32) (M2C_FIELD(arg1, f32 *, 0x84) + (sp24 / 2.0f));
            M2C_FIELD(arg1, f32 *, 0x88) = (f32) (M2C_FIELD(arg1, f32 *, 0x88) + (sp28 / 2.0f));
        }
        var_v0 = vec3_normalize(arg1 + 0x80);
    }
    return var_v0;
}

s32 char_anim_get_speed(f32 arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0xA4) = arg0;
    return 1;
}

s32 char_anim_nop(void) {
    return 1;
}

s32 char_anim_lerp(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (((M2C_FIELD(arg0, f32 *, 0xB0) * 5.0f) + (M2C_FIELD(arg0, f32 *, 0x80) * M2C_FIELD(arg0, f32 *, 0xA4))) / 6.0f);
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32) (((M2C_FIELD(arg0, f32 *, 0xB8) * 5.0f) + (M2C_FIELD(arg0, f32 *, 0x88) * M2C_FIELD(arg0, f32 *, 0xA4))) / 6.0f);
    return 1;
}

void char_anim_get_frame(void *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0xA4) = arg1;
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) * arg1);
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) * M2C_FIELD(arg0, f32 *, 0xA4));
}

void char_anim_align(void *arg0) {
    s32 sp28;
    M2C_UNK32 sp2C;
    s32 sp30;

    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (((M2C_FIELD(arg0, f32 *, 0xB0) * 5.0f) + (M2C_FIELD(arg0, f32 *, 0x80) * M2C_FIELD(arg0, f32 *, 0xA4))) / 6.0f);
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32) (((M2C_FIELD(arg0, f32 *, 0xB8) * 5.0f) + (M2C_FIELD(arg0, f32 *, 0x88) * M2C_FIELD(arg0, f32 *, 0xA4))) / 6.0f);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + (M2C_FIELD(arg0, f32 *, 0xB0) * D_800AF164));
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) + (M2C_FIELD(arg0, f32 *, 0xB4) * D_800AF164));
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) + (M2C_FIELD(arg0, f32 *, 0xB8) * D_800AF164));
    sp28 = 0;
    sp2C = 0x3F800000;
    sp30 = 0;
    vec3_rotate_toward(sp28, sp2C, sp30, M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg0, f32 *, 0x88), arg0 + 0x98, arg0 + 0x40, 2);
}

s32 char_anim_play_blend(void *arg0, s32 arg1, u16 arg2) {
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    f64 temp_fa0;
    f64 var_fv1;
    s32 var_a1;
    s32 var_a2;
    u16 temp_a0;
    u16 temp_v1;
    u16 var_a2_2;
    void *temp_s0;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2_2 = arg2;
    temp_s0 = var_a0;
    if (!(var_a2_2 & 0xFFFF)) {
        var_a0 = M2C_FIELD(temp_s0, s32 *, 0xD8) + (M2C_FIELD(temp_s0, u16 *, 0x13A) * 0x124);
        var_a2_2 = M2C_FIELD(var_a0, u16 *, 0x124);
    }
    temp_fs0 = M2C_FIELD(temp_s0, f32 *, 0xAC);
    if (temp_fs0 == 0.0f) {
        var_a1 = 0;
    }
    M2C_FIELD(temp_s0, s8 *, 0x134) = 0;
    M2C_FIELD(temp_s0, s8 *, 0x140) = (s8) M2C_FIELD(temp_s0, u16 *, 0x13C);
    if (!(var_a1 & 0xFF)) {
        temp_ft1 = 1.0f / (f32) (var_a2_2 & 0xFFFF);
        temp_fv1 = M2C_FIELD(temp_s0, f32 *, 0xA8) + (D_800AF164 * 0.04f);
        temp_ft0 = temp_fv1 / temp_ft1;
        M2C_FIELD(temp_s0, f32 *, 0xA8) = temp_fv1;
        if (!(temp_ft0 >= 2.1474836e9f)) {
            var_a2 = (s32) temp_ft0;
        } else {
            var_a2 = (s32) (temp_ft0 - 2.1474836e9f) | 0x80000000;
        }
        var_fv0 = (f32) (var_a2 & 0xFFFF) * temp_ft1;
    } else {
        temp_fv1_2 = M2C_FIELD(temp_s0, f32 *, 0xB0);
        temp_fv0 = M2C_FIELD(temp_s0, f32 *, 0xB8);
        temp_fa0 = (f64) ((temp_fv1_2 * temp_fv1_2) + (temp_fv0 * temp_fv0));
        var_fv1 = sqrt(temp_fa0);
        if (var_fv1 != var_fv1) {
            var_fv1 = sqrt(temp_fa0, var_a0, var_a1, var_a2_2);
        }
        temp_fv0_2 = M2C_FIELD(temp_s0, f32 *, 0xA8) + ((f32) var_fv1 * D_800AF164);
        temp_ft0_2 = temp_fv0_2 / temp_fs0;
        M2C_FIELD(temp_s0, f32 *, 0xA8) = temp_fv0_2;
        if (!(temp_ft0_2 >= 2.1474836e9f)) {
            var_a2 = (s32) temp_ft0_2;
        } else {
            var_a2 = (s32) (temp_ft0_2 - 2.1474836e9f) | 0x80000000;
        }
        var_fv0 = (f32) (var_a2 & 0xFFFF) * temp_fs0;
    }
    M2C_FIELD(temp_s0, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_s0, f32 *, 0xA8) - var_fv0);
    temp_v1 = M2C_FIELD(temp_s0, u16 *, 0x13C) + var_a2;
    M2C_FIELD(temp_s0, u16 *, 0x13C) = temp_v1;
    temp_a0 = M2C_FIELD((M2C_FIELD(temp_s0, s32 *, 0xD8) + (M2C_FIELD(temp_s0, u16 *, 0x13A) * 0x124)), u16 *, 0x11C);
    if ((u32) (temp_v1 & 0xFFFF) >= temp_a0) {
        M2C_FIELD(temp_s0, s8 *, 0x134) = 1;
    }
    M2C_FIELD(temp_s0, u16 *, 0x13C) = (u16) ((u16) M2C_FIELD(temp_s0, u16 *, 0x13C) % temp_a0);
    return (var_a2 & 0xFFFF) != 0;
}

s32 char_shadow_nop(void) {
    return 1;
}

void *char_shadow_alloc_a(void *arg0) {
    M2C_UNK *var_a2;
    s16 var_a0;
    s32 temp_a1;
    s32 var_a1;
    void *temp_v0;
    void *var_a3;

    temp_v0 = heap_reserve_aligned(0x158);
    var_a3 = temp_v0 + 0x40;
    var_a2 = &D_800AF1C0;
    do {
        temp_a1 = M2C_FIELD(var_a2, s32 *, 0xC);
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = temp_a1;
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_800AF1C0 + 0x40));
    M2C_FIELD(temp_v0, s32 *, 0x84) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x80) = 1.0f;
    M2C_FIELD(temp_v0, f32 *, 0x88) = 1.0f;
    vec3_normalize(temp_v0 + 0x80, temp_a1, var_a2, var_a3);
    M2C_FIELD(temp_v0, s32 *, 0x98) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x9C) = 1.0f;
    M2C_FIELD(temp_v0, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_v0, void **, 0xD8) = arg0;
    M2C_FIELD(temp_v0, f32 *, 0x12C) = 1.0f;
    M2C_FIELD(temp_v0, f32 *, 0xAC) = 0.5f;
    if (M2C_FIELD(*(&D_800BD308 + (M2C_FIELD(arg0, s32 *, 0x1120) * 0x60)), u8 *, 0x30) == 0) {
        var_a0 = 0;
        var_a1 = 0;
        do {
            if (*(var_a1 + *(&D_800BD308 + (M2C_FIELD(arg0, s32 *, 0x1120) * 0x60))) != 0) {
                M2C_FIELD(temp_v0, s16 *, 0x13A) = var_a0;
                var_a1 = 0x150;
                var_a0 = 0xE;
            }
            var_a0 += 1;
            var_a1 += 0x18;
        } while (var_a0 < 0xE);
        return temp_v0;
    }
    M2C_FIELD(temp_v0, s16 *, 0x13A) = 2;
    return temp_v0;
}

void char_shadow_alloc_b(f32 arg4, f32 arg5, void *arg6) {
    M2C_UNK *var_a2;
    s16 var_a0;
    s32 temp_a1;
    s32 var_a1;
    void *temp_v0;
    void *var_a3;

    temp_v0 = heap_reserve_aligned(0x158);
    var_a3 = temp_v0 + 0x40;
    var_a2 = &D_800AF1C0;
    do {
        temp_a1 = M2C_FIELD(var_a2, s32 *, 0xC);
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = temp_a1;
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_800AF1C0 + 0x40));
    M2C_FIELD(temp_v0, s32 *, 0x84) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x80) = 1.0f;
    M2C_FIELD(temp_v0, f32 *, 0x88) = 1.0f;
    vec3_normalize(temp_v0 + 0x80, temp_a1, var_a2, var_a3);
    M2C_FIELD(temp_v0, s32 *, 0x98) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x9C) = 1.0f;
    M2C_FIELD(temp_v0, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_v0, void **, 0xD8) = arg6;
    M2C_FIELD(temp_v0, f32 *, 0x12C) = 1.0f;
    M2C_FIELD(temp_v0, f32 *, 0xAC) = 0.5f;
    if (M2C_FIELD(*(&D_800BD308 + (M2C_FIELD(arg6, s32 *, 0x1120) * 0x60)), u8 *, 0x30) == 0) {
        var_a0 = 0;
        var_a1 = 0;
        do {
            if (*(var_a1 + *(&D_800BD308 + (M2C_FIELD(arg6, s32 *, 0x1120) * 0x60))) != 0) {
                M2C_FIELD(temp_v0, s16 *, 0x13A) = var_a0;
                var_a1 = 0x150;
                var_a0 = 0xE;
            }
            var_a0 += 1;
            var_a1 += 0x18;
        } while (var_a0 < 0xE);
    } else {
        M2C_FIELD(temp_v0, s16 *, 0x13A) = 2;
    }
    M2C_FIELD(temp_v0, s16 *, 0x13A) = 1;
    M2C_FIELD(temp_v0, f32 *, 0x70) = arg4;
    M2C_FIELD(temp_v0, f32 *, 0x78) = arg5;
}

void char_shadow_alloc_c(f32 arg0, f32 arg1, f32 arg2, void *arg3) {
    M2C_UNK *var_a2;
    s16 var_a0;
    s32 temp_a1;
    s32 var_a1;
    void *temp_v0;
    void *var_a3;

    temp_v0 = heap_reserve_aligned(0x158);
    var_a3 = temp_v0 + 0x40;
    var_a2 = &D_800AF1C0;
    do {
        temp_a1 = M2C_FIELD(var_a2, s32 *, 0xC);
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = temp_a1;
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_800AF1C0 + 0x40));
    M2C_FIELD(temp_v0, s32 *, 0x84) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x80) = 1.0f;
    M2C_FIELD(temp_v0, f32 *, 0x88) = 1.0f;
    vec3_normalize(temp_v0 + 0x80, temp_a1, var_a2, var_a3);
    M2C_FIELD(temp_v0, s32 *, 0x98) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x9C) = 1.0f;
    M2C_FIELD(temp_v0, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_v0, void **, 0xD8) = arg3;
    M2C_FIELD(temp_v0, f32 *, 0x12C) = 1.0f;
    M2C_FIELD(temp_v0, f32 *, 0xAC) = 0.5f;
    if (M2C_FIELD(*(&D_800BD308 + (M2C_FIELD(arg3, s32 *, 0x1120) * 0x60)), u8 *, 0x30) == 0) {
        var_a0 = 0;
        var_a1 = 0;
        do {
            if (*(var_a1 + *(&D_800BD308 + (M2C_FIELD(arg3, s32 *, 0x1120) * 0x60))) != 0) {
                M2C_FIELD(temp_v0, s16 *, 0x13A) = var_a0;
                var_a1 = 0x150;
                var_a0 = 0xE;
            }
            var_a0 += 1;
            var_a1 += 0x18;
        } while (var_a0 < 0xE);
    } else {
        M2C_FIELD(temp_v0, s16 *, 0x13A) = 2;
    }
    M2C_FIELD(temp_v0, f32 *, 0x70) = arg0;
    M2C_FIELD(temp_v0, f32 *, 0x74) = arg1;
    M2C_FIELD(temp_v0, f32 *, 0x78) = arg2;
}

void cheat_flags_clear(void) {
    D_800E022C = 1;
    D_800E022D = 1;
    D_800E022E = 1;
    D_800E022F = 1;
    D_800E0230 = 1;
    D_800E0231 = 1;
}

void cheat_flags_init(void) {
    D_800E022C = 0;
    D_800E022D = 0;
    D_800E022E = 0;
    D_800E022F = 0;
    D_800E0230 = 0;
    D_800E0231 = 0;
    D_800E0232 = 0;
}
