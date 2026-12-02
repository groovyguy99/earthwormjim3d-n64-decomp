#include "common.h"

M2C_UNK enemy_ai_dispatch(void *, M2C_UNK, void *, void *); /* extern */
M2C_UNK enemy_death(void *);                      /* extern */
M2C_UNK obj_hit_flash(void *, f32, f32, void *, void *); /* extern */
M2C_UNK player_set_anim(void *, u8, u16);             /* extern */
M2C_UNK level_table_find(void *, void *);              /* extern */
M2C_UNK level_table_get(void *, void *);              /* extern */
M2C_UNK trigger_flag_update(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK trigger_dispatch_action(void *, s32, u16 *);          /* extern */
M2C_UNK func_8007289C(M2C_UNK *, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80072C8C(M2C_UNK *, u16, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, s32, s32); /* extern */
M2C_UNK func_8007E340(M2C_UNK32 *, f32, f32, f32, s32); /* extern */
M2C_UNK mtxf_rotate_axis(f32, void *, u8, M2C_UNK32 *, void *); /* extern */
M2C_UNK mtxf_mul(M2C_UNK32 *, M2C_UNK32 *, M2C_UNK32 *); /* extern */
M2C_UNK mtx_mul_vec3(f32 *, M2C_UNK32 *, f32 *, M2C_UNK32 *); /* extern */
M2C_UNK vec3_cross(f32 *, void *, f32 *);        /* extern */
M2C_UNK vec3_normalize(f32 *);                       /* extern */
M2C_UNK memset(M2C_UNK32 *, M2C_UNK, M2C_UNK); /* extern */
s32 levobj_find_ledge(void *arg0, void *arg1, u8 arg2, void *); /* static */
void levobj_calc_bounds(f32 *arg0, void *arg1, void *arg2, f32 arg3); /* static */
void levobj_get_level_entry(void *arg0, void *arg1, f32 *arg2, s32); /* static */
void trigger_fire(void *arg0, s16 arg1, s32 arg2, void *arg3); /* static */
extern M2C_UNK D_800A9F15;
extern void *D_800AF148;
extern void *D_800AF154;
extern s32 D_800D27B0;
extern M2C_UNK D_800D3720;
extern s32 D_800E0174;
extern M2C_UNK D_800E9BD0;

void levobj_update_all(void *arg0, void *arg1) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    s32 sp44;
    s32 sp48;
    M2C_UNK32 sp50;
    f32 sp90;
    f32 sp94;
    f32 sp98;
    f32 spA0;
    f32 spA4;
    f32 spA8;
    f32 spB0;
    f32 spB4;
    f32 spB8;
    f32 spC0;
    f32 spD0;
    M2C_UNK32 spE0;
    f32 spF4;
    f32 sp108;
    f32 sp110;
    f32 sp114;
    f32 sp118;
    f32 sp11C;
    M2C_UNK32 sp120;
    s32 sp150;
    s32 sp154;
    s32 sp158;
    M2C_UNK32 sp160;
    f32 sp174;
    f32 sp178;
    f32 sp17C;
    f32 sp184;
    f32 sp188;
    f32 sp18C;
    f32 sp194;
    f32 sp198;
    f32 sp19C;
    f32 sp1B0;
    M2C_UNK sp1B4;
    u8 sp1BF;
    M2C_UNK32 *sp1CC;
    M2C_UNK32 *sp1D4;
    M2C_UNK32 *var_a3_3;
    f32 *temp_a0_11;
    f32 *var_a2_6;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_ft3_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs1;
    f32 var_fs1_2;
    f32 var_fs2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv1;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a0_6;
    s16 temp_a0_8;
    s16 temp_v1_12;
    s16 var_a1_2;
    s32 temp_a1_10;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a1_7;
    s32 temp_a1_9;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_5;
    s32 temp_v0_2;
    s32 temp_v0_30;
    s32 temp_v1;
    s32 var_a2_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_s7;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    u16 *temp_v0;
    u16 temp_a1_8;
    u16 temp_a2;
    u16 temp_v1_16;
    u16 temp_v1_18;
    u16 temp_v1_19;
    u16 temp_v1_20;
    u16 temp_v1_25;
    u16 temp_v1_27;
    u16 temp_v1_28;
    u16 temp_v1_29;
    u16 temp_v1_9;
    u16 var_a1;
    u32 var_s5;
    u32 var_s5_2;
    u32 var_s5_3;
    u32 var_s5_4;
    u32 var_s5_5;
    u8 temp_a1_2;
    u8 temp_a2_3;
    u8 temp_a2_4;
    u8 temp_s0_4;
    u8 temp_s2;
    u8 temp_s2_2;
    u8 temp_s2_3;
    u8 temp_s2_4;
    u8 temp_v1_15;
    u8 temp_v1_4;
    void *temp_a0;
    void *temp_a0_10;
    void *temp_a0_12;
    void *temp_a0_13;
    void *temp_a0_14;
    void *temp_a0_15;
    void *temp_a0_16;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_7;
    void *temp_a0_9;
    void *temp_a1;
    void *temp_a1_11;
    void *temp_a1_12;
    void *temp_a1_13;
    void *temp_a1_14;
    void *temp_a2_10;
    void *temp_a2_2;
    void *temp_a2_5;
    void *temp_a2_6;
    void *temp_a2_7;
    void *temp_a2_8;
    void *temp_a2_9;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s1;
    void *temp_s2_5;
    void *temp_t0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_19;
    void *temp_v0_20;
    void *temp_v0_21;
    void *temp_v0_22;
    void *temp_v0_23;
    void *temp_v0_24;
    void *temp_v0_25;
    void *temp_v0_26;
    void *temp_v0_27;
    void *temp_v0_28;
    void *temp_v0_29;
    void *temp_v0_31;
    void *temp_v0_32;
    void *temp_v0_33;
    void *temp_v0_34;
    void *temp_v0_35;
    void *temp_v0_36;
    void *temp_v0_37;
    void *temp_v0_38;
    void *temp_v0_39;
    void *temp_v0_3;
    void *temp_v0_40;
    void *temp_v0_41;
    void *temp_v0_42;
    void *temp_v0_43;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_17;
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_26;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *var_a2;
    void *var_a2_3;
    void *var_a2_4;
    void *var_a2_5;
    void *var_a3;
    void *var_a3_2;
    void *var_a3_4;
    void *var_a3_5;
    void *var_v0;
    void *var_v0_5;

    var_fs2 = saved_reg_f24;
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x250);
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) + 1);
    var_s5 = 0;
    D_800E0174 = 0;
    D_800D27B0 = 0;
    M2C_FIELD(arg0, f32 *, 0x23C) = (f32) (M2C_FIELD(arg0, f32 *, 0x23C) + M2C_FIELD(arg0, f32 *, 0x240));
    M2C_FIELD(arg0, f32 *, 0x244) = (f32) (M2C_FIELD(arg0, f32 *, 0x244) + M2C_FIELD(arg0, f32 *, 0x248));
    sp1BF = temp_v1 == 0;
    if (M2C_FIELD(arg0, u32 *, 0x16C) != 0) {
        sp1CC = &sp120;
        var_s4 = 0;
        sp1D4 = &sp50;
        do {
            temp_a0 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
            temp_v0 = M2C_FIELD(temp_a0, u16 **, 0x1C);
            temp_s1 = M2C_FIELD(temp_a0, void **, 0x10);
            if ((temp_v0 != NULL) && (*temp_v0 == 0x37)) {
                M2C_FIELD(temp_a0, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_a0, u8 *, 0xCC) | 8);
            }
            if (!(M2C_FIELD(temp_s1, u8 *, 0xCC) & 0x20) && ((temp_a1 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), temp_a2 = M2C_FIELD(temp_a1, u16 *, 0xCA), (M2C_FIELD(temp_s1, u8 *, 0xCD) != 1)) || ((M2C_FIELD(((M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98)), f32 *, 0x14) != 0.0f) && (M2C_FIELD(temp_a1, u8 *, 0xCC) & 8)) || !((M2C_FIELD(temp_s1, u16 *, 0xC8) == 0) & (sp1BF ^ 1)) || ((temp_a2 & 0xFFFF) == (M2C_FIELD(arg1, u16 *, 0x43C) - 1)))) {
                temp_a1_2 = M2C_FIELD(temp_s1, u8 *, 0xCC);
                if ((temp_a1_2 & 0x10) && (M2C_FIELD(temp_s1, s16 *, 0xD4) >= 0) && (((M2C_FIELD(((M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98)), f32 *, 0x14) == 0.0f) && !(temp_a1_2 & 4)) || !(M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), u8 *, 0xCC) & 8)) && ((M2C_FIELD(temp_s1, u16 *, 0xC8) == 0) & (sp1BF ^ 1)) && ((temp_a2 & 0xFFFF) != (M2C_FIELD(arg1, u16 *, 0x43C) - 1))) {
                    if (M2C_FIELD(temp_s1, u8 *, 0xCC) & 0x40) {
                        if (*((M2C_FIELD(temp_s1, s16 *, 0xD4) * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) != 1) {
                            goto block_22;
                        }
                    } else if (*((M2C_FIELD(temp_s1, s16 *, 0xD4) * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) != 0) {
                        goto block_22;
                    }
                } else {
block_22:
                    var_s7 = 1;
                    if (M2C_FIELD(temp_s1, u8 *, 0xCC) & 8) {
                        temp_v0_2 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                        var_a3 = temp_s1;
                        var_a2 = temp_v0_2 + 0x70;
                        do {
                            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                            var_a2 += 0x10;
                            var_a3 += 0x10;
                        } while (var_a2 != (temp_v0_2 + 0xB0));
                        temp_a0_2 = M2C_FIELD(temp_s1, s16 *, 0xCA);
                        M2C_FIELD(temp_s1, f32 *, 0x84) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x84) + M2C_FIELD(temp_s1, f32 *, 0x80));
                        M2C_FIELD(temp_s1, f32 *, 0x80) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x80) * 0.6f);
                        if (temp_a0_2 == -1) {
                            levobj_find_ledge(arg0, temp_s1, -1U, var_a3);
                            var_v0 = (M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                            M2C_FIELD(temp_s1, f32 *, 0x90) = (f32) M2C_FIELD(temp_s1, f32 *, 0x84);
                            goto block_104;
                        }
                        temp_ft2 = M2C_FIELD(temp_s1, f32 *, 0x90);
                        temp_a2_2 = (temp_a0_2 * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C);
                        temp_ft3 = M2C_FIELD(temp_a2_2, f32 *, 8);
                        temp_ft1 = M2C_FIELD(temp_s1, f32 *, 0x84);
                        if ((temp_ft2 + temp_ft3) <= temp_ft1) {
                            temp_s2 = M2C_FIELD(temp_s1, u8 *, 0xCB);
                            M2C_FIELD(temp_s1, u8 *, 0xD2) = 0U;
                            temp_a2_3 = M2C_FIELD(temp_s1, u8 *, 0xCF);
                            M2C_FIELD(temp_s1, u8 *, 0xCF) = (u8) M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), u8 *, 6);
                            levobj_find_ledge(arg0, temp_s1, temp_a2_3, var_a3);
                            if (M2C_FIELD(temp_s1, s16 *, 0xCA) == -1) {
                                M2C_FIELD(temp_s1, s16 *, 0xCA) = (s16) (s8) temp_s2;
                                M2C_FIELD(temp_s1, f32 *, 0x80) = 0.0f;
                                M2C_FIELD(temp_s1, f32 *, 0x84) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x90) + M2C_FIELD((((s16) (s8) temp_s2 * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), f32 *, 8));
                                M2C_FIELD(temp_s1, u8 *, 0xCF) = (u8) M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), u8 *, 5);
                                temp_v0_3 = (M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C);
                                temp_s2_2 = (u8) M2C_FIELD(temp_v0_3, s8 *, 6);
                                temp_s0 = M2C_FIELD(temp_v0_3, s8 *, 6) * 0x38;
                                temp_v1_2 = temp_s0 + M2C_FIELD(temp_s1, void **, 0x98);
                                sp20 = M2C_FIELD(temp_v1_2, f32 *, 0);
                                sp24 = M2C_FIELD(temp_v1_2, f32 *, 4);
                                sp28 = M2C_FIELD(temp_v1_2, f32 *, 8);
                                temp_v0_4 = temp_s0 + M2C_FIELD(temp_s1, void **, 0x98);
                                temp_a1_3 = M2C_FIELD(temp_v0_4, s32 *, 0x24);
                                var_fs2 = M2C_FIELD(temp_v0_4, f32 *, 0x14);
                                if (temp_a1_3 >= 0) {
                                    if (M2C_FIELD(temp_v0_4, s32 *, 0x28) == 0) {
                                        trigger_fire(D_800AF154 + 0x174, (s16) temp_a1_3, 1, D_800AF154);
                                    }
                                    temp_v1_3 = temp_s0 + M2C_FIELD(temp_s1, void **, 0x98);
                                    var_v0_2 = temp_s2_2 << 0x18;
                                    if (M2C_FIELD(temp_v1_3, s32 *, 0x28) == 1) {
                                        trigger_fire(D_800AF154 + 0x174, M2C_FIELD(temp_v1_3, s16 *, 0x26), 0, D_800AF154);
                                        goto block_34;
                                    }
                                } else {
block_34:
                                    var_v0_2 = temp_s2_2 << 0x18;
                                }
                                var_a1 = M2C_FIELD((((var_v0_2 >> 0x18) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98)), u16 *, 0x34);
                                if (var_a1 != 0) {
                                    if (*(&D_800A9F15 + (var_a1 * 0x18)) != 1) {
                                        goto block_56;
                                    }
                                    goto block_55;
                                }
                                goto block_130;
                            }
                            temp_v0_5 = (M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                            M2C_FIELD(temp_s1, f32 *, 0x90) = (f32) M2C_FIELD(temp_s1, f32 *, 0x84);
                            sp20 = M2C_FIELD(temp_v0_5, f32 *, 0);
                            sp24 = M2C_FIELD(temp_v0_5, f32 *, 4);
                            sp28 = M2C_FIELD(temp_v0_5, f32 *, 8);
                            temp_v1_4 = M2C_FIELD(temp_s1, u8 *, 0xCF);
                            temp_v0_6 = (temp_v1_4 * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                            temp_a1_4 = M2C_FIELD(temp_v0_6, s32 *, 0x24);
                            var_fs2 = M2C_FIELD(temp_v0_6, f32 *, 0x14);
                            if (temp_a1_4 >= 0) {
                                var_v0_3 = temp_v1_4 * 8;
                                if (M2C_FIELD(temp_v0_6, s32 *, 0x28) == 0) {
                                    trigger_fire(D_800AF154 + 0x174, (s16) temp_a1_4, 1, D_800AF154);
                                    var_v0_3 = M2C_FIELD(temp_s1, u8 *, 0xCF) * 8;
                                }
                                temp_v1_5 = ((var_v0_3 - M2C_FIELD(temp_s1, u8 *, 0xCF)) * 8) + M2C_FIELD(temp_s1, void **, 0x98);
                                var_v0_4 = 1 & 0xFF;
                                if (M2C_FIELD(temp_v1_5, s32 *, 0x28) == 1) {
                                    var_a1_2 = M2C_FIELD(temp_v1_5, s16 *, 0x26);
                                    var_a2_2 = 0;
                                    goto block_109;
                                }
                            } else {
                                goto block_130;
                            }
                        } else if (!(temp_ft1 < temp_ft2)) {
                            temp_fs1 = temp_ft1 - temp_ft2;
                            temp_ft0 = M2C_FIELD(temp_a2_2, f32 *, 0xC);
                            var_fs1 = (temp_ft0 * temp_fs1) + (temp_fs1 * 0.5f * temp_fs1 * ((M2C_FIELD(temp_a2_2, f32 *, 0x10) - temp_ft0) / temp_ft3));
                            if (M2C_FIELD(temp_s1, u8 *, 0xD1) == 1) {
                                levobj_calc_bounds(&sp20, temp_s1, temp_a2_2, var_fs1);
                            } else {
                                temp_v0_7 = (M2C_FIELD(temp_a2_2, u8 *, 5) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                                sp20 = M2C_FIELD(temp_v0_7, f32 *, 0);
                                sp24 = M2C_FIELD(temp_v0_7, f32 *, 4);
                                sp28 = M2C_FIELD(temp_v0_7, f32 *, 8);
                                temp_v0_8 = (M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), u8 *, 6) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                                sp30 = M2C_FIELD(temp_v0_8, f32 *, 0);
                                sp34 = M2C_FIELD(temp_v0_8, f32 *, 4);
                                sp38 = M2C_FIELD(temp_v0_8, f32 *, 8);
                                sp20 += (sp30 - sp20) * var_fs1;
                                sp24 += (sp34 - sp24) * var_fs1;
                                sp28 += (sp38 - sp28) * var_fs1;
                            }
                            temp_v1_6 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                            var_v0_4 = 1 & 0xFF;
                            if (M2C_FIELD(temp_v1_6, u8 *, 0xCC) & 8) {
                                if (M2C_FIELD(temp_s1, u8 *, 0xCC) & 2) {
                                    temp_fv1 = M2C_FIELD(temp_v1_6, f32 *, 0xA0);
                                    sp90 = temp_fv1;
                                    temp_fv0 = M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA4);
                                    sp94 = temp_fv0;
                                    temp_ft1_2 = M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA8);
                                    spA0 = sp20 - temp_fv1;
                                    spA4 = sp24 - temp_fv0;
                                    sp98 = temp_ft1_2;
                                    spA8 = sp28 - temp_ft1_2;
                                    vec3_normalize(&spA0);
                                    temp_ft3_2 = M2C_FIELD(temp_s1, f32 *, 0xB0);
                                    if (!((f64) ((spA0 * temp_ft3_2) + (spA4 * M2C_FIELD(temp_s1, f32 *, 0xB4)) + (spA8 * M2C_FIELD(temp_s1, f32 *, 0xB8))) < -0.9)) {
                                        M2C_FIELD(temp_s1, f32 *, 0xB0) = (f32) (temp_ft3_2 + (spA0 * 0.5f));
                                        M2C_FIELD(temp_s1, f32 *, 0xB4) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xB4) + (spA4 * 0.5f));
                                        M2C_FIELD(temp_s1, f32 *, 0xB8) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xB8) + (spA8 * 0.5f));
                                        vec3_normalize(temp_s1 + 0xB0);
                                    } else {
                                        M2C_FIELD(temp_s1, f32 *, 0xB0) = spA0;
                                        M2C_FIELD(temp_s1, f32 *, 0xB4) = spA4;
                                        M2C_FIELD(temp_s1, f32 *, 0xB8) = spA8;
                                    }
                                    spB4 = 0.0f;
                                    spB0 = M2C_FIELD(temp_s1, f32 *, 0xB8);
                                    spB8 = -M2C_FIELD(temp_s1, f32 *, 0xB0);
                                    vec3_normalize(&spB0);
                                    vec3_cross(&spC0, temp_s1 + 0xB0, &spB0);
                                    temp_v0_9 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                    M2C_FIELD(temp_v0_9, f32 *, 0x70) = (f32) (spB0 * M2C_FIELD(temp_v0_9, f32 *, 0x20));
                                    temp_v0_10 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                    M2C_FIELD(temp_v0_10, f32 *, 0x74) = (f32) (spB4 * M2C_FIELD(temp_v0_10, f32 *, 0x20));
                                    temp_v0_11 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                    M2C_FIELD(temp_v0_11, f32 *, 0x78) = (f32) (spB8 * M2C_FIELD(temp_v0_11, f32 *, 0x20));
                                    M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), s32 *, 0x7C) = 0;
                                    temp_v0_12 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                    M2C_FIELD(temp_v0_12, f32 *, 0x80) = (f32) (spC0 * M2C_FIELD(temp_v0_12, f32 *, 0x20));
                                    temp_v0_13 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                    M2C_FIELD(temp_v0_13, f32 *, 0x84) = (f32) (spC4 * M2C_FIELD(temp_v0_13, f32 *, 0x20));
                                    var_v0_5 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                    var_fv0 = spC8;
                                    goto block_128;
                                }
                                goto block_129;
                            }
                        } else {
                            temp_s2_3 = M2C_FIELD(temp_s1, u8 *, 0xCB);
                            M2C_FIELD(temp_s1, u8 *, 0xD2) = 1U;
                            temp_a2_4 = M2C_FIELD(temp_s1, u8 *, 0xCF);
                            M2C_FIELD(temp_s1, u8 *, 0xCF) = (u8) M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), u8 *, 5);
                            levobj_find_ledge(arg0, temp_s1, temp_a2_4, var_a3);
                            temp_a0_3 = M2C_FIELD(temp_s1, s16 *, 0xCA);
                            M2C_FIELD(temp_s1, u8 *, 0xD2) = 0U;
                            if (temp_a0_3 == -1) {
                                M2C_FIELD(temp_s1, s16 *, 0xCA) = (s16) (s8) temp_s2_3;
                                M2C_FIELD(temp_s1, f32 *, 0x80) = 0.0f;
                                M2C_FIELD(temp_s1, f32 *, 0x84) = (f32) M2C_FIELD(temp_s1, f32 *, 0x90);
                                temp_s2_4 = M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), u8 *, 5);
                                temp_s0_2 = (s8) temp_s2_4 * 0x38;
                                temp_a0_4 = temp_s0_2 + M2C_FIELD(temp_s1, void **, 0x98);
                                M2C_FIELD(temp_s1, u8 *, 0xCF) = temp_s2_4;
                                sp20 = M2C_FIELD(temp_a0_4, f32 *, 0);
                                sp24 = M2C_FIELD(temp_a0_4, f32 *, 4);
                                sp28 = M2C_FIELD(temp_a0_4, f32 *, 8);
                                temp_v0_14 = temp_s0_2 + M2C_FIELD(temp_s1, void **, 0x98);
                                temp_a1_5 = M2C_FIELD(temp_v0_14, s32 *, 0x24);
                                var_fs2 = M2C_FIELD(temp_v0_14, f32 *, 0x14);
                                if (temp_a1_5 >= 0) {
                                    if (M2C_FIELD(temp_v0_14, s32 *, 0x28) == 0) {
                                        trigger_fire(D_800AF154 + 0x174, (s16) temp_a1_5, 1, D_800AF154);
                                    }
                                    temp_a0_5 = temp_s0_2 + M2C_FIELD(temp_s1, void **, 0x98);
                                    var_v0_6 = temp_s2_4 << 0x18;
                                    if (M2C_FIELD(temp_a0_5, s32 *, 0x28) == 1) {
                                        trigger_fire(D_800AF154 + 0x174, M2C_FIELD(temp_a0_5, s16 *, 0x26), 0, D_800AF154);
                                        goto block_52;
                                    }
                                } else {
block_52:
                                    var_v0_6 = temp_s2_4 << 0x18;
                                }
                                var_a1 = M2C_FIELD((((var_v0_6 >> 0x18) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98)), u16 *, 0x34);
                                if (var_a1 != 0) {
                                    if (*(&D_800A9F15 + (var_a1 * 0x18)) == 1) {
block_55:
                                        func_8007289C(&D_800D3720, var_a1, 0x7F, 0x64, *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), 3);
                                        var_v0_4 = 1 & 0xFF;
                                    } else {
block_56:
                                        func_80072C8C(&D_800D3720, var_a1, 0x7F, 0x64, &D_800E9BD0, &sp20, *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), 3);
                                        var_v0_4 = 1 & 0xFF;
                                    }
                                } else {
                                    goto block_130;
                                }
                            } else {
                                M2C_FIELD(temp_s1, u8 *, 0xCF) = (u8) M2C_FIELD(((temp_a0_3 * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), u8 *, 5);
                                M2C_FIELD(temp_s1, f32 *, 0x90) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x84) - M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), f32 *, 8));
                                temp_s0_3 = M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), s8 *, 6) * 0x38;
                                temp_v1_7 = temp_s0_3 + M2C_FIELD(temp_s1, void **, 0x98);
                                sp20 = M2C_FIELD(temp_v1_7, f32 *, 0);
                                sp24 = M2C_FIELD(temp_v1_7, f32 *, 4);
                                sp28 = M2C_FIELD(temp_v1_7, f32 *, 8);
                                temp_v0_15 = temp_s0_3 + M2C_FIELD(temp_s1, void **, 0x98);
                                temp_a1_6 = M2C_FIELD(temp_v0_15, s32 *, 0x24);
                                var_fs2 = M2C_FIELD(temp_v0_15, f32 *, 0x14);
                                if (temp_a1_6 >= 0) {
                                    if (M2C_FIELD(temp_v0_15, s32 *, 0x28) == 0) {
                                        trigger_fire(D_800AF154 + 0x174, (s16) temp_a1_6, 1, D_800AF154);
                                    }
                                    temp_v1_8 = temp_s0_3 + M2C_FIELD(temp_s1, void **, 0x98);
                                    var_v0_4 = 1 & 0xFF;
                                    if (M2C_FIELD(temp_v1_8, s32 *, 0x28) == 1) {
                                        var_a1_2 = M2C_FIELD(temp_v1_8, s16 *, 0x26);
                                        var_a2_2 = 0;
                                        goto block_109;
                                    }
                                } else {
                                    goto block_130;
                                }
                            }
                        }
                    } else {
                        temp_a0_6 = M2C_FIELD(temp_s1, s16 *, 0xCA);
                        if (temp_a0_6 == -1) {
                            temp_v0_16 = M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), void **, 0xC);
                            if ((temp_v0_16 == NULL) || !(M2C_FIELD(temp_v0_16, u16 *, 4) & 0x80)) {
                                var_s7 = levobj_find_ledge(arg0, temp_s1, -1U);
                                if (M2C_FIELD(temp_s1, u8 *, 0xCC) & 1) {
                                    var_s7 = 1;
                                }
                                goto block_103;
                            }
                            temp_v0_17 = M2C_FIELD(temp_s1, void **, 0x98);
                            var_fs2 = 0.0f;
                            sp20 = M2C_FIELD(temp_v0_17, f32 *, 0);
                            sp24 = M2C_FIELD(temp_v0_17, f32 *, 4);
                            sp28 = M2C_FIELD(temp_v0_17, f32 *, 8);
                            var_s7 = 1;
                            goto block_130;
                        }
                        var_s7 = 1;
                        if ((M2C_FIELD(temp_s1, f32 *, 0x90) + M2C_FIELD(((temp_a0_6 * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), f32 *, 8) + M2C_FIELD(((M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98)), f32 *, 0x10)) <= M2C_FIELD(arg0, f32 *, 0x23C)) {
                            temp_a0_7 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                            temp_v0_18 = M2C_FIELD(temp_a0_7, void **, 0xC);
                            if ((temp_v0_18 != NULL) && (M2C_FIELD(temp_v0_18, u16 *, 4) & 0x80) && (M2C_FIELD(arg1, u8 *, 0x2F4) & 2)) {
                                temp_v1_9 = M2C_FIELD(arg1, u16 *, 0x43C);
                                if ((temp_v1_9 != 0) && (temp_a0_7 == (M2C_FIELD(arg0, s32 *, 0xC) + ((temp_v1_9 * 0xD0) - 0xD0)))) {
                                    player_set_anim(arg1, temp_a1_2, temp_a2);
                                }
                            }
                            temp_s0_4 = M2C_FIELD(temp_s1, u8 *, 0xCF);
                            if (M2C_FIELD(temp_s1, u8 *, 0xD2) == 0) {
                                M2C_FIELD(temp_s1, u8 *, 0xCF) = (u8) M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), u8 *, 6);
                            } else {
                                M2C_FIELD(temp_s1, u8 *, 0xCF) = (u8) M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), u8 *, 5);
                            }
                            temp_v1_10 = (M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                            temp_a1_7 = M2C_FIELD(temp_v1_10, s32 *, 0x24);
                            if (temp_a1_7 >= 0) {
                                if (M2C_FIELD(temp_v1_10, s32 *, 0x28) == 0) {
                                    trigger_fire(D_800AF154 + 0x174, (s16) temp_a1_7, 1, D_800AF154);
                                }
                                temp_v1_11 = (M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                                if (M2C_FIELD(temp_v1_11, s32 *, 0x28) == 1) {
                                    trigger_fire(D_800AF154 + 0x174, M2C_FIELD(temp_v1_11, s16 *, 0x26), 0, D_800AF154);
                                }
                            }
                            temp_a2_5 = (M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                            temp_a1_8 = M2C_FIELD(temp_a2_5, u16 *, 0x34);
                            if (temp_a1_8 != 0) {
                                if (*(&D_800A9F15 + (temp_a1_8 * 0x18)) == 1) {
                                    func_8007289C(&D_800D3720, temp_a1_8, 0x7F, 0x64, *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), 3);
                                } else {
                                    sp40 = M2C_FIELD(temp_a2_5, f32 *, 0);
                                    sp44 = M2C_FIELD(temp_a2_5, s32 *, 4);
                                    sp48 = M2C_FIELD(temp_a2_5, s32 *, 8);
                                    func_80072C8C(&D_800D3720, M2C_FIELD(((M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98)), u16 *, 0x34), 0x7F, 0x64, &D_800E9BD0, &sp40, *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), 3);
                                }
                            }
                            levobj_find_ledge(arg0, temp_s1, temp_s0_4);
                        }
                        temp_a0_8 = M2C_FIELD(temp_s1, s16 *, 0xCA);
                        if ((temp_a0_8 == -1) || (temp_ft0_2 = M2C_FIELD(((temp_a0_8 * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), f32 *, 8), (temp_ft0_2 == 0.0f))) {
block_103:
                            var_v0 = (M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
block_104:
                            sp20 = M2C_FIELD(var_v0, f32 *, 0);
                            sp24 = M2C_FIELD(var_v0, f32 *, 4);
                            sp28 = M2C_FIELD(var_v0, f32 *, 8);
                            var_fs2 = M2C_FIELD(((M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98)), f32 *, 0x14);
                            var_v0_4 = var_s7 & 0xFF;
                        } else {
                            temp_a2_6 = (M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                            temp_fs1_2 = M2C_FIELD(arg0, f32 *, 0x23C) - M2C_FIELD(temp_s1, f32 *, 0x90);
                            if (temp_fs1_2 < M2C_FIELD(temp_a2_6, f32 *, 0x10)) {
                                sp20 = M2C_FIELD(temp_a2_6, f32 *, 0);
                                sp24 = M2C_FIELD(temp_a2_6, f32 *, 4);
                                sp28 = M2C_FIELD(temp_a2_6, f32 *, 8);
                                temp_v0_19 = (M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                                temp_a1_9 = M2C_FIELD(temp_v0_19, s32 *, 0x24);
                                var_fs2 = M2C_FIELD(temp_v0_19, f32 *, 0x14);
                                if (temp_a1_9 >= 0) {
                                    var_v0_4 = 1 & 0xFF;
                                    if (M2C_FIELD(temp_v0_19, s32 *, 0x28) == 3) {
                                        var_a1_2 = (s16) temp_a1_9;
                                        var_a2_2 = 1;
block_109:
                                        trigger_fire(D_800AF154 + 0x174, var_a1_2, var_a2_2, D_800AF154);
                                        var_v0_4 = 1 & 0xFF;
                                    }
                                } else {
                                    goto block_130;
                                }
                            } else {
                                temp_a1_10 = M2C_FIELD(temp_a2_6, s32 *, 0x24);
                                if ((temp_a1_10 >= 0) && (M2C_FIELD(temp_a2_6, s32 *, 0x28) == 3)) {
                                    trigger_fire(D_800AF154 + 0x174, (s16) temp_a1_10, 0, D_800AF154);
                                }
                                var_fs1_2 = temp_fs1_2 - M2C_FIELD(((M2C_FIELD(temp_s1, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98)), f32 *, 0x10);
                                if (M2C_FIELD(temp_s1, u8 *, 0xD2) == 1) {
                                    var_fs1_2 = temp_ft0_2 - var_fs1_2;
                                }
                                temp_v1_12 = M2C_FIELD(temp_s1, s16 *, 0xCA);
                                temp_a2_7 = (temp_v1_12 * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C);
                                temp_ft0_3 = M2C_FIELD(temp_a2_7, f32 *, 0xC);
                                var_fs1 = (temp_ft0_3 * var_fs1_2) + (var_fs1_2 * 0.5f * var_fs1_2 * ((M2C_FIELD(temp_a2_7, f32 *, 0x10) - temp_ft0_3) / temp_ft0_2));
                                if (M2C_FIELD(temp_s1, u8 *, 0xD1) == 1) {
                                    if (M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), u8 *, 0xCC) & 8) {
                                        levobj_calc_bounds(&sp20, temp_s1, temp_a2_7, var_fs1);
                                    } else {
                                        goto block_119;
                                    }
                                } else {
block_119:
                                    temp_v0_20 = (M2C_FIELD(((temp_v1_12 * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), u8 *, 5) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                                    sp20 = M2C_FIELD(temp_v0_20, f32 *, 0);
                                    sp24 = M2C_FIELD(temp_v0_20, f32 *, 4);
                                    sp28 = M2C_FIELD(temp_v0_20, f32 *, 8);
                                    temp_v0_21 = (M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C)), u8 *, 6) * 0x38) + M2C_FIELD(temp_s1, void **, 0x98);
                                    sp30 = M2C_FIELD(temp_v0_21, f32 *, 0);
                                    sp34 = M2C_FIELD(temp_v0_21, f32 *, 4);
                                    sp38 = M2C_FIELD(temp_v0_21, f32 *, 8);
                                    sp20 += (sp30 - sp20) * var_fs1;
                                    sp24 += (sp34 - sp24) * var_fs1;
                                    sp28 += (sp38 - sp28) * var_fs1;
                                }
                                temp_v1_13 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                var_v0_4 = 1 & 0xFF;
                                if (M2C_FIELD(temp_v1_13, u8 *, 0xCC) & 8) {
                                    if (M2C_FIELD(temp_s1, u8 *, 0xCC) & 2) {
                                        temp_fv1_2 = M2C_FIELD(temp_v1_13, f32 *, 0xA0);
                                        sp90 = temp_fv1_2;
                                        temp_fv0_2 = M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA4);
                                        sp94 = temp_fv0_2;
                                        temp_ft1_3 = M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA8);
                                        spA0 = sp20 - temp_fv1_2;
                                        spA4 = sp24 - temp_fv0_2;
                                        sp98 = temp_ft1_3;
                                        spA8 = sp28 - temp_ft1_3;
                                        vec3_normalize(&spA0);
                                        temp_ft3_3 = M2C_FIELD(temp_s1, f32 *, 0xB0);
                                        if (!((f64) ((spA0 * temp_ft3_3) + (spA4 * M2C_FIELD(temp_s1, f32 *, 0xB4)) + (spA8 * M2C_FIELD(temp_s1, f32 *, 0xB8))) < -0.9)) {
                                            M2C_FIELD(temp_s1, f32 *, 0xB0) = (f32) (temp_ft3_3 + (spA0 * 0.5f));
                                            M2C_FIELD(temp_s1, f32 *, 0xB4) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xB4) + (spA4 * 0.5f));
                                            M2C_FIELD(temp_s1, f32 *, 0xB8) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xB8) + (spA8 * 0.5f));
                                            vec3_normalize(temp_s1 + 0xB0);
                                        } else {
                                            M2C_FIELD(temp_s1, f32 *, 0xB0) = spA0;
                                            M2C_FIELD(temp_s1, f32 *, 0xB4) = spA4;
                                            M2C_FIELD(temp_s1, f32 *, 0xB8) = spA8;
                                        }
                                        spB4 = 0.0f;
                                        spB0 = M2C_FIELD(temp_s1, f32 *, 0xB8);
                                        spB8 = -M2C_FIELD(temp_s1, f32 *, 0xB0);
                                        vec3_normalize(&spB0);
                                        vec3_cross(&spD0, temp_s1 + 0xB0, &spB0);
                                        temp_v0_22 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                        M2C_FIELD(temp_v0_22, f32 *, 0x70) = (f32) (spB0 * M2C_FIELD(temp_v0_22, f32 *, 0x20));
                                        temp_v0_23 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                        M2C_FIELD(temp_v0_23, f32 *, 0x74) = (f32) (spB4 * M2C_FIELD(temp_v0_23, f32 *, 0x20));
                                        temp_v0_24 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                        M2C_FIELD(temp_v0_24, f32 *, 0x78) = (f32) (spB8 * M2C_FIELD(temp_v0_24, f32 *, 0x20));
                                        M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), s32 *, 0x7C) = 0;
                                        temp_v0_25 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                        M2C_FIELD(temp_v0_25, f32 *, 0x80) = (f32) (spD0 * M2C_FIELD(temp_v0_25, f32 *, 0x20));
                                        temp_v0_26 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                        M2C_FIELD(temp_v0_26, f32 *, 0x84) = (f32) (spD4 * M2C_FIELD(temp_v0_26, f32 *, 0x20));
                                        var_v0_5 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                        var_fv0 = spD8;
block_128:
                                        M2C_FIELD(var_v0_5, f32 *, 0x88) = (f32) (var_fv0 * M2C_FIELD(var_v0_5, f32 *, 0x20));
                                        M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), s32 *, 0x8C) = 0;
                                        temp_v0_27 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                        M2C_FIELD(temp_v0_27, f32 *, 0x90) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xB0) * M2C_FIELD(temp_v0_27, f32 *, 0x20));
                                        temp_v0_28 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                        M2C_FIELD(temp_v0_28, f32 *, 0x94) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xB4) * M2C_FIELD(temp_v0_28, f32 *, 0x20));
                                        temp_v0_29 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                                        M2C_FIELD(temp_v0_29, f32 *, 0x98) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xB8) * M2C_FIELD(temp_v0_29, f32 *, 0x20));
                                        M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), s32 *, 0x9C) = 0;
                                        M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA0) = sp90;
                                        M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA4) = sp94;
                                        M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA8) = sp98;
                                        M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xAC) = 1.0f;
                                    }
block_129:
                                    temp_v1_14 = (M2C_FIELD(temp_s1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s1, s32 *, 0x9C);
                                    temp_a1_11 = M2C_FIELD(temp_s1, void **, 0x98);
                                    temp_fs2 = M2C_FIELD(((M2C_FIELD(temp_v1_14, u8 *, 5) * 0x38) + temp_a1_11), f32 *, 0x14);
                                    var_fs2 = temp_fs2 + ((M2C_FIELD(((M2C_FIELD(temp_v1_14, u8 *, 6) * 0x38) + temp_a1_11), f32 *, 0x14) - temp_fs2) * var_fs1);
block_130:
                                    var_v0_4 = 1 & 0xFF;
                                }
                            }
                        }
                    }
                    if (var_v0_4 == 0) {
                        var_s7 = M2C_FIELD(temp_s1, u16 *, 0xC8) != 0;
                    }
                    temp_v0_30 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                    var_a3_2 = temp_s1;
                    var_a2_3 = temp_v0_30 + 0x70;
                    do {
                        M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, s32 *, 0);
                        M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
                        M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
                        M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
                        var_a2_3 += 0x10;
                        var_a3_2 += 0x10;
                    } while (var_a2_3 != (temp_v0_30 + 0xB0));
                    if (((var_fs2 != 0.0f) && !(M2C_FIELD(temp_s1, u8 *, 0xCC) & 4)) || (M2C_FIELD(temp_s1, u8 *, 0xCC) & 4)) {
                        temp_a0_9 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                        temp_v1_15 = M2C_FIELD(temp_a0_9, u8 *, 0xCC);
                        if ((temp_v1_15 & 8) && !(M2C_FIELD(temp_s1, u8 *, 0xCC) & 2)) {
                            M2C_FIELD(temp_a0_9, u8 *, 0xCC) = (u8) (temp_v1_15 & 0xF7);
                            M2C_FIELD(temp_s1, f32 *, 0x8C) = (f32) M2C_FIELD(temp_s1, f32 *, 0x94);
                            if (!(M2C_FIELD(temp_s1, u8 *, 0xCC) & 4)) {
                                if (M2C_FIELD(temp_s1, u8 *, 0xD2) == 1) {
                                    var_fv0_2 = M2C_FIELD(temp_s1, f32 *, 0x94) - var_fs2;
                                } else {
                                    var_fv0_2 = M2C_FIELD(temp_s1, f32 *, 0x94) + var_fs2;
                                }
                                M2C_FIELD(temp_s1, f32 *, 0x94) = var_fv0_2;
                                var_s7 = 1;
                            } else {
                                var_s7 = 1;
                                M2C_FIELD(temp_s1, f32 *, 0x94) = (f32) (var_fs2 * 0.017453292f);
                            }
                            temp_fv1_3 = M2C_FIELD(temp_s1, f32 *, 0x94);
                            if (temp_fv1_3 >= 6.283185f) {
                                var_fv1 = temp_fv1_3 - 6.283185f;
                                var_fv0_3 = M2C_FIELD(temp_s1, f32 *, 0x8C) - 6.283185f;
                                goto block_150;
                            }
                            if (temp_fv1_3 <= -6.283185f) {
                                var_fv1 = temp_fv1_3 + 6.283185f;
                                var_fv0_3 = M2C_FIELD(temp_s1, f32 *, 0x8C) + 6.283185f;
block_150:
                                M2C_FIELD(temp_s1, f32 *, 0x94) = var_fv1;
                                M2C_FIELD(temp_s1, f32 *, 0x8C) = var_fv0_3;
                            }
                            temp_fa0 = M2C_FIELD(temp_s1, f32 *, 0x94);
                            temp_fs0 = temp_fa0 - M2C_FIELD(temp_s1, f32 *, 0x8C);
                            if (1 & 0xFF) {
                                mtxf_rotate_axis(temp_fa0, temp_a0_9, M2C_FIELD(temp_s1, u8 *, 0xD3), &sp50, var_a3_2);
                                var_a3_3 = &sp120;
                                var_a2_4 = temp_s1 + 0x40;
                                do {
                                    M2C_FIELD(var_a3_3, M2C_UNK32 *, 0) = M2C_FIELD(var_a2_4, M2C_UNK32 *, 0);
                                    M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_4, s32 *, 4);
                                    M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_4, s32 *, 8);
                                    M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_4, s32 *, 0xC);
                                    var_a2_4 += 0x10;
                                    var_a3_3 += 0x10;
                                } while (var_a2_4 != (temp_s1 + 0x80));
                                sp150 = 0;
                                sp154 = 0;
                                sp158 = 0;
                                mtx_mul_vec3(&sp90, sp1CC, temp_s1 + 0xBC, var_a3_3);
                                memset(&spE0, 0, 0x40);
                                sp11C = 1.0f;
                                sp108 = 1.0f;
                                spF4 = 1.0f;
                                spE0 = 0x3F800000;
                                sp110 = -sp90;
                                sp114 = -sp94;
                                sp118 = -sp98;
                                mtxf_mul(&spE0, &spE0, sp1D4);
                                sp20 += sp110;
                                sp24 += sp114;
                                sp28 += sp118;
                                mtxf_mul(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)) + 0x70, sp1CC, &spE0);
                                if (M2C_FIELD(temp_s1, u8 *, 0xD3) == 1) {
                                    temp_v1_16 = M2C_FIELD(arg1, u16 *, 0x43C);
                                    if (temp_v1_16 != 0) {
                                        temp_a0_10 = M2C_FIELD(arg0, s32 *, 0xC) + ((temp_v1_16 * 0xD0) - 0xD0);
                                        if (temp_a0_10 == *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170))) {
                                            mtxf_rotate_axis(temp_fs0, temp_a0_10, 1U, sp1D4);
                                            if (M2C_FIELD(arg1, s32 *, 0x2F0) == 0x18) {
                                                M2C_FIELD(arg1, f32 *, 0x4D8) = (f32) (M2C_FIELD(arg1, f32 *, 0x4D8) + temp_fs0);
                                            }
                                            temp_a0_11 = arg1 + 0x2A8;
                                            mtx_mul_vec3(temp_a0_11, sp1D4, temp_a0_11);
                                        }
                                    }
                                }
                            }
                            goto block_165;
                        }
                    }
                    if (M2C_FIELD(temp_s1, void **, 0xA0) == NULL) {
                        if ((M2C_FIELD(temp_s1, f32 *, 0xBC) != 0.0f) || (M2C_FIELD(temp_s1, f32 *, 0xC0) != 0.0f) || (M2C_FIELD(temp_s1, f32 *, 0xC4) != 0.0f)) {
                            temp_v0_31 = *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170));
                            temp_ft3_4 = (M2C_FIELD(temp_s1, f32 *, 0xBC) * M2C_FIELD(temp_v0_31, f32 *, 0x70)) + (M2C_FIELD(temp_s1, f32 *, 0xC0) * M2C_FIELD(temp_v0_31, f32 *, 0x80)) + (M2C_FIELD(temp_s1, f32 *, 0xC4) * M2C_FIELD(temp_v0_31, f32 *, 0x90));
                            spA0 = temp_ft3_4;
                            temp_ft2_2 = (M2C_FIELD(temp_s1, f32 *, 0xBC) * M2C_FIELD(temp_v0_31, f32 *, 0x74)) + (M2C_FIELD(temp_s1, f32 *, 0xC0) * M2C_FIELD(temp_v0_31, f32 *, 0x84)) + (M2C_FIELD(temp_s1, f32 *, 0xC4) * M2C_FIELD(temp_v0_31, f32 *, 0x94));
                            spA4 = temp_ft2_2;
                            temp_ft1_4 = (M2C_FIELD(temp_s1, f32 *, 0xBC) * M2C_FIELD(temp_v0_31, f32 *, 0x78)) + (M2C_FIELD(temp_s1, f32 *, 0xC0) * M2C_FIELD(temp_v0_31, f32 *, 0x88)) + (M2C_FIELD(temp_s1, f32 *, 0xC4) * M2C_FIELD(temp_v0_31, f32 *, 0x98));
                            sp24 -= temp_ft2_2;
                            sp20 -= temp_ft3_4;
                            spA8 = temp_ft1_4;
                            sp28 -= temp_ft1_4;
block_165:
                        }
                        var_v0_7 = var_s7 & 0xFF;
                        if (M2C_FIELD(temp_s1, void **, 0xA0) != NULL) {
                            goto block_168;
                        }
                        goto block_182;
                    }
block_168:
                    var_v0_7 = var_s7 & 0xFF;
                    if (M2C_FIELD(M2C_FIELD(temp_s1, void **, 0xA0), u8 *, 0x8C) != 0) {
                        if (var_v0_7 != 0) {
                            M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA0) = sp20;
                            M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA4) = sp24;
                            M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA8) = sp28;
                            M2C_FIELD(temp_s1, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_s1, u8 *, 0xCC) | 1);
                            temp_t0 = M2C_FIELD(M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), void **, 0x10), void **, 0xA0);
                            temp_v0_32 = M2C_FIELD(temp_t0, void **, 0);
                            temp_v1_17 = M2C_FIELD(temp_t0, void **, 0x90);
                            var_a3_4 = temp_v0_32 + 0x40;
                            var_a2_5 = temp_v1_17 + 0x70;
                            do {
                                M2C_FIELD(var_a3_4, s32 *, 0) = (s32) M2C_FIELD(var_a2_5, s32 *, 0);
                                M2C_FIELD(var_a3_4, s32 *, 4) = (s32) M2C_FIELD(var_a2_5, s32 *, 4);
                                M2C_FIELD(var_a3_4, s32 *, 8) = (s32) M2C_FIELD(var_a2_5, s32 *, 8);
                                M2C_FIELD(var_a3_4, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_5, s32 *, 0xC);
                                var_a2_5 += 0x10;
                                var_a3_4 += 0x10;
                            } while (var_a2_5 != (temp_v1_17 + 0xB0));
                            temp_a0_12 = M2C_FIELD(temp_t0, void **, 0);
                            if (M2C_FIELD(temp_a0_12, f32 *, 0x70) != 0.0f) {
                                temp_v1_18 = M2C_BITWISE(u16, M2C_FIELD(temp_a0_12, f32 *, 0x70));
                                M2C_FIELD(temp_a0_12, f32 *, 0x70) = (s16) (((temp_v1_18 & 0xFF80) - 0x180) | (temp_v1_18 & 0x7F));
                            }
                            if (M2C_FIELD(M2C_FIELD(temp_t0, void **, 0), f32 *, 0x74) != 0.0f) {
                                temp_v1_19 = M2C_BITWISE(u16, M2C_FIELD(M2C_FIELD(temp_t0, void **, 0), f32 *, 0x74));
                                M2C_FIELD(M2C_FIELD(temp_t0, void **, 0), f32 *, 0x74) = (s16) (((temp_v1_19 & 0xFF80) - 0x180) | (temp_v1_19 & 0x7F));
                            }
                            temp_a0_13 = M2C_FIELD(temp_t0, void **, 0);
                            if (M2C_FIELD(temp_a0_13, f32 *, 0x78) != 0.0f) {
                                temp_v1_20 = M2C_BITWISE(u16, M2C_FIELD(temp_a0_13, f32 *, 0x78));
                                M2C_FIELD(temp_a0_13, f32 *, 0x78) = (s16) (((temp_v1_20 & 0xFF80) - 0x180) | (temp_v1_20 & 0x7F));
                            }
                            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_t0, void **, 0x90), void **, 0x10), u8 *, 0xCC) & 2) {
                                temp_v0_33 = M2C_FIELD(temp_t0, void **, 0);
                                M2C_FIELD(temp_v0_33, f32 *, 0x60) = (f32) -M2C_FIELD(temp_v0_33, f32 *, 0x60);
                                temp_v0_34 = M2C_FIELD(temp_t0, void **, 0);
                                M2C_FIELD(temp_v0_34, f32 *, 0x64) = (f32) -M2C_FIELD(temp_v0_34, f32 *, 0x64);
                                temp_v0_35 = M2C_FIELD(temp_t0, void **, 0);
                                M2C_FIELD(temp_v0_35, f32 *, 0x68) = (f32) -M2C_FIELD(temp_v0_35, f32 *, 0x68);
                                temp_v0_36 = M2C_FIELD(temp_t0, void **, 0);
                                M2C_FIELD(temp_v0_36, f32 *, 0x40) = (f32) -M2C_FIELD(temp_v0_36, f32 *, 0x40);
                                temp_v0_37 = M2C_FIELD(temp_t0, void **, 0);
                                M2C_FIELD(temp_v0_37, f32 *, 0x44) = (f32) -M2C_FIELD(temp_v0_37, f32 *, 0x44);
                                temp_v0_38 = M2C_FIELD(temp_t0, void **, 0);
                                M2C_FIELD(temp_v0_38, f32 *, 0x48) = (f32) -M2C_FIELD(temp_v0_38, f32 *, 0x48);
                            }
                            var_v0_8 = var_s7 & 0xFF;
                            if (M2C_FIELD(M2C_FIELD(temp_t0, void **, 0), u8 *, 0x12A) == 0) {
                                obj_hit_flash(temp_t0, M2C_FIELD(temp_v0_32, f32 *, 0x70), M2C_FIELD(temp_v0_32, f32 *, 0x78), arg0 + 0x14, arg0);
                                var_v0_8 = var_s7 & 0xFF;
                            }
                            goto block_184;
                        }
                    } else {
block_182:
                        if (var_v0_7 != 0) {
                            levobj_get_level_entry(arg0, *(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), &sp20);
                            M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA0) = sp20;
                            M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA4) = sp24;
                            M2C_FIELD(*(var_s4 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA8) = sp28;
                            M2C_FIELD(temp_s1, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_s1, u8 *, 0xCC) | 1);
                            var_v0_8 = var_s7 & 0xFF;
block_184:
                            if (var_v0_8 != 0) {
                                D_800E0174 += 1;
                            }
                        }
                    }
                    if (M2C_FIELD(temp_s1, u8 *, 0xCC) & 0x10) {
                        D_800D27B0 += 1;
                    }
                }
            }
            var_s5 += 1;
            var_s4 += 4;
        } while (var_s5 < (u32) M2C_FIELD(arg0, u32 *, 0x16C));
    }
    var_s5_2 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x16C) != 0) {
        do {
            temp_s0_5 = var_s5_2 * 4;
            temp_v1_21 = M2C_FIELD(*(temp_s0_5 + M2C_FIELD(arg0, s32 *, 0x170)), void **, 0x10);
            if (M2C_FIELD(temp_v1_21, u16 *, 0xC8) != 0) {
                M2C_FIELD(temp_v1_21, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1_21, u8 *, 0xCC) | 1);
                temp_a2_8 = *(temp_s0_5 + M2C_FIELD(arg0, s32 *, 0x170));
                temp_a1_12 = M2C_FIELD(temp_a2_8, void **, 0x10);
                sp20 = M2C_FIELD((((M2C_FIELD(arg0, u16 *, 8) - M2C_FIELD(temp_a1_12, u16 *, 0xC8)) * 0xD0) + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0xA0) + (M2C_FIELD(temp_a2_8, f32 *, 0xA0) - *M2C_FIELD(temp_a1_12, f32 **, 0x98)) + M2C_FIELD(temp_a1_12, f32 *, 0xA4);
                temp_a2_9 = *(temp_s0_5 + M2C_FIELD(arg0, s32 *, 0x170));
                temp_a1_13 = M2C_FIELD(temp_a2_9, void **, 0x10);
                sp24 = M2C_FIELD((((M2C_FIELD(arg0, u16 *, 8) - M2C_FIELD(temp_a1_13, u16 *, 0xC8)) * 0xD0) + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0xA4) + (M2C_FIELD(temp_a2_9, f32 *, 0xA4) - M2C_FIELD(M2C_FIELD(temp_a1_13, void **, 0x98), f32 *, 4)) + M2C_FIELD(temp_a1_13, f32 *, 0xA8);
                temp_a2_10 = *(temp_s0_5 + M2C_FIELD(arg0, s32 *, 0x170));
                temp_a1_14 = M2C_FIELD(temp_a2_10, void **, 0x10);
                temp_a3 = M2C_FIELD(D_800AF154, s32 *, 0xC);
                sp28 = M2C_FIELD((((M2C_FIELD(arg0, u16 *, 8) - M2C_FIELD(temp_a1_14, u16 *, 0xC8)) * 0xD0) + temp_a3), f32 *, 0xA8) + (M2C_FIELD(temp_a2_10, f32 *, 0xA8) - M2C_FIELD(M2C_FIELD(temp_a1_14, void **, 0x98), f32 *, 8)) + M2C_FIELD(temp_a1_14, f32 *, 0xAC);
                levobj_get_level_entry(arg0, *(temp_s0_5 + M2C_FIELD(arg0, s32 *, 0x170)), &sp20, temp_a3);
                M2C_FIELD(*(temp_s0_5 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA0) = sp20;
                M2C_FIELD(*(temp_s0_5 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA4) = sp24;
                M2C_FIELD(*(temp_s0_5 + M2C_FIELD(arg0, s32 *, 0x170)), f32 *, 0xA8) = sp28;
            }
            var_s5_2 += 1;
        } while (var_s5_2 < (u32) M2C_FIELD(arg0, u32 *, 0x16C));
    }
    var_s5_3 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x16C) != 0) {
        do {
            temp_a0_14 = *((var_s5_3 * 4) + M2C_FIELD(arg0, s32 *, 0x170));
            if ((M2C_FIELD(temp_a0_14, u16 *, 0xC8) & 0x100) && (*M2C_FIELD(temp_a0_14, u16 **, 0x1C) == 0x36)) {
                trigger_flag_update(temp_a0_14, 0, 0);
            }
            var_s5_3 += 1;
        } while (var_s5_3 < (u32) M2C_FIELD(arg0, u32 *, 0x16C));
    }
    var_s5_4 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x16C) != 0) {
        var_s1 = 0;
        do {
            temp_a0_15 = *(var_s1 + M2C_FIELD(arg0, s32 *, 0x170));
            if ((M2C_FIELD(temp_a0_15, u16 *, 0xC8) & 0x100) && (*M2C_FIELD(temp_a0_15, u16 **, 0x1C) != 0x36)) {
                trigger_flag_update(temp_a0_15, 0, 0);
            }
            temp_v1_22 = *(var_s1 + M2C_FIELD(arg0, s32 *, 0x170));
            if (M2C_FIELD(temp_v1_22, u16 *, 0xC8) & 0x1000) {
                temp_s0_6 = M2C_FIELD(M2C_FIELD(temp_v1_22, void **, 0x10), void **, 0xA0);
                temp_v0_39 = M2C_FIELD(temp_s0_6, void **, 0);
                temp_fs0_2 = M2C_FIELD(temp_v0_39, f32 *, 0x70);
                temp_fs1_3 = M2C_FIELD(temp_v0_39, f32 *, 0x78);
                enemy_death(temp_s0_6);
                temp_a0_16 = M2C_FIELD(temp_s0_6, void **, 0);
                if (M2C_FIELD(temp_a0_16, u8 *, 0x12A) == 0) {
                    enemy_ai_dispatch(temp_a0_16, 0, D_800AF148, arg0);
                    obj_hit_flash(temp_s0_6, temp_fs0_2, temp_fs1_3, arg0 + 0x14, arg0);
                } else if (M2C_FIELD(temp_s0_6, u8 *, 0x8C) == 1) {
                    temp_v0_40 = M2C_FIELD(M2C_FIELD(temp_s0_6, void **, 0x90), void **, 0x10);
                    M2C_FIELD(temp_v0_40, f32 *, 0x90) = (f32) (M2C_FIELD(temp_v0_40, f32 *, 0x90) + M2C_FIELD(arg0, f32 *, 0x240));
                }
            }
            var_s5_4 += 1;
            var_s1 += 4;
        } while (var_s5_4 < (u32) M2C_FIELD(arg0, u32 *, 0x16C));
    }
    var_s5_5 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x16C) != 0) {
        var_s1_2 = 0;
        do {
            temp_v0_41 = *(var_s1_2 + M2C_FIELD(arg0, s32 *, 0x170));
            temp_v1_23 = M2C_FIELD(temp_v0_41, void **, 0x1C);
            if (temp_v1_23 != NULL) {
                temp_v1_24 = M2C_FIELD(temp_v1_23, void **, 0x14);
                if ((temp_v1_24 != NULL) && ((M2C_FIELD(M2C_FIELD(temp_v0_41, void **, 0x10), u8 *, 0xCC) & 1) || (M2C_FIELD(temp_v1_24, u8 *, 0xC) != 0) || ((temp_v0_42 = M2C_FIELD(temp_v1_24, void **, 8), (temp_v0_42 != NULL)) && (temp_v0_43 = M2C_FIELD(temp_v0_42, void **, 0x10), (temp_v0_43 != NULL)) && (M2C_FIELD(temp_v0_43, u8 *, 0xCC) & 1)))) {
                    temp_s0_7 = *(var_s1_2 + M2C_FIELD(arg0, s32 *, 0x170));
                    temp_s2_5 = *M2C_FIELD(M2C_FIELD(temp_s0_7, void **, 0x1C), void ***, 0x14);
                    memset(&sp160, 0, 0x58);
                    sp1B0 = 1.0f;
                    sp19C = 1.0f;
                    sp188 = 1.0f;
                    sp174 = 1.0f;
                    func_8007E340(&sp160, M2C_FIELD(temp_s0_7, f32 *, 0xA0) / 8.0f, (M2C_FIELD(temp_s0_7, f32 *, 0xA4) / 8.0f) - 1.5f, M2C_FIELD(temp_s0_7, f32 *, 0xA8) / 8.0f, 0);
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0_7, void **, 0x1C), void ***, 0x14), s32 *, 8) = sp164;
                    var_a3_5 = temp_s2_5;
                    if (sp170 != 0) {
                        var_a2_6 = &sp174;
                        sp174 *= 0.8f;
                        sp178 *= 0.8f;
                        sp17C *= 0.8f;
                        sp184 *= 0.8f;
                        sp188 *= 0.8f;
                        sp18C *= 0.8f;
                        sp194 *= 0.8f;
                        sp198 *= 0.8f;
                        sp19C *= 0.8f;
                        do {
                            M2C_FIELD(var_a3_5, f32 *, 0) = (f32) M2C_FIELD(var_a2_6, f32 *, 0);
                            M2C_FIELD(var_a3_5, s32 *, 4) = (s32) M2C_FIELD(var_a2_6, s32 *, 4);
                            M2C_FIELD(var_a3_5, s32 *, 8) = (s32) M2C_FIELD(var_a2_6, s32 *, 8);
                            M2C_FIELD(var_a3_5, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_6, s32 *, 0xC);
                            var_a2_6 += 0x10;
                            var_a3_5 += 0x10;
                        } while (var_a2_6 != &sp1B4);
                    } else {
                        M2C_FIELD(temp_s2_5, f32 *, 0x3C) = -1.0f;
                    }
                }
            }
            var_s5_5 += 1;
            var_s1_2 += 4;
        } while (var_s5_5 < (u32) M2C_FIELD(arg0, u32 *, 0x16C));
    }
    temp_v1_25 = M2C_FIELD(arg1, u16 *, 0x43C);
    if (temp_v1_25 != 0) {
        temp_v1_26 = M2C_FIELD(arg0, s32 *, 0xC) + ((temp_v1_25 * 0xD0) - 0xD0);
        M2C_FIELD(arg1, f32 *, 0x424) = (f32) (M2C_FIELD(temp_v1_26, f32 *, 0xA0) - M2C_FIELD(M2C_FIELD(temp_v1_26, void **, 0x10), f32 *, 0x30));
        M2C_FIELD(arg1, f32 *, 0x428) = (f32) (M2C_FIELD(temp_v1_26, f32 *, 0xA4) - M2C_FIELD(M2C_FIELD(temp_v1_26, void **, 0x10), f32 *, 0x34));
        M2C_FIELD(arg1, f32 *, 0x42C) = (f32) (M2C_FIELD(temp_v1_26, f32 *, 0xA8) - M2C_FIELD(M2C_FIELD(temp_v1_26, void **, 0x10), f32 *, 0x38));
        if (M2C_FIELD(arg1, f32 *, 0x424) != 0.0f) {
            temp_v1_27 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 0x424));
            M2C_FIELD(arg1, f32 *, 0x424) = (s16) (((temp_v1_27 & 0xFF80) - 0x180) | (temp_v1_27 & 0x7F));
        }
        if (M2C_FIELD(arg1, f32 *, 0x428) != 0.0f) {
            temp_v1_28 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 0x428));
            M2C_FIELD(arg1, f32 *, 0x428) = (s16) (((temp_v1_28 & 0xFF80) - 0x180) | (temp_v1_28 & 0x7F));
        }
        if (M2C_FIELD(arg1, f32 *, 0x42C) != 0.0f) {
            temp_v1_29 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 0x42C));
            M2C_FIELD(arg1, f32 *, 0x42C) = (s16) (((temp_v1_29 & 0xFF80) - 0x180) | (temp_v1_29 & 0x7F));
        }
    }
    trigger_fire(D_800AF154 + 0x174, 0, 0, D_800AF154);
}

s32 levobj_find_ledge(void *arg0, void *arg1, u8 arg2) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv1;
    s16 temp_a0_2;
    s32 var_a3;
    s32 var_t2;
    u32 var_t5;
    u8 *var_a2;
    u8 *var_t1;
    u8 temp_a2;
    u8 temp_t0;
    u8 temp_v0;
    u8 temp_v1_3;
    u8 var_v0;
    void *temp_a0;
    void *temp_v1;
    void *temp_v1_2;

    var_t2 = -1;
    var_t5 = 0;
    M2C_FIELD(arg1, u8 *, 0xCC) = (u8) (M2C_FIELD(arg1, u8 *, 0xCC) & 0xEF);
loop_1:
    if (M2C_FIELD(arg1, u8 *, 0xD2) == 1) {
        temp_v1 = (M2C_FIELD(arg1, u8 *, 0xCF) * 0x38) + M2C_FIELD(arg1, s32 *, 0x98);
        var_t1 = M2C_FIELD(temp_v1, u8 **, 0x30);
        var_a3 = M2C_FIELD(temp_v1, s32 *, 0x20);
    } else {
        temp_v1_2 = (M2C_FIELD(arg1, u8 *, 0xCF) * 0x38) + M2C_FIELD(arg1, s32 *, 0x98);
        var_t1 = M2C_FIELD(temp_v1_2, u8 **, 0x2C);
        var_a3 = M2C_FIELD(temp_v1_2, s32 *, 0x1C);
    }
    if (var_a3 != 0) {
        var_a2 = var_t1;
loop_6:
        temp_a0 = (*var_a2 * 0x2C) + M2C_FIELD(arg1, s32 *, 0x9C);
        var_t2 = M2C_FIELD(temp_a0, s32 *, 0);
        if (var_t2 != -1) {
            temp_v1_3 = M2C_FIELD(temp_a0, u8 *, 4);
            if (*((var_t2 * 8) + M2C_FIELD(arg0, s32 *, 0x178)) == 1) {
                if ((temp_v1_3 ^ 1) == 0) {
                    var_a2 += 1;
                    goto block_20;
                }
                goto block_13;
            }
            if (temp_v1_3 == 0) {
                var_a2 += 1;
block_20:
                if ((u32) var_a2 >= (u32) (var_a3 + var_t1)) {
                    goto block_21;
                }
                goto loop_6;
            }
            goto block_13;
        }
block_13:
        temp_a0_2 = M2C_FIELD(arg1, s16 *, 0xCA);
        if (((u32) ~temp_a0_2 >> 0x1F) & (~arg2 != 0)) {
            temp_ft0 = M2C_FIELD(arg0, f32 *, 0x23C);
            temp_ft0_2 = temp_ft0 - (temp_ft0 - (M2C_FIELD(arg1, f32 *, 0x90) + M2C_FIELD(((temp_a0_2 * 0x2C) + M2C_FIELD(arg1, s32 *, 0x9C)), f32 *, 8) + M2C_FIELD(((arg2 * 0x38) + M2C_FIELD(arg1, s32 *, 0x98)), f32 *, 0x10)));
            M2C_FIELD(arg1, f32 *, 0x90) = temp_ft0_2;
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x23C) - M2C_FIELD(((M2C_FIELD(arg1, s16 *, 0xCA) * 0x2C) + M2C_FIELD(arg1, s32 *, 0x9C)), f32 *, 8);
            if (temp_ft0_2 < temp_fv1) {
                M2C_FIELD(arg1, f32 *, 0x90) = temp_fv1;
            }
        } else {
            M2C_FIELD(arg1, f32 *, 0x90) = (f32) M2C_FIELD(arg0, f32 *, 0x23C);
        }
        M2C_FIELD(arg1, s16 *, 0xCA) = (s16) *var_a2;
        return 1;
    }
block_21:
    temp_v0 = M2C_FIELD(arg1, u8 *, 0xD0);
    if (temp_v0 != 0) {
        if (temp_v0 == 1) {
            M2C_FIELD(arg1, u8 *, 0xCF) = 0U;
        }
        temp_t0 = M2C_FIELD(arg1, u8 *, 0xCC);
        var_t5 = 2;
        temp_a2 = temp_t0 | 0x10;
        M2C_FIELD(arg1, u8 *, 0xCC) = temp_a2;
        if (var_a3 == 1) {
            var_v0 = temp_t0 | 0x50;
            if (M2C_FIELD(((*var_t1 * 0x2C) + M2C_FIELD(arg1, s32 *, 0x9C)), u8 *, 4) == 0) {
                var_v0 = temp_a2 & 0xBF;
            }
            M2C_FIELD(arg1, u8 *, 0xCC) = var_v0;
            M2C_FIELD(arg1, s16 *, 0xD4) = (s16) var_t2;
        } else {
            M2C_FIELD(arg1, s16 *, 0xD4) = -1;
        }
    } else if (M2C_FIELD(arg1, u8 *, 0xD2) != 1) {
        M2C_FIELD(arg1, u8 *, 0xD2) = 1U;
    } else {
        M2C_FIELD(arg1, u8 *, 0xD2) = 0U;
    }
    var_t5 += 1;
    if (var_t5 >= 2U) {
        M2C_FIELD(arg1, s16 *, 0xCA) = -1;
        return 0;
    }
    goto loop_1;
}

void levobj_calc_bounds(f32 *arg0, void *arg1, void *arg2, f32 arg3) {
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft4;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_a3_2;

    temp_ft4 = arg3 * arg3;
    temp_fa0 = temp_ft4 * arg3;
    temp_ft0 = temp_ft4 * 3.0f;
    temp_a3 = M2C_FIELD(arg1, s32 *, 0x98);
    temp_ft2 = ((2.0f * temp_fa0) - temp_ft0) + 1.0f;
    temp_fa1 = (temp_fa0 * -2.0f) + temp_ft0;
    temp_ft3 = (temp_fa0 - (2.0f * temp_ft4)) + arg3;
    temp_fa0_2 = temp_fa0 - temp_ft4;
    M2C_FIELD(arg0, f32 *, 0) = (temp_ft2 * *((M2C_FIELD(arg2, u8 *, 5) * 0x38) + temp_a3)) + (temp_fa1 * *((M2C_FIELD(arg2, u8 *, 6) * 0x38) + temp_a3)) + (temp_ft3 * M2C_FIELD(arg2, f32 *, 0x14)) + (temp_fa0_2 * M2C_FIELD(arg2, f32 *, 0x20));
    temp_a3_2 = M2C_FIELD(arg1, s32 *, 0x98);
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((temp_ft2 * M2C_FIELD(((M2C_FIELD(arg2, u8 *, 5) * 0x38) + temp_a3_2), f32 *, 4)) + (temp_fa1 * M2C_FIELD(((M2C_FIELD(arg2, u8 *, 6) * 0x38) + temp_a3_2), f32 *, 4)) + (temp_ft3 * M2C_FIELD(arg2, f32 *, 0x18)) + (temp_fa0_2 * M2C_FIELD(arg2, f32 *, 0x24)));
    temp_a1 = M2C_FIELD(arg1, s32 *, 0x98);
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((temp_ft2 * M2C_FIELD(((M2C_FIELD(arg2, u8 *, 5) * 0x38) + temp_a1), f32 *, 8)) + (temp_fa1 * M2C_FIELD(((M2C_FIELD(arg2, u8 *, 6) * 0x38) + temp_a1), f32 *, 8)) + (temp_ft3 * M2C_FIELD(arg2, f32 *, 0x1C)) + (temp_fa0_2 * M2C_FIELD(arg2, f32 *, 0x28)));
}

void levobj_get_level_entry(void *arg0, void *arg1, f32 *arg2) {
    f32 sp10;
    f32 sp18;
    f32 temp_fv0;

    temp_fv0 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0xA0);
    sp10 = temp_fv0;
    sp18 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 0xA8);
    M2C_FIELD(arg1, s16 *, 0xB2) = (s16) (s32) (M2C_FIELD(arg2, f32 *, 4) + (f32) M2C_FIELD(arg1, s16 *, 0xBE));
    M2C_FIELD(arg1, s16 *, 0xB8) = (s16) (s32) (M2C_FIELD(arg2, f32 *, 4) + (f32) M2C_FIELD(arg1, s16 *, 0xC4));
    if ((temp_fv0 != 0.0f) || (sp18 != 0.0f)) {
        M2C_FIELD(arg1, s16 *, 0xB0) = (s16) (s32) (M2C_FIELD(arg2, f32 *, 0) + (f32) M2C_FIELD(arg1, s16 *, 0xBC));
        M2C_FIELD(arg1, s16 *, 0xB6) = (s16) (s32) (M2C_FIELD(arg2, f32 *, 0) + (f32) M2C_FIELD(arg1, s16 *, 0xC2));
        M2C_FIELD(arg1, s16 *, 0xB4) = (s16) (s32) (M2C_FIELD(arg2, f32 *, 8) + (f32) M2C_FIELD(arg1, s16 *, 0xC0));
        M2C_FIELD(arg1, s16 *, 0xBA) = (s16) (s32) (M2C_FIELD(arg2, f32 *, 8) + (f32) M2C_FIELD(arg1, s16 *, 0xC6));
        level_table_get(arg0, arg1);
        level_table_find(arg0, arg1);
    }
}

void trigger_fire(void *arg0, s16 arg1, s32 arg2, void *arg3) {
    s32 temp_a1;
    s32 var_a0;
    s32 var_a2;
    s32 var_t1;
    s32 var_v0;
    u16 *temp_a2;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_6;
    u16 temp_v1;
    u16 var_a0_2;
    u16 var_a0_3;
    void *temp_a0;
    void *temp_a3;
    void *temp_t3;
    void *temp_v0_4;
    void *temp_v0_5;

    var_a2 = arg2;
    if (arg1 >= 0) {
        temp_t3 = M2C_FIELD(arg0, s32 *, 4) + (arg1 * 8);
        if ((var_a2 & 0xFF) == 1) {
            if (M2C_FIELD(temp_t3, u8 *, 0) == 0) {
                M2C_FIELD(temp_t3, u8 *, 0) = 1U;
                if (M2C_FIELD(temp_t3, f32 *, 4) != 0.0f) {
                    temp_v0 = M2C_FIELD(arg0, u16 *, 8);
                    var_t1 = 1;
                    var_a0 = 0;
                    if ((s32) temp_v0 > 0) {
                        var_a2 = M2C_FIELD(arg0, s32 *, 0xC);
                        do {
                            var_a0 += 1;
                            var_t1 &= -(*var_a2 != arg1);
                            var_a2 += 8;
                        } while (var_a0 < (s32) temp_v0);
                    }
                    var_v0 = arg1 << 0x10;
                    if (var_t1 & 0xFF) {
                        *((M2C_FIELD(arg0, u16 *, 8) * 8) + M2C_FIELD(arg0, s32 *, 0xC)) = arg1;
                        temp_v1 = M2C_FIELD(arg0, u16 *, 8);
                        M2C_FIELD(arg0, u16 *, 8) = (u16) (temp_v1 + 1);
                        M2C_FIELD(((temp_v1 * 8) + M2C_FIELD(arg0, s32 *, 0xC)), f32 *, 4) = (f32) (M2C_FIELD(arg3, f32 *, 0x23C) + M2C_FIELD(temp_t3, f32 *, 4));
                        goto block_9;
                    }
                } else {
block_9:
                    var_v0 = arg1 << 0x10;
                }
                temp_a1 = var_v0 >> 0x10;
                temp_a0 = *((temp_a1 * 4) + M2C_FIELD(arg0, s32 *, 0xBC));
                if (temp_a0 != NULL) {
                    if (M2C_FIELD(temp_a0, u8 *, 0xC) != 0) {
                        trigger_dispatch_action(temp_a0, temp_a1, (u16 *) var_a2);
                        return;
                    }
                    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xC0);
                    M2C_FIELD(arg0, u16 *, 0xC0) = (u16) (temp_v0_2 + 1);
                    *((temp_v0_2 * 2) + M2C_FIELD(arg0, s32 *, 0xC4)) = arg1;
                }
            }
        } else {
            if (M2C_FIELD(temp_t3, u8 *, 0) == 1) {
                if (M2C_FIELD(temp_t3, f32 *, 4) != 0.0f) {
                    var_a0_2 = 0;
                    if (M2C_FIELD(arg0, u16 *, 8) != 0) {
                        do {
                            temp_a3 = (var_a0_2 * 8) + M2C_FIELD(arg0, s32 *, 0xC);
                            temp_v0_3 = M2C_FIELD(arg0, u16 *, 8) - 1;
                            if (M2C_FIELD(temp_a3, u16 *, 0) == arg1) {
                                M2C_FIELD(arg0, u16 *, 8) = temp_v0_3;
                                temp_v0_4 = ((temp_v0_3 & 0xFFFF) * 8) + M2C_FIELD(arg0, s32 *, 0xC);
                                M2C_FIELD(temp_a3, u16 *, 0) = (s32) M2C_FIELD(temp_v0_4, s32 *, 0);
                                M2C_FIELD(temp_a3, s32 *, 4) = (s32) M2C_FIELD(temp_v0_4, s32 *, 4);
                                var_a0_2 = M2C_FIELD(arg0, u16 *, 8);
                            }
                            var_a0_2 += 1;
                        } while ((s32) var_a0_2 < (s32) M2C_FIELD(arg0, u16 *, 8));
                    }
                }
                temp_v0_5 = *((arg1 * 4) + M2C_FIELD(arg0, s32 *, 0xBC));
                if ((temp_v0_5 != NULL) && (M2C_FIELD(temp_v0_5, u8 *, 0xC) == 0)) {
                    var_a0_3 = 0;
                    if (M2C_FIELD(arg0, u16 *, 0xC0) != 0) {
                        do {
                            temp_a2 = (var_a0_3 * 2) + M2C_FIELD(arg0, s32 *, 0xC4);
                            temp_v0_6 = M2C_FIELD(arg0, u16 *, 0xC0) - 1;
                            if (arg1 == *temp_a2) {
                                M2C_FIELD(arg0, u16 *, 0xC0) = temp_v0_6;
                                *temp_a2 = *(((temp_v0_6 & 0xFFFF) * 2) + M2C_FIELD(arg0, s32 *, 0xC4));
                                var_a0_3 = M2C_FIELD(arg0, u16 *, 0xC0);
                            }
                            var_a0_3 += 1;
                        } while ((s32) var_a0_3 < (s32) M2C_FIELD(arg0, u16 *, 0xC0));
                    }
                }
            }
            M2C_FIELD(temp_t3, u8 *, 0) = 0U;
        }
    }
}

void triggers_update(void *arg0) {
    s32 temp_a0;
    s32 temp_v1_3;
    s32 var_a2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u16 *temp_t0;
    u16 *var_a0_2;
    u16 *var_a0_3;
    u16 temp_a1;
    u16 temp_a3;
    u16 temp_v0_2;
    u16 temp_v0_5;
    u16 temp_v1_2;
    void *temp_a0_2;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v1;
    void *var_a0;

    var_s2 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x17C) > 0) {
        do {
            temp_a0 = var_s2 * 8;
            temp_v0 = temp_a0 + M2C_FIELD(arg0, s32 *, 0x180);
            if (M2C_FIELD(temp_v0, f32 *, 4) <= M2C_FIELD(arg0, f32 *, 0x23C)) {
                *((M2C_FIELD(temp_v0, u16 *, 0) * 8) + M2C_FIELD(arg0, s32 *, 0x178)) = 0;
                temp_v1 = temp_a0 + M2C_FIELD(arg0, s32 *, 0x180);
                var_s2 -= 1;
                temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x17C) - 1;
                M2C_FIELD(arg0, u16 *, 0x17C) = temp_v0_2;
                temp_v0_3 = ((temp_v0_2 & 0xFFFF) * 8) + M2C_FIELD(arg0, s32 *, 0x180);
                M2C_FIELD(temp_v1, s32 *, 0) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0);
                M2C_FIELD(temp_v1, s32 *, 4) = (s32) M2C_FIELD(temp_v0_3, s32 *, 4);
            }
            var_s2 += 1;
        } while (var_s2 < (s32) M2C_FIELD(arg0, u16 *, 0x17C));
    }
    var_s2_2 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x184) > 0) {
        var_s1 = 0;
        do {
            temp_v0_4 = var_s1 + M2C_FIELD(arg0, s32 *, 0x188);
            temp_a3 = M2C_FIELD(temp_v0_4, u16 *, 4);
            temp_v1_2 = M2C_FIELD(temp_v0_4, u16 *, 2);
            temp_t0 = M2C_FIELD(temp_v0_4, u16 **, 8);
            if (temp_v1_2 != 2) {
                if ((s32) temp_v1_2 >= 3) {
                    var_a0 = arg0 + 0x174;
                    if (temp_v1_2 != 3) {

                    } else {
                        var_a2 = *((*temp_t0 * 8) + M2C_FIELD(arg0, s32 *, 0x178)) != 1;
                        goto block_27;
                    }
                } else {
                    var_a2 = 1;
                    if (temp_v1_2 != 1) {

                    } else {
                        var_v1 = 0;
                        if (temp_a3 != 0) {
                            var_a0_2 = temp_t0;
                            do {
                                var_v1 += 1;
                                if (*((*var_a0_2 * 8) + M2C_FIELD(arg0, s32 *, 0x178)) == 0) {
                                    var_a2 = 0;
                                    var_a0_2 = (temp_a3 * 2) + temp_t0;
                                    var_v1 = temp_a3 + 1;
                                }
                                var_a0_2 += 2;
                            } while (var_v1 < (s32) temp_a3);
                        }
                        var_a0 = arg0 + 0x174;
                        goto block_27;
                    }
                }
            } else {
                var_a2 = 0;
                var_v1_2 = 0;
                if (temp_a3 != 0) {
                    var_a0_3 = temp_t0;
                    do {
                        var_v1_2 += 1;
                        if (*((*var_a0_3 * 8) + M2C_FIELD(arg0, s32 *, 0x178)) == 1) {
                            var_a2 = 1;
                            var_a0_3 = (temp_a3 * 2) + temp_t0;
                            var_v1_2 = temp_a3 + 1;
                        }
                        var_a0_3 += 2;
                    } while (var_v1_2 < (s32) temp_a3);
                }
                var_a0 = arg0 + 0x174;
block_27:
                trigger_fire(var_a0, (s16) M2C_FIELD(temp_v0_4, u16 *, 0), var_a2, arg0);
            }
            var_s2_2 += 1;
            var_s1 += 0xC;
        } while (var_s2_2 < (s32) M2C_FIELD(arg0, u16 *, 0x184));
    }
    var_s2_3 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x18C) > 0) {
        var_v0 = 0 * 8;
        do {
            temp_s1 = arg0 + var_v0;
            temp_v1_3 = M2C_FIELD(temp_s1, s32 *, 0x194);
            if (temp_v1_3 & 1) {
                if (temp_v1_3 & 2) {
                    trigger_fire(arg0 + 0x174, M2C_FIELD(temp_s1, s16 *, 0x190), 0, arg0);
                }
                temp_v0_5 = M2C_FIELD(arg0, u16 *, 0x18C) - 1;
                M2C_FIELD(arg0, u16 *, 0x18C) = temp_v0_5;
                temp_v0_6 = ((temp_v0_5 & 0xFFFF) * 8) + arg0;
                M2C_FIELD(temp_s1, s16 *, 0x190) = (s32) M2C_FIELD(temp_v0_6, s32 *, 0x190);
                M2C_FIELD(temp_s1, s32 *, 0x194) = (s32) M2C_FIELD(temp_v0_6, s32 *, 0x194);
                var_s2_3 -= 1;
            } else {
                M2C_FIELD(temp_s1, s32 *, 0x194) = (s32) (temp_v1_3 | 1);
            }
            var_s2_3 += 1;
            var_v0 = var_s2_3 * 8;
        } while (var_s2_3 < (s32) M2C_FIELD(arg0, u16 *, 0x18C));
    }
    var_s2_4 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x234) > 0) {
        do {
            temp_a1 = *((var_s2_4 * 2) + M2C_FIELD(arg0, s32 *, 0x238));
            temp_a0_2 = *((temp_a1 * 4) + M2C_FIELD(arg0, s32 *, 0x230));
            var_s2_4 += 1;
            trigger_dispatch_action(temp_a0_2, (s32) temp_a1);
        } while (var_s2_4 < (s32) M2C_FIELD(arg0, u16 *, 0x234));
    }
}

void trigger_check_collide(void *arg0, void *arg1, s32 arg2) {
    s16 var_a1;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_s1;
    s32 var_s3;
    s32 var_t0;
    s32 var_v0;
    u16 temp_a0;
    u16 var_a0;
    void *temp_a1;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_v1;
    void *var_a0_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x14);
    if ((temp_v1 != NULL) && (arg2 == M2C_FIELD(temp_v1, s32 *, 0))) {
        var_s3 = 0;
        if (M2C_FIELD(temp_v1, s32 *, 4) > 0) {
            var_s1 = 0;
            do {
                var_t0 = 0;
                temp_a1 = M2C_FIELD(arg1, s32 *, 0x178) + (*(var_s1 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xC)) * 8);
                if (((u32) *(var_s1 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 8)) >= 2U) || (var_v0 = 0 & 0xFF, (M2C_FIELD(temp_a1, f32 *, 4) != 0.0f))) {
                    var_a0 = 0;
                    if ((s32) M2C_FIELD(arg1, u16 *, 0x18C) > 0) {
                        do {
                            temp_a2 = arg1 + (var_a0 * 8);
                            if (M2C_FIELD(temp_a2, u16 *, 0x190) == *(var_s1 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xC))) {
                                var_t0 = 1;
                                M2C_FIELD(temp_a2, s32 *, 0x194) = (s32) (M2C_FIELD(temp_a2, s32 *, 0x194) & 2);
                                var_a0 = M2C_FIELD(arg1, u16 *, 0x18C);
                            }
                            var_a0 += 1;
                        } while ((s32) var_a0 < (s32) M2C_FIELD(arg1, u16 *, 0x18C));
                    }
                    var_v0 = var_t0 & 0xFF;
                }
                if (var_v0 == 0) {
                    temp_a0 = M2C_FIELD(arg1, u16 *, 0x18C);
                    if (temp_a0 < 0x14U) {
                        M2C_FIELD((arg1 + (temp_a0 * 8)), s16 *, 0x190) = (s16) *(var_s1 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xC));
                        M2C_FIELD((arg1 + (M2C_FIELD(arg1, u16 *, 0x18C) * 8)), s32 *, 0x194) = 0;
                        temp_a2_2 = M2C_FIELD(arg0, void **, 0x14);
                        temp_v1_2 = *(var_s1 + M2C_FIELD(temp_a2_2, s32 *, 8));
                        switch (temp_v1_2) {        /* irregular */
                        case 1:
                            var_a0_2 = arg1 + 0x174;
                            var_a1 = M2C_FIELD((var_s1 + M2C_FIELD(temp_a2_2, s32 *, 0xC)), s16 *, 2);
                            var_a2 = 0;
block_25:
                            trigger_fire(var_a0_2, var_a1, var_a2, arg1);
                            break;
                        case 0:
                            var_a0_2 = arg1 + 0x174;
                            var_a1 = M2C_FIELD((var_s1 + M2C_FIELD(temp_a2_2, s32 *, 0xC)), s16 *, 2);
                            var_a2 = 1;
                            goto block_25;
                        case 2:
                            trigger_fire(arg1 + 0x174, M2C_FIELD((var_s1 + M2C_FIELD(temp_a2_2, s32 *, 0xC)), s16 *, 2), M2C_FIELD(temp_a1, u8 *, 0) != 1, arg1);
                            break;
                        case 3:
                            trigger_fire(arg1 + 0x174, M2C_FIELD((var_s1 + M2C_FIELD(temp_a2_2, s32 *, 0xC)), s16 *, 2), 1, arg1);
                            M2C_FIELD((arg1 + (M2C_FIELD(arg1, u16 *, 0x18C) * 8)), s32 *, 0x194) = 2;
                            break;
                        }
                        M2C_FIELD(arg1, u16 *, 0x18C) = (u16) (M2C_FIELD(arg1, u16 *, 0x18C) + 1);
                    }
                }
                var_s3 += 1;
                var_s1 += 4;
            } while (var_s3 < M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 4));
        }
    }
}

void trigger_fire_player(void) {
    trigger_fire(D_800AF154 + 0x174, 0, 1, D_800AF154);
}

s32 trigger_get_flag(s16 arg0) {
    if (arg0 < 0) {
        return 0;
    }
    return *(u8 *)((arg0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1;
}

void levobj_init_all(void *arg0, M2C_UNK arg2) {
    M2C_UNK var_a2;
    M2C_UNK32 temp_fv0;
    s32 temp_a0;
    u32 var_a1;
    u32 var_a1_2;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    var_a2 = arg2;
    var_a1 = 0;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    M2C_FIELD(arg0, s32 *, 0x244) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x24C) = 0;
    M2C_FIELD(arg0, f32 *, 0x240) = 0.01f;
    M2C_FIELD(arg0, f32 *, 0x248) = 0.01f;
    if (M2C_FIELD(arg0, u32 *, 0x16C) != 0) {
        temp_fv0 = M2C_FIELD(arg0, M2C_UNK32 *, 0x24C);
        var_a2 = -1;
        do {
            temp_a0 = var_a1 * 4;
            temp_v0 = M2C_FIELD(*(temp_a0 + M2C_FIELD(arg0, s32 *, 0x170)), void **, 0x10);
            M2C_FIELD(temp_v0, M2C_UNK32 *, 0xB8) = temp_fv0;
            M2C_FIELD(temp_v0, M2C_UNK32 *, 0xB4) = temp_fv0;
            M2C_FIELD(temp_v0, M2C_UNK32 *, 0xB0) = temp_fv0;
            M2C_FIELD(temp_v0, s8 *, 0xD2) = 0;
            M2C_FIELD(temp_v0, s16 *, 0xCA) = -1;
            M2C_FIELD(temp_v0, s8 *, 0xCF) = 0;
            M2C_FIELD(temp_v0, M2C_UNK32 *, 0x8C) = temp_fv0;
            M2C_FIELD(temp_v0, M2C_UNK32 *, 0x80) = temp_fv0;
            M2C_FIELD(temp_v0, M2C_UNK32 *, 0x90) = temp_fv0;
            M2C_FIELD(temp_v0, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v0, u8 *, 0xCC) | 1);
            temp_v1 = *(temp_a0 + M2C_FIELD(arg0, s32 *, 0x170));
            M2C_FIELD(temp_v1, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1, u8 *, 0xCC) | 8);
            var_a1 += 1;
        } while (var_a1 < (u32) M2C_FIELD(arg0, u32 *, 0x16C));
    }
    levobj_update_all(arg0, D_800AF148, var_a2);
    var_a1_2 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x16C) != 0) {
        do {
            temp_v1_2 = *((var_a1_2 * 4) + M2C_FIELD(arg0, s32 *, 0x170));
            M2C_FIELD(temp_v1_2, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1_2, u8 *, 0xCC) | 8);
            var_a1_2 += 1;
        } while (var_a1_2 < (u32) M2C_FIELD(arg0, u32 *, 0x16C));
    }
}
