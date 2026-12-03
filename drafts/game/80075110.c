#include "common.h"

M2C_UNK particle_add_sprite(f64, f32, u32, s32, s16, s16, s32, s32, f32, f32, s32); /* extern */
M2C_UNK particle_add_billboard(void *, s32, f32, f32, f32, s32); /* extern */
M2C_UNK timer_set_mode(s32);                         /* extern */
void *model_table_lookup(u16);                           /* extern */
M2C_UNK asset_load_temp(u16);                         /* extern */
void *asset_load_persistent(u16, M2C_UNK, void *);          /* extern */
M2C_UNK model_load(u16, M2C_UNK, M2C_UNK);       /* extern */
s32 obj_anim_set_state(s32, void *);                     /* extern */
s32 obj_hit_handler(s32, s16, s16, s32);              /* extern */
s32 player_set_velocity(M2C_UNK, M2C_UNK);                /* extern */
f32 collision_add(f32, f32);                        /* extern */
f32 collision_test_sphere(f32, f32, f32 *, f32 *, f32 *, M2C_UNK); /* extern */
M2C_UNK collision_transform_tri(f32 *, M2C_UNK *, f32 *, f32, f32, f32); /* extern */
f32 collision_plane_dist(f32, f32, f32 *, f32 *);          /* extern */
s32 collision_move_sphere(f32 *, M2C_UNK, M2C_UNK, s16 *, s32, s32); /* extern */
s32 collision_resolve_obj(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK collision_sweep(M2C_UNK *, f32 *, f32 *, M2C_UNK, s32, s32, s32, s32); /* extern */
f32 mtxf_scale_rot_a(M2C_UNK *, f32, f32, f32);        /* extern */
f32 mtxf_scale_rot_b(M2C_UNK *, f32, f32, f32);        /* extern */
M2C_UNK projectile_fire(s16, M2C_UNK, f32 *, f32 *, s32, f32, f32, f32, s32); /* extern */
M2C_UNK obj_apply_impulse(s32);                         /* extern */
s32 obj_push_from_player(f32 *, f32 *, f32 *, void *, f32 *); /* extern */
s32 obj_collide_update(f32 *, M2C_UNK);                  /* extern */
M2C_UNK obj_spawn_debris(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32); /* extern */
s32 hud_clear_message(M2C_UNK);                         /* extern */
M2C_UNK player_get_flag(f32 *, M2C_UNK);              /* extern */
s32 player_collect_item(f32 *, f32 *, M2C_UNK, void *, f32 *); /* extern */
M2C_UNK player_take_hit(f32 *, f32, f32);             /* extern */
M2C_UNK player_play_sfx(f32 *, f32, M2C_UNK32, f32);  /* extern */
s32 player_is_invulnerable(s32, f32 *, f32 *, void *, f32 *); /* extern */
M2C_UNK weapon_get_ammo_info(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, f32); /* extern */
M2C_UNK trigger_fire(void *, s16, M2C_UNK, void *); /* extern */
M2C_UNK trigger_flag_check(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK sfx_obj_stop_a(M2C_UNK *, void *, void *);   /* extern */
M2C_UNK sfx_obj_stop(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK sfx_obj_stop_all(M2C_UNK *, f32 *);            /* extern */
M2C_UNK sfx_play(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, f32 *, f32 *, s32); /* extern */
M2C_UNK sfx_play_3d(s32, M2C_UNK *, M2C_UNK, s32, f32 *, f32 *, f32 *, f32 *, s32); /* extern */
M2C_UNK sfx_play_at(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, s32, s32); /* extern */
M2C_UNK sfx_play_obj(M2C_UNK *, M2C_UNK, f32 *, M2C_UNK); /* extern */
M2C_UNK sfx_play_random(M2C_UNK, f32 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK vec3_from_angle(f32 *, f32, f32, f32, f32);   /* extern */
f32 rand_float();                                /* extern */
s32 rand_byte(s32, f32 *, f32 *, void *, f32 *); /* extern */
f32 rand_signed_float(s32, f32, f32, void *, f32 *);    /* extern */
M2C_UNK mtxf_rotate_axis(f32, s32, f32 *, f32 *, f32 *); /* extern */
M2C_UNK mtxf_look_dir(f32 *, f32 *, f32 *, void *, f32 *); /* extern */
M2C_UNK mtxf_mul(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* extern */
s32 mtx_get_elem(void *, M2C_UNK);                 /* extern */
M2C_UNK mtx_set_elem(void *, M2C_UNK, s32);        /* extern */
M2C_UNK mtx_mul_vec3(s32, f32 *, f32 *, f32 *, f32 *); /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *, void *); /* extern */
f32 vec3_normalize(s32, f32 *, f32 *, void *, f32 *); /* extern */
f32 sqrtf(f32);                             /* extern */
M2C_UNK guMtxF2L(f32 *, void *);               /* extern */
M2C_UNK memset(f32 *, f32 *, M2C_UNK, M2C_UNK, f32 *); /* extern */
s32 rand(u8, void *);                      /* extern */
f64 sqrt(f64, s16, s16);                   /* extern */
s32 obj_free_check(void *arg0, u16 arg1);            /* static */
s32 obj_free(void *arg0, u16 arg1, u16 arg2, M2C_UNK, f32 *); /* static */
void obj_collide_world(f32 *arg0, f32 arg1, f32 arg2, f32 arg3, u8 arg4); /* static */
void obj_face_velocity(s32 arg0, f32 *arg1, f32 *arg2); /* static */
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;
extern M2C_UNK D_800AEC50;
extern u16 D_800AEC74;
extern M2C_UNK D_800AED24;
extern M2C_UNK D_800AED26;
extern s32 D_800AEEC8;
extern f32 D_800AEECC;
extern M2C_UNK D_800AEED0;
extern u16 D_800AF142;
extern u16 D_800AF144;
extern u8 D_800AF146;
extern f32 *D_800AF148;
extern void *D_800AF154;
extern f32 D_800AF164;
extern f32 D_800AF168;
extern s16 D_800B1180;
extern s16 D_800B1182;
extern s16 D_800B1188;
extern s16 D_800B118A;
extern s16 D_800B1190;
extern s16 D_800B1192;
extern s16 D_800B1198;
extern s16 D_800B119A;
extern M2C_UNK D_800BB340;
extern M2C_UNK D_800BCD58;
extern M2C_UNK D_800BCDF0;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800C2D90;
extern M2C_UNK D_800C2DD0;
extern M2C_UNK D_800C2DE4;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D372C;
extern f32 D_800D6220;
extern f32 D_800DFAFC;
extern M2C_UNK D_800E7490;
extern M2C_UNK D_800E7494;
extern f32 D_800E9B50;
extern f32 D_800E9B90;
extern f32 D_800E9BD0;
extern f32 D_800E9C00;
extern f32 D_800E9C04;
extern f32 D_800E9C08;
extern f32 D_800E9C10;
extern f32 D_800E9C14;
extern f32 D_800E9C18;
extern f32 D_800E9C20;
extern f32 D_800E9C24;
extern f32 D_800E9C28;
extern f32 D_800E9C30;
extern f32 D_800E9C34;
extern f32 D_800E9C38;
extern s32 D_800E9CF0;
extern M2C_UNK D_800E9CFC;
extern s32 D_800E9D9C;
extern u16 D_800E9DA4;
extern u16 D_800E9DA6;
extern u16 D_800E9DA8;
extern u16 D_800E9DAA;
extern s32 D_800E9E4C;

void obj_list_clear(void *arg0) {
    memset(&D_800D6220, NULL, 0x2D58);
    M2C_FIELD(arg0, f32 **, 0xC0) = &D_800D6220;
}

void obj_list_update_a(s32 arg0, s32 arg1) {
    s32 var_s2;
    s32 var_s3;
    u16 temp_s1;
    void *temp_a0;
    void *temp_s0;

    temp_a0 = D_800AF154;
    var_s2 = 1;
    if ((s32) M2C_FIELD(M2C_FIELD(temp_a0, void **, 0xC0), u16 *, 0xC80) > 1) {
        var_s3 = 0xD2C;
loop_2:
        temp_s1 = var_s2 & 0xFFFF;
        temp_s0 = M2C_FIELD(temp_a0, s32 *, 0xC0) + var_s3;
        if ((obj_free_check(temp_a0, temp_s1) & 0xFF) && (M2C_FIELD(temp_s0, u8 *, 0x56) != 0)) {
            if ((u16) M2C_FIELD(temp_s0, u16 *, 0x54) >= (u32) (arg0 & 0xFFFF)) {
                obj_free(D_800AF154, temp_s1, 0U);
            }
            if ((u32) (arg1 & 0xFF) < (u16) M2C_FIELD(M2C_FIELD(D_800AF154, void **, 0xC0), u16 *, 0xC80)) {
                goto block_7;
            }
        } else {
block_7:
            var_s2 += 1;
            var_s3 += 0xA8;
            if (var_s2 < (s32) M2C_FIELD(M2C_FIELD(D_800AF154, void **, 0xC0), u16 *, 0xC80)) {
                goto loop_2;
            }
        }
    }
}

void obj_list_update(void) {
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    u16 temp_s1;
    void *temp_a0;
    void *temp_s0;

    if ((D_800AF168 / 0.05f) <= 19.0f) {
        temp_a0 = D_800AF154;
        var_s4 = 0xA;
        if ((u16) M2C_FIELD(M2C_FIELD(temp_a0, void **, 0xC0), u16 *, 0xC80) >= 0x1AU) {
            do {
                var_s2 = 1;
                if ((s32) M2C_FIELD(M2C_FIELD(temp_a0, void **, 0xC0), u16 *, 0xC80) > 1) {
                    var_s3 = 0xD2C;
loop_5:
                    temp_s1 = var_s2 & 0xFFFF;
                    temp_s0 = M2C_FIELD(temp_a0, void **, 0xC0) + var_s3;
                    if ((obj_free_check(temp_a0, temp_s1) & 0xFF) && (M2C_FIELD(temp_s0, u8 *, 0x56) != 0)) {
                        if ((u16) M2C_FIELD(temp_s0, u16 *, 0x54) >= (u32) (var_s4 & 0xFFFF)) {
                            obj_free(D_800AF154, temp_s1, 0U);
                        }
                        if ((u16) M2C_FIELD(M2C_FIELD(D_800AF154, void **, 0xC0), u16 *, 0xC80) > 0x19U) {
                            goto block_10;
                        }
                    } else {
block_10:
                        var_s2 += 1;
                        var_s3 += 0xA8;
                        if (var_s2 < (s32) M2C_FIELD(M2C_FIELD(D_800AF154, void **, 0xC0), u16 *, 0xC80)) {
                            goto loop_5;
                        }
                    }
                }
                var_s4 -= 1;
            } while (((u16) M2C_FIELD(M2C_FIELD(D_800AF154, void **, 0xC0), u16 *, 0xC80) >= 0x1AU) & ((u32) (var_s4 & 0xFFFF) >= 2U));
        }
    }
}

u32 *obj_spawn(u32 arg0, s16 arg1, f32 *arg2, f32 arg3, f32 *arg4, u16 arg5) {
    M2C_UNK sp10;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    M2C_UNK *var_a2;
    M2C_UNK *var_a2_2;
    M2C_UNK *var_a2_3;
    M2C_UNK *var_t0;
    f32 var_fs0;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_v0;
    s32 var_v1;
    u16 temp_a0;
    u16 temp_a0_3;
    u16 temp_v1_2;
    u32 *temp_s1;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_v0_2;
    void *var_a3;
    void *var_a3_2;
    void *var_v1_2;

    var_s0 = saved_reg_s0;
    var_t0 = &sp10;
    var_a2 = &D_800C2D90;
    var_fs0 = arg3;
    do {
        M2C_FIELD(var_t0, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_t0, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_t0, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_t0 += 0x10;
    } while (var_a2 != (&D_800C2D90 + 0x40));
    if (var_fs0 == 0.0f) {
        var_fs0 = 1.0f;
    }
    temp_a1 = M2C_FIELD(D_800AF154, void **, 0xC0);
    if (temp_a1 == NULL) {
        return NULL;
    }
    temp_a0 = M2C_FIELD(temp_a1, u16 *, 0xC80);
    temp_v1 = temp_a0 & 0xFFFF;
    if (temp_v1 == 0x32) {
        var_v1 = D_800AEEC8 + 1;
        if (var_v1 >= 0x32) {
            var_v1 = 1;
        }
        if (var_v1 != D_800AEEC8) {
            do {
                var_s0 = var_v1;
                var_v1 = var_s0 + 1;
                if (var_v1 >= 0x32) {
                    var_v1 = 1;
                }
                if (((u32) (*(temp_a1 + ((var_s0 * 0xA8) + 0xC84)) & 0x40000) >> 0x12) == 1) {
                    var_v1 = D_800AEEC8;
                }
            } while (var_v1 != D_800AEEC8);
        }
        temp_v0 = D_800AEEC8 + 1;
        D_800AEEC8 = temp_v0;
        if (temp_v0 == 0x32) {
            D_800AEEC8 = 1;
        }
loop_18:
        var_s0 += 1;
        if (!(obj_free(D_800AF154, var_s0 & 0xFFFF, 0U) & 0xFF)) {
            if (var_s0 >= 0x32) {
                var_s0 = 1;
            }
            goto loop_18;
        }
        temp_a0_2 = M2C_FIELD(D_800AF154, void **, 0xC0);
        temp_v1_2 = M2C_FIELD(temp_a0_2, u16 *, 0xC80);
        M2C_FIELD(temp_a0_2, u16 *, 0xC80) = (u16) (temp_v1_2 + 1);
        var_v1_2 = M2C_FIELD(D_800AF154, void **, 0xC0);
        var_v0 = (temp_v1_2 & 0xFFFF) * 0xA8;
    } else {
        M2C_FIELD(temp_a1, u16 *, 0xC80) = (u16) (temp_a0 + 1);
        var_v1_2 = M2C_FIELD(D_800AF154, void **, 0xC0);
        var_v0 = temp_v1 * 0xA8;
    }
    temp_s1 = var_v1_2 + (var_v0 + 0xC84);
    M2C_FIELD(temp_s1, u32 *, 0) = arg0;
    if (!(arg0 & 3)) {
        var_a3 = temp_s1 + 0x60;
        var_a2_2 = &sp10;
        do {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
            var_a2_2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2_2 != &unksp50);
        M2C_FIELD(temp_s1, f32 *, 0xA0) = var_fs0;
    } else {
        temp_s0 = (arg0 >> 0x13) & 0xFFC;
        asset_load_persistent(*(&D_800AED24 + temp_s0), 0);
        temp_a0_3 = *(&D_800AED26 + temp_s0);
        if (temp_a0_3 != 0) {
            asset_load_temp(temp_a0_3);
        }
        temp_v0_2 = asset_load_persistent(*(&D_800AED24 + temp_s0), 0);
        temp_v1_3 = (s32) (M2C_FIELD(temp_v0_2, u8 *, 8) * 2) / (s32) (M2C_FIELD(temp_v0_2, u8 *, 9) * 2);
        M2C_FIELD(temp_s1, s16 *, 0x60) = 0;
        M2C_FIELD(temp_s1, f32 *, 0xA0) = var_fs0;
        M2C_FIELD(temp_s1, s16 *, 0x62) = (s16) temp_v1_3;
    }
    if (arg2 != NULL) {
        sp40 = M2C_FIELD(arg2, f32 *, 0);
        sp44 = M2C_FIELD(arg2, f32 *, 4);
        sp48 = M2C_FIELD(arg2, f32 *, 8);
    }
    if (arg4 != NULL) {
        M2C_FIELD(temp_s1, s32 *, 0x44) = (s32) M2C_FIELD(arg4, f32 *, 0);
        M2C_FIELD(temp_s1, s32 *, 0x48) = (s32) M2C_FIELD(arg4, s32 *, 4);
        M2C_FIELD(temp_s1, s32 *, 0x4C) = (s32) M2C_FIELD(arg4, s32 *, 8);
        var_a3_2 = temp_s1 + 4;
    } else {
        memset(temp_s1 + 0x44, NULL, 0xC);
        var_a3_2 = temp_s1 + 4;
    }
    var_a2_3 = &sp10;
    do {
        M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, s32 *, 0);
        M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
        M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
        M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
        var_a2_3 += 0x10;
        var_a3_2 += 0x10;
    } while (var_a2_3 != &unksp50);
    M2C_FIELD(temp_s1, s16 *, 0x58) = arg1;
    M2C_FIELD(temp_s1, s16 *, 0x54) = 0;
    M2C_FIELD(temp_s1, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x50) = 0;
    M2C_FIELD(temp_s1, u16 *, 0xA4) = arg5;
    M2C_FIELD(temp_s1, s8 *, 0x56) = 0;
    M2C_FIELD(temp_s1, s8 *, 0xA6) = -1;
    M2C_FIELD(temp_s1, s8 *, 0xA7) = -1;
    return temp_s1;
}

s32 obj_free_check(void *arg0, u16 arg1) {
    s32 var_v0;
    u32 temp_v1;

    temp_v1 = (u32) (M2C_FIELD((((arg1 & 0xFFFF) * 0xA8) + M2C_FIELD(arg0, s32 *, 0xC0)), s32 *, 0xC84) & 0x3FC) >> 2;
    if ((temp_v1 == 0x24) || (var_v0 = 1, (temp_v1 == 0x3A))) {
        var_v0 = 0;
    }
    return var_v0;
}

s32 obj_free(void *arg0, u16 arg1, u16 arg2) {
    s32 temp_a2;
    s32 temp_s2;
    s32 temp_s3;
    s32 var_v0;
    s32 var_v1;
    u16 temp_a0;
    u32 temp_v1;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2_2;
    void *temp_v0;
    void *temp_v1_2;
    void *var_a2;
    void *var_a3;

    temp_a2 = arg2 & 0xFF;
    if (temp_a2 == 0) {
        temp_v1 = (u32) (M2C_FIELD((((arg1 & 0xFFFF) * 0xA8) + M2C_FIELD(arg0, void **, 0xC0)), s32 *, 0xC84) & 0x3FC) >> 2;
        if ((temp_v1 == 0x24) || (var_v0 = 1, (temp_v1 == 0x3A))) {
            var_v0 = 0;
        }
        var_v1 = arg1 & 0xFFFF;
        if (!(var_v0 & 0xFF)) {
            return 0;
        }
        goto block_7;
    }
    var_v1 = arg1 & 0xFFFF;
block_7:
    temp_s3 = var_v1 * 0xA8;
    temp_s2 = temp_s3 + 0xC84;
    temp_a1 = M2C_FIELD(arg0, void **, 0xC0) + temp_s2;
    if (((u32) (M2C_FIELD(temp_a1, s32 *, 0) & 0x3FC) >> 2) == 0x32) {
        temp_v1_2 = M2C_FIELD(D_800AF154, s32 *, 0x108) + (M2C_FIELD(temp_a1, s16 *, 0x5C) * 0xC0);
        M2C_FIELD(temp_v1_2, u16 *, 0xAE) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xAE) - 1);
    }
    sfx_obj_stop(&D_800D3720, temp_a1, temp_a2);
    temp_a2_2 = M2C_FIELD(arg0, void **, 0xC0);
    sfx_obj_stop_a(&D_800D3720, temp_a2_2 + ((M2C_FIELD(temp_a2_2, u16 *, 0xC80) * 0xA8) + 0xC84), temp_a2_2 + temp_s2);
    temp_a1_2 = M2C_FIELD(arg0, void **, 0xC0);
    var_a3 = temp_s3 + temp_a1_2 + 0xC84;
    temp_a0 = M2C_FIELD(temp_a1_2, u16 *, 0xC80) - 1;
    temp_v0 = ((temp_a0 & 0xFFFF) * 0xA8) + temp_a1_2;
    var_a2 = temp_v0 + 0xC84;
    M2C_FIELD(temp_a1_2, u16 *, 0xC80) = temp_a0;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (temp_v0 + 0xD24));
    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
    return 1;
}

void obj_spawn_at(void *arg0, u32 arg1, s32 arg2) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;

    sp18 = M2C_FIELD(arg0, f32 *, 0x34);
    sp1C = M2C_FIELD(arg0, f32 *, 0x38);
    sp20 = M2C_FIELD(arg0, f32 *, 0x3C);
    obj_spawn(arg1, arg2 & 0xFFFF, &sp18, 0.0f, NULL);
}

void obj_update_all(void *arg0) {
    f32 sp28;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp58;
    f32 sp98;
    M2C_UNK32 sp9C;
    f32 spA0;
    f32 spA8;
    f32 spAC;
    f32 spB0;
    M2C_UNK spB8;
    s32 spD0;
    f32 sp490;
    f32 sp494;
    f32 sp498;
    f32 sp4A0;
    f32 sp4A4;
    f32 sp4A8;
    f32 sp4B0;
    f32 sp4B4;
    f32 sp4B8;
    f32 sp4C0;
    M2C_UNK32 sp4D4;
    f32 sp4E8;
    f32 sp4FC;
    f32 sp510;
    M2C_UNK sp514;
    f32 sp518;
    f32 sp51C;
    f32 sp520;
    f32 sp528;
    f32 sp568;
    f32 sp5A8;
    f32 sp5AC;
    f32 sp5B0;
    s16 sp5B8;
    f32 sp5C0;
    s32 sp5C4;
    f32 sp5C8;
    f32 sp5D0;
    s32 sp610;
    s32 sp614;
    s32 sp618;
    s32 sp61C;
    s32 sp620;
    f32 sp628;
    f32 sp62C;
    f32 sp630;
    f32 sp638;
    f32 sp63C;
    f32 sp640;
    f32 sp648;
    f32 sp64C;
    f32 sp650;
    f32 sp658;
    f32 sp65C;
    f32 sp660;
    f32 sp678;
    f32 sp67C;
    f32 sp680;
    M2C_UNK sp688;
    s32 sp6A0;
    f32 spA60;
    f32 spA64;
    f32 spA68;
    f32 spA70;
    f32 spA74;
    f32 spA78;
    f32 spA80;
    f32 spAC0;
    f32 spAC4;
    f32 spAC8;
    f32 spAD0;
    f32 spAD4;
    f32 spAD8;
    f32 spAE0;
    f32 spAE4;
    f32 spAE8;
    f32 spAF0;
    f32 spAF4;
    f32 spAF8;
    f32 spB00;
    M2C_UNK spB40;
    s32 spB44;
    f32 *spB4C;
    f32 *spB54;
    f32 *spB7C;
    M2C_UNK *var_a2_8;
    M2C_UNK var_a0_7;
    M2C_UNK var_a1;
    M2C_UNK var_a1_3;
    M2C_UNK32 *var_a2_2;
    f32 *temp_a0_10;
    f32 *temp_a0_14;
    f32 *temp_a0_15;
    f32 *temp_a0_24;
    f32 *temp_a0_26;
    f32 *temp_a0_28;
    f32 *temp_a0_3;
    f32 *temp_a0_6;
    f32 *temp_a0_8;
    f32 *temp_a1;
    f32 *temp_a3;
    f32 *temp_s0_10;
    f32 *temp_s0_3;
    f32 *temp_s0_5;
    f32 *temp_s0_7;
    f32 *temp_s1;
    f32 *temp_s1_2;
    f32 *temp_s2;
    f32 *var_a0_10;
    f32 *var_a0_2;
    f32 *var_a0_8;
    f32 *var_a0_9;
    f32 *var_a2_3;
    f32 *var_a2_4;
    f32 *var_a2_5;
    f32 *var_a2_6;
    f32 *var_a2_7;
    f32 *var_a2_9;
    f32 *var_a3;
    f32 *var_a3_11;
    f32 *var_a3_12;
    f32 *var_a3_4;
    f32 *var_s0_2;
    f32 *var_s0_4;
    f32 *var_s0_5;
    f32 *var_s1_2;
    f32 *var_s3_2;
    f32 *var_s4;
    f32 temp_a0_18;
    f32 temp_a0_20;
    f32 temp_a0_4;
    f32 temp_a0_5;
    f32 temp_a0_9;
    f32 temp_a1_3;
    f32 temp_a1_4;
    f32 temp_fa0_3;
    f32 temp_fs0;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft0_10;
    f32 temp_ft0_11;
    f32 temp_ft0_12;
    f32 temp_ft0_13;
    f32 temp_ft0_14;
    f32 temp_ft0_15;
    f32 temp_ft0_16;
    f32 temp_ft0_17;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_7;
    f32 temp_ft0_8;
    f32 temp_ft0_9;
    f32 temp_ft1;
    f32 temp_ft1_10;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft1_5;
    f32 temp_ft1_6;
    f32 temp_ft1_7;
    f32 temp_ft1_8;
    f32 temp_ft1_9;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_ft3_4;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_12;
    f32 temp_fv0_13;
    f32 temp_fv0_14;
    f32 temp_fv0_15;
    f32 temp_fv0_16;
    f32 temp_fv0_17;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1;
    f32 temp_fv1_10;
    f32 temp_fv1_11;
    f32 temp_fv1_12;
    f32 temp_fv1_13;
    f32 temp_fv1_14;
    f32 temp_fv1_15;
    f32 temp_fv1_16;
    f32 temp_fv1_17;
    f32 temp_fv1_18;
    f32 temp_fv1_19;
    f32 temp_fv1_20;
    f32 temp_fv1_21;
    f32 temp_fv1_22;
    f32 temp_fv1_23;
    f32 temp_fv1_24;
    f32 temp_fv1_25;
    f32 temp_fv1_26;
    f32 temp_fv1_27;
    f32 temp_fv1_28;
    f32 temp_fv1_29;
    f32 temp_fv1_2;
    f32 temp_fv1_30;
    f32 temp_fv1_31;
    f32 temp_fv1_32;
    f32 temp_fv1_33;
    f32 temp_fv1_34;
    f32 temp_fv1_35;
    f32 temp_fv1_36;
    f32 temp_fv1_37;
    f32 temp_fv1_38;
    f32 temp_fv1_39;
    f32 temp_fv1_3;
    f32 temp_fv1_40;
    f32 temp_fv1_41;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_v1_11;
    f32 var_a3_5;
    f32 var_a3_6;
    f32 var_a3_7;
    f32 var_a3_8;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs0_3;
    f32 var_fs2;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv0_7;
    f64 temp_fa0_2;
    f64 temp_ft0_6;
    f64 temp_fv1_9;
    f64 var_fv1;
    s16 temp_a0;
    s16 temp_a0_12;
    s16 temp_a0_17;
    s16 temp_a0_19;
    s16 temp_s0_2;
    s16 temp_s0_6;
    s16 temp_v0_6;
    s16 temp_v1_4;
    s16 var_a1_2;
    s32 temp_a0_27;
    s32 temp_a0_7;
    s32 temp_cond;
    s32 temp_fa0;
    s32 temp_t2;
    s32 temp_v0_10;
    s32 temp_v0_12;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_22;
    s32 temp_v0_3;
    s32 temp_v1_12;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 var_a0;
    s32 var_a0_4;
    s32 var_a0_6;
    s32 var_a3_10;
    s32 var_a3_3;
    s32 var_condition_bit;
    s32 var_s0;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s3;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    u16 temp_a0_13;
    u16 temp_a0_2;
    u16 temp_v0;
    u16 temp_v0_19;
    u16 temp_v0_28;
    u16 temp_v0_2;
    u16 temp_v0_4;
    u16 temp_v1;
    u16 temp_v1_14;
    u16 temp_v1_15;
    u16 temp_v1_16;
    u16 temp_v1_17;
    u16 temp_v1_7;
    u16 temp_v1_9;
    u16 var_a0_3;
    u32 *temp_s0_4;
    u32 *temp_s0_8;
    u32 *temp_s0_9;
    u32 *temp_v0_11;
    u32 *temp_v0_24;
    u32 *temp_v0_25;
    u32 *temp_v0_27;
    u32 *temp_v0_9;
    u32 temp_a0_11;
    u32 temp_a0_21;
    u32 temp_a0_22;
    u32 temp_a0_23;
    u32 temp_a0_25;
    u32 temp_v1_10;
    u32 temp_v1_13;
    u32 temp_v1_2;
    u32 temp_v1_5;
    u32 temp_v1_8;
    u32 var_a0_11;
    u32 var_a0_5;
    u32 var_s7;
    void *temp_a0_16;
    void *temp_a1_2;
    void *temp_a1_5;
    void *temp_a1_6;
    void *temp_a1_7;
    void *temp_s0;
    void *temp_t0;
    void *temp_v0_13;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_20;
    void *temp_v0_21;
    void *temp_v0_23;
    void *temp_v0_26;
    void *temp_v0_29;
    void *temp_v0_5;
    void *temp_v0_7;
    void *temp_v0_8;
    void *var_a2;
    void *var_a3_2;
    void *var_a3_9;

    var_s7 = saved_reg_s7;
    var_fs2 = saved_reg_f24;
    if (M2C_FIELD(arg0, void **, 0xC0) != NULL) {
        obj_list_update();
        D_800DFAFC = 0.0f;
        spB44 = 0;
        D_800AEECC += D_800AF164;
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), u16 *, 0xC80) > 0) {
            spB4C = &sp38;
            spB7C = &sp28;
            spB54 = &sp48;
            do {
                temp_s2 = M2C_FIELD(arg0, void **, 0xC0) + ((spB44 * 0xA8) + 0xC84);
                temp_fa0 = (s32) M2C_FIELD(temp_s2, f32 *, 0x34);
                var_v0 = temp_fa0 + (s32) (M2C_FIELD(temp_s2, f32 *, 0x44) * D_800AF164);
                if (var_v0 < 0) {
                    var_v0 = -var_v0;
                }
                var_v0_2 = (s32) M2C_FIELD(temp_s2, f32 *, 0x38) + (s32) (M2C_FIELD(temp_s2, f32 *, 0x48) * D_800AF164);
                if (var_v0 < 0xBB9) {
                    if (var_v0_2 < 0) {
                        var_v0_2 = -var_v0_2;
                    }
                    var_v0_3 = (s32) M2C_FIELD(temp_s2, f32 *, 0x3C) + (s32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * D_800AF164);
                    if (var_v0_2 < 0xBB9) {
                        if (var_v0_3 < 0) {
                            var_v0_3 = -var_v0_3;
                        }
                        var_s5 = 0;
                        if (var_v0_3 < 0xBB9) {
                            var_a3 = &sp58;
                            var_a2 = temp_s2 + 4;
                            do {
                                var_a0 = M2C_FIELD(var_a2, s32 *, 8);
                                temp_a1 = M2C_FIELD(var_a2, f32 **, 0xC);
                                M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2, f32 *, 0);
                                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                                M2C_FIELD(var_a3, s32 *, 8) = var_a0;
                                M2C_FIELD(var_a3, f32 **, 0xC) = temp_a1;
                                var_a2 += 0x10;
                                var_a3 += 0x10;
                            } while (var_a2 != (temp_s2 + 0x44));
                            M2C_FIELD(temp_s2, f32 *, 0x34) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x34) + (M2C_FIELD(temp_s2, f32 *, 0x44) * D_800AF164));
                            temp_ft1 = M2C_FIELD(temp_s2, f32 *, 0x34);
                            temp_cond = fabs((f64) D_800DFAFC) < fabs((f64) temp_ft1);
                            M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x38) + (M2C_FIELD(temp_s2, f32 *, 0x48) * D_800AF164));
                            M2C_FIELD(temp_s2, f32 *, 0x3C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x3C) + (M2C_FIELD(temp_s2, f32 *, 0x4C) * D_800AF164));
                            if (temp_cond) {
                                D_800DFAFC = temp_ft1;
                            }
                            temp_ft0 = M2C_FIELD(temp_s2, f32 *, 0x38);
                            if (fabs((f64) D_800DFAFC) < fabs((f64) temp_ft0)) {
                                D_800DFAFC = temp_ft0;
                            }
                            temp_ft0_2 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                            if (fabs((f64) D_800DFAFC) < fabs((f64) temp_ft0_2)) {
                                D_800DFAFC = temp_ft0_2;
                            }
                            if (D_800AEECC > 1.0f) {
                                var_a0 = M2C_FIELD(temp_s2, s32 *, 0);
                                temp_v1 = M2C_FIELD(temp_s2, u16 *, 0x54) + 1;
                                M2C_FIELD(temp_s2, u16 *, 0x54) = temp_v1;
                                if (((var_a0 & 3) == 1) && (((u32) (temp_v1 & 0xFFFF) % (u32) (((u32) (var_a0 & 0xFC00) >> 0xA) + 1)) == 0)) {
                                    temp_v0 = M2C_FIELD(temp_s2, u16 *, 0x60) + 1;
                                    M2C_FIELD(temp_s2, u16 *, 0x60) = temp_v0;
                                    if ((u32) (temp_v0 & 0xFFFF) >= (u16) M2C_FIELD(temp_s2, u16 *, 0x62)) {
                                        if (!((u16) M2C_FIELD(temp_s2, s32 *, 0) & 3)) {
                                            var_s5 = 1;
                                        }
                                        M2C_FIELD(temp_s2, u16 *, 0x60) = 0U;
                                    }
                                }
                            } else if (M2C_FIELD(temp_s2, u16 *, 0x58) == 1) {
                                temp_v0_2 = M2C_FIELD(temp_s2, u16 *, 0x54);
                                if (temp_v0_2 == 1) {
                                    var_s5 = 1;
                                } else {
                                    M2C_FIELD(temp_s2, u16 *, 0x54) = (u16) (temp_v0_2 + 1);
                                }
                            }
                            temp_v1_2 = (u32) (M2C_FIELD(temp_s2, s32 *, 0) & 0x3FC) >> 2;
                            switch (temp_v1_2) {    /* switch 1 */
                            case 0x3F:              /* switch 1 */
                                temp_ft0_3 = M2C_FIELD(D_800AF148, f32 *, 0x30);
                                sp48 = temp_ft0_3;
                                temp_ft1_2 = M2C_FIELD(D_800AF148, f32 *, 0x34) + 5.0f;
                                sp4C = temp_ft1_2;
                                temp_fv1 = M2C_FIELD(D_800AF148, f32 *, 0x38);
                                sp50 = temp_fv1;
                                temp_v1_3 = ((u32) (M2C_FIELD(arg0, s32 *, 0x250) + (((s32) -(((temp_s2 - 0xC84) - M2C_FIELD(arg0, void **, 0xC0)) * 0xC30C30C3) >> 3) * 4)) >> 3) & 3;
                                switch (temp_v1_3) { /* switch 2; irregular */
                                case 0:             /* switch 2 */
                                    sp48 = temp_ft0_3 + 7.0f;
                                    var_condition_bit = M2C_FIELD(D_800AF148, f32 *, 0) < -0.2f;
block_43:
                                    if (var_condition_bit) {
                                        sp4C = temp_ft1_2 + 4.0f;
                                    }
                                    break;
                                case 1:             /* switch 2 */
                                    sp50 = temp_fv1 + 7.0f;
                                    var_condition_bit = M2C_FIELD(D_800AF148, f32 *, 8) < -0.2f;
                                    goto block_43;
                                case 2:             /* switch 2 */
                                    sp48 = temp_ft0_3 - 7.0f;
                                    var_fv0 = M2C_FIELD(D_800AF148, f32 *, 0);
block_42:
                                    var_condition_bit = var_fv0 > 0.2f;
                                    goto block_43;
                                case 3:             /* switch 2 */
                                    sp50 = temp_fv1 - 7.0f;
                                    var_fv0 = M2C_FIELD(D_800AF148, f32 *, 8);
                                    goto block_42;
                                }
                                sp48 -= M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4C -= M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp50 -= M2C_FIELD(temp_s2, f32 *, 0x3C);
                                vec3_normalize(temp_fa0, &sp48, D_800AF148, var_a2, var_a3);
                                temp_fv1_2 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                if (((temp_fv1_2 > 0.0f) && (sp48 < 0.0f)) || ((temp_fv1_2 < 0.0f) && (sp48 > 0.0f))) {
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * 0.9f);
                                }
                                temp_fv1_3 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                if (((temp_fv1_3 > 0.0f) && (sp4C < 0.0f)) || ((temp_fv1_3 < 0.0f) && (sp4C > 0.0f))) {
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) * 0.9f);
                                }
                                temp_fv1_4 = M2C_FIELD(temp_s2, f32 *, 0x4C);
                                if (((temp_fv1_4 > 0.0f) && (sp50 < 0.0f)) || ((temp_fv1_4 < 0.0f) && (sp50 > 0.0f))) {
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * 0.9f);
                                }
                                if (M2C_FIELD(temp_s2, s16 *, 0x5C) == 0) {
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (sp48 * 0.05f));
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (sp4C * 0.05f));
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (sp50 * 0.05f));
                                    if ((fabs((f64) sp48) < 5.0) && (fabs((f64) sp4C) < 5.0)) {
                                        if (fabs((f64) sp50) < 5.0) {
                                            M2C_FIELD(temp_s2, s16 *, 0x5C) = 1;
                                        }
                                    }
                                } else {
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (sp48 * 0.2f));
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (sp4C * 0.2f));
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (sp50 * 0.2f));
                                }
                                sp38 = (M2C_FIELD(temp_s2, f32 *, 0x24) * -3.0f) - M2C_FIELD(D_800AF148, f32 *, 0x20);
                                sp3C = (M2C_FIELD(temp_s2, f32 *, 0x28) * -3.0f) - M2C_FIELD(D_800AF148, f32 *, 0x24);
                                sp40 = (M2C_FIELD(temp_s2, f32 *, 0x2C) * -3.0f) - M2C_FIELD(D_800AF148, f32 *, 0x28);
                                mtxf_look_dir(temp_s2 + 4, spB4C);
                                if ((M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 8) && !((M2C_FIELD(arg0, s32 *, 0x250) + ((s32) -(((temp_s2 - 0xC84) - M2C_FIELD(arg0, void **, 0xC0)) * 0xC30C30C3) >> 3)) & 1)) {
                                    temp_fv0 = M2C_FIELD(temp_s2, f32 *, 4);
                                    sp38 = temp_fv0;
                                    sp3C = M2C_FIELD(temp_s2, f32 *, 8);
                                    sp40 = M2C_FIELD(temp_s2, f32 *, 0xC);
                                    sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    sp4C += 1.0f;
                                    sp48 += temp_fv0 * 3.0f;
                                    sp50 += sp40 * 3.0f;
                                    projectile_fire(M2C_FIELD(D_800AF148, s16 *, 0x284), -2, &sp48, spB4C, 1, M2C_FIELD(temp_s2, f32 *, 0x44), M2C_FIELD(temp_s2, f32 *, 0x48), M2C_FIELD(temp_s2, f32 *, 0x4C), 0xFFFF);
                                }
                                goto block_708;
                            case 0x3B:              /* switch 1 */
                                if ((M2C_FIELD(temp_s2, s32 *, 0) == 0x0BE000EC) && (M2C_FIELD(temp_s2, u16 *, 0x54) == 2) && (D_800AEECC > 1.0f)) {
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (2.0f * M2C_FIELD(temp_s2, f32 *, 0x44));
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (2.0f * M2C_FIELD(temp_s2, f32 *, 0x48));
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (2.0f * M2C_FIELD(temp_s2, f32 *, 0x4C));
                                }
                                sp490 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp494 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp498 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                var_s0 = 0;
                                if ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 3U) {
                                    temp_a0 = M2C_FIELD(temp_s2, s16 *, 0xA4);
                                    if (temp_a0 >= 0) {
                                        var_s0 = M2C_FIELD(M2C_FIELD(*((temp_a0 * 0xC0) + M2C_FIELD(D_800AF154, s32 *, 0x108)), void **, 0xD8), u16 *, 0x110E) == 0x27;
                                    }
                                }
                                if (M2C_FIELD(temp_s2, s16 *, 0xA4) != -2) {
                                    if ((var_s0 & 0xFF) && (((u32) (M2C_FIELD(temp_s2, s32 *, 0) * 2) >> 0x16) != 0x5F) && (fabs((f64) (sp490 - M2C_FIELD(D_800AF148, f32 *, 0x30))) < 10.0) && (fabs((f64) (sp494 - (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f))) < 10.0) && (fabs((f64) (sp498 - M2C_FIELD(D_800AF148, f32 *, 0x38))) < 10.0)) {
                                        if (player_is_invulnerable(temp_fa0, D_800AF148, temp_a1, var_a2, var_a3) & 0xFF) {
                                            var_s5 = 1;
                                        } else {
                                            var_s5 = 1;
                                            if (player_collect_item(D_800AF148, (f32 *)-0xA) & 0xFF) {
                                                player_play_sfx(D_800AF148, 0.0f, 0x40900000, 0.0f);
                                            }
                                        }
                                    }
                                } else if ((fabs((f64) (sp490 - M2C_FIELD(D_800AF148, f32 *, 0x30))) < 6.0) && (fabs((f64) (sp494 - (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f))) < 6.0) && (fabs((f64) (sp498 - M2C_FIELD(D_800AF148, f32 *, 0x38))) < 6.0) && !(player_is_invulnerable(temp_fa0, D_800AF148, temp_a1, var_a2, var_a3) & 0xFF)) {
                                    var_s5 = 1;
                                    if (player_collect_item(D_800AF148, (f32 *)-5) & 0xFF) {
                                        player_play_sfx(D_800AF148, 0.0f, 0x40900000, 0.0f);
                                    }
                                }
                                if ((var_s0 | (((u32) (M2C_FIELD(temp_s2, s32 *, 0) * 2) >> 0x16) == 0x5F)) != 0) {
                                    temp_v0_3 = collision_resolve_obj(&sp490, 0, 0x3F800000, 0, 0);
                                    if (temp_v0_3 != 0) {
                                        temp_v0_4 = M2C_FIELD(temp_s2, u16 *, 0x5A);
                                        if (obj_hit_handler(temp_v0_3, (s16) ((s32) *(&D_800E7494 + (temp_v0_4 << 5)) * -1), (s16) temp_v0_4, ((s32) -(((temp_s2 - 0xC84) - M2C_FIELD(arg0, void **, 0xC0)) * 0xC30C30C3) >> 3) & 0xFFFF) & 0xFF) {
                                            var_s5 = 1;
                                        }
                                    }
                                }
                                sp490 -= M2C_FIELD(temp_s2, f32 *, 0x44);
                                sp494 -= M2C_FIELD(temp_s2, f32 *, 0x48);
                                sp498 -= M2C_FIELD(temp_s2, f32 *, 0x4C);
                                sp4A0 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4A4 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp4A8 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                spD0 = 2;
                                collision_sweep(&spB8, temp_s2 + 0x34, &sp490, 0x40000000, 0, 1, 0, 0);
                                var_s3 = 0;
                                if (spD4 != 0) {
                                    var_s1 = 0;
                                    if (spD4 != 0) {
                                        var_s0_2 = spB7C;
                                        var_s4 = spB7C;
                                        do {
                                            if (!(var_s3 & 0xFF) && ((temp_v0_5 = M2C_FIELD(var_s0_2, void **, 0xB0), (temp_v0_5 == NULL)) || (M2C_FIELD(temp_v0_5, u16 *, 0xC8) & 4))) {
                                                sp4B0 = M2C_FIELD(var_s4, f32 *, 0x178);
                                                sp4B4 = M2C_FIELD(var_s4, f32 *, 0x17C);
                                                sp4B8 = M2C_FIELD(var_s4, f32 *, 0x180);
                                                if ((sp4B0 != 0.0f) || (sp4B8 != 0.0f) || (sp4B4 != 0.0f)) {
                                                    temp_ft3 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                                    temp_ft2 = (sp4B0 * temp_ft3) + (sp4B4 * M2C_FIELD(temp_s2, f32 *, 0x48)) + (sp4B8 * M2C_FIELD(temp_s2, f32 *, 0x4C));
                                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (temp_ft3 - (2.0f * sp4B0 * temp_ft2));
                                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) - (2.0f * sp4B4 * temp_ft2));
                                                    temp_v0_6 = (u16) M2C_FIELD(temp_s2, s16 *, 0x5C) + 1;
                                                    M2C_FIELD(temp_s2, s16 *, 0x5C) = temp_v0_6;
                                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) - (2.0f * sp4B8 * temp_ft2));
                                                    if ((temp_v0_6 == 7) || ((temp_v0_6 == 4) && (M2C_FIELD(temp_s2, s16 *, 0xA4) == -2))) {
                                                        var_s5 = 1;
                                                    }
                                                    sfx_play(&D_800D3720, (M2C_UNK *)0x98, 0x7F, 0x64, temp_s2, (f32 *)4);
                                                    var_s3 = 1;
                                                    obj_spawn_debris(0, 0xA, 0xA, 0x09050805, M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x38), M2C_FIELD(temp_s2, f32 *, 0x3C), 0.5f);
                                                    goto block_115;
                                                }
                                            } else {
block_115:
                                                temp_v0_7 = M2C_FIELD(var_s0_2, void **, 0xB0);
                                                if (temp_v0_7 != NULL) {
                                                    temp_a1_2 = M2C_FIELD(temp_v0_7, void **, 0x1C);
                                                    if (temp_a1_2 != NULL) {
                                                        temp_a0_2 = M2C_FIELD(temp_a1_2, u16 *, 0);
                                                        if (((temp_a0_2 == 0x15) | (temp_a0_2 == 0x45)) == 0) {
                                                            if (temp_a0_2 == 0x58) {
                                                                goto block_120;
                                                            }
                                                        } else {
block_120:
                                                            M2C_FIELD(temp_a1_2, s16 *, 0xA) = 0xA;
                                                            trigger_flag_check(M2C_FIELD(var_s0_2, void **, 0xB0), 0, 1);
                                                        }
                                                    }
                                                }
                                            }
                                            var_s0_2 += 4;
                                            var_s1 += 1;
                                            var_s4 += 0xC;
                                        } while (var_s1 < (s32) spD4);
                                    }
                                }
                                var_a0_2 = temp_s2 + 4;
block_673:
                                mtxf_look_dir(var_a0_2, temp_s2 + 0x44);
                                goto block_708;
                            case 0x3D:              /* switch 1 */
                                sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                temp_ft1_3 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                var_v0_4 = (s32) temp_ft1_3;
                                if (var_v0_4 < 0) {
                                    var_v0_4 = -var_v0_4;
                                }
                                if ((f32) var_v0_4 > 3000.0f) {
                                    var_s5 = 1;
                                } else {
                                    temp_ft0_4 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                    temp_fv0_2 = M2C_FIELD(D_800AF148, f32 *, 0x34) - temp_ft1_3;
                                    temp_fv1_5 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    temp_v1_4 = M2C_FIELD(temp_s2, s16 *, 0x5C);
                                    temp_fs0 = (temp_ft0_4 * temp_ft0_4) + (temp_fv0_2 * temp_fv0_2) + (temp_fv1_5 * temp_fv1_5);
                                    switch (temp_v1_4) { /* switch 3; irregular */
                                    case 3:         /* switch 3 */
                                        if ((s32) M2C_FIELD(temp_s2, u16 *, 0x54) >= M2C_FIELD(temp_s2, s16 *, 0xA4)) {
                                            obj_spawn((u32) temp_fa0, 0x08C904AC, (f32 *)2, M2C_BITWISE(f32, &sp48), (f32 *)0x42200000, 0U, 0);
                                            sfx_play_random(1, temp_s2, 4, 0);
                                            var_s5 = 1;
                                            if ((temp_fs0 < 1200.0f) && (player_collect_item(D_800AF148, (f32 *)-0xA) & 0xFF)) {
                                                sp4A4 = 0.0f;
                                                sp4A0 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                                sp4A8 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                                vec3_normalize((s32) &sp4A0);
                                                player_take_hit(D_800AF148, 2.0f * sp4A0, 2.0f * sp4A8);
                                            }
                                        }
                                        break;
                                    case 0:         /* switch 3 */
                                        temp_fv1_6 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                        if (temp_fv1_6 > 0.0f) {
                                            if (temp_fv1_6 < 0.3f) {
                                                sfx_play_3d(temp_fa0, &D_800D3720, 0x257, 0x7F, (f32 *)0x64, &D_800E9B90, spB54, temp_s2, 4);
                                            }
                                        }
                                        /* fallthrough */
                                    default:        /* switch 3 */
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) - 0.3f);
                                        var_fs2 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x3C), &sp28, NULL);
                                        if ((M2C_FIELD(temp_s2, f32 *, 0x38) - 3.0f) < var_fs2) {
                                            M2C_FIELD(temp_s2, s16 *, 0x5C) = (s16) ((u16) M2C_FIELD(temp_s2, s16 *, 0x5C) + 1);
                                            sfx_play_3d((s32) &D_800D3720, (M2C_UNK *)0x259, 0x7F, 0x64, &D_800E9B90, spB54, temp_s2, (f32 *)4);
                                            if (M2C_FIELD(temp_s2, s16 *, 0x5C) >= 3) {
                                                M2C_FIELD(temp_s2, u16 *, 0x54) = 0U;
                                                M2C_FIELD(temp_s2, f32 *, 0x44) = 0.0f;
                                                M2C_FIELD(temp_s2, f32 *, 0x48) = 0.0f;
                                                M2C_FIELD(temp_s2, f32 *, 0x4C) = 0.0f;
                                                M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (var_fs2 + 3.0f);
                                            } else {
                                                M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (var_fs2 + 3.0f);
                                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) * -0.4f);
                                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * 0.4f);
                                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * 0.4f);
                                            }
                                        }
                                        break;
                                    }
                                    spA8 = M2C_FIELD(temp_s2, f32 *, 0x34) + (D_800E9C10 * 1.8f);
                                    spAC = M2C_FIELD(temp_s2, f32 *, 0x38) + 1.8f;
                                    spB0 = M2C_FIELD(temp_s2, f32 *, 0x3C) + (D_800E9C30 * 1.8f);
                                    obj_spawn(0x09250019U, 1, &spA8, rand_signed_float() + 4.0f, NULL, 0U);
                                    M2C_FIELD(temp_s2, f32 *, 4) = (f32) D_800E9C10;
                                    M2C_FIELD(temp_s2, f32 *, 0x14) = (f32) D_800E9C14;
                                    M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) D_800E9C18;
                                    M2C_FIELD(temp_s2, f32 *, 8) = (f32) D_800E9C20;
                                    M2C_FIELD(temp_s2, f32 *, 0x18) = (f32) D_800E9C24;
                                    M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) D_800E9C28;
                                    M2C_FIELD(temp_s2, f32 *, 0xC) = (f32) D_800E9C30;
                                    M2C_FIELD(temp_s2, f32 *, 0x1C) = (f32) D_800E9C34;
                                    var_v1 = 1;
                                    M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) D_800E9C38;
                                    if (!(temp_fs0 < 25.0f)) {
                                        var_v1 = 0;
                                    }
                                    if ((var_s5 ^ 1) & var_v1) {
                                        sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                        sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        obj_spawn(0x08C904ACU, 2, &sp48, 40.0f, NULL, 0U);
                                        sfx_play_random(1, temp_s2, 4, 0);
                                        var_s5 = 1;
                                        if (player_collect_item(D_800AF148, (f32 *)-0xA) & 0xFF) {
                                            sp4A4 = 0.0f;
                                            sp4A0 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                            sp4A8 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                            vec3_normalize((s32) &sp4A0);
                                            player_take_hit(D_800AF148, 2.0f * sp4A0, 2.0f * sp4A8);
                                        }
                                    }
                                }
                                goto block_708;
                            case 0x3A:              /* switch 1 */
                                sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                var_fs0 = 1.0f;
                                temp_v1_5 = (u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) * 2) >> 0x16;
                                if (temp_v1_5 < 0x5AU) {
                                    if (temp_v1_5 >= 0x55U) {
                                        var_fs0 = 2.0f;
                                    }
                                }
                                memset((f32 *) temp_fa0, &sp4C0, 0, 0x58, var_a3);
                                sp510 = 1.0f;
                                sp4FC = 1.0f;
                                sp4E8 = 1.0f;
                                sp4D4 = 0x3F800000;
                                obj_collide_world(&sp4C0, sp48, sp4C, sp50, 0U);
                                if (sp4D0 != 0) {
                                    var_a3_2 = obj_spawn(0x02500840U, 1, NULL, var_fs0, NULL, 0U) + 4;
                                    var_a2_2 = &sp4D4;
                                    do {
                                        M2C_FIELD(var_a3_2, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(var_a2_2, M2C_UNK32 *, 0);
                                        M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                                        M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                                        M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                                        var_a2_2 += 0x10;
                                        var_a3_2 += 0x10;
                                    } while (var_a2_2 != &sp514);
                                }
                                temp_ft0_5 = sp48 - M2C_FIELD(D_800AF148, f32 *, 0x30);
                                sp38 = temp_ft0_5;
                                temp_fv1_7 = sp4C - (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f);
                                sp3C = temp_fv1_7;
                                temp_fv0_3 = sp50 - M2C_FIELD(D_800AF148, f32 *, 0x38);
                                sp40 = temp_fv0_3;
                                var_fs2 = (temp_ft0_5 * temp_ft0_5) + (temp_fv0_3 * temp_fv0_3) + (temp_fv1_7 * temp_fv1_7);
                                if (!(M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) & 3)) {
                                    temp_a0_3 = temp_s2 + 4;
                                    mtxf_mul(temp_a0_3, temp_s2 + 0x60, temp_a0_3);
                                }
                                if ((var_fs2 < 16.0f) && !(hud_clear_message(7) & 0xFF)) {
                                    var_s5 = 1;
                                    if (M2C_FIELD(temp_s2, s16 *, 0xA4) != -1) {
                                        sfx_play(&D_800D3720, (M2C_UNK *)0xC9, 0x7F, 0xA5, D_800AF148, (f32 *)1);
                                        trigger_fire(D_800AF154 + 0x174, M2C_FIELD(temp_s2, s16 *, 0xA4), 1, D_800AF154);
                                    }
                                }
                                goto block_708;
                            case 0x38:              /* switch 1 */
                                if (D_800AEECC > 1.0f) {
                                    M2C_FIELD(temp_s2, s16 *, 0x5C) = (s16) ((u16) M2C_FIELD(temp_s2, s16 *, 0x5C) + 1);
                                }
                                M2C_FIELD(temp_s2, u16 *, 0x54) = (u16) M2C_FIELD(temp_s2, s16 *, 0x5C);
                                if ((var_s5 & 0xFF) && (M2C_FIELD(temp_s2, s16 *, 0x5C) < (s32) M2C_FIELD(temp_s2, u16 *, 0x58))) {
                                    var_s5 = 0;
                                    M2C_FIELD(temp_s2, u16 *, 0x60) = (u16) (M2C_FIELD(temp_s2, u16 *, 0x62) - 1);
                                }
                                goto block_708;
                            case 0x32:              /* switch 1 */
                                temp_s0 = M2C_FIELD(D_800AF154, s32 *, 0x108) + (M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0);
                                if ((u16) M2C_FIELD(temp_s0, u16 *, 0xB0) < (u16) M2C_FIELD(temp_s0, u16 *, 0xAE)) {
                                    var_s5 = 1;
                                }
                                temp_v0_8 = M2C_FIELD(temp_s0, void **, 0);
                                temp_a0_4 = M2C_FIELD(temp_v0_8, f32 *, 0x74);
                                temp_a1_3 = M2C_FIELD(temp_v0_8, f32 *, 0x78);
                                sp48 = M2C_FIELD(temp_v0_8, f32 *, 0x70);
                                sp4C = temp_a0_4;
                                sp50 = temp_a1_3;
                                temp_fv1_8 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xB8), f32 *, 0x18);
                                sp518 = temp_fv1_8;
                                sp51C = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xB8), f32 *, 0x1C);
                                sp520 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xB8), f32 *, 0x20);
                                M2C_FIELD(temp_s2, f32 *, 0x34) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x34) + temp_fv1_8);
                                M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x38) + sp51C);
                                M2C_FIELD(temp_s2, f32 *, 0x3C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x3C) + sp520);
                                sp48 = (sp48 - M2C_FIELD(temp_s2, f32 *, 0x34)) + rand_signed_float(temp_fa0, temp_a0_4, temp_a1_3, var_a2, var_a3);
                                sp4C = ((sp4C + 4.0f) - M2C_FIELD(temp_s2, f32 *, 0x38)) + rand_signed_float();
                                sp50 = (sp50 - M2C_FIELD(temp_s2, f32 *, 0x3C)) + rand_signed_float();
                                if (!(rand_byte() & 0x1F)) {
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) -M2C_FIELD(temp_s2, f32 *, 0x44);
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) -M2C_FIELD(temp_s2, f32 *, 0x48);
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) -M2C_FIELD(temp_s2, f32 *, 0x4C);
                                }
                                if (M2C_FIELD(temp_s0, u16 *, 0xAA) == 4) {
                                    var_ft1 = 0.5f;
                                    var_ft2 = 2.0f;
                                } else {
                                    var_ft1 = 0.05f;
                                    var_ft2 = 1.0f;
                                }
                                temp_fv1_9 = (f64) 8.0f;
                                if ((temp_fv1_9 < fabs((f64) sp48)) || (temp_fv1_9 < fabs((f64) sp4C)) || (temp_fv1_9 < fabs((f64) sp50))) {
                                    sp48 *= 2.0f;
                                    sp4C *= 2.0f;
                                    sp50 *= 2.0f;
                                }
                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (sp48 * var_ft1));
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (sp4C * var_ft1));
                                temp_ft1_4 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                temp_ft0_6 = (f64) var_ft2;
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (sp50 * var_ft1));
                                if (temp_ft0_6 < fabs((f64) temp_ft1_4)) {
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (temp_ft1_4 * 0.7f);
                                }
                                temp_fv1_10 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                if (temp_ft0_6 < fabs((f64) temp_fv1_10)) {
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_fv1_10 * 0.7f);
                                }
                                temp_fv1_11 = M2C_FIELD(temp_s2, f32 *, 0x4C);
                                if (temp_ft0_6 < fabs((f64) temp_fv1_11)) {
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (temp_fv1_11 * 0.7f);
                                }
                                sp4A0 = M2C_FIELD(temp_s2, f32 *, 0x44) + (sp518 * 0.2f);
                                sp4A4 = 0.0f;
                                sp4A8 = M2C_FIELD(temp_s2, f32 *, 0x4C) + (sp520 * 0.2f);
                                mtxf_look_dir(temp_s2 + 4, &sp4A0);
                                goto block_708;
                            case 0x37:              /* switch 1 */
                                mtxf_look_dir((f32 *) temp_fa0, temp_s2 + 4, temp_s2 + 0x44, var_a2, var_a3);
                                temp_v1_6 = M2C_FIELD(D_800AF148, s32 *, 0x2F0);
                                if (((u32) (temp_v1_6 - 0x10) >= 2U) && ((temp_v1_6 != 0x18) || (M2C_FIELD(D_800AF148, u8 *, 0x490) != 3)) && ((fabsf(M2C_FIELD(temp_s2, f32 *, 0x34) - M2C_FIELD(D_800AF148, f32 *, 0x30)) + fabsf(M2C_FIELD(temp_s2, f32 *, 0x38) - (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f)) + fabsf(M2C_FIELD(temp_s2, f32 *, 0x3C) - M2C_FIELD(D_800AF148, f32 *, 0x38))) < 20.0f)) {
                                    player_collect_item(D_800AF148, (f32 *)-5);
                                }
                                goto block_708;
                            case 0x2F:              /* switch 1 */
                                var_s1_2 = temp_s2 + 4;
                                if ((M2C_FIELD(temp_s2, u16 *, 0x54) == 5) && (D_800AEECC > 1.0f)) {
                                    sfx_play((M2C_UNK *) temp_fa0, &D_800D3720, 0x22B, 0x7F, (f32 *)0x96, D_800AF148, 1);
                                    var_s1_2 = temp_s2 + 4;
                                }
                                sp38 = -D_800E9C18;
                                sp3C = -D_800E9C28;
                                sp40 = -D_800E9C38;
                                mtxf_look_dir(var_s1_2, &sp38);
                                mtxf_rotate_axis((f32) M2C_FIELD(temp_s2, u16 *, 0x54) * 0.3f, 2, &sp528);
                                mtxf_mul(var_s1_2, &sp528, var_s1_2);
                                sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                sp48 -= sp38;
                                sp4C -= sp3C;
                                sp50 -= sp40;
                                obj_spawn(0x09250019U, 1, &sp48, M2C_FIELD(temp_s2, f32 *, 0xA0) * 1.6f, NULL, 0U);
                                if ((obj_collide_update(temp_s2, 0xF) & 0xFF) && ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 3U)) {
                                    var_s5 = 1;
                                }
                                if (rand_byte() & 1) {
                                    temp_a0_5 = M2C_FIELD(temp_s2, f32 *, 0x4C);
                                    sp38 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                    sp3C = M2C_FIELD(temp_s2, f32 *, 0x48);
                                    sp40 = temp_a0_5;
                                    sp38 = (sp38 * 0.4f) + (rand_signed_float(M2C_BITWISE(s32, temp_a0_5)) * 0.2f);
                                    sp3C = (sp3C * 0.4f) + (rand_signed_float() * 0.2f) + 0.5f;
                                    temp_ft1_5 = (sp40 * 0.4f) + (rand_signed_float() * 0.2f);
                                    sp40 = temp_ft1_5;
                                    sp48 -= 2.0f * sp38;
                                    sp4C += 2.0f * sp3C;
                                    sp50 -= 2.0f * temp_ft1_5;
                                    obj_spawn((((rand_byte() & 3) + 0x46) << 0x15) | 0x500C1, 0x14, &sp48, 1.5f, spB4C, 0U);
                                }
                                goto block_708;
                            case 0x30:              /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) - 0.05f);
                                sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                temp_ft0_7 = -D_800E9C18;
                                temp_fv0_4 = -D_800E9C28;
                                temp_fv1_12 = -D_800E9C38;
                                sp3C = temp_fv0_4;
                                sp38 = temp_ft0_7;
                                sp40 = temp_fv1_12;
                                sp48 += temp_ft0_7;
                                sp4C += temp_fv0_4;
                                sp50 += temp_fv1_12;
                                temp_s1 = obj_spawn((u32) temp_fa0, 0x08650018, (f32 *)1, M2C_BITWISE(f32, &sp48), M2C_BITWISE(f32 *, (M2C_FIELD(temp_s2, f32 *, 0xA0) / 2.8f)), 0U, 0) + 4;
                                mtxf_look_dir(temp_s1, &sp38);
                                mtxf_rotate_axis((f32) M2C_FIELD(temp_s2, u16 *, 0x54) * 0.3f, 2, &sp568);
                                mtxf_mul(temp_s1, &sp568, temp_s1);
                                goto block_708;
                            case 0x45:              /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s2, f32 *, 0xA0) + 1.6f);
                                sp38 = -D_800E9C18;
                                sp3C = -D_800E9C28;
                                sp40 = -D_800E9C38;
                                mtxf_look_dir((f32 *) temp_fa0, temp_s2 + 4, &sp38, var_a2, var_a3);
                                goto block_708;
                            case 0x43:              /* switch 1 */
                                sp38 = -D_800E9C18;
                                sp3C = -D_800E9C28;
                                sp40 = -D_800E9C38;
                                mtxf_look_dir((f32 *) temp_fa0, temp_s2 + 4, &sp38, var_a2, var_a3);
                                var_fv0_2 = -0.1f;
                                if (M2C_FIELD(temp_s2, u16 *, 0x54) & 8) {
                                    var_fv0_2 = 0.1f;
                                }
                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + var_fv0_2);
                                var_fv0_3 = -0.1f;
                                if ((M2C_FIELD(temp_s2, u16 *, 0x54) + 3) & 8) {
                                    var_fv0_3 = 0.1f;
                                }
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + var_fv0_3);
                                goto block_708;
                            case 0x31:              /* switch 1 */
                                sp38 = -D_800E9C18;
                                sp3C = -D_800E9C28;
                                sp40 = -D_800E9C38;
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) - 0.05f);
                                sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                mtxf_look_dir(obj_spawn((u32) temp_fa0, 0x09050018, (f32 *)1, M2C_BITWISE(f32, &sp48), M2C_BITWISE(f32 *, M2C_FIELD(temp_s2, f32 *, 0xA0)), 0U, 0) + 4, &sp38);
                                goto block_708;
                            case 0x29:              /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = 0.35f;
                                var_fs2 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x3C), (f32 *) var_a0, temp_a1, &sp28, 0) + 2.2749999f;
                                temp_fv0_5 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                if (temp_fv0_5 < var_fs2) {
                                    if (M2C_FIELD(temp_s2, s16 *, 0x5C) == 0) {
                                        if (-M2C_FIELD(temp_s2, f32 *, 0x48) < (var_fs2 - temp_fv0_5)) {
                                            M2C_FIELD(temp_s2, u16 *, 0x54) = (u16) (M2C_FIELD(temp_s2, u16 *, 0x58) + 1);
                                        } else {
                                            M2C_FIELD(temp_s2, f32 *, 0x38) = var_fs2;
                                            memset(temp_s2 + 0x44, NULL, 0xC);
                                            M2C_FIELD(temp_s2, s16 *, 0x5C) = 1;
                                            M2C_FIELD(temp_s2, u16 *, 0x54) = 0U;
                                            sfx_play(&D_800D3720, (M2C_UNK *)0x1F2, 0x7F, 0x64, temp_s2, (f32 *)4);
                                        }
                                    }
                                } else if (M2C_FIELD(temp_s2, s16 *, 0x5C) == 0) {
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) - 0.2f);
                                }
                                if (M2C_FIELD(temp_s2, s16 *, 0x5C) == 1) {
                                    M2C_FIELD(temp_s2, f32 *, 0) = M2C_BITWISE(f32, ((((M2C_FIELD(temp_s2, u16 *, 0x54) & 1) + 0x37) << 0x15) | 0xA4));
                                    temp_fv0_6 = rand_signed_float();
                                    sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    temp_v0_9 = obj_spawn(0x09250019U, 1, &sp5A8, temp_fv0_6 + 3.0f, NULL, 0U);
                                    M2C_FIELD(temp_v0_9, f32 *, 0x38) = (f32) (M2C_FIELD(temp_v0_9, f32 *, 0x38) + 3.0f);
                                    if ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 9U) {
                                        temp_fv1_13 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                        temp_ft0_8 = M2C_FIELD(D_800AF148, f32 *, 0x34) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                        temp_fv0_7 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        if ((((temp_fv1_13 * temp_fv1_13) + (temp_ft0_8 * temp_ft0_8) + (temp_fv0_7 * temp_fv0_7)) < 100.0f) && (player_collect_item(D_800AF148, (f32 *)-0xA) & 0xFF)) {
                                            player_play_sfx(D_800AF148, 0.0f, 0x40900000, 0.0f);
                                        }
                                        sfx_obj_stop_all(&D_800D3720, temp_s2);
block_250:
                                        sfx_play_random(1, temp_s2, 4, 0);
                                        sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                        sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        obj_spawn(0x08C904ACU, 2, &sp5A8, 5.5f, NULL, 0U);
                                        var_s5 = 1;
                                        obj_spawn_debris(0, 0x14, 0x28, 0x0CA50805, M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x38), M2C_FIELD(temp_s2, f32 *, 0x3C), 1.0f);
                                    }
                                }
                                goto block_708;
                            case 0x28:              /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = 0.35f;
                                var_s0_3 = 0;
                                var_fs2 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x3C), (f32 *) var_a0, temp_a1, &sp28, 0);
                                if (M2C_FIELD(temp_s2, s16 *, 0x5C) != 0) {
                                    sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    if (collision_move_sphere(&sp48, 0x40400000, 0, temp_s2 + 0x5A, 1, 2) & 0xFF) {
                                        if (-M2C_FIELD(temp_s2, f32 *, 0x48) < (var_fs2 - M2C_FIELD(temp_s2, f32 *, 0x38))) {
                                            M2C_FIELD(temp_s2, u16 *, 0x54) = (u16) (M2C_FIELD(temp_s2, u16 *, 0x58) + 1);
                                        } else {
                                            memset(temp_s2 + 0x44, NULL, 0xC);
                                            M2C_FIELD(temp_s2, s16 *, 0x5C) = 0;
                                            mtxf_rotate_axis(0.15f, 1, temp_s2 + 0x60);
                                        }
                                    } else {
                                        temp_fv1_14 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                        if (temp_fv1_14 > -0.5f) {
                                            M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_fv1_14 - 0.1f);
                                        }
                                        M2C_FIELD(temp_s2, s16 *, 0x5C) = 1;
                                    }
                                    if (M2C_FIELD(temp_s2, s16 *, 0x5C) == 0) {
                                        goto block_230;
                                    }
                                } else {
block_230:
                                    temp_a0_6 = temp_s2 + 4;
                                    mtxf_mul(temp_a0_6, temp_s2 + 0x60, temp_a0_6);
                                }
                                var_a0_3 = M2C_FIELD(temp_s2, u16 *, 0x54);
                                if (var_a0_3 == 1) {
                                    var_a0_3 = 1;
                                    goto block_238;
                                }
                                temp_v1_7 = M2C_FIELD(temp_s2, u16 *, 0x58);
                                temp_v0_10 = temp_v1_7 - 0x50;
                                if ((temp_v1_7 - 0x78) < (s32) var_a0_3) {
                                    var_a0_3 = 2;
                                    if (temp_v0_10 >= (s32) var_a0_3) {

                                    } else {
                                        goto block_237;
                                    }
                                    goto block_238;
                                }
                                var_v0_5 = 0x37;
                                if (temp_v0_10 < (s32) var_a0_3) {
block_237:
                                    var_s0_3 = M2C_FIELD(temp_s2, u16 *, 0x54) & 1;
                                    temp_fv0_8 = rand_signed_float((s32) var_a0_3);
                                    sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    temp_v0_11 = obj_spawn(0x09250019U, 1, &sp5A8, temp_fv0_8 + 3.0f, NULL, 0U);
                                    M2C_FIELD(temp_v0_11, f32 *, 0x38) = (f32) (M2C_FIELD(temp_v0_11, f32 *, 0x38) + 3.0f);
                                    sfx_play(&D_800D3720, (M2C_UNK *)0x1F2, 0x7F, 0x64, temp_s2, (f32 *)4);
                                    var_a0_3 = 0;
block_238:
                                    timer_set_mode((s32) var_a0_3);
                                    var_v0_5 = var_s0_3 + 0x37;
                                }
                                M2C_FIELD(temp_s2, f32 *, 0) = M2C_BITWISE(f32, ((var_v0_5 << 0x15) | 0xA0));
                                sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                temp_v0_12 = collision_resolve_obj(&sp48, 0, 0x40000000, 0, 0);
                                if (temp_v0_12 != 0) {
                                    sfx_obj_stop_all(&D_800D3720, temp_s2);
                                    timer_set_mode(0);
                                    if ((M2C_FIELD(temp_s2, u16 *, 0x58) - 0x50) < (s32) M2C_FIELD(temp_s2, u16 *, 0x54)) {
                                        sfx_play_random(1, temp_s2, 4, 0);
                                        var_a3_3 = 2;
                                    } else {
                                        var_a3_3 = 1;
                                    }
                                    if (obj_hit_handler(temp_v0_12, -0x14, 5, var_a3_3) & 0xFF) {
                                        var_s5 = 1;
                                    }
                                }
                                if ((u16) M2C_FIELD(temp_s2, u16 *, 0x58) < (u16) M2C_FIELD(temp_s2, u16 *, 0x54)) {
                                    sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp4C = M2C_FIELD(temp_s2, f32 *, 0x38) + 3.2250001f;
                                    sp5B8 = 0x10;
                                    sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    collision_move_sphere(&sp48, 0x41100000, 1, &sp5B8, 0, 2);
                                    timer_set_mode(0);
                                    sfx_obj_stop_all(&D_800D3720, temp_s2);
                                    temp_fv1_15 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                    temp_ft0_9 = M2C_FIELD(D_800AF148, f32 *, 0x34) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                    temp_fv0_9 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    if (((temp_fv1_15 * temp_fv1_15) + (temp_ft0_9 * temp_ft0_9) + (temp_fv0_9 * temp_fv0_9)) < 100.0f) {
                                        if (player_collect_item(D_800AF148, (f32 *)-0xA) & 0xFF) {
                                            player_play_sfx(D_800AF148, 0.0f, 0x40900000, 0.0f);
                                        }
                                    }
                                    goto block_250;
                                }
                                goto block_710;
                            case 0x27:              /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x24) * 0.5f);
                                M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x28) * 0.5f);
                                M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x2C) * 0.5f);
                                M2C_FIELD(temp_s2, f32 *, 0x34) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x34) - (M2C_FIELD(temp_s2, f32 *, 0x24) * 0.5f));
                                M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x38) - (M2C_FIELD(temp_s2, f32 *, 0x28) * 0.5f));
                                M2C_FIELD(temp_s2, f32 *, 0x3C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x3C) - (M2C_FIELD(temp_s2, f32 *, 0x2C) * 0.5f));
                                goto block_708;
                            case 0x1D:              /* switch 1 */
                                if ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 0x15U) {
                                    sp48 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp4C = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 5.0f) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp50 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    vec3_normalize(temp_fa0, &sp48, temp_a1, var_a2, var_a3);
                                    temp_fv1_16 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                    if (((temp_fv1_16 > 0.0f) && (sp48 < 0.0f)) || ((temp_fv1_16 < 0.0f) && (sp48 > 0.0f))) {
                                        M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * 0.75f);
                                    }
                                    temp_fv1_17 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                    if (((temp_fv1_17 > 0.0f) && (sp4C < 0.0f)) || ((temp_fv1_17 < 0.0f) && (sp4C > 0.0f))) {
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) * 0.75f);
                                    }
                                    temp_fv1_18 = M2C_FIELD(temp_s2, f32 *, 0x4C);
                                    if (((temp_fv1_18 > 0.0f) && (sp50 < 0.0f)) || ((temp_fv1_18 < 0.0f) && (sp50 > 0.0f))) {
                                        M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * 0.75f);
                                    }
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (sp48 * 0.07f));
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (sp4C * 0.07f));
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (sp50 * 0.07f));
                                }
                                if (((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 0xBU) && (obj_push_from_player(temp_s2) & 0xFF)) {
                                    sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    obj_spawn(0x07450071U, 3, &sp5A8, 5.0f, NULL, 0U);
                                    sfx_play(&D_800D3720, (M2C_UNK *)0xCD, 0x7F, 0x64, D_800AF148, (f32 *)1);
                                    var_s5 = 1;
                                    if (!(M2C_FIELD(&D_800AEED0, u8 *, 0) & 3)) {
                                        temp_v1_8 = (u8) M2C_FIELD(&D_800AEED0, u8 *, 0) >> 2;
                                        switch (temp_v1_8) { /* switch 4; irregular */
                                        case 0:     /* switch 4 */
                                            var_a1 = 0x7D;
block_282:
                                            sfx_play_at(&D_800D3720, var_a1, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                                            break;
                                        case 1:     /* switch 4 */
                                            var_a1 = 0x64;
                                            goto block_282;
                                        case 2:     /* switch 4 */
                                            var_a1 = 0x8C;
                                            goto block_282;
                                        case 3:     /* switch 4 */
                                            sfx_play_at(&D_800D3720, 0x8B, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                                            M2C_FIELD(&D_800AEED0, u8 *, 0) = 0U;
                                            break;
                                        }
                                    }
                                    M2C_FIELD(&D_800AEED0, u8 *, 0) = (u8) (M2C_FIELD(&D_800AEED0, u8 *, 0) + 1);
                                    player_collect_item(D_800AF148, (f32 *)5);
                                }
                                goto block_708;
                            case 0x20:              /* switch 1 */
                                var_s7 = (u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) * 2) >> 0x16;
                                switch (var_s7) {   /* switch 5 */
                                case 12:            /* switch 5 */
                                    var_s7 = 0xD;
                                    break;
                                case 13:            /* switch 5 */
                                    var_s7 = 0x2C;
                                    break;
                                case 44:            /* switch 5 */
                                    var_s7 = 0x2D;
                                    break;
                                case 45:            /* switch 5 */
                                    var_s7 = 0x2E;
                                    break;
                                case 46:            /* switch 5 */
                                    var_s7 = 0xC;
                                    break;
                                }
                                M2C_FIELD(temp_s2, f32 *, 0) = M2C_BITWISE(f32, ((var_s7 << 0x15) | 0x110480));
                                if ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 6U) {
                                    sp48 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp4C = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 5.0f) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp50 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    temp_fs2 = ((f32) ((((M2C_FIELD(temp_s2, u16 *, 0x54) / 5) & 0xFFFF) % 10) & 0xFFFF) * 0.05f) + 0.8f;
                                    vec3_normalize(temp_fa0, &sp48, D_800AF148, var_a2, var_a3);
                                    temp_fv1_19 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                    if (((temp_fv1_19 > 0.0f) && (sp48 < 0.0f)) || ((temp_fv1_19 < 0.0f) && (sp48 > 0.0f))) {
                                        M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * (temp_fs2 * 0.9f));
                                    }
                                    temp_fv1_20 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                    if (((temp_fv1_20 > 0.0f) && (sp4C < 0.0f)) || ((temp_fv1_20 < 0.0f) && (sp4C > 0.0f))) {
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) * (temp_fs2 * 0.9f));
                                    }
                                    temp_fv1_21 = M2C_FIELD(temp_s2, f32 *, 0x4C);
                                    if (((temp_fv1_21 > 0.0f) && (sp50 < 0.0f)) || ((temp_fv1_21 < 0.0f) && (sp50 > 0.0f))) {
                                        M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * (temp_fs2 * 0.9f));
                                    }
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (sp48 * 0.025f * temp_fs2));
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (sp4C * 0.025f * temp_fs2));
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (sp50 * 0.03f * temp_fs2));
                                    temp_a1_4 = M2C_FIELD(temp_s2, f32 *, 0x4C);
                                    sp518 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                    sp51C = M2C_FIELD(temp_s2, f32 *, 0x48);
                                    sp520 = temp_a1_4;
                                    vec3_normalize((s32) &sp518, M2C_BITWISE(f32 *, temp_a1_4));
                                    M2C_FIELD(temp_s2, f32 *, 4) = sp518;
                                    M2C_FIELD(temp_s2, f32 *, 8) = sp51C;
                                    M2C_FIELD(temp_s2, f32 *, 0xC) = sp520;
                                    sp5C4 = 0;
                                    sp5C0 = sp520;
                                    sp5C8 = -sp518;
                                    vec3_normalize((s32) &sp5C0);
                                    M2C_FIELD(temp_s2, f32 *, 0x28) = 0.0f;
                                    M2C_FIELD(temp_s2, f32 *, 0x24) = sp5C0;
                                    M2C_FIELD(temp_s2, f32 *, 0x2C) = sp5C8;
                                    vec3_cross(&sp5A8, &sp518, &sp5C0);
                                    M2C_FIELD(temp_s2, f32 *, 0x14) = sp5A8;
                                    M2C_FIELD(temp_s2, f32 *, 0x18) = sp5AC;
                                    M2C_FIELD(temp_s2, f32 *, 0x1C) = sp5B0;
                                }
                                if (!(rand_byte() & 7)) {
                                    sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    obj_spawn(0x2D0015U, 0x19, &sp5A8, 0.2f, NULL, 0U);
                                }
                                if (obj_push_from_player(temp_s2) & 0xFF) {
                                    var_s5 = 1;
                                    if (player_collect_item(D_800AF148, (f32 *)-5) & 0xFF) {
                                        player_play_sfx(D_800AF148, 0.0f, 0x40900000, 0.0f);
                                    }
                                }
                                temp_v0_13 = (M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xD0) + M2C_FIELD(D_800AF154, s32 *, 0xC);
                                temp_ft1_6 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                var_fs2 = (f32) ((f64) fabsf(temp_ft1_6 - (M2C_FIELD(temp_v0_13, f32 *, 0xA0) / 8.0f)) + fabs((f64) (M2C_FIELD(temp_s2, f32 *, 0x3C) - (M2C_FIELD(temp_v0_13, f32 *, 0xA8) / 8.0f))));
                                if (var_fs2 > 400.0f) {
                                    var_s5 = 1;
                                }
                                if ((var_s5 & 0xFF) || (var_v0_6 = var_s5 & 0xFF, (((u16) M2C_FIELD(temp_s2, u16 *, 0x58) < (u16) M2C_FIELD(temp_s2, u16 *, 0x54)) != 0))) {
                                    sp5A8 = temp_ft1_6;
                                    sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    var_s1_3 = 0;
                                    sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    obj_spawn(0x07450071U, 3, &sp5A8, 3.0f, NULL, 0U);
loop_319:
                                    sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    sp38 = rand_signed_float() * 0.2f;
                                    sp3C = rand_signed_float() * 0.2f;
                                    sp40 = rand_signed_float() * 0.2f;
                                    temp_s0_2 = ((rand_byte() & 0xF) + 0x14) & 0xFFFF;
                                    var_s1_3 += 1;
                                    obj_spawn(0x2D0015U, temp_s0_2, &sp48, (rand_signed_float() * 0.2f) + 0.3f, spB4C, 0U);
                                    if (var_s1_3 < 0x1E) {
                                        goto loop_319;
                                    }
                                    goto block_708;
                                }
                                goto block_711;
                            case 0x1C:              /* switch 1 */
                                temp_v1_9 = M2C_FIELD(temp_s2, u16 *, 0x54);
                                if (temp_v1_9 == 2) {
                                    var_fv0_4 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 1.14f;
                                } else if (temp_v1_9 == 3) {
                                    var_fv0_4 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 0.482f;
                                } else {
                                    var_fv0_4 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 0.7f;
                                }
block_675:
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = var_fv0_4;
                                goto block_708;
                            case 0x23:              /* switch 1 */
                                if ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) < 5U) {
                                    var_fv0_4 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 1.1f;
                                } else {
                                    var_fv0_4 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 0.8f;
                                }
                                goto block_675;
                            case 0x1B:              /* switch 1 */
                                temp_fv1_22 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                if (temp_fv1_22 > -0.3f) {
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_fv1_22 - 0.05f);
                                }
                                sp610 = M2C_FIELD(&D_800C2DD0, s32 *, 0);
                                sp614 = M2C_FIELD(&D_800C2DD0, s32 *, 4);
                                sp618 = M2C_FIELD(&D_800C2DD0, s32 *, 8);
                                sp61C = M2C_FIELD(&D_800C2DD0, s32 *, 0xC);
                                sp620 = M2C_FIELD(&D_800C2DD0, s32 *, 0x10);
                                var_a0_4 = (M2C_FIELD(temp_s2, u16 *, 0x54) % 20) & 0xFFFF;
                                var_v0_7 = var_a0_4 < 5;
                                if (var_a0_4 >= 0xA) {
                                    var_a0_4 = 0x13 - var_a0_4;
                                    var_v0_7 = var_a0_4 < 5;
                                }
                                if (var_v0_7 == 0) {
                                    var_fa0 = 0.8f - M2C_FIELD(&spB7C[9 - var_a0_4], f32 *, 0x5E8);
                                } else {
                                    var_fa0 = M2C_FIELD(&spB7C[var_a0_4], f32 *, 0x5E8);
                                }
                                mtxf_rotate_axis(-var_fa0 + 0.4f, var_a0_4, NULL, &sp5D0, var_a3);
                                sp38 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                var_a3_4 = temp_s2 + 4;
                                sp3C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                var_a2_3 = &sp5D0;
                                sp40 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                do {
                                    temp_a0_7 = M2C_FIELD(var_a2_3, s32 *, 8);
                                    M2C_FIELD(var_a3_4, f32 *, 0) = M2C_FIELD(var_a2_3, f32 *, 0);
                                    M2C_FIELD(var_a3_4, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
                                    M2C_FIELD(var_a3_4, s32 *, 8) = temp_a0_7;
                                    M2C_FIELD(var_a3_4, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
                                    var_a2_3 += 0x10;
                                    var_a3_4 += 0x10;
                                } while (var_a2_3 != &sp610);
                                mtxf_rotate_axis(-0.06f, temp_a0_7, (f32 *)1, &sp5D0, var_a3_4);
                                temp_s0_3 = temp_s2 + 0x60;
                                mtxf_mul(temp_s0_3, temp_s0_3, &sp5D0);
                                temp_a0_8 = temp_s2 + 4;
                                mtxf_mul(temp_a0_8, temp_a0_8, temp_s0_3);
                                M2C_FIELD(temp_s2, f32 *, 0x34) = sp38;
                                M2C_FIELD(temp_s2, f32 *, 0x38) = sp3C;
                                M2C_FIELD(temp_s2, f32 *, 0x3C) = sp40;
                                goto block_708;
                            case 0x16:              /* switch 1 */
                                if ((((u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) * 2) >> 0x16) == 0x4C) && ((u32) (rand_byte(temp_fa0, (f32 *) var_a0, temp_a1, var_a2, var_a3) & 0xFF) < 0x1EU)) {
                                    temp_a0_9 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp5B0 = temp_a0_9;
                                    sp5A8 += rand_signed_float(M2C_BITWISE(s32, temp_a0_9)) * 3.0f;
                                    temp_fv0_10 = rand_signed_float() * 3.0f;
                                    sp628 = 0.0f;
                                    sp62C = 0.0f;
                                    sp630 = 0.0f;
                                    sp5AC = (f32) ((f64) sp5AC - 1.0);
                                    sp5B0 += temp_fv0_10;
                                    obj_spawn(0x09C504D5U, (rand_byte() & 0xF) + 0xA, &sp5A8, 0.5f, &sp628, 0U);
                                }
                                /* fallthrough */
                            case 0x42:              /* switch 1 */
                                var_fv0_5 = M2C_FIELD(temp_s2, f32 *, 0xA0) + ((0.4f - ((f32) M2C_FIELD(temp_s2, u16 *, 0x54) * 0.014f)) * (f32) M2C_FIELD(temp_s2, s16 *, 0x5C) * 0.1f);
block_364:
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = var_fv0_5;
                                goto block_708;
                            case 0x35:              /* switch 1 */
                                if (var_s5 & 0xFF) {
                                    var_a3_5 = 5.0f;
                                    sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    var_a0_5 = 0x09E50419;
                                    sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    var_a1_2 = 0xA;
                                    var_a2_4 = &sp5A8;
                                    sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
block_652:
block_653:
                                    obj_spawn(var_a0_5, var_a1_2, var_a2_4, var_a3_5, NULL);
                                }
                                goto block_708;
                            case 0x2A:              /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0x14) = 0.0f;
                                M2C_FIELD(temp_s2, f32 *, 0x18) = 0.0f;
                                M2C_FIELD(temp_s2, f32 *, 0x1C) = 1.0f;
                                M2C_FIELD(temp_s2, f32 *, 0x24) = 0.0f;
                                M2C_FIELD(temp_s2, f32 *, 0x28) = 1.0f;
                                M2C_FIELD(temp_s2, f32 *, 0x2C) = 0.0f;
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) ((1.0f - ((4.0f - (f32) M2C_FIELD(temp_s2, u16 *, 0x54)) / 16.0f)) * (f32) M2C_FIELD(temp_s2, s16 *, 0x5C) * 0.1f);
                                goto block_708;
                            case 0x44:              /* switch 1 */
                                temp_fv1_23 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s2, f32 *, 0xA0) + 0.05f);
                                if (temp_fv1_23 < 1.0f) {
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_fv1_23 + 0.05f);
                                }
                                /* fallthrough */
                            case 0x2C:              /* switch 1 */
                            case 0x39:              /* switch 1 */
                                if (((u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) & 0x3FC) >> 2) == 0x39) {
                                    var_fa0_2 = (f32) M2C_FIELD(temp_s2, s16 *, 0x5C) * 0.006f;
                                } else {
                                    var_fa0_2 = (f32) M2C_FIELD(temp_s2, s16 *, 0x5C) * 0.05f;
                                }
                                sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                mtxf_rotate_axis(var_fa0_2, var_a0, (f32 *)2, &sp638, var_a3);
                                var_s0_4 = temp_s2 + 0x60;
                                mtxf_mul(var_s0_4, var_s0_4, &sp638);
                                var_a2_5 = temp_s2 + 4;
                                temp_a3 = temp_s2 + 0xA0;
                                do {
                                    M2C_FIELD(var_a2_5, f32 *, 0) = M2C_FIELD(var_s0_4, f32 *, 0);
                                    M2C_FIELD(var_a2_5, s32 *, 4) = (s32) M2C_FIELD(var_s0_4, s32 *, 4);
                                    M2C_FIELD(var_a2_5, s32 *, 8) = (s32) M2C_FIELD(var_s0_4, s32 *, 8);
                                    M2C_FIELD(var_a2_5, s32 *, 0xC) = (s32) M2C_FIELD(var_s0_4, s32 *, 0xC);
                                    var_s0_4 += 0x10;
                                    var_a2_5 += 0x10;
                                } while (var_s0_4 != temp_a3);
                                temp_a0_10 = temp_s2 + 4;
                                sp638 = D_800E9C10;
                                sp648 = D_800E9C14;
                                sp658 = D_800E9C18;
                                sp63C = D_800E9C20;
                                sp64C = D_800E9C24;
                                sp65C = D_800E9C28;
                                sp640 = D_800E9C30;
                                sp650 = D_800E9C34;
                                sp660 = D_800E9C38;
                                mtxf_mul(M2C_BITWISE(f32 *, D_800E9C30), M2C_BITWISE(f32 *, D_800E9C34), temp_a0_10, temp_a0_10, &sp638, temp_a3);
                                if (((u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) & 0x3FC) >> 2) == 0x39) {
                                    var_fv0_6 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 1.03f;
                                } else {
                                    var_fv0_6 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 1.01f;
                                }
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = var_fv0_6;
                                M2C_FIELD(temp_s2, f32 *, 0x34) = sp48;
                                M2C_FIELD(temp_s2, f32 *, 0x38) = sp4C;
                                M2C_FIELD(temp_s2, f32 *, 0x3C) = sp50;
                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * 0.9f);
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * 0.9f);
                                goto block_708;
                            case 0x2B:              /* switch 1 */
                                if ((D_800AEECC >= 1.0f) && (M2C_FIELD(temp_s2, u16 *, 0x54) == 2)) {
                                    sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    obj_spawn((u32) temp_fa0, 0x0CC00019, (f32 *)8, M2C_BITWISE(f32, spB54), M2C_BITWISE(f32 *, (M2C_FIELD(temp_s2, f32 *, 0xA0) * 1.3f)), 0U, 0);
                                    sp48 -= D_800E9C18;
                                    sp4C -= D_800E9C28;
                                    sp50 -= D_800E9C38;
                                    M2C_FIELD(obj_spawn(0x088504A8U, 4, spB54, 0.0f, NULL, 0U), s16 *, 0x5C) = (s16) (s32) (M2C_FIELD(temp_s2, f32 *, 0xA0) * 12.5f);
                                    M2C_FIELD(temp_s2, u16 *, 0x54) = 3U;
                                } else {
                                    M2C_FIELD(temp_s2, f32 *, 4) = (f32) D_800E9C10;
                                    M2C_FIELD(temp_s2, f32 *, 0x14) = (f32) D_800E9C14;
                                    M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) D_800E9C18;
                                    M2C_FIELD(temp_s2, f32 *, 8) = (f32) D_800E9C20;
                                    M2C_FIELD(temp_s2, f32 *, 0x18) = (f32) D_800E9C24;
                                    M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) D_800E9C28;
                                    M2C_FIELD(temp_s2, f32 *, 0xC) = (f32) D_800E9C30;
                                    M2C_FIELD(temp_s2, f32 *, 0x1C) = (f32) D_800E9C34;
                                    var_s1_4 = 0;
                                    M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) D_800E9C38;
                                    M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) ((f64) M2C_FIELD(temp_s2, f32 *, 0xA0) * 0.8);
                                    do {
                                        var_s1_4 += 1;
                                        temp_v0_14 = rand_byte();
                                        sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                        sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        temp_s0_4 = obj_spawn(0x092D0805U, (temp_v0_14 & 0xF) + 0xA, &sp5A8, 1.0f, NULL, 0U);
                                        M2C_FIELD(temp_s0_4, f32 *, 0x44) = (f32) (2.0f * rand_signed_float());
                                        M2C_FIELD(temp_s0_4, f32 *, 0x48) = (f32) ((2.0f * rand_signed_float()) + 1.0f);
                                        M2C_FIELD(temp_s0_4, f32 *, 0x4C) = (f32) (2.0f * rand_signed_float());
                                    } while (var_s1_4 < 9);
                                }
                                goto block_708;
                            case 0x2E:              /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) - 0.08f);
                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * 0.99f);
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * 0.99f);
                                var_fv0_5 = rand_signed_float(temp_fa0, M2C_BITWISE(f32, var_a0), M2C_BITWISE(f32, temp_a1), var_a2, var_a3) + 3.5f;
                                goto block_364;
                            case 0x17:              /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) - 0.1f);
                                var_fs2 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x3C), (f32 *) var_a0, temp_a1, &sp28, 0);
                                if (M2C_FIELD(temp_s2, f32 *, 0x38) < var_fs2) {
                                    sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    sp4C = var_fs2 + 0.1f;
                                    var_s5 = 1;
                                    M2C_FIELD(obj_spawn(0x03650458U, 0xA, &sp48, 0.0f, NULL, 0U), u16 *, 0x5C) = (u16) M2C_FIELD(temp_s2, s16 *, 0x5C);
                                }
                                goto block_708;
                            case 0x15:              /* switch 1 */
                                temp_fv0_11 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                if (temp_fv0_11 < 1.0f) {
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_fv0_11 + 0.05f);
                                }
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s2, f32 *, 0xA0) + 0.05f);
                                goto block_708;
                            case 0x0:               /* switch 1 */
                                if (((u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) * 2) >> 0x16) == 0x17) {
                                    M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s2, f32 *, 0xA0) + 0.1f);
                                } else {
                                    temp_fv1_24 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                    M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s2, f32 *, 0xA0) + 0.05f);
                                    if (temp_fv1_24 < 1.0f) {
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_fv1_24 + 0.05f);
                                    }
                                }
                                temp_a0_11 = (u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) * 2) >> 0x16;
                                if (((((temp_a0_11 == 7) | (temp_a0_11 == 4)) != 0) || (temp_a0_11 == 0x17)) && (obj_push_from_player((f32 *) temp_fa0, temp_s2, temp_a1, var_a2, var_a3) & 0xFF) && (player_collect_item(D_800AF148, (f32 *)-0xA) & 0xFF) && (M2C_FIELD(D_800AF148, s32 *, 0xF4) != 2)) {
                                    temp_fv0_12 = M2C_FIELD(D_800AF148, f32 *, 0x2D4);
                                    temp_ft0_10 = M2C_FIELD(D_800AF148, f32 *, 0x2D8);
                                    temp_fv1_25 = M2C_FIELD(D_800AF148, f32 *, 0x2DC);
                                    temp_fa0_2 = (f64) ((temp_fv0_12 * temp_fv0_12) + (temp_ft0_10 * temp_ft0_10) + (temp_fv1_25 * temp_fv1_25));
                                    var_fv1 = __builtin_fsqrt(temp_fa0_2);
                                    temp_fv1_26 = (f32) var_fv1;
                                    M2C_FIELD(D_800AF148, f32 *, 0x2D4) = 0.0f;
                                    M2C_FIELD(D_800AF148, f32 *, 0x2D8) = 0.0f;
                                    M2C_FIELD(D_800AF148, f32 *, 0x2DC) = 0.0f;
                                    M2C_FIELD(D_800AF148, s32 *, 0x424) = 0;
                                    M2C_FIELD(D_800AF148, s32 *, 0x428) = 0;
                                    M2C_FIELD(D_800AF148, s32 *, 0x42C) = 0;
                                    sp9C = 0x40400000;
                                    sp98 = 2.0f * -M2C_FIELD(D_800AF148, f32 *, 0x2A8) * temp_fv1_26;
                                    spA0 = 2.0f * -M2C_FIELD(D_800AF148, f32 *, 0x2B0) * temp_fv1_26;
                                    M2C_FIELD(D_800AF148, s32 *, 0x2C8) = 0;
                                    M2C_FIELD(D_800AF148, s32 *, 0x2C0) = 0;
                                    player_play_sfx(D_800AF148, sp98, sp9C, spA0);
                                }
                                goto block_708;
                            case 0x40:              /* switch 1 */
                                temp_fv1_27 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                if ((temp_fv1_27 < var_fs2) && (var_fs2 < (temp_fv1_27 + 10.0f))) {
                                    M2C_FIELD(temp_s2, f32 *, 0x38) = var_fs2;
                                }
                                temp_ft0_11 = M2C_FIELD(temp_s2, f32 *, 0x34) + (2.0f * M2C_FIELD(temp_s2, f32 *, 0x24));
                                sp48 = temp_ft0_11;
                                temp_ft1_7 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp4C = temp_ft1_7;
                                temp_fv1_28 = M2C_FIELD(temp_s2, f32 *, 0x3C) + (2.0f * M2C_FIELD(temp_s2, f32 *, 0x2C));
                                sp50 = temp_fv1_28;
                                sp38 = temp_ft0_11 - M2C_FIELD(temp_s2, f32 *, 0x44);
                                sp3C = temp_ft1_7 - M2C_FIELD(temp_s2, f32 *, 0x48);
                                sp40 = temp_fv1_28 - M2C_FIELD(temp_s2, f32 *, 0x4C);
                                if (((u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) * 2) >> 0x16) != 0x5E) {
                                    temp_v0_15 = rand_byte(temp_fa0, (f32 *) var_a0, temp_a1, var_a2, var_a3);
                                    sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    obj_spawn(0x08AD04B0U, (temp_v0_15 & 0x1F) + 5, &sp5A8, 2.0f, NULL, 0U);
                                    if (!(M2C_FIELD(arg0, s32 *, 0x250) & 1)) {
                                        var_a3_6 = 3.0f;
                                    } else {
                                        var_a3_6 = (rand_signed_float() * 1.9f) + 2.0f;
                                    }
                                    obj_spawn(0x650471U, 1, &sp48, var_a3_6, NULL, 0U);
                                }
                                temp_a0_12 = M2C_FIELD(temp_s2, s16 *, 0xA4);
                                var_fs0_2 = vec3_normalize((s32) (temp_s2 + 0x44));
                                if ((temp_a0_12 != -1) && ((temp_a0_12 < 0) || !(temp_a0_12 & 0x1000))) {
                                    if (temp_a0_12 == -2) {
                                        sp38 = M2C_FIELD(**M2C_FIELD(D_800AF148, void ****, 0x48C), f32 *, 0x70) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                        sp3C = (M2C_FIELD(**M2C_FIELD(D_800AF148, void ****, 0x48C), f32 *, 0x74) + 4.0f) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp40 = M2C_FIELD(**M2C_FIELD(D_800AF148, void ****, 0x48C), f32 *, 0x78) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    } else {
                                        temp_a1_5 = *((temp_a0_12 * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108));
                                        sp38 = M2C_FIELD(temp_a1_5, f32 *, 0x70) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                        temp_v0_16 = (M2C_FIELD(temp_s2, s16 *, 0xA4) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108);
                                        sp3C = (M2C_FIELD(temp_a1_5, f32 *, 0x74) + ((M2C_FIELD(temp_v0_16, f32 *, 0x50) + M2C_FIELD(temp_v0_16, f32 *, 0x54)) * 0.5f)) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp40 = M2C_FIELD(temp_a1_5, f32 *, 0x78) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        if (!(obj_anim_set_state(M2C_FIELD(arg0, s32 *, 0x108) + (M2C_FIELD(temp_s2, s16 *, 0xA4) * 0xC0), temp_a1_5) & 0xFF)) {
                                            M2C_FIELD(temp_s2, s16 *, 0xA4) = -1;
                                        }
                                    }
                                    var_a0_6 = 1;
                                    if (vec3_normalize((s32) &sp38) < 15.0f) {
                                        if (!(var_fs0_2 < 6.4f)) {
                                            var_a0_6 = 0;
                                        }
                                        if ((M2C_FIELD(temp_s2, s16 *, 0xA4) == -2) & var_a0_6) {
                                            var_fs0_2 = 6.5f;
                                            sfx_play(&D_800D3720, (M2C_UNK *)0xDF, 0x7F, 0x64, D_800AF148, (f32 *)1);
                                        }
                                    }
                                    if (((M2C_FIELD(temp_s2, f32 *, 0x24) * sp38) + (M2C_FIELD(temp_s2, f32 *, 0x28) * sp3C) + (M2C_FIELD(temp_s2, f32 *, 0x2C) * sp40)) < 0.1f) {
                                        M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (sp38 * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5)) * D_800AF164));
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (sp3C * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5)) * D_800AF164));
                                        M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (sp40 * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5)) * D_800AF164));
                                        vec3_normalize((s32) (temp_s2 + 0x44));
                                    }
                                }
                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * var_fs0_2);
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) * var_fs0_2);
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * var_fs0_2);
                                mtxf_look_dir(temp_s2 + 4, temp_s2 + 0x44);
                                if (obj_collide_update(temp_s2, 0x17) & 0xFF) {
                                    var_s5 = 1;
                                }
                                var_fs2 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x3C), &sp28, NULL) + 4.0f;
                                if ((var_s5 & 0xFF) || (var_v0_6 = var_s5 & 0xFF, (((u16) M2C_FIELD(temp_s2, u16 *, 0x58) < (u16) M2C_FIELD(temp_s2, u16 *, 0x54)) != 0))) {
                                    if (((u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) * 2) >> 0x16) != 0x5E) {
                                        sfx_play_random(1, temp_s2, 4, 0);
                                        sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                        sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        obj_spawn(0x08C904ACU, 1, &sp5A8, 20.0f, NULL, 0U);
                                    } else {
                                        sfx_play_3d((s32) &D_800D3720, (M2C_UNK *)0x213, 0x64, 0x64, &D_800E9BD0, temp_s2 + 0x34, temp_s2, (f32 *)4);
                                        obj_spawn_debris(0, 0x14, 0x14, 0x0C450805, M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x38), M2C_FIELD(temp_s2, f32 *, 0x3C), 1.5f);
                                    }
                                    if (M2C_FIELD(temp_s2, s16 *, 0xA4) == -2) {
                                        var_a0_7 = 0;
                                        if (!(player_set_velocity(1, 2) & 0xFF)) {
                                            goto block_417;
                                        }
                                    } else {
                                        var_a0_7 = 1;
                                        if (!(player_set_velocity(0, 2) & 0xFF)) {
block_417:
                                            player_set_velocity(var_a0_7, 2);
                                        }
                                    }
                                    goto block_708;
                                }
                                goto block_711;
                            case 0x13:              /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) - 0.25f);
                                goto block_708;
                            case 0x2:               /* switch 1 */
                                if (M2C_FIELD(temp_s2, s16 *, 0x5C) != 1) {
                                    if (!(M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) & 3) && ((temp_a0_13 = M2C_FIELD(temp_s2, u16 *, 0x54), temp_v1_10 = temp_a0_13 & 0xFFFF, ((temp_v1_10 < 0x1EU) != 0)) || ((temp_v1_10 < 0x46U) && !(temp_a0_13 & 1)))) {
                                        temp_a0_14 = temp_s2 + 4;
                                        mtxf_mul((f32 *) temp_fa0, temp_a0_14, temp_s2 + 0x60, temp_a0_14, var_a3);
                                    }
                                    temp_fv1_29 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                    if ((temp_fv1_29 > -4.0f) && (M2C_FIELD(temp_s2, s16 *, 0x5C) == 0)) {
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_fv1_29 - 0.3f);
                                    }
                                    if (M2C_FIELD(temp_s2, f32 *, 0x48) < 0.0f) {
                                        sp38 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                        sp3C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp40 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        if (collision_move_sphere(&sp38, 0x3F000000, 0, NULL, 1, 2) & 0xFF) {
                                            var_s5 = 1;
                                            M2C_FIELD(temp_s2, f32 *, 0x4C) = 0.0f;
                                            M2C_FIELD(temp_s2, f32 *, 0x48) = 0.0f;
                                            M2C_FIELD(temp_s2, f32 *, 0x44) = 0.0f;
                                            M2C_FIELD(temp_s2, s16 *, 0x5C) = 1;
                                            M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x38) + 1.0f);
                                        }
                                    }
                                    temp_v1_11 = M2C_FIELD(temp_s2, f32 *, 0);
                                    if (!(M2C_BITWISE(s32, temp_v1_11) & 3) && (((u32) (M2C_BITWISE(s32, temp_v1_11) * 2) >> 0x16) == 0x18) && (rand_byte() & 1)) {
                                        temp_fv0_13 = rand_signed_float() * 0.5f;
                                        sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                        var_a0_5 = 0x08AD0510;
                                        sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                        var_a1_2 = 0xA;
                                        var_a3_5 = temp_fv0_13 + 1.0f;
                                        var_a2_4 = &sp5A8;
                                        sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        goto block_652;
                                    }
                                }
                                goto block_708;
                            case 0x11:              /* switch 1 */
                                temp_v0_17 = (M2C_FIELD(temp_s2, s16 *, 0xA4) * 0xD0) + M2C_FIELD(D_800AF154, s32 *, 0xC);
                                temp_ft3_2 = (M2C_FIELD(temp_s2, f32 *, 0x34) - M2C_FIELD(temp_v0_17, f32 *, 0xA0)) / 0.4f;
                                temp_fa0_3 = (M2C_FIELD(temp_s2, f32 *, 0x3C) - M2C_FIELD(temp_v0_17, f32 *, 0xA8)) / 0.4f;
                                temp_ft0_12 = ((M2C_FIELD(temp_s2, f32 *, 0x38) - M2C_FIELD(temp_v0_17, f32 *, 0xA4)) - ((f32) M2C_FIELD(temp_s2, u16 *, 0x54) * 0.1f)) / 0.2f;
                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (2.0f * ((temp_fa0_3 - temp_ft3_2) * 16.0f * 0.007f * 0.2f));
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) ((((temp_ft3_2 * temp_fa0_3) - (temp_ft0_12 * 4.0f)) * 0.007f * 0.2f) + 0.1f);
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (2.0f * ((((-temp_ft3_2 * temp_ft0_12) + (temp_ft3_2 * 40.0f)) - temp_fa0_3) * 0.007f * 0.2f));
                                goto block_708;
                            case 0x1:               /* switch 1 */
                                if (M2C_FIELD(temp_s2, s16 *, 0x5C) != 1) {
                                    temp_a0_15 = temp_s2 + 4;
                                    if (!(M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) & 3)) {
                                        mtxf_mul((f32 *) temp_fa0, temp_a0_15, temp_s2 + 0x60, temp_a0_15, var_a3);
                                    }
                                    temp_fv1_30 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                    if (temp_fv1_30 > -4.0f) {
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_fv1_30 - 0.1f);
                                    }
                                    sp38 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp3C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp40 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    var_fv0_4 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 0.99f;
                                    goto block_675;
                                }
                                goto block_708;
                            case 0x2D:              /* switch 1 */
                                temp_s0_5 = temp_s2 + 0x44;
                                temp_fv0_14 = vec3_normalize(temp_fa0, temp_s0_5, temp_a1, var_a2, var_a3);
                                sp38 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp3C = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp40 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                vec3_normalize((s32) &sp38);
                                temp_ft3_3 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                if (((temp_ft3_3 * sp38) + (M2C_FIELD(temp_s2, f32 *, 0x48) * sp3C) + (M2C_FIELD(temp_s2, f32 *, 0x4C) * sp40)) > 0.8f) {
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (temp_ft3_3 + (sp38 * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5))));
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (sp3C * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5))));
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (sp40 * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5))));
                                    vec3_normalize((s32) temp_s0_5);
                                }
                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * temp_fv0_14);
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) * temp_fv0_14);
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * temp_fv0_14);
                                var_a0_8 = temp_s2 + 4;
                                if ((obj_collide_update(temp_s2, 9) & 0xFF) && ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 3U)) {
                                    sp628 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    sp62C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp630 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    sfx_play_3d((s32) &D_800D3720, (M2C_UNK *)0x212, 0x64, 0x64, &D_800E9BD0, &sp628, temp_s2, (f32 *)4);
                                    var_s5 = 1;
                                    var_a0_8 = temp_s2 + 4;
                                }
                                mtxf_look_dir(var_a0_8, temp_s2 + 0x44);
                                sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                sp48 -= M2C_FIELD(temp_s2, f32 *, 0x24) * 3.0f;
                                sp4C -= M2C_FIELD(temp_s2, f32 *, 0x28) * 3.0f;
                                sp50 -= M2C_FIELD(temp_s2, f32 *, 0x2C) * 3.0f;
                                var_a0_5 = 0x09610419;
                                var_a1_2 = 1;
                                var_a3_5 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 1.5f;
                                var_a2_4 = &sp48;
                                goto block_652;
                            case 0x3E:              /* switch 1 */
                                temp_v1_12 = M2C_FIELD(temp_s2, u16 *, 0x54) & 3;
                                if (temp_v1_12 != 1) {
                                    if (temp_v1_12 < 2) {
                                        var_v0_8 = 0x0AA10000;
                                        if (temp_v1_12 != 0) {

                                        } else {
                                            goto block_457;
                                        }
                                    } else if (temp_v1_12 != 2) {
                                        var_v0_8 = 0x0B010000;
                                        if (temp_v1_12 != 3) {

                                        } else {
                                            goto block_457;
                                        }
                                    } else {
                                        var_v0_8 = 0x0AE10000;
                                        goto block_457;
                                    }
                                } else {
                                    var_v0_8 = 0x0AC10000;
block_457:
                                    M2C_FIELD(temp_s2, f32 *, 0) = M2C_BITWISE(f32, (var_v0_8 | 0x4F8));
                                }
                                if (M2C_FIELD(temp_s2, s16 *, 0x5C) == 0) {
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) - 0.3f);
                                    var_fs2 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x3C), (f32 *) var_a0, temp_a1, &sp28, 0);
                                    if ((var_fs2 == -10000.0f) && (collision_add(M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x3C)) == -10000.0f)) {
                                        var_s5 = 1;
                                        goto block_496;
                                    }
                                    if ((M2C_FIELD(temp_s2, f32 *, 0x38) - 3.0f) < var_fs2) {
                                        M2C_FIELD(temp_s2, u16 *, 0x54) = 0U;
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = 0.0f;
                                        M2C_FIELD(temp_s2, s16 *, 0x5C) = (s16) ((u16) M2C_FIELD(temp_s2, s16 *, 0x5C) + 1);
                                        M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (var_fs2 + 3.0f);
                                    }
                                    goto block_464;
                                }
block_464:
                                sp5A8 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp5AC = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp5B0 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                sp5A8 -= M2C_FIELD(temp_s2, f32 *, 0x44);
                                sp5AC -= M2C_FIELD(temp_s2, f32 *, 0x48);
                                sp5B0 -= M2C_FIELD(temp_s2, f32 *, 0x4C);
                                sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                sp6A0 = 2;
                                collision_sweep(&sp688, temp_s2 + 0x34, &sp5A8, 0x3FE00000, 0, 1, 0, 0);
                                if (sp6A4 != 0) {
                                    var_s4_2 = 0;
                                    var_s1_5 = 0;
                                    if (sp6A4 != 0) {
                                        var_s3_2 = spB7C;
                                        var_s0_5 = var_s3_2;
                                        do {
                                            temp_v0_18 = M2C_FIELD(var_s0_5, void **, 0x680);
                                            if (temp_v0_18 != NULL) {
                                                temp_a0_16 = M2C_FIELD(temp_v0_18, void **, 0x1C);
                                                var_v0_9 = var_s4_2 & 0xFF;
                                                if (temp_a0_16 != NULL) {
                                                    temp_v0_19 = M2C_FIELD(temp_a0_16, u16 *, 0);
                                                    if (((temp_v0_19 == 0x15) | (temp_v0_19 == 0x45)) != 0) {
                                                        M2C_FIELD(temp_a0_16, s16 *, 0xA) = 0xA;
                                                        trigger_flag_check(M2C_FIELD(var_s0_5, void **, 0x680), 0, 1);
                                                    }
                                                    goto block_471;
                                                }
                                            } else {
block_471:
                                                var_v0_9 = var_s4_2 & 0xFF;
                                            }
                                            if ((var_v0_9 == 0) && ((temp_v0_20 = M2C_FIELD(var_s0_5, void **, 0x680), (temp_v0_20 == NULL)) || (M2C_FIELD(temp_v0_20, u16 *, 0xC8) & 4))) {
                                                sp678 = M2C_FIELD(var_s3_2, f32 *, 0x748);
                                                sp67C = M2C_FIELD(var_s3_2, f32 *, 0x74C);
                                                sp680 = M2C_FIELD(var_s3_2, f32 *, 0x750);
                                                temp_ft3_4 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                                temp_ft2_2 = (sp678 * temp_ft3_4) + (sp67C * M2C_FIELD(temp_s2, f32 *, 0x48)) + (sp680 * M2C_FIELD(temp_s2, f32 *, 0x4C));
                                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (temp_ft3_4 - (2.0f * sp678 * temp_ft2_2));
                                                var_s4_2 = 1;
                                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) - (2.0f * sp680 * temp_ft2_2));
                                            }
                                            var_s3_2 += 0xC;
                                            var_s1_5 += 1;
                                            var_s0_5 += 4;
                                        } while (var_s1_5 < (s32) sp6A4);
                                    }
                                }
                                var_a0_9 = temp_s2 + 4;
                                if (M2C_FIELD(temp_s2, s16 *, 0x5C) == 1) {
                                    temp_fv0_15 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x3C), var_a0_9, &sp28, NULL);
                                    if (temp_fv0_15 == -10000.0f) {
                                        var_s5 = 1;
                                        goto block_496;
                                    }
                                    M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (temp_fv0_15 + 4.0f);
                                    mtxf_look_dir(temp_s2 + 4, temp_s2 + 0x44);
                                    temp_a0_17 = M2C_FIELD(temp_s2, s16 *, 0xA4);
                                    if ((temp_a0_17 != -1) && ((temp_a0_17 < 0) || !(temp_a0_17 & 0x1000))) {
                                        if (temp_a0_17 == -2) {
                                            sp38 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                            sp3C = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                            sp40 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        } else {
                                            temp_a1_6 = *((temp_a0_17 * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108));
                                            sp38 = M2C_FIELD(temp_a1_6, f32 *, 0x70) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                            temp_v0_21 = (M2C_FIELD(temp_s2, s16 *, 0xA4) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108);
                                            sp3C = (M2C_FIELD(temp_a1_6, f32 *, 0x74) + ((M2C_FIELD(temp_v0_21, f32 *, 0x50) + M2C_FIELD(temp_v0_21, f32 *, 0x54)) * 0.5f)) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                            sp40 = M2C_FIELD(temp_a1_6, f32 *, 0x78) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                            if (!(obj_anim_set_state(M2C_FIELD(arg0, s32 *, 0x108) + (M2C_FIELD(temp_s2, s16 *, 0xA4) * 0xC0), temp_a1_6) & 0xFF)) {
                                                M2C_FIELD(temp_s2, s16 *, 0xA4) = -1;
                                            }
                                        }
                                        vec3_normalize((s32) &sp38);
                                        vec3_normalize((s32) (temp_s2 + 0x44));
                                        M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (sp38 * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5))));
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (sp3C * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5))));
                                        M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (sp40 * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5))));
                                    }
                                    vec3_normalize((s32) (temp_s2 + 0x44));
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * 3.0f);
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * 3.0f);
                                    var_a0_9 = temp_s2 + 4;
                                    goto block_489;
                                }
block_489:
                                mtxf_look_dir(var_a0_9, temp_s2 + 0x44);
                                var_v0_10 = var_s5 & 0xFF;
                                if (obj_collide_update(temp_s2, 0x16) & 0xFF) {
                                    if ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 3U) {
                                        var_s5 = 1;
                                    }
                                    var_v0_10 = var_s5 & 0xFF;
                                }
                                if ((var_v0_10 != 0) || (M2C_FIELD(temp_s2, u16 *, 0x54) == M2C_FIELD(temp_s2, u16 *, 0x58))) {
block_496:
                                    obj_spawn_debris(0, 0xA, 0x28, 0x06450805, M2C_FIELD(temp_s2, f32 *, 0x3C), 1.5f);
                                    sfx_play_random(1, temp_s2, 4, 0);
                                }
                                goto block_708;
                            case 0x3:               /* switch 1 */
                                if (((u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) * 2) >> 0x16) == 0x50) {
                                    if (M2C_FIELD(temp_s2, u16 *, 0x54) == 5) {
                                        sfx_play((M2C_UNK *) temp_fa0, &D_800D3720, 0x137, 0x7F, (f32 *)0x64, D_800AF148, 1);
                                    }
                                    if (!(rand_byte() & 3)) {
                                        temp_a0_18 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                        sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp50 = temp_a0_18;
                                        temp_s0_6 = ((rand_byte(M2C_BITWISE(s32, temp_a0_18)) & 0xFF) % 20) & 0xFF;
                                        M2C_FIELD(obj_spawn(0x6D006CU, temp_s0_6 + 0x1E, spB54, 0.75f, NULL, 0U), s16 *, 0x54) = temp_s0_6;
                                    }
                                }
                                if (((u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) * 2) >> 0x16) == 0) {
                                    temp_fv1_31 = M2C_FIELD(temp_s2, f32 *, 0x34) + (2.0f * M2C_FIELD(temp_s2, f32 *, 0x24));
                                    sp48 = temp_fv1_31;
                                    temp_ft1_8 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    sp4C = temp_ft1_8;
                                    temp_ft0_13 = M2C_FIELD(temp_s2, f32 *, 0x3C) + (2.0f * M2C_FIELD(temp_s2, f32 *, 0x2C));
                                    sp50 = temp_ft0_13;
                                    sp38 = temp_fv1_31 - M2C_FIELD(temp_s2, f32 *, 0x44);
                                    sp3C = temp_ft1_8 - M2C_FIELD(temp_s2, f32 *, 0x48);
                                    sp40 = temp_ft0_13 - M2C_FIELD(temp_s2, f32 *, 0x4C);
                                    weapon_get_ammo_info(spB54, 0xFF, 0xFF, 0xC8, 0, 10.0f);
                                    if (M2C_FIELD(arg0, s32 *, 0x250) & 1) {
                                        var_a3_7 = (rand_signed_float(0x650000) * 1.9f) + 2.0f;
                                    } else {
                                        var_a3_7 = 3.0f;
                                    }
                                    obj_spawn(0x650471U, 1, spB54, var_a3_7, NULL, 0U);
                                    if (((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 8U) && ((temp_v0_22 = rand_byte(), spA60 = M2C_FIELD(temp_s2, f32 *, 0x34), spA64 = M2C_FIELD(temp_s2, f32 *, 0x38), spA68 = M2C_FIELD(temp_s2, f32 *, 0x3C), obj_spawn(0x08AD04B0U, (temp_v0_22 & 0x1F) + 5, &spA60, 2.0f, NULL, 0U), (M2C_FIELD(temp_s2, s16 *, 0xA4) == -2)) || (M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x18))) {
                                        M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (((f32) (M2C_FIELD(arg0, s32 *, 0x250) & 0xF) * 0.05f) - 0.375f));
                                        M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (((f32) ((M2C_FIELD(arg0, s32 *, 0x250) + 4) & 0xF) * 0.05f) - 0.375f));
                                        if ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 0x15U) {
                                            M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (((f32) ((M2C_FIELD(arg0, s32 *, 0x250) + 8) & 0xF) * 0.03f) - 0.225f));
                                        }
                                    }
                                }
                                temp_a0_19 = M2C_FIELD(temp_s2, s16 *, 0xA4);
                                var_fs0_3 = vec3_normalize((s32) (temp_s2 + 0x44));
                                if ((temp_a0_19 != -1) && ((temp_a0_19 < 0) || !(temp_a0_19 & 0x1000))) {
                                    if (temp_a0_19 == -2) {
                                        sp38 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                        sp3C = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp40 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    } else {
                                        temp_a1_7 = *((temp_a0_19 * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108));
                                        sp38 = M2C_FIELD(temp_a1_7, f32 *, 0x70) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                        temp_v0_23 = (M2C_FIELD(temp_s2, s16 *, 0xA4) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108);
                                        sp3C = (M2C_FIELD(temp_a1_7, f32 *, 0x74) + ((M2C_FIELD(temp_v0_23, f32 *, 0x50) + M2C_FIELD(temp_v0_23, f32 *, 0x54)) * 0.5f)) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp40 = M2C_FIELD(temp_a1_7, f32 *, 0x78) - M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        if (!(obj_anim_set_state(M2C_FIELD(arg0, s32 *, 0x108) + (M2C_FIELD(temp_s2, s16 *, 0xA4) * 0xC0), temp_a1_7) & 0xFF)) {
                                            M2C_FIELD(temp_s2, s16 *, 0xA4) = -1;
                                        }
                                    }
                                    vec3_normalize((s32) &sp38);
                                    if (((M2C_FIELD(temp_s2, f32 *, 0x24) * sp38) + (M2C_FIELD(temp_s2, f32 *, 0x28) * sp3C) + (M2C_FIELD(temp_s2, f32 *, 0x2C) * sp40)) < 0.1f) {
                                        M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (sp38 * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5))));
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (sp3C * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5))));
                                        M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (sp40 * *(&D_800E7490 + (M2C_FIELD(temp_s2, u16 *, 0x5A) << 5))));
                                        vec3_normalize((s32) (temp_s2 + 0x44));
                                    }
                                }
                                if (((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 4U) && (var_fs0_3 < 5.0f)) {
                                    var_fs0_3 += 0.6f;
                                }
                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * var_fs0_3);
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) * var_fs0_3);
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * var_fs0_3);
                                mtxf_look_dir(temp_s2 + 4, temp_s2 + 0x44);
                                var_a1_3 = 0;
block_655:
                                if ((obj_collide_update(temp_s2, var_a1_3) & 0xFF) && ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 3U)) {
                                    var_s5 = 1;
                                }
                                goto block_708;
                            case 0x5:               /* switch 1 */
                                temp_fv1_32 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                if (temp_fv1_32 < 0.5f) {
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_fv1_32 + 0.05f);
                                }
                                temp_fv0_16 = M2C_FIELD(temp_s2, f32 *, 0xA0);
                                if (temp_fv0_16 < 1.0f) {
                                    M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) (temp_fv0_16 + 0.05f);
                                }
                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + ((f32) ((rand_byte(temp_fa0, (f32 *) var_a0, temp_a1, var_a2, var_a3) & 0xFF) - 0x80) * 0.0005f));
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + ((f32) ((rand_byte() & 0xFF) - 0x80) * 0.0005f));
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + ((f32) ((rand_byte() & 0xFF) - 0x80) * 0.0005f));
                                if ((u16) M2C_FIELD(temp_s2, u16 *, 0x58) < (u16) M2C_FIELD(temp_s2, u16 *, 0x54)) {
                                    spA60 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    var_a0_5 = 0x450019;
                                    spA64 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    var_a1_2 = 1;
                                    var_a3_5 = 1.0f;
                                    var_a2_4 = &spA60;
                                    spA68 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    goto block_652;
                                }
                                goto block_710;
                            case 0x1F:              /* switch 1 */
                                var_fs2 = fabsf(M2C_FIELD(temp_s2, f32 *, 0x34) - M2C_FIELD(D_800AF148, f32 *, 0x30)) + fabsf(M2C_FIELD(temp_s2, f32 *, 0x38) - (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f)) + fabsf(M2C_FIELD(temp_s2, f32 *, 0x3C) - M2C_FIELD(D_800AF148, f32 *, 0x38));
                                M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) - 0.05f);
                                if (var_fs2 < 5.0f) {
                                    var_s5 = 1;
                                    if (player_collect_item((f32 *) temp_fa0, D_800AF148, -0xA, var_a2, var_a3) & 0xFF) {
                                        player_play_sfx(D_800AF148, 0.0f, 0x40900000, 0.0f);
                                    }
                                    spA60 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    var_a0_5 = 0x08350819;
                                    spA64 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    var_a1_2 = 6;
                                    var_a3_5 = 4.0f;
                                    var_a2_4 = &spA60;
                                    spA68 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    goto block_652;
                                }
                                if (M2C_FIELD(temp_s2, f32 *, 0x38) < collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x3C), D_800AF148, temp_a1, &sp28, 0)) {
                                    var_s5 = 1;
                                    spA60 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    var_a0_5 = 0x08350819;
                                    spA64 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    var_a1_2 = 6;
                                    var_a3_5 = 4.0f;
                                    var_a2_4 = &spA60;
                                    spA68 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    goto block_652;
                                }
                                goto block_708;
                            case 0x26:              /* switch 1 */
                                mtxf_look_dir((f32 *) temp_fa0, temp_s2 + 4, temp_s2 + 0x44, var_a2, var_a3);
                                if ((obj_collide_update(temp_s2, 0) & 0xFF) && ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 3U)) {
                                    var_s5 = 1;
                                    if (!(rand_byte() & 3)) {
                                        temp_a0_20 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                        sp48 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                        sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                        sp50 = temp_a0_20;
                                        var_a2_4 = spB54;
                                        var_a0_5 = 0x04640419;
                                        var_a3_5 = (rand_signed_float(M2C_BITWISE(s32, temp_a0_20)) * 0.8f) + 1.6f;
                                        var_a1_2 = 0x1E;
                                        goto block_652;
                                    }
                                }
                                goto block_708;
                            case 0x25:              /* switch 1 */
                                var_a0_10 = temp_s2 + 4;
                                if (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) == 0x200094) {
                                    if (M2C_FIELD(temp_s2, u16 *, 0x54) == 1) {
                                        M2C_FIELD(temp_s2, s16 *, 0x5C) = 0;
                                    }
                                    var_a0_10 = temp_s2 + 4;
                                    if (M2C_FIELD(temp_s2, s16 *, 0x5C) == 0) {
                                        temp_ft0_14 = M2C_FIELD(temp_s2, f32 *, 0x34) - M2C_FIELD(D_800AF148, f32 *, 0x30);
                                        sp678 = temp_ft0_14;
                                        temp_fv1_33 = M2C_FIELD(temp_s2, f32 *, 0x38) - M2C_FIELD(D_800AF148, f32 *, 0x34);
                                        sp67C = temp_fv1_33;
                                        temp_ft1_9 = M2C_FIELD(temp_s2, f32 *, 0x3C) - M2C_FIELD(D_800AF148, f32 *, 0x38);
                                        sp680 = temp_ft1_9;
                                        if (((temp_ft0_14 * temp_ft0_14) + (temp_fv1_33 * temp_fv1_33) + (temp_ft1_9 * temp_ft1_9)) < 500.0f) {
                                            if (M2C_FIELD(&D_800AEED0, u8 *, 1) != 1) {
                                                if ((s32) M2C_FIELD(&D_800AEED0, u8 *, 1) < 2) {
                                                    if (M2C_FIELD(&D_800AEED0, u8 *, 1) != 0) {
                                                        M2C_FIELD(temp_s2, s16 *, 0x5C) = 1;
                                                    } else {
                                                        sfx_play((M2C_UNK *) temp_fa0, &D_800D3720, 0x67, 0x7F, (f32 *)0x4B, D_800AF148, 1);
                                                        M2C_FIELD(&D_800AEED0, u8 *, 1) = 1U;
                                                        M2C_FIELD(temp_s2, s16 *, 0x5C) = 1;
                                                        goto block_554;
                                                    }
                                                } else {
                                                    if (M2C_FIELD(&D_800AEED0, u8 *, 1) != 2) {
                                                        M2C_FIELD(temp_s2, s16 *, 0x5C) = 1;
                                                    } else {
                                                        sfx_play((M2C_UNK *) temp_fa0, &D_800D3720, 0x69, 0x7F, (f32 *)0x4B, D_800AF148, 1);
                                                        M2C_FIELD(&D_800AEED0, u8 *, 1) = 0U;
                                                        M2C_FIELD(temp_s2, s16 *, 0x5C) = 1;
                                                    }
                                                    goto block_554;
                                                }
                                            } else {
                                                sfx_play((M2C_UNK *) temp_fa0, &D_800D3720, 0x68, 0x7F, (f32 *)0x4B, D_800AF148, 1);
                                                M2C_FIELD(&D_800AEED0, u8 *, 1) = 2U;
                                                M2C_FIELD(temp_s2, s16 *, 0x5C) = 1;
block_554:
                                                var_a0_10 = temp_s2 + 4;
                                            }
                                        }
                                    }
                                }
                                mtxf_look_dir(var_a0_10, temp_s2 + 0x44);
                                if ((obj_collide_update(temp_s2, 0) & 0xFF) && ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 3U)) {
                                    var_s5 = 1;
                                }
                                if ((u16) M2C_FIELD(temp_s2, u16 *, 0x58) < (u16) M2C_FIELD(temp_s2, u16 *, 0x54)) {
                                    var_a3_5 = 3.0f;
                                    spA60 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    var_a0_5 = 0x07450071;
                                    spA64 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    var_a1_2 = 3;
                                    var_a2_4 = &spA60;
                                    spA68 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    goto block_652;
                                }
                                goto block_710;
                            case 0x3C:              /* switch 1 */
                                sp678 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                sp67C = M2C_FIELD(temp_s2, f32 *, 0x48);
                                sp680 = M2C_FIELD(temp_s2, f32 *, 0x4C);
                                vec3_normalize(temp_fa0, &sp678, temp_a1, var_a2, var_a3);
                                vec3_from_angle(temp_s2 + 4, (f32) M2C_FIELD(temp_s2, u16 *, 0x54) * 0.5f, sp678, sp67C, sp680);
                                if ((obj_collide_update(temp_s2, 0) & 0xFF) && ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 3U)) {
                                    spA60 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    spA64 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    spA68 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    sfx_play_3d((s32) &D_800D3720, (M2C_UNK *)0x212, 0x64, 0x64, &D_800E9BD0, &spA60, temp_s2, (f32 *)4);
                                    goto block_563;
                                }
                                goto block_708;
                            case 0x4:               /* switch 1 */
                                mtxf_look_dir((f32 *) temp_fa0, temp_s2 + 4, temp_s2 + 0x44, var_a2, var_a3);
                                var_a1_3 = 0;
                                goto block_655;
                            case 0x33:              /* switch 1 */
                                if (M2C_FIELD(temp_s2, u16 *, 0x54) == 1) {
                                    M2C_FIELD(temp_s2, s16 *, 0x5C) = 0;
                                }
                                if (M2C_FIELD(temp_s2, s16 *, 0x5C) == 0) {
                                    temp_ft0_15 = M2C_FIELD(temp_s2, f32 *, 0x34) - M2C_FIELD(D_800AF148, f32 *, 0x30);
                                    spA70 = temp_ft0_15;
                                    temp_fv1_34 = M2C_FIELD(temp_s2, f32 *, 0x38) - M2C_FIELD(D_800AF148, f32 *, 0x34);
                                    spA74 = temp_fv1_34;
                                    temp_ft1_10 = M2C_FIELD(temp_s2, f32 *, 0x3C) - M2C_FIELD(D_800AF148, f32 *, 0x38);
                                    spA78 = temp_ft1_10;
                                    if (((temp_ft0_15 * temp_ft0_15) + (temp_fv1_34 * temp_fv1_34) + (temp_ft1_10 * temp_ft1_10)) < 500.0f) {
                                        sfx_play((M2C_UNK *) temp_fa0, &D_800D3720, 0xDF, 0x7F, (f32 *)0x4B, D_800AF148, 1);
                                        M2C_FIELD(temp_s2, s16 *, 0x5C) = 1;
                                    }
                                }
                                sp48 = M2C_FIELD(temp_s2, f32 *, 0x34) + (2.0f * M2C_FIELD(temp_s2, f32 *, 0x24));
                                sp4C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                temp_s1_2 = temp_s2 + 4;
                                sp50 = M2C_FIELD(temp_s2, f32 *, 0x3C) + (2.0f * M2C_FIELD(temp_s2, f32 *, 0x2C));
                                mtxf_look_dir(temp_s1_2, temp_s2 + 0x44);
                                mtxf_rotate_axis((f32) M2C_FIELD(temp_s2, u16 *, 0x54) * 0.1f, 2, &spA80);
                                mtxf_mul(temp_s1_2, &spA80, temp_s1_2);
                                if ((obj_collide_update(temp_s2, 0) & 0xFF) && ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 3U)) {
                                    var_s5 = 1;
                                }
                                var_fs2 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x34), M2C_FIELD(temp_s2, f32 *, 0x3C), &sp28, NULL);
                                if ((M2C_FIELD(temp_s2, f32 *, 0x38) - 4.0f) < var_fs2) {
                                    if (M2C_FIELD(temp_s2, f32 *, 0x48) < -0.5f) {
                                        sfx_play_3d((s32) &D_800D3720, (M2C_UNK *)0x8A, 0x7F, 0x64, &D_800E9B90, spB54, temp_s2, (f32 *)4);
                                    }
                                    temp_s0_7 = temp_s2 + 0x44;
                                    M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (var_fs2 + 4.0f);
                                    var_fs2 = vec3_normalize((s32) temp_s0_7);
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = 0.0f;
                                    vec3_normalize((s32) temp_s0_7);
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * var_fs2);
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * var_fs2);
                                }
                                if (M2C_FIELD(arg0, s32 *, 0x250) & 1) {
                                    temp_s0_8 = obj_spawn(0x08AD04E4U, 0x1E, spB54, 3.0f, NULL, 0U);
                                    M2C_FIELD(temp_s0_8, s16 *, 0x5C) = (s16) ((rand_byte() & 0x11) - 3);
                                    if (M2C_FIELD(arg0, s32 *, 0x250) & 1) {
                                        var_a2_6 = spB54;
                                        var_a0_11 = 0x650471;
                                        var_a3_8 = rand_signed_float(0x650000) + 1.5f;
                                    } else {
                                        goto block_581;
                                    }
                                } else {
block_581:
                                    var_a0_11 = 0x650471;
                                    var_a3_8 = 2.0f;
                                    var_a2_6 = &sp48;
                                }
                                obj_spawn(var_a0_11, 1, var_a2_6, var_a3_8, NULL, 0U);
                                if ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= (u16) M2C_FIELD(temp_s2, u16 *, 0x58)) {
                                    var_a3_5 = 3.0f;
                                    spAC0 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    var_a0_5 = 0x07450071;
                                    spAC4 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    var_a1_2 = 3;
                                    var_a2_4 = &spAC0;
                                    spAC8 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    goto block_652;
                                }
                                goto block_708;
                            case 0x22:              /* switch 1 */
                                temp_fv0_17 = M2C_FIELD(temp_s2, f32 *, 0xA0) - 0.4f;
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = temp_fv0_17;
                                if (temp_fv0_17 <= 0.4f) {
                                    var_s5 = 1;
                                }
                                goto block_708;
                            case 0x21:              /* switch 1 */
                                temp_ft0_16 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                if ((temp_ft0_16 < 0.0f) && (M2C_FIELD(temp_s2, f32 *, 0x38) <= (M2C_FIELD(D_800AF148, f32 *, 0x34) + 5.0f))) {
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_ft0_16 * 0.9f);
                                }
                                mtxf_look_dir((f32 *) temp_fa0, temp_s2 + 4, temp_s2 + 0x44, var_a2, var_a3);
                                if ((obj_collide_update(temp_s2, -1) & 0xFF) && ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 3U)) {
                                    var_s5 = 1;
                                }
                                spAC0 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                spAC4 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                spAC8 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                temp_v0_24 = obj_spawn(0x06140888U, 0x14, &spAC0, 4.0f, NULL, 0U);
                                var_a3_9 = temp_v0_24 + 4;
                                var_a2_7 = temp_s2 + 4;
                                do {
                                    M2C_FIELD(var_a3_9, f32 *, 0) = (f32) M2C_FIELD(var_a2_7, f32 *, 0);
                                    M2C_FIELD(var_a3_9, s32 *, 4) = (s32) M2C_FIELD(var_a2_7, s32 *, 4);
                                    M2C_FIELD(var_a3_9, s32 *, 8) = (s32) M2C_FIELD(var_a2_7, s32 *, 8);
                                    M2C_FIELD(var_a3_9, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_7, s32 *, 0xC);
                                    var_a2_7 += 0x10;
                                    var_a3_9 += 0x10;
                                } while (var_a2_7 != (temp_s2 + 0x44));
                                temp_a0_21 = (M2C_FIELD(temp_s2, u16 *, 0x54) % 6) & 0xFFFF;
                                switch (temp_a0_21) { /* switch 6 */
                                case 0:             /* switch 6 */
                                    var_s7 = 0x31;
                                    break;
                                case 1:             /* switch 6 */
                                    var_s7 = 0x32;
                                    break;
                                case 2:             /* switch 6 */
                                    var_s7 = 0x33;
                                    break;
                                case 3:             /* switch 6 */
                                    var_s7 = 0x34;
                                    break;
                                case 4:             /* switch 6 */
                                    var_s7 = 0x35;
                                    break;
                                case 5:             /* switch 6 */
                                    var_s7 = 0x30;
                                    break;
                                }
                                *temp_v0_24 = (var_s7 << 0x15) | 0x140888;
                                goto block_708;
                            case 0x7:               /* switch 1 */
                                D_800E9CF0 = (s32) (M2C_FIELD(temp_s2, u16 *, 0x58) - M2C_FIELD(temp_s2, u16 *, 0x54)) >> 2;
                                spA70 = M2C_FIELD(temp_s2, f32 *, 0x34) + ((f32) ((rand_byte(temp_fa0, (f32 *) var_a0, temp_a1, var_a2, var_a3) & 0xF) - 7) * 0.4f);
                                spA74 = M2C_FIELD(temp_s2, f32 *, 0x38) + ((f32) ((rand_byte() & 0xF) - 7) * 0.4f);
                                spA78 = M2C_FIELD(temp_s2, f32 *, 0x3C) + ((f32) ((rand_byte() & 0xF) - 7) * 0.4f);
                                if (M2C_FIELD(temp_s2, u16 *, 0x54) == 1) {
                                    temp_fv1_35 = (rand_signed_float() * 40.0f) + 100.0f;
                                    if (temp_fv1_35 >= 2.1474836e9f) {
                                        var_a3_10 = (s32) (temp_fv1_35 - 2.1474836e9f) | 0x80000000;
                                    } else {
                                        var_a3_10 = (s32) temp_fv1_35;
                                    }
                                    sfx_play_3d((s32) &D_800D3720, (M2C_UNK *)0x83, 0x7F, var_a3_10, &D_800E9B90, &spA70, temp_s2, (f32 *)4);
                                    weapon_get_ammo_info(&spA70, 0xFF, 0xFF, 0xFF, 0xA, 10.0f);
                                }
                                obj_spawn(0x650471U, 0x14, &spA70, (rand_float() + 4.0f) * M2C_FIELD(temp_s2, f32 *, 0xA0), NULL, 0U);
                                if (!(rand_byte() & 1) && ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) < 7U)) {
                                    spA70 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    spA74 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    spA78 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    if (spB77 & 1) {
                                        spAC8 = rand_signed_float() * 1.5f;
                                        spAC0 = rand_signed_float() * 1.5f;
                                        spAC4 = rand_signed_float() + 1.0f;
                                        obj_spawn(0xF40005U, 0x1E, &spA70, M2C_FIELD(temp_s2, f32 *, 0xA0) * 0.4f, &spAC0, 0U);
                                        spAC8 = rand_signed_float() * 1.5f;
                                        spAC0 = rand_signed_float() * 1.5f;
                                        spAC4 = rand_signed_float() + 1.0f;
                                        var_a0_5 = 0xE40005;
                                        var_a1_2 = 0x1E;
                                        var_a3_5 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 0.4f;
                                        var_a2_4 = &spA70;
                                    } else {
                                        spAC8 = rand_signed_float();
                                        spAC0 = rand_signed_float();
                                        spAC4 = (rand_signed_float() * 0.5f) + 1.0f;
                                        obj_spawn(0xF40005U, 0x1E, &spA70, ((rand_float() * 0.5f) + 0.75f) * M2C_FIELD(temp_s2, f32 *, 0xA0), &spAC0, 0U);
                                        spAC8 = rand_signed_float();
                                        spAC0 = rand_signed_float();
                                        spAC4 = (rand_signed_float() * 0.5f) + 1.0f;
                                        var_a0_5 = 0xE40005;
                                        var_a1_2 = 0x1E;
                                        var_a3_5 = ((rand_float() * 0.5f) + 0.75f) * M2C_FIELD(temp_s2, f32 *, 0xA0);
                                        var_a2_4 = &spA70;
                                    }
                                    goto block_653;
                                }
                                goto block_708;
                            case 0x8:               /* switch 1 */
                                temp_fv1_36 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                if (temp_fv1_36 > 0.1f) {
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (temp_fv1_36 * 0.8f);
                                }
                                temp_ft0_17 = M2C_FIELD(temp_s2, f32 *, 0x44) + (M2C_FIELD(temp_s2, f32 *, 0x4C) * -0.3f);
                                M2C_FIELD(temp_s2, f32 *, 0x44) = temp_ft0_17;
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (temp_ft0_17 * 0.3f));
                                if (obj_push_from_player((f32 *) temp_fa0, temp_s2, temp_a1, var_a2, var_a3) & 0xFF) {
                                    temp_v1_13 = (u32) (M2C_BITWISE(s32, M2C_FIELD(temp_s2, f32 *, 0)) * 2) >> 0x16;
                                    if (temp_v1_13 != 0xA) {
                                        var_s5 = 1;
                                        if (temp_v1_13 >= 0xAU) {
                                            if (temp_v1_13 != 0xB) {

                                            } else {
                                                player_collect_item(D_800AF148, (f32 *)0xA);
                                                var_s5 = 1;
                                            }
                                        }
                                    } else {
                                        player_get_flag(D_800AF148, 1);
                                        var_s5 = 1;
                                    }
                                }
                                if ((var_s5 | ((u16) M2C_FIELD(temp_s2, u16 *, 0x58) < (u16) M2C_FIELD(temp_s2, u16 *, 0x54))) != 0) {
                                    var_a3_5 = 2.0f;
                                    spAC0 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    var_a0_5 = 0xA40019;
                                    spAC4 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    var_a1_2 = 5;
                                    var_a2_4 = &spAC0;
                                    spAC8 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    goto block_652;
                                }
                                goto block_708;
                            case 0xA:               /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0x34) = (f32) -D_800E9C00;
                                M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) -D_800E9C04;
                                M2C_FIELD(temp_s2, f32 *, 0x3C) = (f32) -D_800E9C08;
                                goto block_708;
                            case 0xE:               /* switch 1 */
                                sp48 = M2C_FIELD(*((M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108)), f32 *, 0x70);
                                sp4C = M2C_FIELD(*((M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108)), f32 *, 0x74);
                                sp50 = M2C_FIELD(*((M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108)), f32 *, 0x78);
                                temp_t0 = *((M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108));
                                temp_fv1_37 = M2C_FIELD(temp_t0, f32 *, 0x12C);
                                if (temp_fv1_37 <= 0.01f) {
                                    M2C_FIELD(temp_t0, s16 *, 0x128) = 0;
                                    obj_spawn((u32) temp_fa0, 0x07450071, (f32 *)3, M2C_BITWISE(f32, spB54), (f32 *)0x41100000, 0U, 0);
                                    sfx_play_3d((s32) &D_800D3720, (M2C_UNK *)0x230, 0x64, 0x64, &D_800E9BD0, spB54, temp_s2, (f32 *)4);
                                    var_s5 = 1;
                                    obj_apply_impulse(M2C_FIELD(arg0, s32 *, 0x108) + (M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0));
                                } else {
                                    temp_v1_14 = M2C_FIELD(temp_s2, u16 *, 0x54);
                                    if (temp_v1_14 < 3U) {
                                        var_fv0_7 = temp_fv1_37 + 0.2f;
                                    } else if (temp_v1_14 < 6U) {
                                        var_fv0_7 = temp_fv1_37 - 0.2f;
                                    } else {
                                        var_fv0_7 = temp_fv1_37 - 0.007f;
                                    }
                                    M2C_FIELD(temp_t0, f32 *, 0x12C) = var_fv0_7;
                                    sp40 = 0.0f;
                                    sp38 = 0.0f;
                                    sp3C = M2C_FIELD(((M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108)), f32 *, 0x54) / 10.0f;
                                    temp_v0_25 = obj_spawn((u32) temp_fa0, 0x03650458, (f32 *)0xA, M2C_BITWISE(f32, &sp48), (f32 *)0x40000000, (u16) spB4C, 0);
                                    if (temp_v0_25 != NULL) {
                                        M2C_FIELD(temp_v0_25, s16 *, 0x5C) = (s16) (s32) M2C_FIELD(((M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108)), f32 *, 0x54);
                                    }
                                    temp_a0_22 = (M2C_FIELD(temp_s2, u16 *, 0x54) % 6) & 0xFFFF;
                                    switch (temp_a0_22) { /* switch 7 */
                                    case 0:         /* switch 7 */
                                        var_s7 = 0x3B;
                                        break;
                                    case 1:         /* switch 7 */
                                        var_s7 = 0x3C;
                                        break;
                                    case 2:         /* switch 7 */
                                        var_s7 = 0x3D;
                                        break;
                                    case 3:         /* switch 7 */
                                        var_s7 = 0x3E;
                                        break;
                                    case 4:         /* switch 7 */
                                        var_s7 = 0x3F;
                                        break;
                                    case 5:         /* switch 7 */
                                        var_s7 = 0x40;
                                        break;
                                    }
                                    M2C_FIELD(temp_v0_25, u32 *, 0) = (var_s7 << 0x15) | 0x140858;
                                }
                                goto block_708;
                            case 0xD:               /* switch 1 */
                                temp_v1_15 = M2C_FIELD(temp_s2, u16 *, 0x58);
                                if ((temp_v1_15 < (u16) M2C_FIELD(temp_s2, u16 *, 0x54)) && (temp_v1_15 != 0)) {
                                    M2C_FIELD(*((M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108)), s8 *, 0x12A) = 0;
                                }
                                if ((fabs((f64) (M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x34))) < 20.0) && (fabs((f64) (M2C_FIELD(D_800AF148, f32 *, 0x34) - M2C_FIELD(temp_s2, f32 *, 0x38))) < 20.0) && (fabs((f64) (M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x3C))) < 20.0)) {
                                    M2C_FIELD(*((M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108)), s16 *, 0x128) = 0;
                                    M2C_FIELD(*((M2C_FIELD(temp_s2, s16 *, 0x5C) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108)), s8 *, 0x12A) = 0;
                                    obj_free((void *) temp_fa0, (u16) arg0, unkspB46, 1, var_a3);
                                    var_a3_5 = 5.0f;
                                    spB44 -= 1;
                                    sp38 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    var_a0_5 = 0x08C904AC;
                                    sp3C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                    var_a1_2 = 2;
                                    var_a2_4 = &sp38;
                                    sp40 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                    goto block_652;
                                }
                                goto block_708;
                            case 0xC:               /* switch 1 */
                                M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (rand_signed_float(temp_fa0, M2C_BITWISE(f32, var_a0), M2C_BITWISE(f32, temp_a1), var_a2, var_a3) * 0.1f));
                                M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (rand_signed_float() * 0.1f));
                                spAC0 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                spAC4 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                spAC8 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                temp_s0_9 = obj_spawn(0x05C52819U, 4, &spAC0, 1.0f, NULL, 0U);
                                var_a1_3 = 4;
                                M2C_FIELD(temp_s0_9, s16 *, 0x60) = (s16) (rand_byte() & 3);
                                goto block_655;
                            case 0x12:              /* switch 1 */
                                temp_v0_26 = *((M2C_FIELD(temp_s2, s16 *, 0xA4) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x108));
                                M2C_FIELD(temp_s2, f32 *, 0x34) = (f32) M2C_FIELD(temp_v0_26, f32 *, 0x70);
                                M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (M2C_FIELD(temp_v0_26, f32 *, 0x74) + 12.5f);
                                M2C_FIELD(temp_s2, f32 *, 0x3C) = (f32) M2C_FIELD(temp_v0_26, f32 *, 0x78);
                                goto block_708;
                            case 0x14:              /* switch 1 */
                                temp_v1_16 = M2C_FIELD(temp_s2, u16 *, 0x54);
                                temp_a0_23 = temp_v1_16 & 0xFFFF;
                                if (temp_a0_23 >= 0xBU) {
                                    if (temp_a0_23 < 0xFU) {
                                        M2C_FIELD(temp_s2, u16 *, 0x60) = (u16) ((temp_v1_16 & 1) + 0xA);
                                    } else {
                                        M2C_FIELD(temp_s2, u16 *, 0x60) = (u16) (temp_v1_16 - 5);
                                    }
                                }
                                goto block_708;
                            case 0x18:              /* switch 1 */
                                temp_a0_24 = temp_s2 + 4;
                                mtxf_mul((f32 *) temp_fa0, temp_a0_24, temp_s2 + 0x60, temp_a0_24, var_a3);
                                obj_collide_update(temp_s2, -1);
                                goto block_708;
                            case 0x19:              /* switch 1 */
                                spAC0 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                spAC4 = M2C_FIELD(temp_s2, f32 *, 0x38);
                                spAC8 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                temp_v0_27 = obj_spawn((u32) temp_fa0, 0x03650458, (f32 *)0xF, M2C_BITWISE(f32, &spAC0), (f32 *)0x40800000, 0U, 0);
                                M2C_FIELD(temp_v0_27, s16 *, 0x5C) = -8;
                                temp_a0_25 = (M2C_FIELD(temp_s2, u16 *, 0x54) % 6) & 0xFFFF;
                                switch (temp_a0_25) { /* switch 8 */
                                case 0:             /* switch 8 */
                                    var_s7 = 0x3B;
                                    break;
                                case 1:             /* switch 8 */
                                    var_s7 = 0x3C;
                                    break;
                                case 2:             /* switch 8 */
                                    var_s7 = 0x3D;
                                    break;
                                case 3:             /* switch 8 */
                                    var_s7 = 0x3E;
                                    break;
                                case 4:             /* switch 8 */
                                    var_s7 = 0x3F;
                                    break;
                                case 5:             /* switch 8 */
                                    var_s7 = 0x40;
                                    break;
                                }
                                M2C_FIELD(temp_v0_27, u32 *, 0) = (var_s7 << 0x15) | 0x140858;
                                var_a0_2 = (f32 *) (temp_v0_27 + 4);
                                goto block_673;
                            case 0x34:              /* switch 1 */
                                temp_a0_26 = temp_s2 + 4;
                                mtxf_mul((f32 *) temp_fa0, temp_a0_26, temp_s2 + 0x60, temp_a0_26, var_a3);
                                var_fv0_4 = M2C_FIELD(temp_s2, f32 *, 0xA0) * 1.04f;
                                goto block_675;
                            case 0x24:              /* switch 1 */
                                var_a3_11 = &spB00;
                                var_a2_8 = &D_800C2DE4;
                                do {
                                    M2C_FIELD(var_a3_11, f32 *, 0) = M2C_FIELD(var_a2_8, f32 *, 0);
                                    M2C_FIELD(var_a3_11, s32 *, 4) = (s32) M2C_FIELD(var_a2_8, s32 *, 4);
                                    M2C_FIELD(var_a3_11, s32 *, 8) = (s32) M2C_FIELD(var_a2_8, s32 *, 8);
                                    M2C_FIELD(var_a3_11, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_8, s32 *, 0xC);
                                    var_a2_8 += 0x10;
                                    var_a3_11 += 0x10;
                                } while (var_a2_8 != (&D_800C2DE4 + 0x40));
                                spAF0 = M2C_FIELD(temp_s2, f32 *, 0x44) * D_800AF164 * 0.5f;
                                spAF4 = M2C_FIELD(temp_s2, f32 *, 0x48) * D_800AF164 * 0.5f;
                                spAE0 = 1.0f;
                                spAE4 = 0.0f;
                                spAE8 = 1.0f;
                                spAF8 = M2C_FIELD(temp_s2, f32 *, 0x4C) * D_800AF164 * 0.5f;
                                mtx_mul_vec3(temp_fa0, &spAE0, &sp58, &spAE0, var_a3_11);
                                spAE0 -= spAF0;
                                spAE4 -= spAF4;
                                spAE8 -= spAF8;
                                M2C_FIELD(temp_s2, f32 *, 0xA0) = 4.0f;
                                sp38 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                var_a3_12 = temp_s2 + 4;
                                sp3C = M2C_FIELD(temp_s2, f32 *, 0x38);
                                var_a2_9 = &spB00;
                                sp40 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                                do {
                                    temp_a0_27 = M2C_FIELD(var_a2_9, s32 *, 8);
                                    M2C_FIELD(var_a3_12, f32 *, 0) = M2C_FIELD(var_a2_9, f32 *, 0);
                                    M2C_FIELD(var_a3_12, s32 *, 4) = (s32) M2C_FIELD(var_a2_9, s32 *, 4);
                                    M2C_FIELD(var_a3_12, s32 *, 8) = temp_a0_27;
                                    M2C_FIELD(var_a3_12, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_9, s32 *, 0xC);
                                    var_a2_9 += 0x10;
                                    var_a3_12 += 0x10;
                                } while (var_a2_9 != &spB40);
                                mtxf_rotate_axis(-0.8f, temp_a0_27, (f32 *)2, &spB00, var_a3_12);
                                temp_s0_10 = temp_s2 + 0x60;
                                mtxf_mul(temp_s0_10, temp_s0_10, &spB00);
                                temp_a0_28 = temp_s2 + 4;
                                mtxf_mul(temp_a0_28, temp_s0_10, temp_a0_28);
                                temp_v0_28 = M2C_FIELD(temp_s2, u16 *, 0x54);
                                if (temp_v0_28 == 1) {
                                    sfx_play_3d((s32) &D_800D3720, (M2C_UNK *)0x153, 0x64, 0x64, &D_800E9BD0, spB4C, temp_s2, (f32 *)4);
                                } else if (temp_v0_28 >= 2U) {
                                    *(&D_800D372C + (M2C_FIELD(temp_s2, s8 *, 0xA7) * 0x28)) = temp_s2;
                                }
                                if ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) >= 0x1FU) {
                                    spAC0 = M2C_FIELD(D_800AF148, f32 *, 0x30) - sp38;
                                    spAC4 = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 5.0f) - sp3C;
                                    spAC8 = M2C_FIELD(D_800AF148, f32 *, 0x38) - sp40;
                                    if (vec3_normalize((s32) &spAC0) < 4.0f) {
                                        temp_v0_29 = D_800AF148 + (M2C_FIELD(D_800AF148, s32 *, 0x27C) * 0x18);
                                        var_s5 = 1;
                                        M2C_FIELD(temp_v0_29, s32 *, 0x104) = (s32) (M2C_FIELD(temp_v0_29, s32 *, 0x104) + 1);
                                        sfx_play(&D_800D3720, (M2C_UNK *)0x154, 0x7F, 0x64, D_800AF148, (f32 *)1);
                                        sfx_play_obj(&D_800D3720, 0x153, temp_s2, 4);
                                    }
                                    temp_fv1_38 = M2C_FIELD(temp_s2, f32 *, 0x44);
                                    if (((temp_fv1_38 > 0.0f) && (spAC0 < 0.0f)) || ((temp_fv1_38 < 0.0f) && (spAC0 > 0.0f))) {
                                        M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) * 0.4f);
                                    }
                                    temp_fv1_39 = M2C_FIELD(temp_s2, f32 *, 0x48);
                                    if (((temp_fv1_39 > 0.0f) && (spAC4 < 0.0f)) || ((temp_fv1_39 < 0.0f) && (spAC4 > 0.0f))) {
                                        M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) * 0.4f);
                                    }
                                    temp_fv1_40 = M2C_FIELD(temp_s2, f32 *, 0x4C);
                                    if (((temp_fv1_40 > 0.0f) && (spAC8 < 0.0f)) || ((temp_fv1_40 < 0.0f) && (spAC8 > 0.0f))) {
                                        M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) * 0.4f);
                                    }
                                    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x44) + (spAC0 * 0.1f));
                                    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x48) + (spAC4 * 0.1f));
                                    M2C_FIELD(temp_s2, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x4C) + (spAC8 * 0.1f));
                                }
                                M2C_FIELD(temp_s2, f32 *, 0x34) = sp38;
                                M2C_FIELD(temp_s2, f32 *, 0x38) = sp3C;
                                M2C_FIELD(temp_s2, f32 *, 0x3C) = sp40;
                                if ((obj_collide_update(temp_s2, 0) & 0xFF) && ((u16) M2C_FIELD(temp_s2, u16 *, 0x54) < 0x46U)) {
                                    memset(temp_s2 + 0x44, NULL, 0xC);
                                    M2C_FIELD(temp_s2, u16 *, 0x54) = 0x46U;
                                } else {
                                    M2C_FIELD(temp_s2, f32 *, 0x34) = sp38;
                                    M2C_FIELD(temp_s2, f32 *, 0x38) = sp3C;
                                    M2C_FIELD(temp_s2, f32 *, 0x3C) = sp40;
                                }
                                spAD0 = 1.0f;
                                spAD4 = 0.0f;
                                spAD8 = 1.0f;
                                mtx_mul_vec3((s32) &spAD0, temp_s2 + 4, &spAD0);
                                temp_fv1_41 = spAD4 - spAF4;
                                spAD0 -= spAF0;
                                spAD4 = temp_fv1_41;
                                spAD8 -= spAF8;
                                spAD4 = temp_fv1_41 + 1.0f;
                                spAE4 += 1.0f;
                                obj_face_velocity(0x4B, &spAD0, &spAE0);
                                goto block_708;
                            }
                        } else {
                            goto block_563;
                        }
                    } else {
                        goto block_563;
                    }
                } else {
block_563:
                    var_s5 = 1;
                default:                            /* switch 1 */
block_708:
                    temp_v1_17 = M2C_FIELD(temp_s2, u16 *, 0x58);
                    if ((temp_v1_17 >= (u16) M2C_FIELD(temp_s2, u16 *, 0x54)) || (temp_v1_17 == 0)) {
block_710:
                        var_v0_6 = var_s5 & 0xFF;
block_711:
                        if ((var_v0_6 != 0) || (M2C_FIELD(temp_s2, u8 *, 0x56) != 0)) {
                            goto block_713;
                        }
                    } else {
block_713:
                        obj_free(arg0, unkspB46, 1U);
                        spB44 -= 1;
                    }
                }
                temp_t2 = spB44 + 1;
                spB44 = temp_t2;
            } while (temp_t2 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), u16 *, 0xC80));
        }
        if (D_800AEECC > 1.0f) {
            D_800AEECC -= 1.0f;
        }
    }
}

void obj_draw_all(void **arg0, void *arg1) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 sp68;
    f32 spA0;
    f32 spA8;                                       /* compiler-managed */
    f32 spAC;                                       /* compiler-managed */
    f32 spB0;                                       /* compiler-managed */
    void **spBC;
    s32 spC4;
    s32 spCC;
    u8 spD7;
    u8 spDF;
    u8 spE7;
    u8 spEF;
    s32 sp104;
    s32 sp108;
    s32 sp10C;
    s16 *sp110;
    s16 *sp114;
    u32 sp11C;
    M2C_UNK var_a2_2;
    f32 *var_a3;
    f32 *var_a3_2;
    f32 *var_t0;
    f32 *var_t0_2;
    f32 temp_fa1;
    f32 temp_fs1;
    f32 temp_ft0_2;
    f32 temp_ft2;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_10;
    f32 temp_fv1_11;
    f32 temp_fv1_2;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 var_fv0;
    f64 temp_fv1_3;
    f64 var_fa0;
    f64 var_ft0;
    f64 var_ft0_2;
    f64 var_ft2;
    f64 var_ft3;
    s16 *var_t8;
    s16 *var_t9;
    s16 temp_t0;
    s16 temp_t1;
    s16 temp_t2;
    s16 temp_t3;
    s16 var_v0_5;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_ft0;
    s32 temp_fv1_8;
    s32 temp_fv1_9;
    s32 temp_lo;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1_13;
    s32 temp_v1_14;
    s32 temp_v1_15;
    s32 temp_v1_16;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a1;
    s32 var_a2_3;
    s32 var_s2_2;
    s32 var_s4;
    s32 var_s5;
    s32 var_t6;
    s32 var_t7;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    u16 *temp_s0;
    u16 temp_v1_10;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 var_a0;
    u32 temp_s7;
    u32 temp_v0_2;
    u32 temp_v1_2;
    u32 temp_v1_9;
    u8 var_s6;
    void *temp_a1;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;
    void *temp_s1_6;
    void *temp_s1_7;
    void *temp_s1_8;
    void *temp_s1_9;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_s2_4;
    void *temp_s3;
    void *temp_s3_2;
    void *temp_t4;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_8;
    void *var_a2;
    void *var_a3_3;
    void *var_s0;
    void *var_s1;
    void *var_s1_2;
    void *var_s1_3;
    void *var_s2;
    void *var_v1_3;

    var_s6 = saved_reg_s6;
    var_s5 = 0;
    spBC = arg0;
    spD7 = 0;
    spDF = 0;
    spE7 = 0;
    temp_s1 = *arg0;
    temp_s1_2 = temp_s1 + 8;
    temp_s1_3 = temp_s1_2 + 8;
    temp_s1_4 = temp_s1_3 + 8;
    M2C_FIELD(temp_s1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_s1, s32 *, 4) = 0;
    M2C_FIELD(temp_s1, s32 *, 8) = 0xB900031D;
    M2C_FIELD(temp_s1_2, s32 *, 4) = 0x553038;
    M2C_FIELD(temp_s1_3, s32 *, 4) = -0xC07;
    M2C_FIELD(temp_s1_2, s32 *, 8) = 0xFC127E24;
    M2C_FIELD(temp_s1_3, s32 *, 8) = 0xB6000000;
    M2C_FIELD(temp_s1_4, s32 *, 4) = 0x20000;
    temp_v1 = M2C_FIELD(arg1, void **, 0xC0);
    var_s1 = temp_s1_4 + 8;
    spEF = 0xFF;
    if (temp_v1 != NULL) {
        spC4 = 0;
        if ((s32) M2C_FIELD(temp_v1, u16 *, 0xC80) > 0) {
            var_s4 = 0;
            var_s2 = var_s1 - 4;
            sp104 = 0xC84;
            do {
                temp_s3 = M2C_FIELD(arg1, void **, 0xC0) + sp104;
                temp_v1_2 = M2C_FIELD(temp_s3, u32 *, 0);
                if (!(temp_v1_2 & 3)) {
                    temp_s7 = (u32) (temp_v1_2 * 2) >> 0x16;
                    if (temp_s7 == 0x12) {
                        temp_s2 = var_s2 + 8;
                        var_s6 = 0xB0;
                        spEF = 0xB0;
                        M2C_FIELD(temp_s2, s32 *, -4) = 0xE7000000;
                        M2C_FIELD(var_s2, s32 *, 8) = 0;
                        var_s2 = temp_s2 + 8;
                        var_s1 += 0x10;
                        M2C_FIELD(var_s2, s32 *, -4) = 0xFB000000;
                        M2C_FIELD(temp_s2, s32 *, 8) = 0xB0;
                    } else {
                        temp_v1_3 = (temp_v1_2 >> 0x13) & 3;
                        switch (temp_v1_3) {        /* switch 1; irregular */
                        case 2:                     /* switch 1 */
                            var_s6 = 0x80;
                            break;
                        case 0:                     /* switch 1 */
                            var_s6 = 0xFF;
                            break;
                        case 1:                     /* switch 1 */
                            temp_fv1 = 255.0f - (((f32) M2C_FIELD(temp_s3, u16 *, 0x54) / (f32) M2C_FIELD(temp_s3, u16 *, 0x58)) * 255.0f);
                            if (temp_fv1 >= 2.1474836e9f) {
                                var_s6 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
                            } else {
                                var_s6 = (u8) (s32) temp_fv1;
                            }
                            break;
                        case 3:                     /* switch 1 */
                            var_s6 = M2C_FIELD(temp_s3, u8 *, 0x5D);
                            break;
                        }
                    }
                    temp_v1_4 = var_s6 & 0xFF;
                    if (spEF != temp_v1_4) {
                        spEF = var_s6;
                    }
                    var_a3 = &sp28;
                    if ((temp_s7 != 0x6A) & (temp_v1_4 != 0)) {
                        var_a2 = temp_s3 + 4;
                        do {
                            M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2, f32 *, 0);
                            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                            var_a2 += 0x10;
                            var_a3 += 0x10;
                        } while (var_a2 != (temp_s3 + 0x44));
                        if (sp58 != 0.0f) {
                            temp_v1_5 = M2C_BITWISE(u16, sp58);
                            sp58 = ((temp_v1_5 & 0xFF80) + 0x180) | (temp_v1_5 & 0x7F);
                        }
                        if (sp5C != 0.0f) {
                            temp_v1_6 = M2C_BITWISE(u16, sp5C);
                            sp5C = ((temp_v1_6 & 0xFF80) + 0x180) | (temp_v1_6 & 0x7F);
                        }
                        if (sp60 != 0.0f) {
                            temp_v1_7 = M2C_BITWISE(u16, sp60);
                            sp60 = ((temp_v1_7 & 0xFF80) + 0x180) | (temp_v1_7 & 0x7F);
                        }
                        if ((((u32) M2C_FIELD(temp_s3, u32 *, 0) >> 0x12) & 1) == 1) {
                            temp_fv0 = mtxf_scale_rot_b(&D_800E9CFC, sp58, sp5C, sp60);
                            var_v0 = 1;
                            if (!(temp_fv0 < -1.2f)) {
                                var_v0 = 0;
                            }
                            var_v1 = 1;
                            if (!(temp_fv0 > 1.2f)) {
                                var_v1 = 0;
                            }
                            if ((var_v0 | var_v1) == 0) {
                                temp_fv0_2 = mtxf_scale_rot_a(&D_800E9CFC, sp58, sp5C, sp60);
                                var_v0_2 = 1;
                                if (!(temp_fv0_2 < -1.2f)) {
                                    var_v0_2 = 0;
                                }
                                var_v1_2 = 1;
                                if (!(temp_fv0_2 > 1.2f)) {
                                    var_v1_2 = 0;
                                }
                                if ((var_v0_2 | var_v1_2) != 0) {
                                    goto block_42;
                                }
                            } else {
block_42:
                                M2C_FIELD(temp_s3, u8 *, 0x56) = 1U;
                            }
                            if (M2C_FIELD(temp_s3, u8 *, 0x56) == 0) {
                                goto block_44;
                            }
                        } else {
block_44:
                            temp_fv1_2 = M2C_FIELD(temp_s3, f32 *, 0xA0);
                            if (temp_fv1_2 != 1.0f) {
                                sp28 *= temp_fv1_2;
                                sp2C *= M2C_FIELD(temp_s3, f32 *, 0xA0);
                                sp30 *= M2C_FIELD(temp_s3, f32 *, 0xA0);
                                sp38 *= M2C_FIELD(temp_s3, f32 *, 0xA0);
                                sp3C *= M2C_FIELD(temp_s3, f32 *, 0xA0);
                                sp40 *= M2C_FIELD(temp_s3, f32 *, 0xA0);
                                sp48 *= M2C_FIELD(temp_s3, f32 *, 0xA0);
                                sp4C *= M2C_FIELD(temp_s3, f32 *, 0xA0);
                                sp50 *= M2C_FIELD(temp_s3, f32 *, 0xA0);
                            }
                            guMtxF2L(&sp28, M2C_FIELD(arg1, void **, 0xC0) + var_s4);
                            mtx_set_elem(M2C_FIELD(arg1, void **, 0xC0) + var_s4, 0xC, mtx_get_elem(M2C_FIELD(arg1, void **, 0xC0) + var_s4, 0xC) + D_800A6F08);
                            mtx_set_elem(M2C_FIELD(arg1, void **, 0xC0) + var_s4, 0xD, mtx_get_elem(M2C_FIELD(arg1, void **, 0xC0) + var_s4, 0xD) + D_800A6F0C);
                            mtx_set_elem(M2C_FIELD(arg1, void **, 0xC0) + var_s4, 0xE, mtx_get_elem(M2C_FIELD(arg1, void **, 0xC0) + var_s4, 0xE) + D_800A6F10);
                            temp_s0 = (temp_s7 * 2) + &D_800AEC50;
                            temp_v0 = model_table_lookup(*temp_s0);
                            var_a1 = var_s6 & 0xFF;
                            if (M2C_FIELD(temp_v0, void **, 0xC) == NULL) {
                                if (temp_s7 == 0x12) {
                                    var_a0 = D_800AEC74;
                                    var_a2_2 = 4;
                                } else {
                                    var_a0 = *temp_s0;
                                    var_a2_2 = 3;
                                }
                                model_load(var_a0, 0, var_a2_2);
                                var_a1 = var_s6 & 0xFF;
                            }
                            if (!((var_a1 != 0xFF) & (temp_s7 != 0x12))) {
                                if (!(M2C_FIELD(temp_v0, u16 *, 8) & 0x2000)) {
                                    temp_s2_2 = var_s2 + 8;
                                    M2C_FIELD(temp_s2_2, s32 *, -4) = 0xFB000000;
                                    M2C_FIELD(var_s2, s32 *, 8) = var_a1;
                                    temp_s2_3 = temp_s2_2 + 8;
                                    M2C_FIELD(temp_s2_3, s32 *, -4) = 0x01020040;
                                    M2C_FIELD(temp_s2_2, s32 *, 8) = (s32) ((M2C_FIELD(arg1, void **, 0xC0) + var_s4) - 0x80000000);
                                    var_s2 = temp_s2_3 + 8;
                                    M2C_FIELD(var_s2, s32 *, -4) = 0x06000000;
                                    var_s1 += 0x18;
                                    M2C_FIELD(temp_s2_3, s32 *, 8) = (s32) M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), s32 *, 8);
                                } else {
                                    goto block_55;
                                }
                            } else {
block_55:
                                particle_add_billboard(M2C_FIELD(arg1, void **, 0xC0) + var_s4, M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), s32 *, 8), sp58, sp5C, sp60, var_a1);
                            }
                            goto block_58;
                        }
                    } else {
block_58:
                        if (temp_s7 == 0x12) {
                            temp_s2_4 = var_s2 + 8;
                            M2C_FIELD(temp_s2_4, s32 *, -4) = 0xB900031D;
                            M2C_FIELD(var_s2, s32 *, 8) = 0x553038;
                            var_s2 = temp_s2_4 + 8;
                            var_s1 += 0x10;
                            M2C_FIELD(var_s2, s32 *, -4) = 0xFC127E24;
                            M2C_FIELD(temp_s2_4, s32 *, 8) = -0xC07;
                        }
                    }
                } else {
                    spD7 = 1;
                    if (*(&D_800AED26 + ((temp_v1_2 >> 0x13) & 0xFFC)) != 0) {
                        spDF = 1;
                    } else {
                        spE7 = 1;
                    }
                }
                sp104 += 0xA8;
                var_s4 += 0x40;
                temp_t5 = spC4 + 1;
                spC4 = temp_t5;
            } while (temp_t5 < (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0xC0), u16 *, 0xC80));
        }
        M2C_FIELD(var_s1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(var_s1, s32 *, 4) = 0;
        var_s1_2 = var_s1 + 8;
        if (spD7 == 0) {
            M2C_FIELD(var_s1, s32 *, 8) = 0xFB000000;
            M2C_FIELD(var_s1_2, s32 *, 4) = -1;
        } else {
            temp_s1_5 = var_s1_2 + 8;
            temp_s1_6 = temp_s1_5 + 8;
            var_s1_3 = temp_s1_6 + 8;
            var_t0 = &sp68;
            var_s2_2 = spE7 ^ 1;
            var_a3_2 = &D_800E9B50;
            spCC = (s32) spDF;
            M2C_FIELD(var_s1, s32 *, 8) = 0xBA001301;
            M2C_FIELD(var_s1_2, s32 *, 4) = 0;
            M2C_FIELD(temp_s1_5, s32 *, 4) = 4;
            M2C_FIELD(var_s1_2, s32 *, 8) = 0xB9000201;
            M2C_FIELD(temp_s1_5, s32 *, 8) = 0xFB000000;
            M2C_FIELD(temp_s1_6, s32 *, 4) = -1;
            do {
                M2C_FIELD(var_t0, f32 *, 0) = M2C_FIELD(var_a3_2, f32 *, 0);
                M2C_FIELD(var_t0, s32 *, 4) = (s32) M2C_FIELD(var_a3_2, s32 *, 4);
                M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(var_a3_2, s32 *, 8);
                M2C_FIELD(var_t0, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_2, s32 *, 0xC);
                var_a3_2 += 0x10;
                var_t0 += 0x10;
            } while (var_a3_2 != (&D_800E9B50 + 0x40));
            spA0 = -spA0;
            mtxf_mul(&sp68, &D_800E9B90, &sp68, var_a3_2);
            var_v1_3 = var_s1_3;
            if (spCC >= var_s2_2) {
                var_t9 = &D_800B1190;
                do {
                    temp_a1 = var_s1_3;
                    if (var_s2_2 == 0) {
                        temp_s1_7 = var_s1_3 + 8;
                        temp_v1_8 = temp_s1_7;
                        var_s1_3 = temp_s1_7 + 8;
                        M2C_FIELD(temp_a1, s32 *, 0) = 0xFC12D225;
                        M2C_FIELD(temp_a1, s32 *, 4) = 0xFFA7FFFF;
                        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xB900031D;
                        M2C_FIELD(temp_v1_8, s32 *, 4) = 0x504AD8;
                    }
                    spC4 = 0;
                    if ((s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0xC0), u16 *, 0xC80) > 0) {
                        var_t8 = &D_800B1180;
                        var_t6 = 0xC84;
                        var_s0 = var_s1_3 - 8;
                        do {
                            temp_s3_2 = M2C_FIELD(arg1, void **, 0xC0) + var_t6;
                            temp_v1_9 = M2C_FIELD(temp_s3_2, u32 *, 0);
                            if (((temp_v1_9 & 3) == 1) && (((var_s2_2 == 0) && (*(&D_800AED26 + ((temp_v1_9 >> 0x13) & 0xFFC)) == 0)) || ((var_s2_2 == 1) && (*(&D_800AED26 + ((temp_v1_9 >> 0x13) & 0xFFC)) != 0)))) {
                                temp_v0_2 = (u32) (M2C_FIELD(temp_s3_2, u32 *, 0) * 2) >> 0x16;
                                sp11C = temp_v0_2;
                                temp_t4 = ((*(&D_800AED24 + (temp_v0_2 * 4)) & 0x3FF) * 0xC) + &D_800BB340;
                                var_t7 = 1;
                                if (temp_t4 != NULL) {
                                    var_t0_2 = &sp28;
                                    if (M2C_FIELD(temp_t4, s32 *, 4) != 0) {
                                        var_a3_3 = temp_s3_2 + 4;
                                        temp_lo = M2C_FIELD(temp_s3_2, u16 *, 0x60) * (M2C_FIELD(temp_t4, u8 *, 9) * 2);
                                        do {
                                            M2C_FIELD(var_t0_2, f32 *, 0) = M2C_FIELD(var_a3_3, f32 *, 0);
                                            M2C_FIELD(var_t0_2, s32 *, 4) = (s32) M2C_FIELD(var_a3_3, s32 *, 4);
                                            M2C_FIELD(var_t0_2, s32 *, 8) = (s32) M2C_FIELD(var_a3_3, s32 *, 8);
                                            M2C_FIELD(var_t0_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_3, s32 *, 0xC);
                                            var_a3_3 += 0x10;
                                            var_t0_2 += 0x10;
                                        } while (var_a3_3 != (temp_s3_2 + 0x44));
                                        spA8 = sp58;
                                        spAC = sp5C;
                                        spB0 = sp60;
                                        if (sp58 != 0.0f) {
                                            temp_v1_10 = M2C_BITWISE(u16, spA8);
                                            spA8 = ((temp_v1_10 & 0xFF80) + 0x180) | (temp_v1_10 & 0x7F);
                                        }
                                        if (sp5C != 0.0f) {
                                            temp_v1_11 = M2C_BITWISE(u16, spAC);
                                            spAC = ((temp_v1_11 & 0xFF80) + 0x180) | (temp_v1_11 & 0x7F);
                                        }
                                        if (sp60 != 0.0f) {
                                            temp_v1_12 = M2C_BITWISE(u16, spB0);
                                            spB0 = ((temp_v1_12 & 0xFF80) + 0x180) | (temp_v1_12 & 0x7F);
                                        }
                                        temp_ft5 = (M2C_BITWISE(f32, spA8) * sp74) + (M2C_BITWISE(f32, spAC) * sp84) + (M2C_BITWISE(f32, spB0) * sp94) + spA4;
                                        var_v0_3 = 1;
                                        if (!(temp_ft5 > 0.1f)) {
                                            var_v0_3 = 0;
                                        }
                                        var_v1_4 = 1;
                                        if (!(temp_ft5 < -0.1f)) {
                                            var_v1_4 = 0;
                                        }
                                        var_v0_4 = 1;
                                        if ((var_v0_3 | var_v1_4) != 0) {
                                            temp_ft5_2 = 1.0f / temp_ft5;
                                            temp_fs1 = ((M2C_BITWISE(f32, spA8) * sp70) + (M2C_BITWISE(f32, spAC) * sp80) + (M2C_BITWISE(f32, spB0) * sp90) + spA0) * temp_ft5_2;
                                            temp_fa1 = ((M2C_BITWISE(f32, spA8) * sp68) + (M2C_BITWISE(f32, spAC) * sp78) + (M2C_BITWISE(f32, spB0) * sp88) + sp98) * temp_ft5_2;
                                            if (!(temp_fs1 > 0.01f)) {
                                                var_v0_4 = 0;
                                            }
                                            var_v1_5 = 1;
                                            if (!(temp_fs1 < 1.0f)) {
                                                var_v1_5 = 0;
                                            }
                                            if (var_v0_4 & var_v1_5) {
                                                if (D_800AF146 != 0) {
                                                    var_ft2 = (f64) M2C_FIELD(var_t9, s16 *, 0) / 4.0;
                                                    var_fa0 = (f64) M2C_FIELD(var_t9, s16 *, 8) / 4.0;
                                                    var_fv0 = D_800E9B50 * M2C_FIELD(temp_s3_2, f32 *, 0xA0);
                                                    var_v0_5 = M2C_FIELD(var_t9, s16 *, 0xA);
                                                    var_ft3 = (f64) M2C_FIELD(var_t9, s16 *, 2) / 4.0;
                                                } else {
                                                    var_ft2 = (f64) M2C_FIELD(var_t8, s16 *, 0) / 4.0;
                                                    var_fa0 = (f64) M2C_FIELD(var_t8, s16 *, 8) / 4.0;
                                                    var_ft3 = (f64) M2C_FIELD(var_t8, s16 *, 2) / 4.0;
                                                    var_fv0 = D_800E9B50 * M2C_FIELD(temp_s3_2, f32 *, 0xA0);
                                                    var_v0_5 = M2C_FIELD(var_t8, s16 *, 0xA);
                                                }
                                                temp_fv1_3 = ((f64) (((M2C_BITWISE(f32, spA8) * sp6C) + (M2C_BITWISE(f32, spAC) * sp7C) + (M2C_BITWISE(f32, spB0) * sp8C) + sp9C) * temp_ft5_2) * var_ft3) + ((f64) var_v0_5 / 4.0);
                                                temp_ft2 = (f32) fabs((f64) (var_fv0 * 8.0f * temp_ft5_2) * var_ft2);
                                                spA8 = (f32) (((f64) temp_fa1 * var_ft2) + var_fa0);
                                                spAC = (f32) temp_fv1_3;
                                                if ((temp_ft2 < 2000.0f) && ((temp_ft2 + spA8) > 0.0f) && ((spA8 - temp_ft2) < (f32) D_800AF142) && ((spAC + temp_ft2) > 0.0f)) {
                                                    var_v0_6 = 1;
                                                    if (!((spAC - temp_ft2) < (f32) D_800AF144)) {
                                                        var_v0_6 = 0;
                                                    }
                                                    var_v1_6 = 1;
                                                    if (!(temp_ft2 >= 1.0f)) {
                                                        var_v1_6 = 0;
                                                    }
                                                    if (var_v0_6 & var_v1_6) {
                                                        var_ft0 = (f64) var_s5;
                                                        if (var_s5 < 0) {
                                                            var_ft0 += 4294967296.0;
                                                        }
                                                        temp_fv1_4 = (f32) var_ft0 + (temp_ft2 * temp_ft2);
                                                        if (temp_fv1_4 >= 2.1474836e9f) {
                                                            var_s5 = (s32) (temp_fv1_4 - 2.1474836e9f) | 0x80000000;
                                                        } else {
                                                            var_s5 = (s32) temp_fv1_4;
                                                        }
                                                        if ((u32) var_s5 > 0x9C40U) {
                                                            var_ft0_2 = (f64) var_s5;
                                                            if (var_s5 < 0) {
                                                                var_ft0_2 += 4294967296.0;
                                                            }
                                                            temp_fv1_5 = (f32) var_ft0_2 - (temp_ft2 * temp_ft2);
                                                            if (temp_fv1_5 >= 2.1474836e9f) {
                                                                var_s5 = (s32) (temp_fv1_5 - 2.1474836e9f) | 0x80000000;
                                                            } else {
                                                                var_s5 = (s32) temp_fv1_5;
                                                            }
                                                        } else {
                                                            temp_v1_13 = ((u32) M2C_FIELD(temp_s3_2, u32 *, 0) >> 0x13) & 3;
                                                            var_t7 = 0;
                                                            switch (temp_v1_13) { /* switch 2; irregular */
                                                            case 2: /* switch 2 */
                                                                var_s6 = 0x80;
                                                                break;
                                                            case 0: /* switch 2 */
                                                                var_s6 = 0xFF;
                                                                break;
                                                            case 1: /* switch 2 */
                                                                temp_fv1_6 = 255.0f - (((f32) M2C_FIELD(temp_s3_2, u16 *, 0x54) / (f32) M2C_FIELD(temp_s3_2, u16 *, 0x58)) * 255.0f);
                                                                if (temp_fv1_6 >= 2.1474836e9f) {
                                                                    var_s6 = (s32) (temp_fv1_6 - 2.1474836e9f) | 0x80000000;
                                                                } else {
                                                                    var_s6 = (u8) (s32) temp_fv1_6;
                                                                }
                                                                break;
                                                            case 3: /* switch 2 */
                                                                var_s6 = M2C_FIELD(temp_s3_2, u8 *, 0x5D);
                                                                break;
                                                            }
                                                            temp_v1_14 = var_s6 & 0xFF;
                                                            if (spEF != temp_v1_14) {
                                                                if (var_s2_2 == 0) {
                                                                    var_s0 += 8;
                                                                    var_s1_3 += 8;
                                                                    M2C_FIELD(var_s0, s32 *, 0) = 0xFB000000;
                                                                    M2C_FIELD(var_s0, s32 *, 4) = (s32) (temp_v1_14 | ~0xFF);
                                                                }
                                                                spEF = var_s6;
                                                            }
                                                            temp_ft0 = (s32) (spAC - temp_ft2);
                                                            temp_t3 = temp_ft0 * 4;
                                                            temp_fv0_3 = (f32) D_800AF142 - spA8;
                                                            temp_t2 = (s32) (spAC + temp_ft2) * 4;
                                                            spA8 = temp_fv0_3;
                                                            temp_t1 = (s32) (temp_fv0_3 - temp_ft2) * 4;
                                                            temp_t0 = (s32) (temp_fv0_3 + temp_ft2) * 4;
                                                            temp_ft0_2 = ((f32) (M2C_FIELD(temp_t4, u8 *, 9) * 2) * 0.5f) / temp_ft2;
                                                            if (var_s2_2 == 0) {
                                                                temp_fv1_7 = temp_fs1 * 32736.0f;
                                                                temp_s0_2 = var_s0 + 8;
                                                                M2C_FIELD(var_s0, s32 *, 8) = 0xEE000000;
                                                                if (!(temp_fv1_7 >= 2.1474836e9f)) {
                                                                    var_v0_7 = (s32) temp_fv1_7 << 0x10;
                                                                } else {
                                                                    var_v0_7 = ((s32) (temp_fv1_7 - 2.1474836e9f) | 0x80000000) << 0x10;
                                                                }
                                                                M2C_FIELD(var_s1_3, s32 *, 4) = var_v0_7;
                                                                temp_s0_3 = temp_s0_2 + 8;
                                                                temp_a2 = temp_lo & 0xFFFF;
                                                                temp_a1_2 = ((temp_a2 * 4) & 0xFFF) << 0xC;
                                                                M2C_FIELD(temp_s0_2, s32 *, 8) = (s32) ((((M2C_FIELD(temp_t4, u8 *, 8) * 2) - 1) & 0xFFF) | 0xFD100000);
                                                                M2C_FIELD(temp_s0_3, s32 *, 4) = (s32) (M2C_FIELD(temp_t4, s32 *, 4) - 0x80000000);
                                                                temp_s0_4 = temp_s0_3 + 8;
                                                                M2C_FIELD(temp_s0_4, s32 *, 4) = 0x07080200;
                                                                M2C_FIELD(temp_s0_3, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_t4, u8 *, 9) * 4) + 7) >> 3) << 9) | 0xF5100000);
                                                                temp_s0_5 = temp_s0_4 + 8;
                                                                M2C_FIELD(temp_s0_4, s32 *, 8) = 0xE6000000;
                                                                M2C_FIELD(temp_s0_5, s32 *, 4) = 0;
                                                                temp_s0_6 = temp_s0_5 + 8;
                                                                M2C_FIELD(temp_s0_5, s32 *, 8) = (s32) (temp_a1_2 | 0xF4000000);
                                                                temp_s1_8 = var_s1_3 + 8 + 0x40;
                                                                temp_v1_15 = M2C_FIELD(temp_t4, u8 *, 9) * 2;
                                                                M2C_FIELD(temp_s0_6, s32 *, 4) = (s32) ((((((temp_a2 + temp_v1_15) - 1) * 4) & 0xFFF) << 0xC) | ((((temp_v1_15 - 1) * 4) & 0xFFF) | 0x07000000));
                                                                temp_s0_7 = temp_s0_6 + 8;
                                                                M2C_FIELD(temp_s0_6, s32 *, 8) = 0xE7000000;
                                                                M2C_FIELD(temp_s0_7, s32 *, 4) = 0;
                                                                temp_s0_8 = temp_s0_7 + 8;
                                                                M2C_FIELD(temp_s0_8, s32 *, 4) = 0x80200;
                                                                M2C_FIELD(temp_s0_7, s32 *, 8) = (s32) (((((s32) ((((temp_a2 + (M2C_FIELD(temp_t4, u8 *, 9) * 2)) - (temp_a2 | 1)) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000);
                                                                temp_s0_9 = temp_s0_8 + 8;
                                                                M2C_FIELD(temp_s0_8, s32 *, 8) = (s32) (temp_a1_2 | 0xF2000000);
                                                                temp_s1_9 = temp_s1_8 + 8;
                                                                temp_v1_16 = M2C_FIELD(temp_t4, u8 *, 9) * 2;
                                                                M2C_FIELD(temp_s0_9, s32 *, 4) = (s32) ((((((temp_a2 + temp_v1_16) - 1) * 4) & 0xFFF) << 0xC) | (((temp_v1_16 - 1) * 4) & 0xFFF));
                                                                temp_s0_10 = temp_s0_9 + 8;
                                                                M2C_FIELD(temp_s0_9, s32 *, 8) = (s32) (((temp_t0 & ((s32) ~temp_t0 >> 0x1F) & 0xFFF) << 0xC) | ((temp_t2 & ((s32) ~temp_t2 >> 0x1F) & 0xFFF) | 0xE4000000));
                                                                M2C_FIELD(temp_s0_10, s32 *, 4) = (s32) (((temp_t1 & ((s32) ~temp_t1 >> 0x1F) & 0xFFF) << 0xC) | (temp_t3 & ((s32) ~temp_t3 >> 0x1F) & 0xFFF));
                                                                temp_s0_11 = temp_s0_10 + 8;
                                                                M2C_FIELD(temp_s0_10, s32 *, 8) = 0xB4000000;
                                                                temp_a2_2 = ((temp_a2 << 5) - 0x10) & 0xFFFF;
                                                                temp_a1_3 = ((M2C_FIELD(temp_t4, u8 *, 9) << 6) - 0x30) & 0xFFFF;
                                                                if (temp_t1 < 0) {
                                                                    temp_fv1_8 = (s32) (temp_ft0_2 * 1024.0f);
                                                                    if ((s16) temp_fv1_8 < 0) {
                                                                        var_v0_8 = (s32) (temp_t1 * (s16) temp_fv1_8) >> 7;
                                                                        var_v1_7 = (s32) ~var_v0_8 >> 0x1F;
                                                                    } else {
                                                                        var_v0_8 = (s32) (temp_t1 * (s16) temp_fv1_8) >> 7;
                                                                        var_v1_7 = -(var_v0_8 < 1);
                                                                    }
                                                                    var_a2_3 = (temp_a2_2 - (var_v0_8 & var_v1_7)) << 0x10;
                                                                } else {
                                                                    var_a2_3 = temp_a2_2 << 0x10;
                                                                }
                                                                var_v0_9 = var_a2_3 | temp_a1_3;
                                                                if (temp_ft0 & 0x20000000) {
                                                                    temp_fv1_9 = (s32) (-temp_ft0_2 * 1024.0f);
                                                                    if ((s16) temp_fv1_9 < 0) {
                                                                        temp_v0_3 = (s32) (temp_t3 * (s16) temp_fv1_9) >> 7;
                                                                        var_v0_9 = var_a2_3 | ((temp_a1_3 - (temp_v0_3 & ((s32) ~temp_v0_3 >> 0x1F))) & 0xFFFF);
                                                                    } else {
                                                                        temp_v0_4 = (s32) (temp_t3 * (s16) temp_fv1_9) >> 7;
                                                                        var_v0_9 = var_a2_3 | ((temp_a1_3 - (temp_v0_4 & -(temp_v0_4 < 1))) & 0xFFFF);
                                                                    }
                                                                }
                                                                M2C_FIELD(temp_s1_8, s32 *, 4) = var_v0_9;
                                                                temp_fv1_10 = temp_ft0_2 * 1024.0f;
                                                                var_s0 = temp_s0_11 + 8;
                                                                var_s1_3 = temp_s1_9 + 8;
                                                                M2C_FIELD(temp_s0_11, s32 *, 8) = 0xB3000000;
                                                                if (!(temp_fv1_10 >= 2.1474836e9f)) {
                                                                    var_v1_8 = (s32) temp_fv1_10;
                                                                } else {
                                                                    var_v1_8 = (s32) (temp_fv1_10 - 2.1474836e9f) | 0x80000000;
                                                                }
                                                                temp_fv1_11 = -temp_ft0_2 * 1024.0f;
                                                                if (!(temp_fv1_11 >= 2.1474836e9f)) {
                                                                    var_v0_10 = (s32) temp_fv1_11 & 0xFFFF;
                                                                } else {
                                                                    var_v0_10 = ((s32) (temp_fv1_11 - 2.1474836e9f) | 0x80000000) & 0xFFFF;
                                                                }
                                                                M2C_FIELD(temp_s1_9, s32 *, 4) = (s32) ((var_v1_8 << 0x10) | var_v0_10);
                                                            } else {
                                                                sp108 = var_t6;
                                                                sp10C = 0;
                                                                sp110 = var_t8;
                                                                sp114 = var_t9;
                                                                particle_add_sprite(var_fa0, temp_fa1, sp11C, temp_lo & 0xFFFE, temp_t1, temp_t0, (s32) temp_t3, (s32) temp_t2, temp_ft0_2, temp_fs1, var_s6 & 0xFF);
                                                                var_t7 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if ((var_t7 == 1) && ((((u32) M2C_FIELD(temp_s3_2, u32 *, 0) >> 0x12) & 1) == 1)) {
                                    M2C_FIELD(temp_s3_2, s8 *, 0x56) = 1;
                                }
                            }
                            var_t6 += 0xA8;
                            temp_t5_2 = spC4 + 1;
                            spC4 = temp_t5_2;
                        } while (temp_t5_2 < (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0xC0), u16 *, 0xC80));
                    }
                    var_s2_2 += 1;
                    var_v1_3 = var_s1_3;
                } while (spCC >= var_s2_2);
            }
            var_s1_2 = var_s1_3 + 8;
            M2C_FIELD(var_v1_3, s32 *, 0) = 0xFB000000;
            M2C_FIELD(var_v1_3, s32 *, 4) = -1;
            M2C_FIELD(var_s1_3, s32 *, 8) = 0xBA001301;
            M2C_FIELD(var_s1_2, s32 *, 4) = 0x80000;
        }
        *spBC = var_s1_2 + 8;
    }
}

void obj_water_draw(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 sp18;
    M2C_UNK32 sp2C;
    f32 sp40;
    f32 sp54;
    f32 sp68;
    f32 sp6C;
    M2C_UNK32 *var_a2;
    void *var_a3;

    memset(&sp18, NULL, 0x58);
    sp68 = 1.0f;
    sp54 = 1.0f;
    sp40 = 1.0f;
    sp2C = 0x3F800000;
    obj_collide_world(&sp18, arg1, arg2, arg3, 1U);
    var_a3 = arg0 + 4;
    if (sp28 == 0) {
        sp18 = 1000.0f;
    }
    var_a2 = &sp2C;
    do {
        M2C_FIELD(var_a3, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(var_a2, M2C_UNK32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != &sp6C);
    M2C_FIELD(arg0, f32 *, 0xA0) = sp6C;
    M2C_FIELD(arg0, f32 *, 0x38) = sp18;
}

s32 obj_water_collide(f32 *arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4) {
    f32 sp28;                                       /* compiler-managed */
    f32 sp2C;                                       /* compiler-managed */
    f32 sp30;                                       /* compiler-managed */
    f32 sp38;                                       /* compiler-managed */
    f32 sp3C;                                       /* compiler-managed */
    f32 sp40;                                       /* compiler-managed */
    f32 sp48;
    f32 sp50;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    s32 temp_a3;
    s32 temp_fv0;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 temp_fv1_4;
    s32 temp_fv1_5;
    s32 temp_fv1_6;
    s32 var_s2;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u32 temp_v1;
    void *temp_a0;
    void *temp_a3_2;
    void *temp_s0;
    void *temp_t3;

    if (!(arg1 < (f32) M2C_FIELD(arg0, s16 *, 0xB0))) {
        if (!((f32) M2C_FIELD(arg0, s16 *, 0xB6) < arg1) && !(arg2 < (f32) M2C_FIELD(arg0, s16 *, 0xB4)) && !((f32) M2C_FIELD(arg0, s16 *, 0xBA) < arg2)) {
            temp_ft1 = arg1 - M2C_FIELD(arg0, f32 *, 0xA0);
            temp_fv1 = arg2 - M2C_FIELD(arg0, f32 *, 0xA8);
            temp_fs1 = (temp_ft1 * M2C_FIELD(arg0, f32 *, 0x70)) + (temp_fv1 * M2C_FIELD(arg0, f32 *, 0x78));
            var_s2 = (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF) - 1;
            temp_fs2 = (temp_ft1 * M2C_FIELD(arg0, f32 *, 0x90)) + (temp_fv1 * M2C_FIELD(arg0, f32 *, 0x98));
            if (var_s2 >= 0) {
loop_6:
                temp_a0 = M2C_FIELD(arg0, void **, 8);
                temp_v1 = *(M2C_FIELD(temp_a0, s32 *, 0x14) + (var_s2 * 4));
                temp_a3 = M2C_FIELD(temp_a0, s32 *, 0xC);
                temp_s0 = temp_a3 + ((temp_v1 >> 0x16) * 0x10);
                temp_fv1_2 = (s32) (temp_fs1 - (f32) M2C_FIELD(temp_s0, s16 *, 0));
                temp_fv1_3 = (s32) (temp_fs2 - (f32) M2C_FIELD(temp_s0, s16 *, 4));
                temp_t3 = temp_a3 + ((temp_v1 >> 8) & 0x3FF0);
                temp_fv1_4 = (s32) (temp_fs1 - (f32) M2C_FIELD(temp_t3, s16 *, 0));
                temp_a3_2 = temp_a3 + ((temp_v1 * 4) & 0x3FF0);
                temp_fv1_5 = (s32) (temp_fs2 - (f32) M2C_FIELD(temp_t3, s16 *, 4));
                temp_fv1_6 = (s32) (temp_fs1 - (f32) M2C_FIELD(temp_a3_2, s16 *, 0));
                temp_fv0 = (s32) (temp_fs2 - (f32) M2C_FIELD(temp_a3_2, s16 *, 4));
                if (((f32) (((s16) temp_fv1_2 * (s16) temp_fv1_5) - ((s16) temp_fv1_3 * (s16) temp_fv1_4)) <= 0.0f) && ((f32) (((s16) temp_fv1_4 * (s16) temp_fv0) - ((s16) temp_fv1_5 * (s16) temp_fv1_6)) <= 0.0f) && ((f32) (((s16) temp_fv1_6 * (s16) temp_fv1_3) - ((s16) temp_fv0 * (s16) temp_fv1_2)) <= 0.0f)) {
                    temp_fv0_2 = (f32) (M2C_FIELD(temp_t3, s16 *, 0) - M2C_FIELD(temp_s0, s16 *, 0));
                    sp28 = temp_fv0_2;
                    temp_fv1_7 = (f32) (M2C_FIELD(temp_t3, s16 *, 2) - M2C_FIELD(temp_s0, s16 *, 2));
                    sp2C = temp_fv1_7;
                    temp_fv0_3 = (f32) (M2C_FIELD(temp_t3, s16 *, 4) - M2C_FIELD(temp_s0, s16 *, 4));
                    sp30 = temp_fv0_3;
                    if (temp_fv0_2 != 0.0f) {
                        temp_v1_2 = M2C_BITWISE(u16, sp28);
                        sp28 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
                    }
                    if (temp_fv1_7 != 0.0f) {
                        temp_v1_3 = M2C_BITWISE(u16, sp2C);
                        sp2C = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
                    }
                    if (temp_fv0_3 != 0.0f) {
                        temp_v1_4 = M2C_BITWISE(u16, sp30);
                        sp30 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
                    }
                    temp_fv0_4 = (f32) (M2C_FIELD(temp_a3_2, s16 *, 0) - M2C_FIELD(temp_s0, s16 *, 0));
                    sp38 = temp_fv0_4;
                    temp_fv1_8 = (f32) (M2C_FIELD(temp_a3_2, s16 *, 2) - M2C_FIELD(temp_s0, s16 *, 2));
                    sp3C = temp_fv1_8;
                    temp_fv0_5 = (f32) (M2C_FIELD(temp_a3_2, s16 *, 4) - M2C_FIELD(temp_s0, s16 *, 4));
                    sp40 = temp_fv0_5;
                    if (temp_fv0_4 != 0.0f) {
                        temp_v1_5 = M2C_BITWISE(u16, sp38);
                        sp38 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
                    }
                    if (temp_fv1_8 != 0.0f) {
                        temp_v1_6 = M2C_BITWISE(u16, sp3C);
                        sp3C = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
                    }
                    if (temp_fv0_5 != 0.0f) {
                        temp_v1_7 = M2C_BITWISE(u16, sp40);
                        sp40 = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
                    }
                    vec3_cross(&sp48, (f32 *) &sp28, (f32 *) &sp38, temp_a3_2);
                    vec3_normalize((s32) &sp48);
                    if (sp4C > 0.0f) {
                        sp68 = (f32) M2C_FIELD(temp_s0, s16 *, 0);
                        sp6C = (f32) M2C_FIELD(temp_s0, s16 *, 2);
                        sp70 = (f32) M2C_FIELD(temp_s0, s16 *, 4);
                        temp_ft2 = collision_plane_dist(temp_fs1, temp_fs2, &sp48, &sp68) + M2C_FIELD(arg0, f32 *, 0xA4);
                        if (0 == 0) {
                            sp58 = sp48;
                            sp5C = sp4C;
                            sp60 = sp50;
                            temp_ft0 = sp48;
                            sp68 = temp_ft0;
                            sp48 = (temp_ft0 * M2C_FIELD(arg0, f32 *, 0x70)) + (sp50 * M2C_FIELD(arg0, f32 *, 0x90));
                            sp50 = (temp_ft0 * M2C_FIELD(arg0, f32 *, 0x78)) + (sp50 * M2C_FIELD(arg0, f32 *, 0x98));
                            if (arg3 != NULL) {
                                M2C_FIELD(arg3, f32 *, 0) = sp48;
                                M2C_FIELD(arg3, f32 *, 4) = sp4C;
                                M2C_FIELD(arg3, f32 *, 8) = sp50;
                            }
                            if (arg4 != NULL) {
                                *arg4 = temp_ft2;
                            }
                            return 1;
                        }
                    }
                    goto block_28;
                }
block_28:
                var_s2 -= 1;
                if (!(((u32) ~var_s2 >> 0x1F) & 1)) {
                    goto block_29;
                }
                goto loop_6;
            }
            goto block_29;
        }
        /* Duplicate return node #30. Try simplifying control flow for better match */
        return 0;
    }
block_29:
    return 0;
}

s32 obj_water_test(void *arg3, void *arg4) {
    f32 sp18;
    f32 sp28;

    if ((obj_water_collide(&sp18, M2C_BITWISE(f32, &sp28)) & 0xFF) && (M2C_FIELD(arg4, f32 *, 0) < sp28)) {
        M2C_FIELD(arg4, s8 *, 0x10) = 1;
        M2C_FIELD(arg4, s32 *, 4) = 0;
        M2C_FIELD(arg4, f32 *, 0) = sp28;
        M2C_FIELD(arg3, f32 *, 0) = sp18;
        M2C_FIELD(arg3, s32 *, 4) = sp1C;
        M2C_FIELD(arg3, s32 *, 8) = sp20;
        return 1;
    }
    return 0;
}

void obj_collide_world(f32 *arg0, f32 arg1, f32 arg2, f32 arg3, u8 arg4) {
    f32 sp18;                                       /* compiler-managed */
    s32 sp1C;
    s8 sp28;
    f32 sp70;
    f32 *sp74;
    s32 sp78;
    M2C_UNK sp7C;
    u8 sp80;
    M2C_UNK spC0;
    f32 spC8;
    u8 spD8;
    M2C_UNK sp118;
    f32 sp120;
    f32 sp130;
    f32 sp140;
    f32 sp144;
    f32 sp148;
    f32 sp150;                                      /* compiler-managed */
    f32 sp154;                                      /* compiler-managed */
    f32 sp158;                                      /* compiler-managed */
    M2C_UNK sp160;
    s32 sp19C;
    s16 sp1A0;
    s16 sp1A2;
    s16 sp1A8;
    s16 sp1AA;
    f32 sp1B0;
    f32 sp1B4;
    f32 sp1C0;
    f32 sp1C4;
    f32 sp1C8;
    f32 sp1D0;
    f32 sp1D4;
    f32 sp1D8;
    f32 sp1E0;
    u8 sp1F0;
    f32 sp1F8;
    f32 sp208;
    f32 sp210;
    s32 sp240;
    s32 sp244;
    s32 sp248;
    f32 sp250;                                      /* compiler-managed */
    u8 sp25F;
    u8 sp267;
    void *sp26C;
    M2C_UNK *sp274;
    f32 *sp27C;
    f32 *temp_s0;
    f32 *var_a2;
    f32 *var_a2_2;
    f32 *var_a3;
    f32 *var_a3_2;
    f32 *var_a3_3;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa1;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 var_ft0;
    f32 var_ft3;
    f32 var_fv0;
    f32 var_fv0_3;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fa0;
    f64 var_fv0_2;
    s16 temp_t2;
    s16 temp_t4;
    s16 temp_t5;
    s16 temp_t6;
    s32 temp_a1;
    s32 temp_cond;
    s32 temp_ft0;
    s32 temp_fv1;
    s32 temp_lo;
    s32 temp_t0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_a1;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    u16 *temp_v0;
    u16 *temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_13;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1_2;
    void *temp_v0_3;
    void *temp_v1_5;
    void *var_a2_3;

    sp25F = arg4;
    arg2 += 0.5f;
    sp1F0 = 0;
    temp_fv0 = collision_test_sphere(arg1, arg3, &sp1D0, (f32 *) &sp1F0) - 0.1f;
    var_s6 = 0;
    temp_cond = temp_fv0 == 0.0f;
    sp267 = 0;
    sp18 = temp_fv0;
    if (!temp_cond) {
        temp_v1 = M2C_BITWISE(u16, sp18);
        sp18 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
    }
    if (arg1 != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, arg1);
        arg1 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
    }
    if (arg2 != 0.0f) {
        temp_v1_3 = M2C_BITWISE(u16, arg2);
        arg2 = ((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F);
    }
    if (arg3 != 0.0f) {
        temp_v1_4 = M2C_BITWISE(u16, arg3);
        arg3 = ((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F);
    }
    if (sp1F0 != 7) {
        sp267 = 1;
    }
    temp_lo = D_800E9DA4 * D_800E9DA6;
    sp1C = 0;
    temp_fv0_2 = (f32) temp_lo;
    temp_ft0 = (s32) (arg1 / temp_fv0_2);
    temp_fv1 = (s32) (arg3 / temp_fv0_2);
    if ((temp_ft0 >= 0) && (((temp_ft0 >= (s32) D_800E9DA8) | ((u32) temp_fv1 >> 0x1F)) == 0) && (temp_fv1 < (s32) D_800E9DAA)) {
        temp_a0 = *(D_800E9E4C + ((((s32) arg1 / temp_lo) + (((s32) arg3 / temp_lo) * D_800E9DA8)) * 0x18));
        sp26C = temp_a0;
        if (temp_a0 != NULL) {
            sp274 = &sp160;
            sp27C = &sp140;
            do {
                spD8 = 0;
                temp_s0 = D_800E9D9C + (M2C_FIELD(sp26C, u16 *, 0) * 0xD0);
                sp26C = M2C_FIELD(sp26C, void **, 4);
                if (!(M2C_FIELD(temp_s0, u8 *, 0xCC) & 1) && !(arg3 < (f32) M2C_FIELD(temp_s0, s16 *, 0xB4)) && !((f32) M2C_FIELD(temp_s0, s16 *, 0xBA) < arg3) && !(arg1 < (f32) M2C_FIELD(temp_s0, s16 *, 0xB0)) && !((f32) M2C_FIELD(temp_s0, s16 *, 0xB6) < arg1) && !(arg2 < (f32) M2C_FIELD(temp_s0, s16 *, 0xB2)) && ((M2C_FIELD(temp_s0, u16 *, 0xC8) & 4) || ((temp_v0 = M2C_FIELD(temp_s0, u16 **, 0x1C), (temp_v0 != NULL)) && ((u32) (*temp_v0 - 0x46) < 2U)))) {
                    temp_v0_2 = M2C_FIELD(temp_s0, u16 **, 0x1C);
                    if (temp_v0_2 == NULL) {
                        sp19C = 0;
                        goto block_36;
                    }
                    if (*temp_v0_2 != 0x47) {
                        sp19C = 0;
block_36:
                        collision_transform_tri(temp_s0, sp274, &sp120, arg1, arg2, arg3);
                        var_s3 = 0;
                        collision_transform_tri(temp_s0, sp274, &sp130, arg1, (f32) M2C_FIELD(temp_s0, s16 *, 0xB2) - 2.4f, arg3);
                        if ((var_s6 ^ 1) != 0) {
                            var_s4 = 0;
                            do {
                                sp80 = 0;
                                sp70 = sp18;
                                if (var_s3 == 0) {
                                    var_ft0 = sp138;
                                    var_fv0 = sp128;
                                    var_fv1 = sp134;
                                    sp1A0 = (s16) (s32) sp124;
                                } else {
                                    if (var_s3 == 1) {
                                        var_ft0 = sp138;
                                        var_a1 = (s32) sp120;
                                        var_fv0 = sp128;
                                    } else {
                                        var_ft0 = sp134;
                                        var_a1 = (s32) sp120;
                                        var_fv0 = sp124;
                                    }
                                    var_fv1 = sp130;
                                    sp1A0 = (s16) var_a1;
                                }
                                sp1A2 = (s16) (s32) var_fv0;
                                sp1A8 = (s16) (s32) var_fv1;
                                sp1AA = (s16) (s32) var_ft0;
                                if ((sp1A0 != sp1A8) || (sp1A2 != sp1AA)) {
                                    temp_ft1 = (f32) (sp1AA - sp1A2);
                                    temp_ft0_2 = (f32) (sp1A0 - sp1A8);
                                    temp_fa0 = (f64) ((temp_ft1 * temp_ft1) + (temp_ft0_2 * temp_ft0_2));
                                    var_fv0_2 = sqrt(temp_fa0);
                                    sp1B4 = temp_ft0_2;
                                    sp1B0 = temp_ft1;
                                    if (var_fv0_2 != var_fv0_2) {
                                        var_fv0_2 = sqrt(temp_fa0, sp1A8, sp1A0);
                                    }
                                    temp_ft2 = 1.0f / (f32) var_fv0_2;
                                    sp1B0 *= temp_ft2;
                                    sp1B4 *= temp_ft2;
                                    var_s2 = 0;
                                    if ((*(var_s4 + M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), s32 *, 0x18)) > 0) & (var_s6 ^ 1)) {
                                        var_s1 = 0;
                                        do {
                                            temp_v0_3 = var_s4 + M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), s32 *, 0x18);
                                            temp_a0_2 = var_s1 + M2C_FIELD(temp_v0_3, s32 *, 0x10);
                                            temp_a1 = M2C_FIELD(temp_v0_3, s32 *, 0xC);
                                            temp_v1_5 = temp_a1 + (M2C_FIELD(temp_a0_2, u16 *, 4) * 4);
                                            temp_t4 = M2C_FIELD(temp_v1_5, s16 *, 0);
                                            temp_t2 = M2C_FIELD(temp_v1_5, s16 *, 2);
                                            temp_a1_2 = temp_a1 + (M2C_FIELD(temp_a0_2, u16 *, 6) * 4);
                                            temp_t6 = M2C_FIELD(temp_a1_2, s16 *, 0);
                                            temp_t5 = M2C_FIELD(temp_a1_2, s16 *, 2);
                                            if (!(((((f32) (temp_t4 - sp1A0) * sp1B0) + ((f32) (temp_t2 - sp1A2) * sp1B4)) * (((f32) (temp_t6 - sp1A0) * sp1B0) + ((f32) (temp_t5 - sp1A2) * sp1B4))) >= 0.0f)) {
                                                temp_v0_4 = temp_t5 - temp_t2;
                                                temp_t0 = temp_t4 - temp_t6;
                                                if (!((f32) ((((sp1A0 - temp_t4) * temp_v0_4) + ((sp1A2 - temp_t2) * temp_t0)) * (((sp1A8 - temp_t4) * temp_v0_4) + ((sp1AA - temp_t2) * temp_t0))) >= 0.0f)) {
                                                    if (sp1A0 == sp1A8) {
                                                        temp_ft2_2 = (f32) (temp_t2 - temp_t5) / (f32) temp_t0;
                                                        var_ft3 = (f32) sp1A0;
                                                        var_fv1_2 = (temp_ft2_2 * var_ft3) + ((f32) temp_t2 - (temp_ft2_2 * (f32) temp_t4));
                                                    } else {
                                                        temp_v0_5 = sp1A2 - sp1AA;
                                                        if (temp_t4 == temp_t6) {
                                                            temp_fa0_2 = (f32) temp_v0_5 / (f32) (sp1A0 - sp1A8);
                                                            var_ft3 = (f32) temp_t4;
                                                            var_fv1_2 = (temp_fa0_2 * var_ft3) + ((f32) sp1A2 - (temp_fa0_2 * (f32) sp1A0));
                                                        } else {
                                                            temp_fa0_3 = (f32) temp_v0_5 / (f32) (sp1A0 - sp1A8);
                                                            temp_ft2_3 = (f32) (temp_t2 - temp_t5) / (f32) temp_t0;
                                                            temp_ft1_2 = (f32) sp1A2 - (temp_fa0_3 * (f32) sp1A0);
                                                            var_ft3 = (((f32) temp_t2 - (temp_ft2_3 * (f32) temp_t4)) - temp_ft1_2) / (temp_fa0_3 - temp_ft2_3);
                                                            var_fv1_2 = (temp_fa0_3 * var_ft3) + temp_ft1_2;
                                                        }
                                                    }
                                                    if (var_s3 == 0) {
                                                        sp144 = var_ft3;
                                                        sp148 = var_fv1_2;
                                                        sp140 = sp120;
                                                    } else if (var_s3 == 1) {
                                                        sp140 = var_ft3;
                                                        sp148 = var_fv1_2;
                                                        sp144 = sp124;
                                                    } else {
                                                        sp140 = var_ft3;
                                                        sp144 = var_fv1_2;
                                                        sp148 = sp128;
                                                    }
                                                    mtx_mul_vec3((s32) sp27C, temp_s0 + 0x70, sp27C, (f32 *) sp1A8);
                                                    if ((sp70 < sp144) && (sp144 < (arg2 + 1.0f))) {
                                                        sp70 = sp144;
                                                        sp80 = 1;
                                                        if (arg2 <= sp144) {
                                                            var_s6 = 1;
                                                        }
                                                        sp78 = var_s3;
                                                        sp7C = M2C_UNALIGNED32(*(var_s1 + M2C_FIELD((var_s4 + M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), s32 *, 0x18)), s32 *, 0x10)));
                                                        sp74 = temp_s0;
                                                    }
                                                }
                                            }
                                            var_s2 += 1;
                                            var_s1 += 8;
                                        } while ((var_s2 < *(var_s4 + M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), s32 *, 0x18))) & (var_s6 ^ 1));
                                    }
                                    if (sp80 != 0) {
                                        if (M2C_FIELD(D_800AF148, u16 *, 0x43E) != 0) {
                                            var_a3 = &spC8;
                                            if ((spD8 == 0) || (spC8 < sp70)) {
                                                var_a2 = &sp70;
                                                do {
                                                    M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2, f32 *, 0);
                                                    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                                                    M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                                                    M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                                                    var_a2 += 0x10;
                                                    var_a3 += 0x10;
                                                } while (var_a2 != &spC0);
                                                goto block_79;
                                            }
                                        } else {
                                            var_a3 = &spC8;
                                            if ((spD8 == 0) || (sp70 < spC8)) {
                                                var_a2 = &sp70;
                                                do {
                                                    M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2, f32 *, 0);
                                                    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                                                    M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                                                    M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                                                    var_a2 += 0x10;
                                                    var_a3 += 0x10;
                                                } while (var_a2 != &spC0);
block_79:
                                                M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2, f32 *, 0);
                                                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                                            }
                                        }
                                        spD8 = 1;
                                    }
                                }
                                var_s3 += 1;
                                var_s4 += 0x14;
                            } while ((var_s3 < 3) & (var_s6 ^ 1));
                        }
                        if ((spD8 == 1) && (sp18 < spC8)) {
                            sp154 = spC8;
                            sp150 = arg1;
                            sp158 = arg3;
                            if (arg1 != 0.0f) {
                                temp_v1_6 = M2C_BITWISE(u16, sp150);
                                sp150 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
                            }
                            if (spC8 != 0.0f) {
                                temp_v1_7 = M2C_BITWISE(u16, sp154);
                                sp154 = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
                            }
                            var_a3_2 = &sp18;
                            if (arg3 != 0.0f) {
                                temp_v1_8 = M2C_BITWISE(u16, sp158);
                                sp158 = ((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F);
                            }
                            var_a2_2 = &spC8;
                            do {
                                M2C_FIELD(var_a3_2, f32 *, 0) = M2C_FIELD(var_a2_2, f32 *, 0);
                                M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                                M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                                M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                                var_a2_2 += 0x10;
                                var_a3_2 += 0x10;
                            } while (var_a2_2 != &sp118);
                            M2C_FIELD(var_a3_2, f32 *, 0) = M2C_FIELD(var_a2_2, f32 *, 0);
                            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                        }
                    } else {
                        var_v0 = 0;
                        if (obj_water_collide(temp_s0, arg1, arg3, &sp1F8, &sp208) & 0xFF) {
                            var_v0_2 = 0 & 0xFF;
                            if (M2C_BITWISE(f32, sp18) < sp208) {
                                sp28 = 1;
                                sp18 = sp208;
                                sp1C = 0;
                                sp1D0 = sp1F8;
                                sp1D4 = sp1FC;
                                sp1D8 = sp200;
                                var_v0 = 1;
                                goto block_33;
                            }
                        } else {
block_33:
                            var_v0_2 = var_v0 & 0xFF;
                        }
                        if (var_v0_2 != 0) {
                            sp267 = 1;
                        }
                    }
                }
            } while ((sp26C != NULL) & (var_s6 ^ 1));
        }
        if (sp1C != 0) {
            sp267 = 1;
            var_a3_3 = &sp210;
            var_a2_3 = sp1C + 0x70;
            do {
                M2C_FIELD(var_a3_3, f32 *, 0) = M2C_FIELD(var_a2_3, f32 *, 0);
                M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
                M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
                M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
                var_a2_3 += 0x10;
                var_a3_3 += 0x10;
            } while (var_a2_3 != (sp1C + 0xB0));
            sp240 = 0;
            sp244 = 0;
            sp248 = 0;
            if (sp20 == 0) {
                sp1D0 = 0.0f;
                sp1D4 = (f32) sp24;
                goto block_101;
            }
            if (sp20 == 1) {
                sp1D4 = 0.0f;
                sp1D0 = (f32) sp24;
block_101:
                sp1D8 = (f32) sp26;
            } else {
                sp1D8 = 0.0f;
                sp1D0 = (f32) sp24;
                sp1D4 = (f32) sp26;
            }
            mtx_mul_vec3((s32) &sp1D0, &sp210, &sp1D0, var_a3_3);
        }
        if (sp267 == 0) {
            M2C_FIELD(arg0, u8 *, 0x10) = 0U;
            return;
        }
        vec3_normalize((s32) &sp1D0);
        if (sp25F != 0) {
            temp_fa1 = M2C_FIELD(D_800AF148, f32 *, 0);
            sp1C0 = temp_fa1;
            temp_fa0_4 = M2C_FIELD(D_800AF148, f32 *, 4);
            sp1C4 = temp_fa0_4;
            temp_ft2_4 = M2C_FIELD(D_800AF148, f32 *, 8);
            temp_fv0_3 = (temp_fa1 * sp1D0) + (temp_fa0_4 * sp1D4) + (temp_ft2_4 * sp1D8);
            sp1C8 = temp_ft2_4;
            sp1C0 = temp_fa1 - (sp1D0 * temp_fv0_3);
            sp1C4 = temp_fa0_4 - (sp1D4 * temp_fv0_3);
            sp1C8 = temp_ft2_4 - (sp1D8 * temp_fv0_3);
        } else {
            sp1C4 = -sp1D4 * sp1D0;
            sp1C8 = -sp1D8 * sp1D0;
            sp1C0 = 1.0f - (sp1D0 * sp1D0);
        }
        vec3_normalize((s32) &sp1C0);
        vec3_cross(&sp1E0, &sp1C0, &sp1D0);
        vec3_normalize((s32) &sp1E0);
        if (sp25F != 0) {
            M2C_FIELD(arg0, f32 *, 0x14) = (f32) (sp1C0 * M2C_FIELD(D_800AF148, f32 *, 0x458));
            M2C_FIELD(arg0, f32 *, 0x18) = (f32) (sp1C4 * M2C_FIELD(D_800AF148, f32 *, 0x458));
            M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (sp1C8 * M2C_FIELD(D_800AF148, f32 *, 0x458));
            M2C_FIELD(arg0, f32 *, 0x24) = sp1D0;
            M2C_FIELD(arg0, f32 *, 0x28) = sp1D4;
            M2C_FIELD(arg0, f32 *, 0x2C) = sp1D8;
            M2C_FIELD(arg0, f32 *, 0x34) = (f32) (sp1E0 * M2C_FIELD(D_800AF148, f32 *, 0x45C));
            M2C_FIELD(arg0, f32 *, 0x38) = (f32) (sp1E4 * M2C_FIELD(D_800AF148, f32 *, 0x45C));
            var_fv0_3 = sp1E8 * M2C_FIELD(D_800AF148, f32 *, 0x45C);
        } else {
            M2C_FIELD(arg0, f32 *, 0x14) = sp1C0;
            M2C_FIELD(arg0, f32 *, 0x18) = sp1C4;
            M2C_FIELD(arg0, f32 *, 0x1C) = sp1C8;
            M2C_FIELD(arg0, f32 *, 0x24) = sp1D0;
            M2C_FIELD(arg0, f32 *, 0x28) = sp1D4;
            M2C_FIELD(arg0, f32 *, 0x2C) = sp1D8;
            M2C_FIELD(arg0, f32 *, 0x34) = sp1E0;
            M2C_FIELD(arg0, f32 *, 0x38) = sp1E4;
            var_fv0_3 = sp1E8;
        }
        M2C_FIELD(arg0, f32 *, 0x3C) = var_fv0_3;
        M2C_FIELD(arg0, f32 *, 0) = sp18;
        if (arg1 != 0.0f) {
            temp_v1_9 = M2C_BITWISE(u16, arg1);
            arg1 = ((temp_v1_9 & 0xFF80) - 0x180) | (temp_v1_9 & 0x7F);
        }
        if (M2C_FIELD(arg0, f32 *, 0) != 0.0f) {
            temp_v1_10 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
            M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1_10 & 0xFF80) - 0x180) | (temp_v1_10 & 0x7F));
        }
        if (arg3 != 0.0f) {
            temp_v1_11 = M2C_BITWISE(u16, arg3);
            arg3 = ((temp_v1_11 & 0xFF80) - 0x180) | (temp_v1_11 & 0x7F);
        }
        M2C_FIELD(arg0, f32 *, 0x44) = arg1;
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x4C) = arg3;
        if (sp25F != 0) {
            temp_fv0_4 = arg2 - sp18;
            sp250 = temp_fv0_4;
            if (temp_fv0_4 != 0.0f) {
                temp_v1_12 = M2C_BITWISE(u16, sp250);
                sp250 = ((temp_v1_12 & 0xFF80) - 0x180) | (temp_v1_12 & 0x7F);
            }
            if ((M2C_BITWISE(f32, sp250) > 10.0f) || (M2C_BITWISE(f32, sp250) < 0.0f)) {
                M2C_FIELD(arg0, f32 *, 0x54) = 0.375f;
            } else {
                M2C_FIELD(arg0, f32 *, 0x54) = (f32) ((1.0f - (M2C_BITWISE(f32, sp250) / 20.0f)) * 0.75f);
            }
            goto block_131;
        }
        if (arg2 != 0.0f) {
            temp_v1_13 = M2C_BITWISE(u16, arg2);
            arg2 = ((temp_v1_13 & 0xFF80) - 0x180) | (temp_v1_13 & 0x7F);
        }
        if (!(M2C_FIELD(arg0, f32 *, 0) < arg2)) {
            M2C_FIELD(arg0, u8 *, 0x10) = 0U;
            return;
        }
block_131:
        M2C_FIELD(arg0, u8 *, 0x10) = sp267;
    }
}

void obj_attach_to_bone(void *arg0, s32 arg1, f32 *arg2) {
    f32 sp10;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 *var_s0;
    s32 var_s2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_s1;

    var_s2 = 0;
    var_s0 = &sp10;
    var_s1 = *(&D_800BCD58 + (*(&D_800BCDF0 + (M2C_FIELD(D_800AF148, u16 *, 0xC8) * 0x18)) * 0x1C));
    do {
        M2C_FIELD(var_s0, f32 *, 0) = (f32) M2C_FIELD(var_s1, s16 *, 0x6E0);
        M2C_FIELD(var_s0, f32 *, 4) = (f32) M2C_FIELD(var_s1, s16 *, 0x6E2);
        M2C_FIELD(var_s0, f32 *, 8) = (f32) M2C_FIELD(var_s1, s16 *, 0x6E4);
        mtx_mul_vec3((s32) var_s0, arg2, var_s0);
        if (M2C_FIELD(var_s0, f32 *, 0) != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, M2C_FIELD(var_s0, f32 *, 0));
            M2C_FIELD(var_s0, f32 *, 0) = (s16) (((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F));
        }
        if (M2C_FIELD(var_s0, f32 *, 4) != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(var_s0, f32 *, 4));
            M2C_FIELD(var_s0, f32 *, 4) = (s16) (((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F));
        }
        if (M2C_FIELD(var_s0, f32 *, 8) != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(var_s0, f32 *, 8));
            M2C_FIELD(var_s0, f32 *, 8) = (s16) (((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F));
        }
        var_s0 += 0xC;
        var_s2 += 1;
        var_s1 += 0x10;
    } while (var_s2 < 2);
    temp_v0 = model_table_lookup(arg1 & 0xFFFF);
    if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, void **, 0xC) != NULL)) {
        sp28 = M2C_FIELD(D_800AF148, f32 *, 0x30);
        sp2C = M2C_FIELD(D_800AF148, f32 *, 0x34);
        sp30 = M2C_FIELD(D_800AF148, f32 *, 0x38);
        temp_v0_2 = M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), void **, 0xC);
        M2C_FIELD(temp_v0_2, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, 0x20));
        M2C_FIELD(temp_v0_2, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, 0x24));
        M2C_FIELD(temp_v0_2, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, 0x28));
        M2C_FIELD(temp_v0_2, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, 0x2C));
        temp_v0_3 = M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), void **, 0xC);
        M2C_FIELD(temp_v0_3, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_3, M2C_UNK *, 0x30));
        M2C_FIELD(temp_v0_3, M2C_UNK *, 0x14) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_3, M2C_UNK *, 0x34));
        M2C_FIELD(temp_v0_3, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_3, M2C_UNK *, 0x38));
        M2C_FIELD(temp_v0_3, M2C_UNK *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_3, M2C_UNK *, 0x3C));
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), void **, 0xC), s16 *, 0x20) = (s16) (s32) ((sp10 - sp28) * 8.0f);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), void **, 0xC), s16 *, 0x22) = (s16) (s32) ((sp14 - sp2C) * 8.0f);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), void **, 0xC), s16 *, 0x24) = (s16) (s32) ((sp18 - sp30) * 8.0f);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), void **, 0xC), s16 *, 0x30) = (s16) (s32) ((sp1C - sp28) * 8.0f);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), void **, 0xC), s16 *, 0x32) = (s16) (s32) ((sp20 - sp2C) * 8.0f);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), void **, 0xC), s16 *, 0x34) = (s16) (s32) ((sp24 - sp30) * 8.0f);
        M2C_FIELD(arg0, f32 *, 0x34) = sp28;
        M2C_FIELD(arg0, f32 *, 0x38) = sp2C;
        M2C_FIELD(arg0, f32 *, 0x3C) = sp30;
    }
}

void obj_spawn_gibs(void **arg0, u32 arg1) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 temp_a1;
    f32 temp_a2;
    f32 temp_fs2;
    f32 temp_fv0;
    f32 var_a3;
    f32 var_fs1;
    f32 var_fs1_2;
    s16 var_a1;
    s32 temp_s1;
    s32 temp_s5;
    s32 temp_t1;
    s32 temp_v1;
    s32 var_s2;
    s32 var_v0;
    u16 temp_s0;
    u32 var_a0;
    u8 temp_a0_2;
    void *temp_a0;
    void *temp_a1_2;
    void *temp_t0;

    temp_t0 = *arg0;
    temp_s0 = M2C_FIELD(temp_t0, u16 *, 0x13A);
    temp_s1 = M2C_FIELD(M2C_FIELD(temp_t0, void **, 0xD8), u16 *, 0x1122) * 0x60;
    temp_a0 = (temp_s0 * 0x18) + *(&D_800BD308 + temp_s1);
    temp_t1 = M2C_FIELD(temp_a0, s32 *, 0x14);
    if (temp_t1 != 0) {
        var_s2 = 0;
        if ((u16) M2C_FIELD(temp_t0, u16 *, 0x13C) < (u8) M2C_FIELD(temp_a0, u8 *, 0)) {
            temp_fs2 = M2C_FIELD(temp_a0, f32 *, 8);
            temp_a1 = M2C_FIELD(temp_t0, f32 *, 0x74);
            temp_a2 = M2C_FIELD(temp_t0, f32 *, 0x78);
            sp28 = M2C_FIELD(temp_t0, f32 *, 0x70);
            sp2C = temp_a1;
            sp30 = temp_a2;
            sp28 -= M2C_FIELD(D_800AF148, f32 *, 0x30);
            sp2C -= M2C_FIELD(D_800AF148, f32 *, 0x34);
            temp_s5 = temp_t1 + (*(&D_800BD2D0 + temp_s1) * temp_s0 * 3);
            sp30 -= M2C_FIELD(D_800AF148, f32 *, 0x38);
            vec3_normalize((s32) &sp28, M2C_BITWISE(f32 *, temp_a1), M2C_BITWISE(f32 *, temp_a2));
            do {
                temp_a1_2 = (((rand() % (s32) *(&D_800BD2D0 + temp_s1)) & 0xFFFF) * 3) + temp_s5;
                temp_v1 = temp_s0 * 0x18;
                sp18 = ((f32) M2C_FIELD(temp_a1_2, u8 *, 0) - (f32) M2C_FIELD((temp_v1 + *(&D_800BD308 + temp_s1)), s16 *, 2)) * temp_fs2;
                sp1C = ((f32) M2C_FIELD(temp_a1_2, u8 *, 1) - (f32) M2C_FIELD((temp_v1 + *(&D_800BD308 + temp_s1)), s16 *, 4)) * temp_fs2;
                temp_a0_2 = M2C_FIELD(temp_a1_2, u8 *, 2);
                sp20 = ((f32) temp_a0_2 - (f32) M2C_FIELD((temp_v1 + *(&D_800BD308 + temp_s1)), s16 *, 6)) * temp_fs2;
                var_fs1 = (f32) (rand(temp_a0_2, temp_a1_2) % 255) / 125.0f;
                mtx_mul_vec3((s32) &sp18, *arg0 + 0x40, &sp18);
                if (var_fs1 < 0.2f) {
                    var_fs1 = 0.2f;
                }
                if (var_fs1 > 1.5f) {
                    var_fs1 = 1.5f;
                }
                switch (arg1) {
                case 1:
                    break;
                case 0:
                    if (rand_byte() & 3) {
                        var_a0 = 0x04440809;
                        var_a1 = (rand_byte() & 0x1F) + 0x14;
                        var_a3 = var_fs1 * 0.8f;
                    } else {
                        var_a0 = 0x08AD0510;
                        var_a1 = 0x14;
                        var_a3 = (rand_signed_float() * 0.5f) + 1.5f;
                    }
block_16:
                    obj_spawn(var_a0, var_a1, &sp18, var_a3, NULL);
                    break;
                case 2:
                    sp28 = rand_signed_float() * 0.3f;
                    temp_fv0 = rand_signed_float() * 0.3f;
                    sp2C = -0.4f;
                    sp30 = temp_fv0;
                    var_v0 = rand_byte();
                    var_fs1_2 = var_fs1 * 0.8f;
                    var_a0 = 0x2D0015;
block_15:
                    var_a1 = (var_v0 & 0x1F) + 0x14;
                    var_a3 = var_fs1_2;
                    goto block_16;
                case 3:
                    var_a0 = 0xB40409;
                    var_a1 = (rand_byte() & 0x1F) + 0x14;
                    var_a3 = var_fs1 * 0.8f;
                    goto block_16;
                case 4:
                    var_v0 = rand_byte();
                    var_fs1_2 = var_fs1 * 1.2f;
                    var_a0 = 0xA40819;
                    goto block_15;
                }
                var_s2 += 1;
            } while (var_s2 < 0x32);
        }
    }
}

void obj_spawn_chunks(void *arg0) {
    f32 sp18;                                       /* compiler-managed */
    f32 sp1C;                                       /* compiler-managed */
    f32 sp20;                                       /* compiler-managed */
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv1;
    f32 var_fv0;
    s16 temp_s0;
    s16 var_a1;
    s32 var_s2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u32 var_a0;

    var_s2 = 0;
    do {
        sp18 = (f32) (M2C_FIELD(arg0, s16 *, 0xB6) - M2C_FIELD(arg0, s16 *, 0xB0)) * ((f32) (rand_byte() & 0xFF) * 0.003906f);
        sp1C = (f32) (M2C_FIELD(arg0, s16 *, 0xB8) - M2C_FIELD(arg0, s16 *, 0xB2)) * ((f32) (rand_byte() & 0xFF) * 0.003906f);
        temp_ft1 = (f32) (M2C_FIELD(arg0, s16 *, 0xBA) - M2C_FIELD(arg0, s16 *, 0xB4)) * ((f32) (rand_byte() & 0xFF) * 0.003906f);
        sp20 = temp_ft1;
        temp_ft0 = sp18 + (f32) M2C_FIELD(arg0, s16 *, 0xB0);
        sp18 = temp_ft0;
        temp_fv1 = sp1C + (f32) M2C_FIELD(arg0, s16 *, 0xB2);
        sp1C = temp_fv1;
        temp_ft1_2 = temp_ft1 + (f32) M2C_FIELD(arg0, s16 *, 0xB4);
        sp20 = temp_ft1_2;
        if (temp_ft0 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp18);
            sp18 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
        }
        if (temp_fv1 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp1C);
            sp1C = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        if (temp_ft1_2 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        if (rand_byte() & 3) {
            temp_s0 = ((rand_byte() & 0x1F) + 0x14) & 0xFFFF;
            var_fv0 = rand_float() + 1.0f;
            var_a0 = 0x04440809;
            var_a1 = temp_s0;
        } else {
            var_fv0 = (rand_signed_float() * 0.5f) + 1.5f;
            var_a0 = 0x08AD0510;
            var_a1 = 0x14;
        }
        obj_spawn(var_a0, var_a1, (f32 *) &sp18, var_fv0, NULL, 0U);
        var_s2 += 1;
    } while (var_s2 < 0x32);
}

void obj_spawn_burst(f32 *arg0, u32 arg1, u32 arg2, f32 arg3) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    s32 var_s0;

    var_s0 = 0;
    M2C_FIELD(obj_spawn(arg1, 0x14, arg0, 0.0f, NULL, 0U), s16 *, 0x5C) = (s16) (s32) (arg3 * 10.0f);
    do {
        var_s0 += 1;
        sp18 = rand_signed_float() * 0.5f * arg3;
        sp1C = ((rand_signed_float() * 0.5f) + 0.8f) * arg3;
        sp20 = rand_signed_float() * 0.5f * arg3;
        M2C_FIELD(obj_spawn(arg2, 0x32, arg0, ((rand_signed_float() * 0.5f) + 0.2f) * arg3, &sp18, 0U), s16 *, 0x5C) = (s16) (s32) (arg3 * 10.0f);
    } while (var_s0 < 9);
}

void obj_spawn_trail(s32 arg0, f32 *arg1, void *arg2) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 *temp_s1;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft2;
    f32 var_fv0;
    u32 *temp_s0;
    u32 *temp_v0;

    temp_fv1 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0);
    sp18 = temp_fv1;
    sp1C = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg2, f32 *, 4);
    temp_ft0 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8);
    sp20 = temp_ft0;
    if (!((fabs((f64) temp_fv1) + fabs((f64) temp_ft0)) < 0.5)) {
        temp_v0 = obj_spawn((arg0 << 0x15) | 0xC04D0, (rand_byte() & 0x1F) + 0x1E, arg1, 0.6f, NULL, 0U);
        temp_s1 = temp_v0 + 4;
        M2C_FIELD(temp_v0, s16 *, 0x54) = 0x14;
        mtxf_look_dir(temp_s1, &sp18);
        temp_fa0 = (sp18 * sp18) + (sp1C * sp1C) + (sp20 * sp20);
        var_fv0 = sqrtf(temp_fa0);
        var_ft2 = var_fv0;
        if (var_ft2 < 5.0f) {
            var_ft2 = 5.0f;
        }
        temp_fv1_2 = var_ft2 * 0.3f;
        M2C_FIELD(temp_v0, f32 *, 0x24) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x24) * temp_fv1_2);
        M2C_FIELD(temp_v0, f32 *, 0x28) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x28) * temp_fv1_2);
        M2C_FIELD(temp_v0, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x2C) * temp_fv1_2);
        sp18 /= var_ft2;
        sp1C /= var_ft2;
        sp20 /= var_ft2;
        temp_s0 = temp_v0 + 0x60;
        vec3_from_angle((f32 *) temp_s0, rand_signed_float(), sp18, sp1C, sp20);
        mtxf_mul(temp_s1, (f32 *) temp_s0, temp_s1);
        vec3_from_angle((f32 *) temp_s0, (rand_signed_float() * 0.03f) + 0.05f, sp18, sp1C, sp20);
    }
}

void obj_face_velocity(s32 arg0, f32 *arg1, f32 *arg2) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 temp_fa0;
    f32 temp_fv1;
    f32 var_fv0;
    u32 *temp_v0;

    sp18 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0);
    sp1C = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg2, f32 *, 4);
    sp20 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8);
    temp_v0 = obj_spawn((arg0 << 0x15) | 0xC0478, 0xA, arg1, 1.0f, NULL, 0U);
    mtxf_look_dir(temp_v0 + 4, &sp18);
    temp_fa0 = (sp18 * sp18) + (sp1C * sp1C) + (sp20 * sp20);
    var_fv0 = sqrtf(temp_fa0);
    temp_fv1 = var_fv0 * 1.2f;
    M2C_FIELD(temp_v0, f32 *, 0x24) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x24) * temp_fv1);
    M2C_FIELD(temp_v0, f32 *, 0x28) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x28) * temp_fv1);
    M2C_FIELD(temp_v0, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x2C) * temp_fv1);
}

void particles_spawn_sprite(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_fv0;
    f32 temp_fv1;
    f64 var_fa0;
    f64 var_ft2;
    f64 var_ft3;
    s16 var_v0_3;
    s32 temp_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 temp_a0;
    u16 temp_a0_2;
    void *var_a3;

    temp_s1 = (arg0 & 0xFFFF) * 4;
    temp_a0 = *(&D_800AED24 + temp_s1);
    var_a3 = ((temp_a0 & 0x3FF) * 0xC) + &D_800BB340;
    if ((var_a3 == NULL) || (M2C_FIELD(var_a3, s32 *, 4) == 0)) {
        asset_load_persistent(temp_a0, 0, var_a3);
        temp_a0_2 = *(&D_800AED26 + temp_s1);
        if (temp_a0_2 != 0) {
            asset_load_temp(temp_a0_2);
        }
        var_a3 = ((*(&D_800AED24 + temp_s1) & 0x3FF) * 0xC) + &D_800BB340;
    }
    if ((var_a3 != NULL) && (M2C_FIELD(var_a3, s32 *, 4) != 0)) {
        temp_ft4 = M2C_FIELD(arg3, f32 *, 0) * 8.0f;
        temp_fa1 = M2C_FIELD(arg3, f32 *, 4) * 8.0f;
        temp_fs0 = M2C_FIELD(arg3, f32 *, 8) * 8.0f;
        temp_ft5 = (temp_ft4 * M2C_FIELD(arg4, f32 *, 0xC)) + (temp_fa1 * M2C_FIELD(arg4, f32 *, 0x1C)) + (temp_fs0 * M2C_FIELD(arg4, f32 *, 0x2C)) + M2C_FIELD(arg4, f32 *, 0x3C);
        var_v0 = 1;
        if (!(temp_ft5 > 0.1f)) {
            var_v0 = 0;
        }
        var_v1 = 1;
        if (!(temp_ft5 < -0.1f)) {
            var_v1 = 0;
        }
        var_v0_2 = 1;
        if ((var_v0 | var_v1) != 0) {
            temp_ft5_2 = 1.0f / temp_ft5;
            temp_fs1 = ((temp_ft4 * M2C_FIELD(arg4, f32 *, 8)) + (temp_fa1 * M2C_FIELD(arg4, f32 *, 0x18)) + (temp_fs0 * M2C_FIELD(arg4, f32 *, 0x28)) + M2C_FIELD(arg4, f32 *, 0x38)) * temp_ft5_2;
            if (!(temp_fs1 > 0.01f)) {
                var_v0_2 = 0;
            }
            var_v1_2 = 1;
            if (!(temp_fs1 < 1.0f)) {
                var_v1_2 = 0;
            }
            if (var_v0_2 & var_v1_2) {
                if (D_800AF146 != 0) {
                    var_ft3 = (f64) D_800B1190 / 4.0;
                    var_fa0 = (f64) D_800B1198 / 4.0;
                    var_v0_3 = D_800B119A;
                    var_ft2 = (f64) D_800B1192 / 4.0;
                } else {
                    var_ft3 = (f64) D_800B1180 / 4.0;
                    var_fa0 = (f64) D_800B1188 / 4.0;
                    var_ft2 = (f64) D_800B1182 / 4.0;
                    var_v0_3 = D_800B118A;
                }
                temp_ft2 = (f32) fabs((f64) (D_800E9B50 * 16.0f * temp_ft5_2) * var_ft3);
                temp_ft4_2 = (f32) (((f64) (((temp_ft4 * M2C_FIELD(arg4, f32 *, 0)) + (temp_fa1 * M2C_FIELD(arg4, f32 *, 0x10)) + (temp_fs0 * M2C_FIELD(arg4, f32 *, 0x20)) + M2C_FIELD(arg4, f32 *, 0x30)) * temp_ft5_2) * var_ft3) + var_fa0);
                temp_fa1_2 = (f32) (((f64) (((temp_ft4 * M2C_FIELD(arg4, f32 *, 4)) + (temp_fa1 * M2C_FIELD(arg4, f32 *, 0x14)) + (temp_fs0 * M2C_FIELD(arg4, f32 *, 0x24)) + M2C_FIELD(arg4, f32 *, 0x34)) * temp_ft5_2) * var_ft2) + ((f64) var_v0_3 / 4.0));
                if ((temp_ft2 < 2000.0f) && ((temp_ft2 + temp_ft4_2) > 0.0f)) {
                    temp_ft1 = (f32) D_800AF142;
                    if ((temp_ft4_2 - temp_ft2) < temp_ft1) {
                        temp_ft0 = temp_fa1_2 + temp_ft2;
                        if (temp_ft0 > 0.0f) {
                            temp_fv1 = temp_fa1_2 - temp_ft2;
                            var_v0_4 = 1;
                            if (!(temp_fv1 < (f32) D_800AF144)) {
                                var_v0_4 = 0;
                            }
                            var_v1_3 = 1;
                            if (!(temp_ft2 >= 1.0f)) {
                                var_v1_3 = 0;
                            }
                            if (var_v0_4 & var_v1_3) {
                                temp_fv0 = temp_ft1 - temp_ft4_2;
                                particle_add_sprite(var_fa0, temp_fa1_2, arg0 & 0xFFFF, ((arg1 & 0xFF) * (M2C_FIELD(var_a3, u8 *, 9) * 2)) & 0xFFFE, (s32) (temp_fv0 - temp_ft2) * 4, (s32) (temp_fv0 + temp_ft2) * 4, (s32) temp_fv1 * 4, (s32) temp_ft0 * 4, ((f32) (M2C_FIELD(var_a3, u8 *, 9) * 2) * 0.5f) / temp_ft2, temp_fs1, arg2 & 0xFF);
                            }
                        }
                    }
                }
            }
        }
    }
}

void obj_spawn_reward(void *arg0, u16 arg1) {
    s16 sp18;
    s16 sp1C;
    M2C_UNK sp20;
    M2C_UNK sp24;
    f32 sp28;                                       /* compiler-managed */
    f32 sp2C;                                       /* compiler-managed */
    f32 sp30;                                       /* compiler-managed */
    f32 sp38;                                       /* compiler-managed */
    f32 sp3C;                                       /* compiler-managed */
    f32 sp40;                                       /* compiler-managed */
    f32 sp48;                                       /* compiler-managed */
    f32 sp4C;                                       /* compiler-managed */
    f32 sp50;                                       /* compiler-managed */
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 *temp_s4;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s3;
    u16 temp_v1;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_13;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u16 var_s5;
    u32 *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1_10;
    void *temp_v1_2;
    void *temp_v1_6;

    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2);
    var_s5 = arg1;
    if (temp_v1 < (u32) (var_s5 & 0xFFFF)) {
        var_s5 = temp_v1;
    }
    var_s3 = 0;
    if ((var_s5 & 0xFFFF) > 0) {
        temp_s4 = arg0 + 0x70;
        do {
            temp_s0 = (s32) (rand() & 0x7FFF) % (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF);
            temp_v0 = obj_spawn(0x0CCC0004U, 0x14, NULL, 1.0f, NULL, 0U);
            M2C_FIELD(temp_v0, s16 *, 0x54) = 0xA;
            temp_v1_2 = M2C_FIELD(arg0, void **, 8);
            temp_s0_2 = temp_s0 * 4;
            temp_v0_2 = (((u32) *(temp_s0_2 + M2C_FIELD(temp_v1_2, s32 *, 0x14)) >> 0x16) * 0x10) + M2C_FIELD(temp_v1_2, s32 *, 0xC);
            sp18 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, 0));
            sp1C = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, 4));
            sp20 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, 8));
            sp24 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, 0xC));
            sp28 = (f32) sp18;
            sp2C = (f32) sp1A;
            sp30 = (f32) sp1C;
            mtx_mul_vec3((s32) &sp28, temp_s4, &sp28, (f32 *) sp1C);
            if (sp28 != 0.0f) {
                temp_v1_3 = M2C_BITWISE(u16, sp28);
                sp28 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
            }
            if (sp2C != 0.0f) {
                temp_v1_4 = M2C_BITWISE(u16, sp2C);
                sp2C = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
            }
            if (sp30 != 0.0f) {
                temp_v1_5 = M2C_BITWISE(u16, sp30);
                sp30 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
            }
            temp_v1_6 = M2C_FIELD(arg0, void **, 8);
            temp_v0_3 = (((u32) *(temp_s0_2 + M2C_FIELD(temp_v1_6, s32 *, 0x14)) >> 8) & 0x3FF0) + M2C_FIELD(temp_v1_6, s32 *, 0xC);
            sp18 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_3, M2C_UNK *, 0));
            sp1C = M2C_UNALIGNED32(M2C_FIELD(temp_v0_3, M2C_UNK *, 4));
            sp20 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_3, M2C_UNK *, 8));
            sp24 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_3, M2C_UNK *, 0xC));
            sp38 = (f32) sp18;
            sp3C = (f32) sp1A;
            sp40 = (f32) sp1C;
            mtx_mul_vec3((s32) &sp38, temp_s4, &sp38, (f32 *) sp1C);
            if (sp38 != 0.0f) {
                temp_v1_7 = M2C_BITWISE(u16, sp38);
                sp38 = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
            }
            if (sp3C != 0.0f) {
                temp_v1_8 = M2C_BITWISE(u16, sp3C);
                sp3C = ((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F);
            }
            if (sp40 != 0.0f) {
                temp_v1_9 = M2C_BITWISE(u16, sp40);
                sp40 = ((temp_v1_9 & 0xFF80) - 0x180) | (temp_v1_9 & 0x7F);
            }
            temp_v1_10 = M2C_FIELD(arg0, void **, 8);
            temp_v0_4 = ((*(temp_s0_2 + M2C_FIELD(temp_v1_10, s32 *, 0x14)) * 4) & 0x3FF0) + M2C_FIELD(temp_v1_10, s32 *, 0xC);
            sp18 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_4, M2C_UNK *, 0));
            sp1C = M2C_UNALIGNED32(M2C_FIELD(temp_v0_4, M2C_UNK *, 4));
            sp20 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_4, M2C_UNK *, 8));
            sp24 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_4, M2C_UNK *, 0xC));
            sp48 = (f32) sp18;
            sp4C = (f32) sp1A;
            sp50 = (f32) sp1C;
            mtx_mul_vec3((s32) &sp48, temp_s4, &sp48, (f32 *) sp1C);
            if (sp48 != 0.0f) {
                temp_v1_11 = M2C_BITWISE(u16, sp48);
                sp48 = ((temp_v1_11 & 0xFF80) - 0x180) | (temp_v1_11 & 0x7F);
            }
            if (sp4C != 0.0f) {
                temp_v1_12 = M2C_BITWISE(u16, sp4C);
                sp4C = ((temp_v1_12 & 0xFF80) - 0x180) | (temp_v1_12 & 0x7F);
            }
            if (sp50 != 0.0f) {
                temp_v1_13 = M2C_BITWISE(u16, sp50);
                sp50 = ((temp_v1_13 & 0xFF80) - 0x180) | (temp_v1_13 & 0x7F);
            }
            M2C_FIELD(temp_v0, f32 *, 0x34) = (f32) ((M2C_BITWISE(f32, sp38) + M2C_BITWISE(f32, sp48)) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 0x38) = (f32) ((M2C_BITWISE(f32, sp3C) + M2C_BITWISE(f32, sp4C)) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 0x3C) = (f32) ((M2C_BITWISE(f32, sp40) + M2C_BITWISE(f32, sp50)) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 4) = (f32) ((M2C_BITWISE(f32, sp48) - M2C_BITWISE(f32, sp28)) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 8) = (f32) ((M2C_BITWISE(f32, sp4C) - M2C_BITWISE(f32, sp2C)) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) ((M2C_BITWISE(f32, sp50) - M2C_BITWISE(f32, sp30)) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) ((M2C_BITWISE(f32, sp38) - M2C_BITWISE(f32, sp28)) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) ((M2C_BITWISE(f32, sp3C) - M2C_BITWISE(f32, sp2C)) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 0x24) = 0.0f;
            M2C_FIELD(temp_v0, f32 *, 0x28) = 0.0f;
            M2C_FIELD(temp_v0, f32 *, 0x2C) = 0.0f;
            M2C_FIELD(temp_v0, f32 *, 0x1C) = (f32) ((M2C_BITWISE(f32, sp40) - M2C_BITWISE(f32, sp30)) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 0x44) = (f32) (M2C_BITWISE(f32, sp28) - (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f));
            M2C_FIELD(temp_v0, f32 *, 0x48) = (f32) (M2C_BITWISE(f32, sp2C) - (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f));
            M2C_FIELD(temp_v0, f32 *, 0x4C) = (f32) (M2C_BITWISE(f32, sp30) - (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f));
            vec3_normalize((s32) (temp_v0 + 0x44));
            M2C_FIELD(temp_v0, f32 *, 0x44) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x44) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x4C) * 0.5f);
            M2C_FIELD(temp_v0, f32 *, 0x48) = (f32) ((M2C_FIELD(temp_v0, f32 *, 0x48) * 0.5f) + 1.0f);
            sp58 = rand_signed_float();
            sp5C = rand_signed_float() + 1.0f;
            sp60 = rand_signed_float();
            if (sp5C == 0.0f) {
                sp5C = 0.1f;
            }
            vec3_normalize((s32) &sp58);
            var_s3 += 1;
            vec3_from_angle((f32 *) (temp_v0 + 0x60), rand_signed_float() * 0.2f, sp58, sp5C, sp60);
        } while (var_s3 < (var_s5 & 0xFFFF));
    }
}
