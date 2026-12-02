#include "common.h"

s32 dialog_is_open();                                /* extern */
s32 bsp_node_key(s32);                             /* extern */
s32 ai_anim_set_attack(M2C_UNK);                         /* extern */
M2C_UNK ai_turn_toward_dir(f32 *, void *);               /* extern */
M2C_UNK projectile_fire(M2C_UNK, s16, f32 *, f32 *, s32, M2C_UNK32, M2C_UNK32, M2C_UNK32, s32); /* extern */
s32 player_collect_item(void *, s16);                     /* extern */
M2C_UNK player_play_sfx(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80063044(s32, s16, M2C_UNK, s32);      /* extern */
s32 func_800724C8(void *, u16);                     /* extern */
s32 func_80072764(M2C_UNK *, void *, u16);          /* extern */
M2C_UNK func_80072C8C(M2C_UNK *, u16, M2C_UNK, f32 *, f32 *, f32 *, void *, s32); /* extern */
M2C_UNK func_800753C8(f32, M2C_UNK, s32, f32 *, f32 *, s32); /* extern */
f32 sin_deg_table(f32);                             /* extern */
f32 cos_deg_table(f32);                             /* extern */
f32 rand_float();                                /* extern */
s32 rand_byte();                                /* extern */
M2C_UNK mtx_mul_vec3(f32 *, void *, f32 *, s32);   /* extern */
f32 vec3_normalize(f32 *, s32);                      /* extern */
M2C_UNK snd_set_pitch(s32, M2C_UNK);                /* extern */
f64 sqrt(f64);                             /* extern */
void bsp_traverse_front(u8 arg0, u32 arg1, u32 arg2, void *arg3); /* static */
void bsp_traverse_back(u8 arg0, u32 arg1, u32 arg2, void *arg3); /* static */
extern void *D_800AF148;
extern s32 D_800AF154;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800BD314;
extern M2C_UNK D_800BD316;
extern M2C_UNK D_800BD31A;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800E748C;
extern f32 D_800E9BD0;
extern u16 D_800E9D98;
extern s32 D_800E9D9C;

s32 ai_player_is_vulnerable(void) {
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    if (M2C_FIELD(D_800AF148, u8 *, 0x2A3) == 0) {
        var_v0 = 0;
        if (dialog_is_open() == 0) {
            var_s0 = M2C_FIELD(D_800AF148, u8 *, 0xC0) == 0;
            goto block_3;
        }
    } else {
block_3:
        var_v0 = var_s0;
    }
    return var_v0;
}

void ai_target_home(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
}

void ai_target_player(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x38);
}

void ai_target_away_from_player(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((2.0f * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x70)) - M2C_FIELD(D_800AF148, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) ((2.0f * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x78)) - M2C_FIELD(D_800AF148, f32 *, 0x38));
}

void ai_lerp_anim_bounds(void *arg0, f32 arg1, f32 arg2) {
    u16 temp_v1_2;
    u16 temp_v1_4;
    void *temp_v1;
    void *temp_v1_3;

    temp_v1 = M2C_FIELD(arg0, void **, 0);
    temp_v1_2 = M2C_FIELD(temp_v1, u16 *, 0xDC);
    temp_v1_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((arg1 * (f32) (M2C_FIELD(temp_v1, u16 *, 0xE0) - temp_v1_2)) + (f32) temp_v1_2);
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x74);
    temp_v1_4 = M2C_FIELD(temp_v1_3, u16 *, 0xDE);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) ((arg2 * (f32) (M2C_FIELD(temp_v1_3, u16 *, 0xE2) - temp_v1_4)) + (f32) temp_v1_4);
}

void ai_target_random(void *arg0) {
    f32 temp_fs0;
    f32 temp_fv0;
    u16 temp_v1_2;
    u16 temp_v1_4;
    void *temp_v1;
    void *temp_v1_3;

    temp_fs0 = rand_float();
    temp_fv0 = rand_float();
    temp_v1 = M2C_FIELD(arg0, void **, 0);
    temp_v1_2 = M2C_FIELD(temp_v1, u16 *, 0xDC);
    temp_v1_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((temp_fs0 * (f32) (M2C_FIELD(temp_v1, u16 *, 0xE0) - temp_v1_2)) + (f32) temp_v1_2);
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x74);
    temp_v1_4 = M2C_FIELD(temp_v1_3, u16 *, 0xDE);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) ((temp_fv0 * (f32) (M2C_FIELD(temp_v1_3, u16 *, 0xE2) - temp_v1_4)) + (f32) temp_v1_4);
}

void ai_path_get_point(void *arg0, void *arg1, s16 *arg2) {
    void *temp_v0;

    if (arg1 != NULL) {
        temp_v0 = M2C_FIELD(arg1, void **, 0x10);
        if (temp_v0 != NULL) {
            M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (*M2C_FIELD(temp_v0, f32 **, 0x98) / 8.0f);
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), f32 **, 0x98), f32 *, 4) / 8.0f);
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), f32 **, 0x98), f32 *, 8) / 8.0f);
            *arg2 = 0;
        }
    }
}

void ai_path_get_point_s16(void *arg0, void *arg1, u16 *arg2) {
    s32 temp_v1_2;
    void *temp_v1;

    if (arg1 != NULL) {
        temp_v1 = M2C_FIELD(arg1, void **, 0x10);
        if (temp_v1 != NULL) {
            temp_v1_2 = (*arg2 & 0x7FFF) * 0x38;
            M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (*(temp_v1_2 + M2C_FIELD(temp_v1, s32 *, 0x98)) / 8.0f);
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD((temp_v1_2 + M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s32 *, 0x98)), f32 *, 4) / 8.0f);
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD((temp_v1_2 + M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s32 *, 0x98)), f32 *, 8) / 8.0f);
        }
    }
}

f32 ai_path_get_length(void *arg1, u16 *arg2) {
    void *temp_a1;

    if (arg1 != NULL) {
        temp_a1 = M2C_FIELD(arg1, void **, 0x10);
        if (temp_a1 != NULL) {
            return M2C_FIELD((((*arg2 & 0x7FFF) * 0x38) + M2C_FIELD(temp_a1, s32 *, 0x98)), f32 *, 0x10);
        }
    }
    return 0.0f;
}

s32 ai_path_advance(void *arg0, void *arg1, u16 *arg2, s32 arg3) {
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_t5;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_t2;
    s32 var_t4;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v0;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u8 temp_t3;
    void *temp_a1;
    void *temp_a2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;

    if (arg1 != NULL) {
        temp_v1 = M2C_FIELD(arg1, void **, 0x10);
        if (temp_v1 != NULL) {
            temp_v0 = *arg2;
            temp_t3 = M2C_FIELD(temp_v1, u8 *, 0xCD);
            temp_t0 = temp_v0 & 0x7FFF;
            var_t2 = temp_t0;
            var_t4 = temp_v0 & 0x8000;
            temp_t1 = temp_t3 & 0xFF;
            temp_t5 = var_t2;
            if (temp_t1 != 1) {
                if (var_t4 == 0) {
                    if ((var_t2 & 0xFFFF) != (temp_t1 - 1)) {
                        var_t2 = temp_t0 + 1;
                    } else {
                        var_t2 = temp_t3 - 2;
                        if (arg3 & 0xFF) {
                            var_t4 = 0x8000;
                        } else {
                            var_t2 = 0;
                        }
                    }
                } else {
                    var_t2 = temp_t0 - 1;
                    if (var_t2 == 0) {
                        var_t4 = 0;
                        var_t2 = 1;
                    }
                }
            }
            temp_a3 = var_t2 & 0xFFFF;
            temp_v1_2 = temp_a3 * 0x38;
            M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (*(temp_v1_2 + M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s32 *, 0x98)) / 8.0f);
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD((temp_v1_2 + M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s32 *, 0x98)), f32 *, 4) / 8.0f);
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD((temp_v1_2 + M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s32 *, 0x98)), f32 *, 8) / 8.0f);
            *arg2 = var_t2 | var_t4;
            temp_a2 = M2C_FIELD(arg1, void **, 0x10);
            temp_v0_2 = ((temp_t5 & 0xFFFF) * 0x38) + M2C_FIELD(temp_a2, s32 *, 0x98);
            temp_v1_3 = M2C_FIELD(temp_v0_2, u16 *, 0x1E);
            var_a0 = 0;
            if (temp_v1_3 != 0) {
                var_v0 = 0 & 0xFFFF;
loop_17:
                var_a0 += 1;
                if (M2C_FIELD(((*(M2C_FIELD(temp_v0_2, s32 *, 0x2C) + var_v0) * 0x2C) + M2C_FIELD(temp_a2, s32 *, 0x9C)), u8 *, 6) != temp_a3) {
                    var_v0 = var_a0 & 0xFFFF;
                    if ((u32) (var_a0 & 0xFFFF) >= temp_v1_3) {
                        goto block_19;
                    }
                    goto loop_17;
                }
                goto block_14;
            }
block_19:
            temp_a1 = M2C_FIELD(arg1, void **, 0x10);
            temp_v0_3 = ((temp_t5 & 0xFFFF) * 0x38) + M2C_FIELD(temp_a1, s32 *, 0x98);
            temp_v1_4 = M2C_FIELD(temp_v0_3, u16 *, 0x22);
            var_a0_2 = 0;
            if (temp_v1_4 != 0) {
                var_v0_2 = 0 & 0xFFFF;
loop_21:
                var_a0_2 += 1;
                if (M2C_FIELD(((*(M2C_FIELD(temp_v0_3, s32 *, 0x30) + var_v0_2) * 0x2C) + M2C_FIELD(temp_a1, s32 *, 0x9C)), u8 *, 5) != (var_t2 & 0xFFFF)) {
                    var_v0_2 = var_a0_2 & 0xFFFF;
                    if ((u32) (var_a0_2 & 0xFFFF) >= temp_v1_4) {
                        goto block_23;
                    }
                    goto loop_21;
                }
block_14:
                return 1;
            }
block_23:
            /* Duplicate return node #24. Try simplifying control flow for better match */
            return 0;
        }
    }
    return 0;
}

f32 ai_turn_to_target(void *arg0, f32 arg1) {
    f32 sp10;
    s32 sp14;
    f32 sp18;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fs0;
    f32 var_fv0;
    void *temp_v0;

    sp10 = M2C_FIELD(arg0, f32 *, 0x9C) - M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x70);
    var_fs0 = arg1;
    sp14 = 0;
    sp18 = M2C_FIELD(arg0, f32 *, 0xA4) - M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x78);
    temp_fv0 = vec3_normalize(&sp10);
    if (temp_fv0 < 10.0f) {
        var_fs0 *= temp_fv0 * 0.1f;
    }
    temp_v0 = M2C_FIELD(arg0, void **, 0);
    temp_ft0 = M2C_FIELD(temp_v0, f32 *, 0x8C);
    temp_fs1 = (sp10 * temp_ft0) + (sp18 * M2C_FIELD(temp_v0, f32 *, 0x94));
    if ((f64) temp_fs1 < -0.9) {
        temp_fv0_2 = sp18 + (var_fs0 * temp_ft0);
        sp10 = temp_fv0_2;
        var_fv0 = temp_fv0_2 + (var_fs0 * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x94));
    } else {
        if (temp_fs1 < 0.2f) {
            var_fs0 *= 2.5f;
        }
        sp10 += var_fs0 * temp_ft0;
        var_fv0 = sp18 + (var_fs0 * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x94));
    }
    sp18 = var_fv0;
    ai_turn_toward_dir(&sp10, M2C_FIELD(arg0, void **, 0));
    return temp_fs1;
}

f32 ai_dist_to_target(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f64 temp_fa0;
    f64 var_fv0;

    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x9C) - M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x70);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA0) - M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x74);
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0xA4) - M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x78);
    temp_fa0 = (f64) ((temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0));
    var_fv0 = sqrt(temp_fa0);
    if (var_fv0 != var_fv0) {
        var_fv0 = sqrt(temp_fa0);
    }
    return (f32) var_fv0;
}

f32 ai_dist_to_target_xz(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv1;
    f64 temp_fa0;
    f64 var_fv0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x9C) - M2C_FIELD(temp_v0, f32 *, 0x70);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA4) - M2C_FIELD(temp_v0, f32 *, 0x78);
    temp_fa0 = (f64) ((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1));
    var_fv0 = sqrt(temp_fa0);
    if (var_fv0 != var_fv0) {
        var_fv0 = sqrt(temp_fa0);
    }
    return (f32) var_fv0;
}

s32 ai_in_territory(void **arg0) {
    f32 sp0;
    f32 sp8;
    f32 temp_ft0;
    s32 var_a1;
    s32 var_v0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    temp_ft0 = M2C_FIELD(*arg0, f32 *, 0x70);
    sp0 = temp_ft0;
    sp8 = M2C_FIELD(*arg0, f32 *, 0x78);
    temp_v1 = *arg0;
    var_a1 = 0;
    if (((temp_ft0 < ((f32) M2C_FIELD(temp_v1, u16 *, 0xDC) + 7.0f)) && (M2C_FIELD(temp_v1, f32 *, 0xB0) < 0.0f)) || ((((f32) M2C_FIELD(temp_v1, u16 *, 0xE0) - 7.0f) < temp_ft0) && (M2C_FIELD(temp_v1, f32 *, 0xB0) > 0.0f))) {
        temp_v0 = *arg0;
        var_a1 = 1;
        M2C_FIELD(temp_v0, f32 *, 0xB0) = (f32) -M2C_FIELD(temp_v0, f32 *, 0xB0);
    }
    temp_v1_2 = *arg0;
    if (((sp8 < ((f32) M2C_FIELD(temp_v1_2, u16 *, 0xDE) + 7.0f)) && (M2C_FIELD(temp_v1_2, f32 *, 0xB8) < 0.0f)) || ((var_v0 = var_a1, (((f32) M2C_FIELD(temp_v1_2, u16 *, 0xE2) - 7.0f) < sp8)) && (M2C_FIELD(temp_v1_2, f32 *, 0xB8) > 0.0f))) {
        temp_v0_2 = *arg0;
        M2C_FIELD(temp_v0_2, f32 *, 0xB8) = (f32) -M2C_FIELD(temp_v0_2, f32 *, 0xB8);
        var_v0 = 1;
    }
    return var_v0;
}

s32 ai_can_see_obj(void *arg0, void *arg1) {
    f32 temp_ft0;
    f32 temp_fv1;
    s32 var_v0;

    temp_ft0 = M2C_FIELD(arg1, f32 *, 0x30);
    var_v0 = 0;
    if (!(temp_ft0 < (f32) M2C_FIELD(arg0, u16 *, 0xDC))) {
        temp_fv1 = M2C_FIELD(arg1, f32 *, 0x38);
        var_v0 = 0;
        if (!(temp_fv1 < (f32) M2C_FIELD(arg0, u16 *, 0xDE))) {
            if ((f32) M2C_FIELD(arg0, u16 *, 0xE0) < temp_ft0) {
                return 0;
            }
            var_v0 = 0;
            if (!((f32) M2C_FIELD(arg0, u16 *, 0xE2) < temp_fv1)) {
                var_v0 = 1;
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}

s32 ai_can_see_self(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv1;
    s32 var_v0;

    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x70);
    var_v0 = 0;
    if (!(temp_ft0 < (f32) M2C_FIELD(arg0, u16 *, 0xDC))) {
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x78);
        var_v0 = 0;
        if (!(temp_fv1 < (f32) M2C_FIELD(arg0, u16 *, 0xDE))) {
            if ((f32) M2C_FIELD(arg0, u16 *, 0xE0) < temp_ft0) {
                return 0;
            }
            var_v0 = 0;
            if (!((f32) M2C_FIELD(arg0, u16 *, 0xE2) < temp_fv1)) {
                var_v0 = 1;
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}

s32 ai_face_obj(void *arg0, void *arg1, s32 arg2) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    s32 temp_a2;
    s32 var_v0;

    temp_a2 = arg2 & 0xFF;
    sp10 = M2C_FIELD(arg1, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x70);
    if (temp_a2 != 0) {
        sp14 = 0.0f;
    } else {
        sp14 = (M2C_FIELD(arg1, f32 *, 0x34) + 4.0f) - (M2C_FIELD(arg0, f32 *, 0x74) + 3.0f);
    }
    sp18 = M2C_FIELD(arg1, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x78);
    vec3_normalize(&sp10, temp_a2);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), u8 *, 0x8C) != 0) {
        var_v0 = 0;
        if (((M2C_FIELD(arg0, f32 *, 0x8C) * sp10) + (M2C_FIELD(arg0, f32 *, 0x90) * sp14) + (M2C_FIELD(arg0, f32 *, 0x94) * sp18)) > 0.7f) {
            return 1;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = 1;
    if (!(((M2C_FIELD(arg0, f32 *, 0x8C) * sp10) + (M2C_FIELD(arg0, f32 *, 0x90) * sp14) + (M2C_FIELD(arg0, f32 *, 0x94) * sp18)) > 0.86f)) {
        var_v0 = 0;
    }
    return var_v0;
}

s32 obj_dir_to_obj(void *arg0, void *arg1, f32 *arg2) {
    f32 sp10;
    s32 sp14;
    f32 sp18;
    s32 var_v0;

    sp14 = 0;
    sp10 = M2C_FIELD(arg1, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x30);
    sp18 = M2C_FIELD(arg1, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x38);
    *arg2 = vec3_normalize(&sp10);
    var_v0 = 1;
    if (!(((M2C_FIELD(arg0, f32 *, 0) * sp10) + (M2C_FIELD(arg0, f32 *, 8) * sp18)) > 0.9f)) {
        var_v0 = 0;
    }
    return var_v0;
}

f32 ai_manhattan_dist_to_obj(void *arg0, void *arg1) {
    return (f32) (fabs((f64) (M2C_FIELD(arg1, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x70))) + fabs((f64) (M2C_FIELD(arg1, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x78))) + fabs((f64) (M2C_FIELD(arg1, f32 *, 0x34) - M2C_FIELD(arg0, f32 *, 0x74))));
}

s32 ai_move_toward_obj(void *arg0, void *arg1, f32 arg2) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    s32 var_v0;
    s32 var_v1;

    sp14 = 0.0f;
    sp10 = M2C_FIELD(arg1, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x70);
    sp18 = M2C_FIELD(arg1, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x78);
    vec3_normalize(&sp10);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), u8 *, 0x8C) != 0) {
        var_v1 = 1;
        if (!(((M2C_FIELD(arg0, f32 *, 0x8C) * sp10) + (M2C_FIELD(arg0, f32 *, 0x90) * sp14) + (M2C_FIELD(arg0, f32 *, 0x94) * sp18)) > 0.7f)) {
            var_v1 = 0;
        }
    } else {
        var_v1 = 1;
        if (!(((M2C_FIELD(arg0, f32 *, 0x8C) * sp10) + (M2C_FIELD(arg0, f32 *, 0x90) * sp14) + (M2C_FIELD(arg0, f32 *, 0x94) * sp18)) > 0.86f)) {
            var_v1 = 0;
        }
    }
    var_v0 = 0;
    if ((var_v1 & 0xFF) && ((f32) (fabs((f64) (M2C_FIELD(arg1, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x70))) + fabs((f64) (M2C_FIELD(arg1, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x78))) + fabs((f64) (M2C_FIELD(arg1, f32 *, 0x34) - M2C_FIELD(arg0, f32 *, 0x74)))) < (arg2 + M2C_FIELD(arg0, f32 *, 0x124) + 4.0f))) {
        var_v0 = 1;
    }
    return var_v0;
}

void ai_play_sfx_default(f32 *arg0) {
    f32 sp20;
    f32 sp24;
    f32 sp28;

    if (M2C_FIELD(arg0, u8 *, 0x138) != 0) {
        sp20 = M2C_FIELD(arg0, f32 *, 0x70);
        sp24 = M2C_FIELD(arg0, f32 *, 0x74);
        sp28 = M2C_FIELD(arg0, f32 *, 0x78);
        func_80072C8C(&D_800D3720, 0x7FU, 0x64, &D_800E9BD0, &sp20, arg0, (void *)2);
    }
}

void ai_play_sfx(void *arg0, s32 arg1) {
    f32 sp20;
    f32 sp24;
    f32 sp28;

    if (M2C_FIELD(arg0, u8 *, 0x138) != 0) {
        sp20 = M2C_FIELD(arg0, f32 *, 0x70);
        sp24 = M2C_FIELD(arg0, f32 *, 0x74);
        sp28 = M2C_FIELD(arg0, f32 *, 0x78);
        func_80072C8C(&D_800D3720, *((arg1 * 2) + ((M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1120) * 0x60) + &D_800BD314)), 0x7F, (f32 *)0x64, &D_800E9BD0, &sp20, arg0, 2);
    }
}

void ai_play_sfx_once(void *arg0, s32 arg1) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    s32 temp_s1;

    temp_s1 = arg1 * 2;
    if ((M2C_FIELD(arg0, u8 *, 0x138) != 0) && !(func_80072764(&D_800D3720, arg0, *(temp_s1 + ((M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1120) * 0x60) + &D_800BD314))) & 0xFF)) {
        sp20 = M2C_FIELD(arg0, f32 *, 0x70);
        sp24 = M2C_FIELD(arg0, f32 *, 0x74);
        sp28 = M2C_FIELD(arg0, f32 *, 0x78);
        func_80072C8C(&D_800D3720, *(temp_s1 + ((M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1120) * 0x60) + &D_800BD314)), 0x7F, (f32 *)0x64, &D_800E9BD0, &sp20, arg0, 2);
    }
}

void ai_play_sfx_pitched(void *arg0, s32 arg1, M2C_UNK arg2) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    s32 temp_v0;
    u16 temp_s1;

    temp_s1 = *((arg1 * 2) + ((M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1120) * 0x60) + &D_800BD314));
    sp20 = M2C_FIELD(arg0, f32 *, 0x70);
    sp24 = M2C_FIELD(arg0, f32 *, 0x74);
    sp28 = M2C_FIELD(arg0, f32 *, 0x78);
    func_80072C8C(&D_800D3720, temp_s1, 0x7F, (f32 *)0x64, &D_800E9BD0, &sp20, arg0, 2);
    temp_v0 = func_800724C8(arg0, temp_s1);
    if (temp_v0 >= 0) {
        snd_set_pitch(temp_v0, arg2);
    }
}

void ai_play_sfx_loop(void *arg0) {
    f32 sp20;
    f32 sp24;
    f32 sp28;

    sp20 = M2C_FIELD(arg0, f32 *, 0x70);
    sp24 = M2C_FIELD(arg0, f32 *, 0x74);
    sp28 = M2C_FIELD(arg0, f32 *, 0x78);
    func_80072C8C(&D_800D3720, 0x7FU, 0x64, &D_800E9BD0, &sp20, NULL, NULL);
}

void ai_set_state(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0xAA) = arg1;
}

void ai_spawn_drop(void *arg0) {
    s16 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s16 *, 8);
    if (temp_a1 >= 0) {
        func_80063044(D_800AF154 + 0x174, temp_a1, 1, D_800AF154);
    }
}

void ai_spawn_projectile(void *arg0, M2C_UNK arg1, s32 arg2, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;

    sp1C = arg8;
    sp18 = (-M2C_FIELD(arg0, f32 *, 0x60) * arg9) + (M2C_FIELD(arg0, f32 *, 0x40) * arg7);
    sp20 = (-M2C_FIELD(arg0, f32 *, 0x68) * arg9) + (M2C_FIELD(arg0, f32 *, 0x48) * arg7);
    sp28 = M2C_FIELD(arg0, f32 *, 0x70);
    sp2C = M2C_FIELD(arg0, f32 *, 0x74);
    sp30 = M2C_FIELD(arg0, f32 *, 0x78);
    sp2C += arg5;
    sp28 += (-M2C_FIELD(arg0, f32 *, 0x60) * arg6) + (M2C_FIELD(arg0, f32 *, 0x40) * arg4);
    sp30 += (-M2C_FIELD(arg0, f32 *, 0x68) * arg6) + (M2C_FIELD(arg0, f32 *, 0x48) * arg4);
    func_800753C8(arg4, arg1, arg2 & 0xFFFF, &sp28, &sp18, 0);
}

void ai_damage_player(void *arg0) {
    if (player_collect_item(D_800AF148, (s16) ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), u16 *, 6) * -1)) & 0xFF) {
        player_play_sfx(D_800AF148, 0, 0x40900000, 0);
    }
}

u8 ai_get_attack_flags(void *arg0) {
    return M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x13C) * 0xA) + M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xD8) + (M2C_FIELD(arg0, u16 *, 0x13A) * 0x124)), s32 *, 0x120)), u8 *, 3);
}

s32 ai_move_step(void *arg0, s32 arg1) {
    s32 var_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u8 temp_a0;
    void *temp_a3;
    void *temp_v0;
    void *var_a3;
    void *var_t0;

    var_v0 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), u8 *, 0x8C) != 0) {
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        temp_a3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0x90), void **, 0x10);
        if (arg1 & 0xFF) {
            temp_a0 = M2C_FIELD(temp_a3, u8 *, 0xCF);
            if (temp_a0 == (M2C_FIELD(temp_a3, u8 *, 0xCD) - 1)) {
                M2C_FIELD(arg0, f32 *, 0x70) = (f32) (*((temp_a0 * 0x38) + M2C_FIELD(temp_a3, s32 *, 0x98)) / 8.0f);
                M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(((M2C_FIELD(temp_a3, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_a3, s32 *, 0x98)), f32 *, 4) / 8.0f);
                M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(((M2C_FIELD(temp_a3, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_a3, s32 *, 0x98)), f32 *, 8) / 8.0f);
                M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(arg0, f32 *, 0x74);
                M2C_FIELD(arg0, f32 *, 0xBC) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
                M2C_FIELD(arg0, f32 *, 0xC4) = (f32) M2C_FIELD(arg0, f32 *, 0x78);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), u8 *, 0x8C) = 0U;
                return 0;
            }
        }
        M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (M2C_FIELD(temp_a3, f32 *, 0x30) - (M2C_FIELD(arg0, f32 *, 0x70) * 8.0f));
        M2C_FIELD(arg0, f32 *, 0xB8) = (f32) (M2C_FIELD(temp_a3, f32 *, 0x38) - (M2C_FIELD(arg0, f32 *, 0x78) * 8.0f));
        if (M2C_FIELD(arg0, f32 *, 0xB0) != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0xB0));
            M2C_FIELD(arg0, f32 *, 0xB0) = (s16) (((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 0xB8) != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0xB8));
            M2C_FIELD(arg0, f32 *, 0xB8) = (s16) (((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F));
        }
        temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0x90);
        var_t0 = arg0 + 0x40;
        var_a3 = temp_v0 + 0x70;
        do {
            M2C_FIELD(var_t0, s32 *, 0) = (s32) M2C_FIELD(var_a3, s32 *, 0);
            M2C_FIELD(var_t0, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
            M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
            M2C_FIELD(var_t0, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
            var_a3 += 0x10;
            var_t0 += 0x10;
        } while (var_a3 != (temp_v0 + 0xB0));
        if (M2C_FIELD(arg0, f32 *, 0x70) != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x70));
            M2C_FIELD(arg0, f32 *, 0x70) = (s16) (((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 0x74) != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x74));
            M2C_FIELD(arg0, f32 *, 0x74) = (s16) (((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 0x78) != 0.0f) {
            temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x78));
            M2C_FIELD(arg0, f32 *, 0x78) = (s16) (((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F));
        }
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0x90), void **, 0x10), u8 *, 0xCC) & 2) {
            M2C_FIELD(arg0, f32 *, 0x60) = (f32) -M2C_FIELD(arg0, f32 *, 0x60);
            M2C_FIELD(arg0, f32 *, 0x64) = (f32) -M2C_FIELD(arg0, f32 *, 0x64);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) -M2C_FIELD(arg0, f32 *, 0x68);
            M2C_FIELD(arg0, f32 *, 0x40) = (f32) -M2C_FIELD(arg0, f32 *, 0x40);
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) -M2C_FIELD(arg0, f32 *, 0x44);
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) -M2C_FIELD(arg0, f32 *, 0x48);
        }
        var_v0 = 1;
        M2C_FIELD(arg0, f32 *, 0x8C) = (f32) -M2C_FIELD(arg0, f32 *, 0x60);
        M2C_FIELD(arg0, f32 *, 0x90) = (f32) -M2C_FIELD(arg0, f32 *, 0x64);
        M2C_FIELD(arg0, f32 *, 0x94) = (f32) -M2C_FIELD(arg0, f32 *, 0x68);
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

void ai_decay_timer(s32 *arg0) {
    s32 temp_a1;
    s32 temp_v0;
    void *temp_v1;

    temp_a1 = *arg0 & 0xFFFFFF;
    if (temp_a1 < 0) {
        *arg0 = 0;
        return;
    }
    if ((s32) D_800E9D98 < temp_a1) {
        *arg0 = 0;
        return;
    }
    temp_v0 = temp_a1 * 0xD0;
    *arg0 = D_800E9D9C + temp_v0;
    temp_v1 = M2C_FIELD((temp_v0 + D_800E9D9C), void **, 0x10);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1, u8 *, 0xCC) | 0x20);
    }
}

void ai_attack_update(void *arg0) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    u16 temp_t0;
    u16 var_a1;

    if ((M2C_FIELD(arg0, u16 *, 0x13C) == 1) && (ai_anim_set_attack(1) & 0xFF)) {
        temp_t0 = M2C_FIELD(arg0, u16 *, 0x13A);
        switch (temp_t0) {                          /* irregular */
        case 2:
            if (M2C_FIELD(arg0, u8 *, 0x138) != 0) {
                sp20 = M2C_FIELD(arg0, f32 *, 0x70);
                sp24 = M2C_FIELD(arg0, f32 *, 0x74);
                sp28 = M2C_FIELD(arg0, f32 *, 0x78);
                var_a1 = *(&D_800BD31A + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1120) * 0x60));
block_15:
                func_80072C8C(&D_800D3720, var_a1, 0x7F, (f32 *)0x64);
            }
            break;
        case 3:
            if (M2C_FIELD(arg0, u8 *, 0x138) != 0) {
                sp20 = M2C_FIELD(arg0, f32 *, 0x70);
                sp24 = M2C_FIELD(arg0, f32 *, 0x74);
                sp28 = M2C_FIELD(arg0, f32 *, 0x78);
                var_a1 = *(&D_800BD314 + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1120) * 0x60));
block_14:
                goto block_15;
            }
            break;
        case 5:
            if (M2C_FIELD(arg0, u8 *, 0x138) != 0) {
                sp20 = M2C_FIELD(arg0, f32 *, 0x70);
                sp24 = M2C_FIELD(arg0, f32 *, 0x74);
                sp28 = M2C_FIELD(arg0, f32 *, 0x78);
                var_a1 = *(&D_800BD316 + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1120) * 0x60));
                goto block_14;
            }
            break;
        }
    }
}

u8 ai_check_hit_player(void *arg0, s32 arg1) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    M2C_UNK32 sp48;
    M2C_UNK32 sp4C;
    M2C_UNK32 sp50;
    u8 var_v0;
    void *temp_v1;

    var_v0 = M2C_FIELD(D_800AF148, u8 *, 0x2A3);
    if (var_v0 == 0) {
        temp_v1 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xD8) + (M2C_FIELD(arg0, u16 *, 0x13A) * 0x124)), s32 *, 0x120) + (M2C_FIELD(arg0, u16 *, 0x13C) * 0xA);
        if (M2C_FIELD(temp_v1, u8 *, 3) == 0) {
            return 0U;
        }
        sp28 = (f32) M2C_FIELD(temp_v1, s16 *, 4) / 10.0f;
        sp2C = (f32) M2C_FIELD(temp_v1, s16 *, 6) / 10.0f;
        sp50 = 0;
        sp4C = 0;
        sp48 = 0;
        sp30 = (f32) M2C_FIELD(temp_v1, s16 *, 8) / 10.0f;
        mtx_mul_vec3(&sp28, arg0 + 0x40, &sp28);
        sp38 = M2C_FIELD(D_800AF148, f32 *, 0x30) - sp28;
        sp3C = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 5.0f) - sp2C;
        sp40 = M2C_FIELD(D_800AF148, f32 *, 0x38) - sp30;
        vec3_normalize(&sp38);
        projectile_fire(-2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), s16 *, 0xBC), &sp28, &sp38, arg1 & 0xFFFF, sp48, sp4C, sp50, 0xFFFF);
        var_v0 = 1;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

u8 ai_check_hit_player_range(void *arg0, s32 arg1, f32 arg2) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    M2C_UNK32 sp48;
    M2C_UNK32 sp4C;
    M2C_UNK32 sp50;
    u8 var_v0;
    void *temp_v1;

    var_v0 = M2C_FIELD(D_800AF148, u8 *, 0x2A3);
    if (var_v0 == 0) {
        temp_v1 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xD8) + (M2C_FIELD(arg0, u16 *, 0x13A) * 0x124)), s32 *, 0x120) + (M2C_FIELD(arg0, u16 *, 0x13C) * 0xA);
        if (M2C_FIELD(temp_v1, u8 *, 3) == 0) {
            return 0U;
        }
        sp28 = (f32) M2C_FIELD(temp_v1, s16 *, 4) / 10.0f;
        sp2C = (f32) M2C_FIELD(temp_v1, s16 *, 6) / 10.0f;
        sp50 = 0;
        sp4C = 0;
        sp48 = 0;
        sp30 = (f32) M2C_FIELD(temp_v1, s16 *, 8) / 10.0f;
        mtx_mul_vec3(&sp28, arg0 + 0x40, &sp28);
        sp38 = M2C_FIELD(D_800AF148, f32 *, 0x30) - sp28;
        sp3C = (M2C_FIELD(D_800AF148, f32 *, 0x34) + arg2) - sp2C;
        sp40 = M2C_FIELD(D_800AF148, f32 *, 0x38) - sp30;
        vec3_normalize(&sp38);
        projectile_fire(-2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), s16 *, 0xBC), &sp28, &sp38, arg1 & 0xFFFF, sp48, sp4C, sp50, 0xFFFF);
        var_v0 = 1;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

u8 ai_check_hit_player_sphere(void *arg0, s32 arg1, f32 arg2) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    M2C_UNK32 sp48;
    M2C_UNK32 sp4C;
    M2C_UNK32 sp50;
    f32 sp58;
    f32 sp60;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f64 temp_fa0;
    f64 var_ft1;
    s32 temp_s1;
    u8 var_v0;
    void *temp_v1;

    var_v0 = M2C_FIELD(D_800AF148, u8 *, 0x2A3);
    if (var_v0 == 0) {
        temp_v1 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xD8) + (M2C_FIELD(arg0, u16 *, 0x13A) * 0x124)), s32 *, 0x120) + (M2C_FIELD(arg0, u16 *, 0x13C) * 0xA);
        if (M2C_FIELD(temp_v1, u8 *, 3) != 0) {
            temp_fv1 = (f32) M2C_FIELD(temp_v1, s16 *, 4) / 10.0f;
            sp28 = temp_fv1;
            sp2C = (f32) M2C_FIELD(temp_v1, s16 *, 6) / 10.0f;
            sp30 = (f32) M2C_FIELD(temp_v1, s16 *, 8) / 10.0f;
            sp58 = temp_fv1 * M2C_FIELD(arg0, f32 *, 0x40);
            sp50 = 0;
            sp4C = 0;
            sp48 = 0;
            sp60 = temp_fv1 * M2C_FIELD(arg0, f32 *, 0x48);
            mtx_mul_vec3(&sp28, arg0 + 0x40, &sp28);
            temp_fv1_2 = M2C_FIELD(D_800AF148, f32 *, 0x30) - sp28;
            sp38 = temp_fv1_2;
            temp_fv0 = (M2C_FIELD(D_800AF148, f32 *, 0x34) + arg2) - sp2C;
            sp3C = temp_fv0;
            temp_ft0 = M2C_FIELD(D_800AF148, f32 *, 0x38) - sp30;
            temp_fa0 = (f64) ((temp_fv1_2 * temp_fv1_2) + (temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0));
            var_ft1 = sqrt(temp_fa0);
            sp40 = temp_ft0;
            if (var_ft1 != var_ft1) {
                var_ft1 = sqrt(temp_fa0);
            }
            temp_s1 = arg1 & 0xFFFF;
            temp_ft0_2 = (f32) var_ft1 / *(&D_800E748C + (temp_s1 << 5));
            temp_ft1 = sp38 + (M2C_FIELD(D_800AF148, f32 *, 0x2D4) * temp_ft0_2);
            sp38 = temp_ft1;
            sp3C += M2C_FIELD(D_800AF148, f32 *, 0x2D8) * temp_ft0_2;
            temp_fv1_3 = sp40 + (M2C_FIELD(D_800AF148, f32 *, 0x2DC) * temp_ft0_2);
            sp40 = temp_fv1_3;
            sp38 = temp_ft1 + sp58;
            sp40 = temp_fv1_3 + sp60;
            vec3_normalize(&sp38);
            projectile_fire(-2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), s16 *, 0xBC), &sp28, &sp38, temp_s1, sp48, sp4C, sp50, 0xFFFF);
            return 1U;
        }
        var_v0 = 0;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

void ai_wander_random(void *arg0, f32 arg1) {
    f32 temp_fs0;
    f32 temp_fv1;

    temp_fs0 = rand_float() * 6.2832f;
    temp_fv1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x70) + (cos_deg_table(temp_fs0) * arg1);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, f32 *, 0x9C) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x78) + (sin_deg_table(temp_fs0) * arg1));
}

void ai_path_random_point(void *arg0, void *arg1) {
    s32 temp_v1;
    void *temp_a1;

    if ((arg1 != NULL) && (M2C_FIELD(arg1, void **, 0x10) != NULL)) {
        temp_a1 = M2C_FIELD(arg1, void **, 0x10);
        temp_v1 = ((u32) (rand_byte() & 0xFF) % (u8) M2C_FIELD(temp_a1, u8 *, 0xCD)) * 0x38;
        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (*(temp_v1 + M2C_FIELD(temp_a1, s32 *, 0x98)) / 8.0f);
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD((temp_v1 + M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s32 *, 0x98)), f32 *, 4) / 8.0f);
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD((temp_v1 + M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s32 *, 0x98)), f32 *, 8) / 8.0f);
    }
}

s32 obj_bone_get_index(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_t0;
    s32 var_a1;
    s32 var_a3;
    u16 temp_a0_2;
    u32 temp_a1;
    void *temp_a2;
    void *var_a2;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1120) * 0x60;
    temp_a2 = ((arg2 & 0xFFFF) * 0x18) + *(&D_800BD308 + temp_a0);
    temp_t0 = M2C_FIELD(temp_a2, s32 *, 0x14);
    var_a3 = -1;
    if ((temp_t0 == 0) || (temp_a1 = arg1 & 0xFFFF, ((temp_a1 < (u8) M2C_FIELD(temp_a2, u8 *, 0)) == 0))) {
        return 0;
    }
    temp_a0_2 = *(&D_800BD2D0 + temp_a0);
    var_a1 = 0;
    if (temp_a0_2 != 0) {
        var_a2 = temp_t0 + (temp_a0_2 * temp_a1 * 3);
        do {
            if (((M2C_ERROR(/* Read from unset register $t1 */) < (M2C_FIELD(var_a2, u8 *, 1) - M2C_FIELD(temp_a2, s16 *, 4))) | (~var_a3 == 0)) != 0) {
                var_a3 = var_a1;
            }
            var_a1 += 1;
            var_a2 += 3;
        } while (var_a1 < (s32) temp_a0_2);
    }
    return var_a3 & 0xFFFF;
}

void obj_bone_get_pos(void *arg0, f32 *arg1, s32 arg2) {
    f32 temp_fv1;
    s32 temp_a3;
    s32 temp_t1;
    u16 temp_a0;
    u16 temp_a0_2;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a2;
    void *temp_a2_2;

    temp_a0 = M2C_FIELD(arg0, u16 *, 0x13A);
    temp_a2 = M2C_FIELD(arg0, void **, 0xD8);
    temp_a3 = M2C_FIELD(temp_a2, s32 *, 0x1120) * 0x60;
    temp_a1 = (temp_a0 * 0x18) + *(&D_800BD308 + temp_a3);
    temp_t1 = M2C_FIELD(temp_a1, s32 *, 0x14);
    temp_a2_2 = temp_a2 + (temp_a0 * 0x124);
    if (temp_t1 != 0) {
        temp_a0_2 = M2C_FIELD(arg0, u16 *, 0x13C);
        if (temp_a0_2 < (u16) M2C_FIELD(temp_a2_2, u16 *, 0x11C)) {
            temp_a0_3 = ((arg2 & 0xFFFF) * 3) + (temp_t1 + (*(&D_800BD2D0 + temp_a3) * *((temp_a0_2 * 0xA) + M2C_FIELD(temp_a2_2, s32 *, 0x120)) * 3));
            temp_fv1 = M2C_FIELD(temp_a1, f32 *, 8);
            M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(temp_a0_3, u8 *, 0) - M2C_FIELD(temp_a1, s16 *, 2)) * temp_fv1;
            M2C_FIELD(arg1, f32 *, 4) = (f32) ((f32) (M2C_FIELD(temp_a0_3, u8 *, 1) - M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x13A) * 0x18) + *(&D_800BD308 + temp_a3)), s16 *, 4)) * temp_fv1);
            M2C_FIELD(arg1, f32 *, 8) = (f32) ((f32) (M2C_FIELD(temp_a0_3, u8 *, 2) - M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x13A) * 0x18) + *(&D_800BD308 + temp_a3)), s16 *, 6)) * temp_fv1);
            mtx_mul_vec3(arg1, arg0 + 0x40, arg1, temp_a3);
        }
    }
}

s32 angle_range_bits(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_lo;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a3;
    s32 var_t0;
    s32 var_t0_2;
    u32 temp_v1_2;

    var_a0 = arg0;
    temp_v1_2 = var_a0 & 0xFFFF;
    if (temp_v1_2 == 0) {
        return 0;
    }
    var_a3 = 1;
    if (temp_v1_2 >= 2U) {
        var_t0 = 1;
        do {
            temp_lo = var_a3 * (arg1 & 0xFFFF);
            if (temp_lo < (s32) temp_v1_2) {
                var_a3 = temp_lo;
            } else {
                var_t0 = 6;
            }
            var_t0 += 1;
        } while (var_t0 < 6);
    }
    var_t0_2 = 0;
    if (!(0 & 0xFF)) {
loop_12:
        temp_v1 = (s32) (var_a0 & 0xFFFF) / var_a3;
        var_a0 -= var_a3 * temp_v1;
        if ((arg2 & 0xFFFF) != var_t0_2) {
            temp_v0 = var_a3 ^ 1;
            var_a3 = var_a3 / (s32) (arg1 & 0xFFFF);
            var_t0_2 += 1;
            if (temp_v0 == 0) {
                goto block_14;
            }
            goto loop_12;
        }
        return temp_v1 & 0xFF;
    }
block_14:
    return 0;
}

void obj_clear_flag_c8(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0xC8) = 0;
    }
}

void obj_clear_child_flag(void *arg0) {
    void *temp_a0;

    if (arg0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_a0 != NULL) {
            M2C_FIELD(temp_a0, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_a0, u8 *, 0xCC) & 0xDF);
        }
    }
}

void obj_apply_knockback(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;

    if (M2C_FIELD(arg0, u8 *, 0x150) == 0) {
        temp_ft0 = (f32) (arg1 & 0xFF) * 0.4f;
        temp_ft1 = (f32) (arg2 & 0xFF) * 0.4f;
        temp_ft2 = (f32) (arg3 & 0xFF) * 0.4f;
        if (!(temp_ft0 >= 2.1474836e9f)) {
            var_v1 = (s32) temp_ft0;
        } else {
            var_v1 = (s32) (temp_ft0 - 2.1474836e9f) | 0x80000000;
        }
        if (!(temp_ft1 >= 2.1474836e9f)) {
            var_v1_2 = (s32) temp_ft1;
        } else {
            var_v1_2 = (s32) (temp_ft1 - 2.1474836e9f) | 0x80000000;
        }
        if (!(temp_ft2 >= 2.1474836e9f)) {
            var_v1_3 = (s32) temp_ft2;
        } else {
            var_v1_3 = (s32) (temp_ft2 - 2.1474836e9f) | 0x80000000;
        }
        temp_ft0_2 = (f32) (arg1 & 0xFF) * 0.4f;
        temp_ft1_2 = (f32) (arg2 & 0xFF) * 0.4f;
        M2C_FIELD(arg0, s32 *, 0x144) = (s32) ((var_v1 << 0x18) | ((var_v1_2 & 0xFF) << 0x10) | ((var_v1_3 & 0xFF) << 8));
        temp_ft2_2 = (f32) (arg3 & 0xFF) * 0.4f;
        if (!(temp_ft0_2 >= 2.1474836e9f)) {
            var_v1_4 = (s32) temp_ft0_2;
        } else {
            var_v1_4 = (s32) (temp_ft0_2 - 2.1474836e9f) | 0x80000000;
        }
        if (!(temp_ft1_2 >= 2.1474836e9f)) {
            var_v1_5 = (s32) temp_ft1_2;
        } else {
            var_v1_5 = (s32) (temp_ft1_2 - 2.1474836e9f) | 0x80000000;
        }
        if (!(temp_ft2_2 >= 2.1474836e9f)) {
            var_v1_6 = (s32) temp_ft2_2;
        } else {
            var_v1_6 = (s32) (temp_ft2_2 - 2.1474836e9f) | 0x80000000;
        }
        temp_ft0_3 = (f32) (arg1 & 0xFF) * 0.6f;
        temp_ft1_3 = (f32) (arg2 & 0xFF) * 0.6f;
        M2C_FIELD(arg0, s32 *, 0x148) = (s32) ((var_v1_4 << 0x18) | ((var_v1_5 & 0xFF) << 0x10) | ((var_v1_6 & 0xFF) << 8));
        temp_ft2_3 = (f32) (arg3 & 0xFF) * 0.6f;
        if (!(temp_ft0_3 >= 2.1474836e9f)) {
            var_v1_7 = (s32) temp_ft0_3;
        } else {
            var_v1_7 = (s32) (temp_ft0_3 - 2.1474836e9f) | 0x80000000;
        }
        if (!(temp_ft1_3 >= 2.1474836e9f)) {
            var_v1_8 = (s32) temp_ft1_3;
        } else {
            var_v1_8 = (s32) (temp_ft1_3 - 2.1474836e9f) | 0x80000000;
        }
        if (!(temp_ft2_3 >= 2.1474836e9f)) {
            var_v0 = (s32) temp_ft2_3 & 0xFF;
        } else {
            var_v0 = ((s32) (temp_ft2_3 - 2.1474836e9f) | 0x80000000) & 0xFF;
        }
        M2C_FIELD(arg0, s32 *, 0x14C) = (s32) ((var_v1_7 << 0x18) | ((var_v1_8 & 0xFF) << 0x10) | (var_v0 << 8));
        M2C_FIELD(arg0, u8 *, 0x150) = 1U;
    }
}

void bsp_sort_children(void *arg0) {
    s32 temp_s0;
    u8 temp_v0;
    u8 var_a0;

    temp_s0 = bsp_node_key(M2C_FIELD(arg0, u8 *, 8) * 2);
    if ((u32) (temp_s0 & 0xFFFF) < (u32) (bsp_node_key(M2C_FIELD(arg0, u8 *, 9) * 2) & 0xFFFF)) {
        var_a0 = M2C_FIELD(arg0, u8 *, 8);
    } else {
        var_a0 = M2C_FIELD(arg0, u8 *, 9);
    }
    temp_v0 = bsp_node_key(var_a0 * 2) - 1;
    M2C_FIELD(arg0, u8 *, 0xB) = temp_v0;
    if ((u32) (temp_v0 & 0xFF) >= 7U) {
        M2C_FIELD(arg0, u8 *, 0xB) = 6U;
    }
    bsp_traverse_front(M2C_FIELD(arg0, u8 *, 0xB), M2C_FIELD(arg0, u8 *, 8) * 2, M2C_FIELD(arg0, u8 *, 9) * 2, M2C_FIELD(arg0, void **, 4));
    bsp_traverse_back(M2C_FIELD(arg0, u8 *, 0xB), M2C_FIELD(arg0, u8 *, 8) * 2, M2C_FIELD(arg0, u8 *, 9) * 2, M2C_FIELD(arg0, void **, 4));
}

u32 bsp_compare_children(void *arg0) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a1;
    s32 var_v0;
    u32 var_a2;
    u32 var_a3;
    u32 var_t0;
    u32 var_v1;
    u8 temp_v1;
    u8 var_a0;

    temp_s0 = bsp_node_key(M2C_FIELD(arg0, u8 *, 8) * 2);
    if ((u32) (temp_s0 & 0xFFFF) < (u32) (bsp_node_key(M2C_FIELD(arg0, u8 *, 9) * 2) & 0xFFFF)) {
        var_a0 = M2C_FIELD(arg0, u8 *, 8);
    } else {
        var_a0 = M2C_FIELD(arg0, u8 *, 9);
    }
    var_a1 = bsp_node_key(var_a0 * 2) - 1;
    temp_v1 = M2C_FIELD(arg0, u8 *, 8);
    var_a2 = M2C_FIELD(arg0, u8 *, 9) * 2;
    var_t0 = temp_v1 * 2;
    if ((u32) (var_a1 & 0xFF) >= 7U) {
        var_a1 = 6;
    }
    temp_v0 = temp_v1 & 0xFF;
    var_v1 = temp_v0 * 2 * (temp_v0 * 4);
    var_a3 = var_v1;
    if (var_a1 & 0xFF) {
        do {
            var_a3 = var_a3 >> 2;
            var_v1 += var_a3;
            var_a1 -= 1;
            var_t0 = var_t0 >> 1;
            temp_a0 = var_t0 & 0xFFFF;
            var_a2 = var_a2 >> 1;
            if (temp_a0 == 2) {
                var_v1 += (var_a2 & 0xFFFF) * 8;
            }
            var_v0 = var_a1 & 0xFF;
            if (temp_a0 == 1) {
                var_v1 += var_a2 * 6;
                var_v0 = var_a1 & 0xFF;
            }
        } while (var_v0 != 0);
    }
    return var_v1;
}

void bsp_traverse_front(u8 arg0, u32 arg1, u32 arg2, void *arg3) {
    s16 *var_t3;
    s32 var_t2;
    s32 var_t6;
    u16 temp_a1_2;
    u16 temp_a2;
    u16 temp_a3;
    u16 temp_t0;
    u32 temp_a1;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_v1_3;
    void *var_t1;

    if (arg0 & 0xFF) {
        temp_a1 = arg1 & 0xFFFF;
        temp_v1 = arg2 & 0xFFFF;
        var_t1 = arg3;
        var_t6 = 0;
        temp_v1_2 = temp_v1 >> 1;
        var_t3 = var_t1 + (temp_a1 * temp_v1 * 2);
        if (temp_v1_2 != 0) {
            var_t2 = 0;
            do {
                if ((u32) (temp_a1 >> 1) > 0U) {
                    do {
                        temp_a1_2 = M2C_FIELD(var_t1, u16 *, 0);
                        temp_t0 = M2C_FIELD(var_t1, u16 *, 2);
                        temp_v1_3 = (temp_a1 * 2) + var_t1;
                        var_t1 += 4;
                        var_t2 += 1;
                        temp_a2 = M2C_FIELD(temp_v1_3, u16 *, 0);
                        temp_a3 = M2C_FIELD(temp_v1_3, u16 *, 2);
                        *var_t3 = (((u32) ((temp_a1_2 >> 0xB) + (temp_t0 >> 0xB) + (temp_a2 >> 0xB) + (temp_a3 >> 0xB)) >> 2) << 0xB) | (((u32) (((u32) (temp_a1_2 & 0x7C0) >> 6) + ((u32) (temp_t0 & 0x7C0) >> 6) + ((u32) (temp_a2 & 0x7C0) >> 6) + ((u32) (temp_a3 & 0x7C0) >> 6)) >> 2) << 6) | (((u32) (((u32) (temp_a1_2 & 0x3E) >> 1) + ((u32) (temp_t0 & 0x3E) >> 1) + ((u32) (temp_a2 & 0x3E) >> 1) + ((u32) (temp_a3 & 0x3E) >> 1)) >> 2) * 2);
                        var_t3 += 2;
                    } while ((u32) (var_t2 & 0xFFFF) < (u32) (temp_a1 >> 1));
                }
                var_t1 += temp_a1 * 2;
                if (temp_a1 == 4) {
                    var_t3 += 8;
                }
                if (temp_a1 == 2) {
                    var_t1 += 8;
                }
                if (temp_a1 == 1) {
                    var_t1 += 6;
                }
                var_t6 += 1;
                var_t2 = 0;
            } while ((u32) (var_t6 & 0xFFFF) < temp_v1_2);
        }
        bsp_traverse_front((arg0 - 1) & 0xFF, (u32) (arg1 & 0xFFFF) >> 1, (u32) (arg2 & 0xFFFF) >> 1, var_t1);
    }
}

void bsp_traverse_back(u8 arg0, u32 arg1, u32 arg2, void *arg3) {
    s32 temp_a0_2;
    s32 var_t0;
    s32 var_t3;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_a0;
    u32 temp_t2;
    void *temp_v0;
    void *var_a3;

    var_a3 = arg3;
    if (arg0 & 0xFF) {
        var_t3 = 0;
        temp_a0 = arg2 & 0xFFFF;
        if (temp_a0 != 0) {
            temp_t2 = arg1 & 0xFFFF;
            var_v0 = 0 & 1;
            do {
                if (var_v0 != 0) {
                    var_t0 = 0;
                    if ((u32) (temp_t2 >> 2) > 0U) {
                        var_v0_2 = 0 & 0xFFFF;
                        do {
                            temp_v0 = (var_v0_2 * 8) + var_a3;
                            temp_a0_2 = M2C_FIELD(temp_v0, s32 *, 0);
                            var_t0 += 1;
                            M2C_FIELD(temp_v0, s32 *, 0) = (s32) M2C_FIELD(temp_v0, s32 *, 4);
                            M2C_FIELD(temp_v0, s32 *, 4) = temp_a0_2;
                            var_v0_2 = var_t0 & 0xFFFF;
                        } while ((u32) (var_t0 & 0xFFFF) < (u32) (temp_t2 >> 2));
                    }
                }
                var_a3 += (temp_t2 >> 1) * 4;
                if (temp_t2 == 2) {
                    var_a3 += 8;
                }
                if (temp_t2 == 1) {
                    var_a3 += 8;
                }
                var_t3 += 1;
                var_v0 = var_t3 & 1;
            } while ((u32) (var_t3 & 0xFFFF) < temp_a0);
        }
        bsp_traverse_back((arg0 - 1) & 0xFF, (u32) (arg1 & 0xFFFF) >> 1, (u32) (arg2 & 0xFFFF) >> 1, var_a3);
    }
}
