#include "common.h"

M2C_UNK cutscene_apply_player_rot();                            /* extern */
s32 ai_player_is_vulnerable(f32 **);                          /* extern */
M2C_UNK ai_target_home(f32 **);                      /* extern */
M2C_UNK ai_target_player(f32 **);                      /* extern */
M2C_UNK ai_target_away_from_player(f32 **);                      /* extern */
M2C_UNK ai_lerp_anim_bounds(f32 **, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK ai_target_random(f32 **);                      /* extern */
M2C_UNK ai_path_get_point(f32 **, void *, f32 **);      /* extern */
M2C_UNK ai_path_get_point_s16(f32 **, void *, f32 **);      /* extern */
M2C_UNK ai_path_advance(f32 **, void *, f32 **, M2C_UNK); /* extern */
M2C_UNK ai_turn_to_target(f32 **, f32);                 /* extern */
f32 ai_dist_to_target(f32 **);                          /* extern */
f32 ai_dist_to_target_xz(f32 **);                          /* extern */
M2C_UNK ai_in_territory(f32 **, f32);                 /* extern */
u8 ai_can_see_obj(f32 *, void *, void *, u16);       /* extern */
s32 ai_can_see_self(f32 *);                           /* extern */
f32 ai_manhattan_dist_to_obj(f32 *, void *);                   /* extern */
s32 ai_move_toward_obj(f32 *, void *, f32);              /* extern */
M2C_UNK ai_play_sfx_default(f32 *, M2C_UNK);              /* extern */
M2C_UNK ai_play_sfx(f32 *, f32 *, M2C_UNK);       /* extern */
M2C_UNK ai_play_sfx_once(f32 *, M2C_UNK);              /* extern */
M2C_UNK ai_play_sfx_pitched(f32 *, M2C_UNK, f32);         /* extern */
M2C_UNK ai_play_sfx_loop(f32 *, M2C_UNK);              /* extern */
M2C_UNK ai_set_state(f32 **, M2C_UNK, s16, f32);   /* extern */
M2C_UNK ai_spawn_drop(void *);                      /* extern */
M2C_UNK ai_spawn_projectile(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, M2C_UNK, f32); /* extern */
M2C_UNK ai_damage_player(f32 **);                      /* extern */
s32 ai_get_attack_flags(f32 *);                           /* extern */
s32 ai_move_step(f32 *, M2C_UNK);                  /* extern */
M2C_UNK ai_decay_timer(void *);                      /* extern */
M2C_UNK ai_attack_update(f32 *);                       /* extern */
s32 ai_check_hit_player(f32 *, s32);                      /* extern */
s32 ai_check_hit_player_sphere(f32 *, s32, M2C_UNK);             /* extern */
M2C_UNK ai_wander_random(f32 **, M2C_UNK);             /* extern */
M2C_UNK ai_path_random_point(f32 **, s32);                 /* extern */
u16 obj_bone_get_index(f32 *, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK obj_bone_get_pos(f32 *, f32 *, u16);           /* extern */
u16 angle_range_bits(u16, M2C_UNK, s32);               /* extern */
M2C_UNK obj_clear_flag_c8(s32);                         /* extern */
M2C_UNK obj_clear_child_flag(s32);                         /* extern */
M2C_UNK obj_apply_knockback(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 gfx_get_letterbox(M2C_UNK *);                       /* extern */
M2C_UNK camera_apply_shake(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 dialog_is_open(f32 **);                          /* extern */
void *asset_table_lookup(s32);                           /* extern */
void *asset_load_persistent(u16, M2C_UNK, void *);          /* extern */
M2C_UNK vec3_rotate_toward(s32, M2C_UNK32, s32, f32, M2C_UNK32, f32, void *, void *, s32); /* extern */
s32 ai_anim_set_attack(f32 *, M2C_UNK);                  /* extern */
M2C_UNK char_anim_play(M2C_UNK, f32 *);              /* extern */
M2C_UNK ai_turn_toward_dir(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK char_anim_get_speed(f32, f32 *, f32 *);           /* extern */
M2C_UNK char_anim_get_frame(f32 *, f32);                  /* extern */
M2C_UNK char_anim_align(f32 *, M2C_UNK *);            /* extern */
s32 char_anim_play_blend(f32 *, M2C_UNK, M2C_UNK, f32 *);  /* extern */
s32 player_init(f32 **, M2C_UNK);                 /* extern */
f32 collision_test_sphere(f32, f32, f32 *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK collision_resolve_obj(f32 *, f32 *, f32, f32 *, s32); /* extern */
s32 collision_gather_tris(M2C_UNK, f32 *, f32 *, M2C_UNK, s32); /* extern */
s32 collision_move_slide(f32, f32, f32);                   /* extern */
M2C_UNK collision_sweep(M2C_UNK *, f32 *, f32 *, f32, s32, s32, s32, s32); /* extern */
M2C_UNK obj_hit_flash(f32 **, f32, f32, f32 **, f32 **); /* extern */
M2C_UNK projectile_fire(s16, M2C_UNK, f32 *, f32 *, s32, M2C_UNK32, M2C_UNK32, M2C_UNK32, s32); /* extern */
M2C_UNK obj_apply_impulse(f32 **);                      /* extern */
M2C_UNK obj_spawn_debris(M2C_UNK, M2C_UNK, M2C_UNK, s32, f32, f32, f32, f32); /* extern */
M2C_UNK hud_show_message(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 player_collect_item(void *, s16);                     /* extern */
M2C_UNK player_take_hit(void *, f32, f32);            /* extern */
M2C_UNK player_play_sfx(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK player_set_state(M2C_UNK, void *);             /* extern */
M2C_UNK levobj_get_level_entry(f32 **, void *, f32 *, void *); /* extern */
M2C_UNK trigger_fire(f32 **, s16, M2C_UNK, f32 **); /* extern */
s32 trigger_get_flag(s16, u16);                        /* extern */
s32 func_80071AB8(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_800724C8(f32 *, M2C_UNK);                  /* extern */
M2C_UNK func_80072520(M2C_UNK *, f32 *);            /* extern */
M2C_UNK func_80072628(M2C_UNK *, f32 *);            /* extern */
s32 func_8007279C(M2C_UNK *, f32 *);                /* extern */
s16 func_80072C8C(M2C_UNK *, u16, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, f32 *, s32); /* extern */
M2C_UNK func_8007333C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_80073F5C(M2C_UNK *, s8);               /* extern */
M2C_UNK func_800747CC(M2C_UNK *, M2C_UNK, f32 *, M2C_UNK); /* extern */
M2C_UNK func_80074F64(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
void *func_800753C8(s32, s32, f32 *, f32, f32 *, s32); /* extern */
M2C_UNK func_8007E340(f32 *, f32, f32, f32, s32);   /* extern */
M2C_UNK func_8007F70C(f32 **, M2C_UNK);             /* extern */
f32 sin_deg_table(f32);                             /* extern */
f32 cos_deg_table(f32);                             /* extern */
f32 rand_float();                                /* extern */
s32 rand_byte(s32);                             /* extern */
f32 rand_signed_float(f32, f32 *);                      /* extern */
M2C_UNK mtxf_rotate_axis(f32, s32, void *, f32 *, f32 *); /* extern */
M2C_UNK debug_printf(M2C_UNK *, f32 **, s32, u16); /* extern */
M2C_UNK mtxf_look_dir(M2C_UNK, M2C_UNK, f32 *, f32 *); /* extern */
M2C_UNK mtxf_mul(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK mtxf_mul_vec3_affine(f32 *, f32 *, M2C_UNK *, M2C_UNK *); /* extern */
void *heap_reserve_aligned(M2C_UNK);                       /* extern */
M2C_UNK mtx_mul_vec3(f32 *, f32 *, f32 *, s32);    /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);         /* extern */
f32 vec3_normalize(f32 *, f32);                      /* extern */
M2C_UNK snd_set_pitch(s32, f32);                    /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, M2C_UNK *, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(M2C_UNK *, s32, u16, s32);    /* extern */
M2C_UNK guMtxF2L(void *, void *);              /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK memset(f32 *, f32 *, M2C_UNK, M2C_UNK); /* extern */
f64 sqrt(f64, f32, f32);                   /* extern */
void enemy_ai_19(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_32(f32 **arg0, f32 **);             /* static */
void enemy_ai_01(f32 **arg0, f32 **);             /* static */
void enemy_ai_00(f32 **arg0, f32 **);             /* static */
void enemy_ai_27(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_28(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_25(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_24(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_22(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_23(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_20(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_31(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_12(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_10(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_07(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_08(f32 **arg0, f32 **arg1, f32 *arg3); /* static */
void enemy_ai_06(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_09(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_05(f32 **arg1, f32 **);             /* static */
void enemy_ai_03(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_13(f32 **arg1, f32 **);             /* static */
void enemy_ai_16(f32 **arg1, f32 **);             /* static */
void enemy_ai_21(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_26(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_17(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_18(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_04(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_02(f32 **arg0, f32 **arg1);         /* static */
void enemy_knockback_update(f32 **arg0, s16 arg1);           /* static */
void enemy_ai_29(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_30(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_11(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_14(f32 **arg0, f32 **arg1);         /* static */
void enemy_ai_15(f32 **arg0, f32 **arg1);         /* static */
void enemy_attach_to_bone(f32 **arg0, f32 **);             /* static */
void enemy_hit_react(f32 **arg0, s16 arg1, s16 arg2); /* static */
s32 enemy_collide_move(f32 *arg0, void *arg3, f32 **, s32); /* static */
void enemy_death(f32 **arg0, f32 *);              /* static */
s32 flyer_ai_update(f32 **arg0, f32 **arg1, f32 **arg2, s32 arg3, u8 arg4, u8 arg5); /* static */
extern M2C_UNK D_650A60;
extern u32 D_800A6830;
extern u8 D_800A6B60;
extern M2C_UNK D_800A6B64;
extern M2C_UNK D_800A6B9C;
extern M2C_UNK D_800A6BD4;
extern M2C_UNK D_800A6C0C;
extern M2C_UNK D_800A6C44;
extern M2C_UNK D_800A6C7C;
extern M2C_UNK D_800A6CB4;
extern M2C_UNK D_800A6D24;
extern M2C_UNK D_800A6D5C;
extern M2C_UNK D_800A6D94;
extern M2C_UNK *D_800A6DA0;
extern M2C_UNK *D_800A6DA4;
extern M2C_UNK *D_800A6DAC;
extern M2C_UNK *D_800A6DB4;
extern M2C_UNK *D_800A6DC0;
extern M2C_UNK *D_800A6DC8;
extern M2C_UNK *D_800A6DD0;
extern M2C_UNK *D_800A6DD8;
extern M2C_UNK *D_800A6DDC;
extern M2C_UNK *D_800A6DE0;
extern M2C_UNK *D_800A6DE4;
extern u8 D_800A6E20;
extern u8 D_800A6E21;
extern u16 D_800A6E22;
extern u16 D_800AF142;
extern u16 D_800AF144;
extern u8 D_800AF146;
extern void *D_800AF148;
extern f32 **D_800AF154;
extern M2C_UNK D_800AF1C0;
extern M2C_UNK D_800BCD40;
extern M2C_UNK D_800BCD54;
extern M2C_UNK D_800BCD58;
extern M2C_UNK D_800BCDF0;
extern M2C_UNK D_800BCDF1;
extern M2C_UNK D_800BCDF3;
extern M2C_UNK D_800BCDF5;
extern M2C_UNK D_800BCDF7;
extern M2C_UNK D_800BCDF8;
extern M2C_UNK D_800BCDFC;
extern M2C_UNK D_800BCE04;
extern u8 D_800BCF88;
extern u8 D_800BCF89;
extern u8 D_800BD181;
extern M2C_UNK D_800BD314;
extern M2C_UNK D_800C10E8;
extern M2C_UNK D_800C10F4;
extern M2C_UNK D_800C1100;
extern void *D_800C5B80;
extern M2C_UNK *D_800C5B84;
extern M2C_UNK *D_800C5B88;
extern M2C_UNK D_800C5B8C;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D6208;
extern u8 D_800D9C7C;
extern u8 D_800D9C8D;
extern f32 D_800E03D4;
extern f32 D_800E03DC;
extern u16 D_800E03E0;
extern u8 D_800E03E2;
extern s32 D_800E03E4;
extern s16 D_800E03E8;
extern void *D_800E0420;
extern s32 D_800E0534;
extern M2C_UNK D_800E0540;
extern s16 D_800E96E0;
extern M2C_UNK D_800E9BD0;
extern f32 D_800E9C18;
extern f32 D_800E9C28;
extern f32 D_800E9C38;
extern f32 D_800E9CAC;
extern M2C_UNK D_E9AC8;

void level_stream_dma(u16 arg0, u16 arg1, u8 arg2) {
    u8 sp20;
    u8 sp21;
    u8 sp22;
    u8 sp28;
    u8 sp29;
    u8 sp2A;
    u8 sp30;
    u8 sp31;
    u8 sp32;
    M2C_UNK sp38;
    M2C_UNK sp48;
    M2C_UNK sp5B0;
    M2C_UNK sp5C0;
    u8 spB2F;
    u32 spB34;
    M2C_UNK *temp_s3_2;
    M2C_UNK *temp_s3_3;
    M2C_UNK *var_t0;
    M2C_UNK *var_t1;
    f32 **temp_a1_3;
    f32 **temp_a1_6;
    f32 **temp_a1_9;
    s32 temp_a0_4;
    s32 temp_fp;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s6;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a3_2;
    s32 var_t0_2;
    s32 var_t0_3;
    u16 temp_a1_4;
    u16 temp_a3_2;
    u16 var_a3;
    u16 var_a3_3;
    u16 var_s7;
    u32 temp_s0;
    u32 temp_s0_3;
    u32 temp_v1_4;
    u8 *temp_a0;
    u8 temp_a1_7;
    u8 temp_a3;
    u8 temp_v1_5;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_5;
    void *temp_a1_8;
    void *temp_s3;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_6;
    void *var_s1;
    void *var_s1_2;
    void *var_s1_3;
    void *var_t1_2;
    void *var_t1_3;

    var_a3 = arg0;
    var_s7 = arg1;
    var_t0 = &sp38;
    var_t1 = &sp5B0;
    temp_v1 = (s32) &D_800C5B8C & 0xF;
    D_800C5B88 = &D_800C5B8C;
    spB2F = arg2;
    if (temp_v1 != 0) {
        D_800C5B88 = (&D_800C5B8C + 0x10) - temp_v1;
    }
    temp_v1_2 = (s32) var_t0 & 0xF;
    if (temp_v1_2 != 0) {
        var_t0 = &sp48 - temp_v1_2;
    }
    temp_v1_3 = (s32) var_t1 & 0xF;
    if (temp_v1_3 != 0) {
        var_t1 = &sp5C0 - temp_v1_3;
    }
    temp_s6 = var_a3 * 0x18;
    if (var_s7 < (u8) *(&D_800BCDF1 + temp_s6)) {
        if (M2C_FIELD(D_800AF148, s32 *, 0x2F4) & 0x38000000) {
            if ((u32) (M2C_FIELD(D_800AF148, s32 *, 0x2F0) - 1) < 2U) {
                temp_fp = M2C_FIELD(D_800AF148, u16 *, 0x31E) * 0x18;
                temp_a1 = (*(&D_800BCDF0 + temp_fp) * 0x1C) + &D_800BCD40;
                var_a2 = 0;
                D_800C5B80 = temp_a1;
                D_800C5B84 = D_800C5B88;
                var_s1 = ((*(&D_800BCDFC + temp_fp) + (M2C_FIELD(temp_a1, u16 *, 0xC) * M2C_FIELD(D_800AF148, u16 *, 0x31C))) * 3) + &D_650A60;
                if ((s32) var_s1 & 1) {
                    var_s1 -= 1;
                    var_a2 = 1;
                }
                spB34 = 0x3B5000;
                temp_a1_2 = var_s1 + (M2C_FIELD(temp_a1, u16 *, 0x10) * 3) + var_a2;
                temp_a1_3 = temp_a1_2 + ((s32) temp_a1_2 & 1);
                temp_s2 = temp_a1_3 - var_s1;
                temp_s0 = (var_t0 + temp_s2) - 0x80000000;
                if (temp_s0 > 0x3B5000U) {
                    debug_printf("!!!!!!!!!!!!! WARNING! RAM DATA HAS OVERRUN! !!!!!!!!!!!!!!!!\n", temp_a1_3, var_a2, var_a3);
                }
                if ((u32) D_800A6830 < temp_s0) {
                    D_800A6830 = temp_s0;
                }
                osInvalDCache(var_t0, temp_s2);
                osEPiStartDma(&D_800D6208, 0, 0, var_s1, var_t0, temp_s2, &D_800E0540);
                osRecvMesg(&D_800E0540, 0, 1);
                temp_s3 = var_t0 + var_a2;
                sp20 = M2C_FIELD(temp_s3, u8 *, 9);
                sp21 = M2C_FIELD(temp_s3, u8 *, 0xA);
                sp22 = M2C_FIELD(temp_s3, u8 *, 0xB);
                temp_v0 = (*(&D_800BCDF0 + temp_s6) * 0x1C) + &D_800BCD40;
                temp_a1_4 = M2C_FIELD(temp_v0, u16 *, 0xC);
                D_800C5B80 = temp_v0;
                var_s1_2 = ((*(&D_800BCDFC + temp_s6) + (var_s7 * temp_a1_4)) * 3) + &D_650A60;
                var_a2_2 = 0;
                if ((s32) var_s1_2 & 1) {
                    var_s1_2 -= 1;
                    var_a2_2 = 1;
                }
                temp_a1_5 = var_s1_2 + (temp_a1_4 * 3) + var_a2_2;
                temp_a1_6 = temp_a1_5 + ((s32) temp_a1_5 & 1);
                temp_s0_2 = temp_a1_6 - var_s1_2;
                if (spB34 < (u32) ((var_t1 + temp_s0_2) - 0x80000000)) {
                    debug_printf("!!!!!!!!!!!!! WARNING! RAM DATA HAS OVERRUN! !!!!!!!!!!!!!!!!\n", temp_a1_6, var_a2_2);
                }
                temp_v1_4 = (temp_s3 + temp_s0_2) - 0x80000000;
                if ((u32) D_800A6830 < temp_v1_4) {
                    D_800A6830 = temp_v1_4;
                }
                osInvalDCache(var_t1, temp_s0_2);
                osEPiStartDma(&D_800D6208, 0, 0, var_s1_2, var_t1, temp_s0_2, &D_800E0540);
                if (spB2F != 0) {
                    osRecvMesg(&D_800E0540, 0, 1);
                }
                temp_s4 = var_t1 + var_a2_2;
                temp_v0_2 = temp_s4 + ((3 * 2) + 3);
                temp_v1_5 = M2C_FIELD(temp_v0_2, u8 *, 0);
                sp28 = temp_v1_5;
                temp_a1_7 = M2C_FIELD(temp_v0_2, u8 *, 1);
                sp29 = temp_a1_7;
                temp_a3 = M2C_FIELD(temp_v0_2, u8 *, 2);
                sp2A = temp_a3;
                sp30 = (temp_v1_5 - *(&D_800BCDF3 + temp_s6)) - (sp20 - *(&D_800BCDF3 + temp_fp));
                sp31 = (temp_a1_7 - *(&D_800BCDF5 + temp_s6)) - (sp21 - *(&D_800BCDF5 + temp_fp));
                sp32 = (temp_a3 - *(&D_800BCDF7 + temp_s6)) - (sp22 - *(&D_800BCDF7 + temp_fp));
                var_a3_2 = 0;
                if ((s32) M2C_FIELD(D_800C5B80, u16 *, 0x10) > 0) {
                    var_t1_2 = temp_s3;
                    var_t0_2 = 0;
                    do {
                        temp_v0_3 = var_t0_2 + D_800C5B84;
                        M2C_FIELD(temp_v0_3, s8 *, 0) = (s8) M2C_FIELD(var_t1_2, s8 *, 0);
                        M2C_FIELD(temp_v0_3, s8 *, 1) = (s8) M2C_FIELD(var_t1_2, s8 *, 1);
                        M2C_FIELD(temp_v0_3, s8 *, 2) = (s8) M2C_FIELD(var_t1_2, s8 *, 2);
                        temp_a0 = var_t0_2 + D_800C5B84;
                        *temp_a0 += sp30;
                        temp_a0_2 = var_t0_2 + D_800C5B84;
                        M2C_FIELD(temp_a0_2, u8 *, 1) = (u8) (M2C_FIELD(temp_a0_2, u8 *, 1) + sp31);
                        temp_a0_3 = var_t0_2 + D_800C5B84;
                        M2C_FIELD(temp_a0_3, u8 *, 2) = (u8) (M2C_FIELD(temp_a0_3, u8 *, 2) + sp32);
                        var_a3_2 += 1;
                        var_t1_2 += 3;
                        var_t0_2 += 3;
                    } while (var_a3_2 < (s32) M2C_FIELD(D_800C5B80, u16 *, 0x10));
                }
                var_a3_3 = M2C_FIELD(D_800C5B80, u16 *, 0x10);
                if ((s32) var_a3_3 < (s32) M2C_FIELD(D_800C5B80, u16 *, 0xC)) {
                    temp_v0_4 = var_a3_3 * 3;
                    var_t1_3 = temp_v0_4 + temp_s4;
                    var_t0_3 = temp_v0_4;
                    do {
                        temp_v0_5 = var_t0_3 + D_800C5B84;
                        M2C_FIELD(temp_v0_5, s8 *, 0) = (s8) M2C_FIELD(var_t1_3, s8 *, 0);
                        M2C_FIELD(temp_v0_5, s8 *, 1) = (s8) M2C_FIELD(var_t1_3, s8 *, 1);
                        M2C_FIELD(temp_v0_5, s8 *, 2) = (s8) M2C_FIELD(var_t1_3, s8 *, 2);
                        var_a3_3 += 1;
                        var_t1_3 += 3;
                        var_t0_3 += 3;
                    } while ((s32) var_a3_3 < (s32) M2C_FIELD(D_800C5B80, u16 *, 0xC));
                }
            } else {
                var_a3 = M2C_FIELD(D_800AF148, u16 *, 0x31E);
                var_s7 = M2C_FIELD(D_800AF148, u16 *, 0x31C);
                goto block_31;
            }
        } else {
block_31:
            temp_a0_4 = var_a3 * 0x18;
            temp_v0_6 = (*(&D_800BCDF0 + temp_a0_4) * 0x1C) + &D_800BCD40;
            temp_a3_2 = M2C_FIELD(temp_v0_6, u16 *, 0xC);
            temp_s3_2 = D_800C5B88;
            D_800C5B80 = temp_v0_6;
            var_s1_3 = ((*(&D_800BCDFC + temp_a0_4) + (var_s7 * temp_a3_2)) * 3) + &D_650A60;
            var_a2_3 = 0;
            if ((s32) var_s1_3 & 1) {
                var_s1_3 -= 1;
                var_a2_3 = 1;
            }
            temp_a1_8 = var_s1_3 + (temp_a3_2 * 3) + var_a2_3;
            temp_a1_9 = temp_a1_8 + ((s32) temp_a1_8 & 1);
            temp_s2_2 = temp_a1_9 - var_s1_3;
            temp_s0_3 = (temp_s3_2 + temp_s2_2) - 0x80000000;
            if (temp_s0_3 > 0x3B5000U) {
                debug_printf("!!!!!!!!!!!!! WARNING! RAM DATA HAS OVERRUN! !!!!!!!!!!!!!!!!\n", temp_a1_9, var_a2_3, temp_a3_2);
            }
            if ((u32) D_800A6830 < temp_s0_3) {
                D_800A6830 = temp_s0_3;
            }
            osInvalDCache(temp_s3_2, temp_s2_2);
            osEPiStartDma(&D_800D6208, 0, 0, var_s1_3, temp_s3_2, temp_s2_2, &D_800E0540);
            temp_s3_3 = temp_s3_2 + var_a2_3;
            D_800C5B84 = temp_s3_3;
            if ((temp_s3_3 != NULL) && (spB2F != 0)) {
                osRecvMesg(&D_800E0540, 0, 1);
            }
        }
    }
}

void anim_key_lerp(s32 arg0, s32 arg1) {
    M2C_UNK *var_a1;
    M2C_UNK *var_a3;
    f64 var_ft0;
    f64 var_ft0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 var_a2;
    u32 var_a2_2;
    u8 temp_t1;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 var_t2;
    u8 var_t3;
    u8 var_t4;
    u8 var_t5;

    if (*((arg1 * 8) + *(&D_800BCE04 + (arg0 * 0x18))) == 0.0f) {
        var_a2 = 0;
        var_t2 = M2C_FIELD(D_800C5B84, u8 *, 0);
        var_t4 = M2C_FIELD(D_800C5B84, u8 *, 2);
        var_t3 = var_t2;
        var_t5 = var_t4;
        if (M2C_FIELD(D_800C5B80, u16 *, 0xC) != 0) {
            var_a3 = D_800C5B84;
            do {
                temp_t1 = M2C_FIELD(var_a3, u8 *, 0);
                temp_v1 = temp_t1 & 0xFF;
                if (temp_v1 < var_t3) {
                    var_t3 = temp_v1;
                }
                if (var_t2 < temp_v1) {
                    var_t2 = temp_v1;
                }
                temp_v1_2 = M2C_FIELD(var_a3, u8 *, 2);
                if (temp_v1_2 < var_t5) {
                    var_t5 = temp_v1_2;
                }
                if (var_t4 < temp_v1_2) {
                    var_t4 = temp_v1_2;
                }
                temp_a0 = var_a2 * 0x10;
                *(temp_a0 + M2C_FIELD(D_800C5B80, s32 *, 0x18)) = (s16) temp_t1;
                M2C_FIELD((temp_a0 + M2C_FIELD(D_800C5B80, s32 *, 0x18)), s16 *, 2) = (s16) M2C_FIELD(var_a3, u8 *, 1);
                M2C_FIELD((temp_a0 + M2C_FIELD(D_800C5B80, s32 *, 0x18)), s16 *, 4) = (s16) M2C_FIELD(var_a3, u8 *, 2);
                var_a2 += 1;
                var_a3 += 3;
            } while (var_a2 < (u16) M2C_FIELD(D_800C5B80, u16 *, 0xC));
        }
        temp_a0_2 = arg0 * 0x18;
        temp_v0 = var_t2 - var_t3;
        var_ft0 = (f64) temp_v0;
        temp_a1 = arg1 * 8;
        if (temp_v0 < 0) {
            var_ft0 += 4294967296.0;
        }
        *(temp_a1 + *(&D_800BCE04 + temp_a0_2)) = (f32) var_ft0 * *(&D_800BCDF8 + temp_a0_2) * 8.0f * 0.04f;
        temp_v0_2 = var_t4 - var_t5;
        var_ft0_2 = (f64) temp_v0_2;
        if (temp_v0_2 < 0) {
            var_ft0_2 += 4294967296.0;
        }
        M2C_FIELD((temp_a1 + *(&D_800BCE04 + temp_a0_2)), f32 *, 4) = (f32) ((f32) var_ft0_2 * *(&D_800BCDF8 + temp_a0_2) * 8.0f * 0.04f);
        return;
    }
    var_a2_2 = 0;
    if (M2C_FIELD(D_800C5B80, u16 *, 0xC) != 0) {
        var_a1 = D_800C5B84;
        do {
            temp_a0_3 = var_a2_2 * 0x10;
            *(temp_a0_3 + M2C_FIELD(D_800C5B80, s32 *, 0x18)) = (s16) M2C_FIELD(var_a1, u8 *, 0);
            M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800C5B80, s32 *, 0x18)), s16 *, 2) = (s16) M2C_FIELD(var_a1, u8 *, 1);
            M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800C5B80, s32 *, 0x18)), s16 *, 4) = (s16) M2C_FIELD(var_a1, u8 *, 2);
            var_a2_2 += 1;
            var_a1 += 3;
        } while (var_a2_2 < (u16) M2C_FIELD(D_800C5B80, u16 *, 0xC));
    }
}

void anim_stream_update(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_a2;
    void *temp_a3;
    void *temp_v1;
    void *var_a3;
    void *var_a3_2;

    var_a3 = *arg0;
    temp_v1 = var_a3;
    if (arg1 != 0) {
        var_a3 += 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0x01020040;
        M2C_FIELD(temp_v1, s32 *, 4) = (s32) (arg1 - 0x80000000);
    }
    M2C_FIELD(var_a3, s32 *, 0) = 0xBC000C06;
    temp_a2 = (arg2 & 0xFFFF) * 0x18;
    M2C_FIELD(var_a3, s32 *, 4) = (s32) *(&D_800BCD58 + (*(&D_800BCDF0 + temp_a2) * 0x1C));
    temp_a3 = var_a3 + 8;
    if (M2C_FIELD(D_800AF148, u8 *, 0x5CD) != 0) {
        M2C_FIELD(var_a3, s32 *, 8) = 0x06000000;
        var_a3_2 = temp_a3 + 8;
        M2C_FIELD(temp_a3, s32 *, 4) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x564);
    } else {
        M2C_FIELD(var_a3, s32 *, 8) = 0x06000000;
        var_a3_2 = temp_a3 + 8;
        M2C_FIELD(temp_a3, s32 *, 4) = (s32) *(&D_800BCD54 + (*(&D_800BCDF0 + temp_a2) * 0x1C));
    }
    *arg0 = var_a3_2;
}

void anim_stream_dma_load(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_a0;
    s32 temp_s0_2;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s3;
    s32 var_v1;
    u16 temp_a2;
    void *temp_s0;
    void *temp_s0_3;
    void *temp_v0;
    void *var_a0;
    void *var_a2;
    void *var_s2;

    var_s3 = M2C_FIELD(D_800AF148, s32 *, 0x568);
    temp_v1 = var_s3 & 0xF;
    if (temp_v1 != 0) {
        var_s3 = (var_s3 + 0x10) - temp_v1;
    }
    temp_a0 = arg0 * 0x18;
    temp_v0 = (*(&D_800BCDF0 + temp_a0) * 0x1C) + &D_800BCD40;
    temp_a2 = M2C_FIELD(temp_v0, u16 *, 0xC);
    D_800C5B80 = temp_v0;
    var_s2 = ((*(&D_800BCDFC + temp_a0) + (arg1 * temp_a2)) * 3) + &D_650A60;
    var_s1 = 0;
    if ((s32) var_s2 & 1) {
        var_s2 -= 1;
        var_s1 = 1;
    }
    temp_s0 = var_s2 + (temp_a2 * 3) + var_s1;
    temp_s0_2 = (temp_s0 + ((s32) temp_s0 & 1)) - var_s2;
    osInvalDCache((M2C_UNK *) var_s3, temp_s0_2, temp_a2, arg0);
    osEPiStartDma(&D_800D6208, 0, 0, var_s2, (M2C_UNK *) var_s3, temp_s0_2, &D_800E0540);
    temp_s0_3 = var_s3 + var_s1;
    if (temp_s0_3 != NULL) {
        osRecvMesg(&D_800E0540, 0, 1);
        var_v1 = 0;
        if ((s32) M2C_FIELD(D_800C5B80, u16 *, 0xC) > 0) {
            var_a2 = arg2;
            var_a0 = temp_s0_3;
            do {
                M2C_FIELD(var_a2, s16 *, 0) = (s16) M2C_FIELD(var_a0, u8 *, 0);
                M2C_FIELD(var_a2, s16 *, 2) = (s16) M2C_FIELD(var_a0, u8 *, 1);
                var_v1 += 1;
                M2C_FIELD(var_a2, s16 *, 4) = (s16) M2C_FIELD(var_a0, u8 *, 2);
                var_a0 += 3;
                var_a2 += 0x10;
            } while (var_v1 < (s32) M2C_FIELD(D_800C5B80, u16 *, 0xC));
        }
    }
}

void anim_stream_advance(void **arg0) {
    s32 var_t0;
    u16 temp_a1;
    u16 temp_v1;
    void *temp_a0;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_a3_3;
    void *var_a3;

    temp_a1 = M2C_FIELD(D_800AF148, u16 *, 0x56C);
    var_t0 = M2C_FIELD(D_800AF148, s32 *, 0x560);
    temp_a0 = (*(&D_800BCDF0 + (temp_a1 * 0x18)) * 0x1C) + &D_800BCD40;
    if (temp_a1 != 0x11) {
        temp_v1 = M2C_FIELD(temp_a0, u16 *, 0xC);
        var_t0 += temp_v1 * D_800BCF89 * 0x10;
        if (temp_a1 != 0x26) {
            var_t0 += temp_v1 * D_800BD181 * 0x10;
        }
    }
    temp_a3 = *arg0;
    temp_a3_2 = temp_a3 + 8;
    M2C_FIELD(temp_a3, void **, 4) = (void *) (D_800AF148 + 0x800004E0);
    M2C_FIELD(temp_a3, s32 *, 0) = 0x01020040;
    M2C_FIELD(temp_a3, s32 *, 8) = 0xBC000C06;
    M2C_FIELD(temp_a3_2, s32 *, 4) = (s32) (var_t0 + (M2C_FIELD(D_800AF148, u16 *, 0x56E) * M2C_FIELD(temp_a0, u16 *, 0xC) * 0x10));
    temp_a3_3 = temp_a3_2 + 8;
    if (M2C_FIELD(D_800AF148, u8 *, 0x5CD) == 0) {
        M2C_FIELD(temp_a3_2, s32 *, 8) = 0x06000000;
        var_a3 = temp_a3_3 + 8;
        M2C_FIELD(temp_a3_3, s32 *, 4) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x564);
    } else {
        M2C_FIELD(temp_a3_2, s32 *, 8) = 0x06000000;
        var_a3 = temp_a3_3 + 8;
        M2C_FIELD(temp_a3_3, s32 *, 4) = (s32) *(&D_800BCD54 + (D_800BCF88 * 0x1C));
    }
    *arg0 = var_a3;
}

void sky_setup(void *arg0, s32 arg1) {
    u16 sp16;
    void *sp1C;
    s32 sp24;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_fv0;
    f64 var_ft0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_lo;
    s32 temp_s1;
    s32 temp_s5;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a3;
    s32 var_s3;
    void *temp_v0;
    void *var_s2;

    temp_v0 = asset_table_lookup(arg1 & 0xFFFF);
    sp1C = temp_v0;
    temp_v1 = M2C_FIELD(temp_v0, u8 *, 8) * 2;
    var_a3 = 0x20;
    var_a2 = 0x40;
    if (((temp_v1 / 32) << 5) != temp_v1) {
        do {
            var_a3 -= 4;
            temp_v0_2 = var_a3 & 0xFFFF;
        } while (((temp_v1 / temp_v0_2) * temp_v0_2) != temp_v1);
    }
    temp_a0 = M2C_FIELD(sp1C, u8 *, 9) * 2;
loop_3:
    temp_v0_3 = var_a2 & 0xFFFF;
    if (((temp_a0 / temp_v0_3) * temp_v0_3) != temp_a0) {
        var_a2 -= 2;
        goto loop_3;
    }
    temp_a3 = var_a3 & 0xFFFF;
    temp_a1 = var_a2 & 0xFFFF;
    temp_v0_4 = M2C_FIELD(D_800AF154, s32 *, 0x25C);
    var_ft0 = (f64) temp_v0_4;
    sp16 = (u16) ((s32) (M2C_FIELD(sp1C, u8 *, 9) * 2) / temp_a1);
    if (temp_v0_4 < 0) {
        var_ft0 += 4294967296.0;
    }
    temp_fv0 = (f32) var_ft0 / 10.0f;
    temp_s5 = ((s32) (M2C_FIELD(sp1C, u8 *, 8) * 2) / temp_a3) & 0xFFFF;
    var_s3 = 0;
    if ((sp16 * temp_s5) > 0) {
        var_s2 = arg0;
        sp24 = temp_a3;
        do {
            temp_lo = (var_s3 % temp_s5) * sp24;
            temp_fs4 = (f32) temp_lo;
            temp_fs5 = temp_fv0 + (temp_fs4 / 5.0f);
            temp_s1 = (M2C_FIELD(sp1C, u8 *, 9) * 2) - (((var_s3 / temp_s5) * temp_a1) + 1);
            temp_fs3 = (f32) temp_s1;
            temp_fs1 = temp_fv0 + (temp_fs3 / 6.0f);
            M2C_FIELD(var_s2, s16 *, 0) = (s16) (s32) (temp_fs4 + (sin_deg_table(temp_fs5) * 5.0f));
            temp_fs2 = (f32) (temp_lo + sp24);
            temp_fs0 = temp_fv0 + (temp_fs2 / 5.0f);
            M2C_FIELD(var_s2, s16 *, 2) = (s16) (s32) (temp_fs3 + (sin_deg_table(temp_fs1) * 6.0f));
            M2C_FIELD(var_s2, s16 *, 0x10) = (s16) (s32) (temp_fs2 + (sin_deg_table(temp_fs0) * 5.0f));
            M2C_FIELD(var_s2, s16 *, 0x12) = (s16) (s32) (temp_fs3 + (sin_deg_table(temp_fs1) * 6.0f));
            temp_fs1_2 = (f32) (temp_s1 - temp_a1);
            temp_fs0_2 = temp_fv0 + (temp_fs1_2 / 6.0f);
            M2C_FIELD(var_s2, s16 *, 0x20) = (s16) (s32) (temp_fs2 + (sin_deg_table(temp_fs0) * 5.0f));
            M2C_FIELD(var_s2, s16 *, 0x22) = (s16) (s32) (temp_fs1_2 + (sin_deg_table(temp_fs0_2) * 6.0f));
            M2C_FIELD(var_s2, s16 *, 0x30) = (s16) (s32) (temp_fs4 + (sin_deg_table(temp_fs5) * 5.0f));
            var_s3 += 1;
            M2C_FIELD(var_s2, s16 *, 0x32) = (s16) (s32) (temp_fs1_2 + (sin_deg_table(temp_fs0_2) * 6.0f));
            var_s2 += 0x40;
        } while (var_s3 < (sp16 * temp_s5));
    }
}

void hud_set_viewport(void) {
    if (D_800AF146 == 0) {
        D_800A6DC0 = &D_800A6BD4;
        D_800A6DC8 = &D_800A6C0C;
        D_800A6DA0 = &D_800A6B64;
        D_800A6DAC = &D_800A6B9C;
        D_800A6DD0 = &D_800A6C7C;
        D_800A6DB4 = &D_800A6CB4;
        D_800A6DE4 = &D_800A6D24;
        D_800A6DDC = &D_800A6C44;
        D_800A6DD8 = &D_800A6C44;
        D_800A6DE0 = &D_800A6C44;
        D_800A6DA4 = &D_800A6D5C;
    }
}

void gfx_set_scissor(void **arg0, s32 arg1) {
    s32 temp_a1;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;

    temp_a2 = *arg0;
    temp_a1 = arg1 & 0xFFFF;
    temp_a2_2 = temp_a2 + 8;
    temp_a2_3 = temp_a2_2 + 8;
    M2C_FIELD(temp_a2, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_a2, s32 *, 4) = 0x300000;
    M2C_FIELD(temp_a2, s32 *, 8) = 0xF7000000;
    M2C_FIELD(temp_a2_2, s32 *, 4) = (s32) ((temp_a1 << 0x10) | temp_a1);
    M2C_FIELD(temp_a2_3, s32 *, 4) = 0;
    M2C_FIELD(temp_a2_2, s32 *, 8) = (s32) ((((D_800AF142 - 1) & 0x3FF) << 0xE) | ((((D_800AF144 - 1) & 0x3FF) * 4) | 0xF6000000));
    *arg0 = temp_a2_3 + 8;
}

void backdrop_draw_tile(M2C_UNK **arg0, void *arg1, s32 arg2, s32 arg3, u8 arg4) {
    M2C_UNK **sp4;
    s32 spC;
    u16 sp16;
    u16 sp1E;
    u32 sp24;
    s32 sp2C;
    s32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 sp4C;
    s32 sp54;
    s32 sp5C;
    s32 sp74;
    s32 sp7C;
    M2C_UNK *temp_t0;
    M2C_UNK *temp_t0_10;
    M2C_UNK *temp_t0_11;
    M2C_UNK *temp_t0_12;
    M2C_UNK *temp_t0_13;
    M2C_UNK *temp_t0_14;
    M2C_UNK *temp_t0_15;
    M2C_UNK *temp_t0_16;
    M2C_UNK *temp_t0_17;
    M2C_UNK *temp_t0_2;
    M2C_UNK *temp_t0_3;
    M2C_UNK *temp_t0_4;
    M2C_UNK *temp_t0_5;
    M2C_UNK *temp_t0_6;
    M2C_UNK *temp_t0_7;
    M2C_UNK *temp_t0_8;
    M2C_UNK *temp_t0_9;
    M2C_UNK *temp_t1;
    M2C_UNK *temp_t1_2;
    M2C_UNK *temp_t1_3;
    M2C_UNK *temp_t1_4;
    M2C_UNK *temp_t1_5;
    M2C_UNK *var_a2;
    M2C_UNK *var_t0;
    M2C_UNK *var_t0_2;
    M2C_UNK *var_t1;
    M2C_UNK *var_t1_2;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_v0_10;
    s16 temp_v0_14;
    s16 temp_v1_6;
    s16 temp_v1_7;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_s2;
    s32 temp_s5;
    s32 temp_t4;
    s32 temp_t8;
    s32 temp_v0;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s4;
    s32 var_s6;
    s32 var_t2;
    s32 var_t3;
    s32 var_t5;
    s32 var_t7;
    s32 var_t8_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 var_t8;

    sp4 = arg0;
    var_t7 = arg2;
    var_t3 = arg3;
    if (D_800AF146 != 0) {
        sp16 = 0x200;
        var_t8 = -0x200U;
        var_v1 = 3;
    } else {
        sp16 = 0x400;
        var_t8 = -0x400U;
        var_v1 = 2;
    }
    sp1E = var_t8;
    var_t1 = *sp4;
    var_s6 = 0;
    spC = var_t3;
    if (M2C_FIELD(arg1, u8 *, 8) != 0) {
        sp2C = arg4 & 0xFF;
        sp44 = sp16 << 0x10;
        sp74 = -(var_t7 << 5);
        do {
            var_s4 = 0;
            if (M2C_FIELD(arg1, u8 *, 9) != 0) {
                sp24 = (u32) ~var_t7 >> 0x1F;
                temp_t8 = var_t7 << var_v1;
                sp34 = temp_t8;
                temp_s5 = sp44 >> 0x10;
                var_t0 = var_t1 - 4;
                sp3C = (temp_t8 & 0xFFF) << 0xC;
                temp_v1 = (s16) sp1E & 0xFFFF;
                temp_s2 = sp74 << 0x10;
                sp54 = (temp_s5 << 0x10) | temp_v1;
                sp4C = (temp_s5 << 0x12) | temp_v1;
                sp5C = sp16 * 4;
                do {
                    var_t5 = 0x40;
                    temp_v1_2 = (M2C_FIELD(arg1, u8 *, 9) * 2) - var_s4;
                    var_t2 = 0x20;
                    if (temp_v1_2 < 0x40) {
                        var_t5 = temp_v1_2;
                    }
                    temp_a0 = M2C_FIELD(arg1, u8 *, 8) * 2;
                    temp_v1_3 = temp_a0 - var_s6;
                    if (temp_v1_3 < 0x20) {
                        var_t2 = temp_v1_3;
                    }
                    if ((-var_t2 < var_t7) && (-var_t5 < var_t3)) {
                        sp7C = (s32) D_800AF142;
                        if ((var_t7 < (s32) D_800AF142) && (var_t3 < (s32) D_800AF144)) {
                            temp_t0 = var_t0 + 8;
                            M2C_FIELD(temp_t0, s32 *, -4) = (s32) (((temp_a0 - 1) & 0xFFF) | 0xFD100000);
                            temp_t4 = var_t5 - 1;
                            M2C_FIELD(var_t0, s32 *, 8) = (s32) ((M2C_FIELD(arg1, s32 *, 4) + ((((((M2C_FIELD(arg1, u8 *, 9) * 2) - var_s4) - var_t5) * (M2C_FIELD(arg1, u8 *, 8) * 2)) + var_s6) * 2)) - 0x80000000);
                            temp_t0_2 = temp_t0 + 8;
                            temp_a0_2 = ((((s32) ((var_t2 * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000;
                            M2C_FIELD(temp_t0_2, s32 *, -4) = temp_a0_2;
                            M2C_FIELD(temp_t0, s32 *, 8) = 0x07080200;
                            temp_t0_3 = temp_t0_2 + 8;
                            M2C_FIELD(temp_t0_3, s32 *, -4) = 0xE6000000;
                            M2C_FIELD(temp_t0_2, s32 *, 8) = 0;
                            temp_t0_4 = temp_t0_3 + 8;
                            temp_v1_4 = (((var_t2 - 1) * 4) & 0xFFF) << 0xC;
                            temp_a1 = (temp_t4 * 4) & 0xFFF;
                            M2C_FIELD(temp_t0_4, s32 *, -4) = 0xF4000000;
                            M2C_FIELD(temp_t0_3, s32 *, 8) = (s32) (temp_v1_4 | (temp_a1 | 0x07000000));
                            temp_t0_5 = temp_t0_4 + 8;
                            M2C_FIELD(temp_t0_5, s32 *, -4) = 0xE7000000;
                            M2C_FIELD(temp_t0_4, s32 *, 8) = 0;
                            temp_t0_6 = temp_t0_5 + 8;
                            M2C_FIELD(temp_t0_6, s32 *, -4) = temp_a0_2;
                            M2C_FIELD(temp_t0_5, s32 *, 8) = 0x80200;
                            temp_t0_7 = temp_t0_6 + 8;
                            M2C_FIELD(temp_t0_7, s32 *, -4) = 0xF2000000;
                            M2C_FIELD(temp_t0_6, s32 *, 8) = (s32) (temp_v1_4 | temp_a1);
                            temp_t1 = var_t1 + 0x38;
                            if ((sp24 & ((u32) ~var_t3 >> 0x1F)) && ((sp7C - 0x20) >= var_t7) && ((D_800AF144 - 0x40) >= var_t3)) {
                                temp_v1_5 = var_t7 + var_t2;
                                if (sp2C != 0) {
                                    temp_t0_8 = temp_t0_7 + 8;
                                    M2C_FIELD(temp_t0_8, s32 *, -4) = (s32) ((((temp_v1_5 * 4) & 0xFFF) << 0xC) | ((((var_t3 + var_t5) * 4) & 0xFFF) | 0xE4000000));
                                    M2C_FIELD(temp_t0_7, s32 *, 8) = (s32) (sp3C | ((var_t3 << var_v1) & 0xFFF));
                                    temp_t0_9 = temp_t0_8 + 8;
                                    M2C_FIELD(temp_t0_9, s32 *, -4) = 0xB4000000;
                                    M2C_FIELD(temp_t0_8, s32 *, 8) = (s32) ((temp_t4 << 5) & 0xFFFF);
                                    var_t0 = temp_t0_9 + 8;
                                    M2C_FIELD(var_t0, s32 *, -4) = 0xB3000000;
                                    var_t8_2 = sp4C;
                                    var_t1 = temp_t1 + 0x18;
                                } else {
                                    temp_t0_10 = temp_t0_7 + 8;
                                    M2C_FIELD(temp_t0_10, s32 *, -4) = (s32) ((((temp_v1_5 * 4) & 0xFFF) << 0xC) | ((((var_t3 + var_t5) * 4) & 0xFFF) | 0xE4000000));
                                    M2C_FIELD(temp_t0_7, s32 *, 8) = (s32) (sp3C | ((var_t3 << var_v1) & 0xFFF));
                                    temp_t0_11 = temp_t0_10 + 8;
                                    M2C_FIELD(temp_t0_11, s32 *, -4) = 0xB4000000;
                                    M2C_FIELD(temp_t0_10, s32 *, 8) = (s32) ((temp_t4 << 5) & 0xFFFF);
                                    var_t0 = temp_t0_11 + 8;
                                    M2C_FIELD(var_t0, s32 *, -4) = 0xB3000000;
                                    var_t8_2 = sp54;
                                    var_t1 = temp_t1 + 0x18;
                                }
                            } else if (var_t7 < 0) {
                                temp_v0 = var_t7 + var_t2;
                                if (sp2C != 0) {
                                    temp_t0_12 = temp_t0_7 + 8;
                                    temp_t1_2 = temp_t1 + 8;
                                    temp_v0_2 = var_t3 + var_t5;
                                    temp_v1_6 = var_t3 << var_v1;
                                    M2C_FIELD(temp_t0_12, s32 *, -4) = (s32) ((((temp_v0 * 4) & ((s32) ~(s16) (temp_v0 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v0_2 * 4) & ((s32) ~(s16) (temp_v0_2 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
                                    M2C_FIELD(temp_t0_7, s32 *, 8) = (s32) (temp_v1_6 & ((s32) ~temp_v1_6 >> 0x1F) & 0xFFF);
                                    temp_t0_13 = temp_t0_12 + 8;
                                    temp_a1_2 = (var_t5 - 1) << 5;
                                    M2C_FIELD(temp_t0_13, s32 *, -4) = 0xB4000000;
                                    if (temp_v1_6 < 0) {
                                        if ((s16) sp1E < 0) {
                                            temp_v0_3 = (s32) (temp_v1_6 * (s16) sp1E) >> 7;
                                            var_v0 = (temp_a1_2 - (temp_v0_3 & ((s32) ~temp_v0_3 >> 0x1F))) & 0xFFFF;
                                        } else {
                                            temp_v0_4 = (s32) (temp_v1_6 * (s16) sp1E) >> 7;
                                            var_v0 = (temp_a1_2 - (temp_v0_4 & -(temp_v0_4 < 1))) & 0xFFFF;
                                        }
                                    } else {
                                        var_v0 = temp_a1_2 & 0xFFFF;
                                    }
                                    M2C_FIELD(temp_t1_2, s32 *, 4) = (s32) (temp_s2 | var_v0);
                                    var_t0 = temp_t0_13 + 8;
                                    M2C_FIELD(var_t0, s32 *, -4) = 0xB3000000;
                                    var_t8_2 = sp4C;
                                    var_t1 = temp_t1_2 + 8 + 8;
                                } else {
                                    temp_t0_14 = temp_t0_7 + 8;
                                    temp_t1_3 = temp_t1 + 8;
                                    temp_v0_5 = var_t3 + var_t5;
                                    temp_v1_7 = var_t3 << var_v1;
                                    M2C_FIELD(temp_t0_14, s32 *, -4) = (s32) ((((temp_v0 * 4) & ((s32) ~(s16) (temp_v0 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v0_5 * 4) & ((s32) ~(s16) (temp_v0_5 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
                                    M2C_FIELD(temp_t0_7, s32 *, 8) = (s32) (temp_v1_7 & ((s32) ~temp_v1_7 >> 0x1F) & 0xFFF);
                                    var_t0_2 = temp_t0_14 + 8;
                                    var_a2 = temp_t1_3;
                                    var_t1_2 = temp_t1_3 + 8;
                                    temp_a1_3 = (var_t5 - 1) << 5;
                                    M2C_FIELD(var_t0_2, s32 *, -4) = 0xB4000000;
                                    if (temp_v1_7 < 0) {
                                        if ((s16) sp1E < 0) {
                                            temp_v0_6 = (s32) (temp_v1_7 * (s16) sp1E) >> 7;
                                            var_v0_2 = (temp_a1_3 - (temp_v0_6 & ((s32) ~temp_v0_6 >> 0x1F))) & 0xFFFF;
                                        } else {
                                            temp_v0_7 = (s32) (temp_v1_7 * (s16) sp1E) >> 7;
                                            var_v0_2 = (temp_a1_3 - (temp_v0_7 & -(temp_v0_7 < 1))) & 0xFFFF;
                                        }
                                    } else {
                                        var_v0_2 = temp_a1_3 & 0xFFFF;
                                    }
                                    var_v0_3 = temp_s2 | var_v0_2;
                                    goto block_62;
                                }
                            } else {
                                temp_v0_8 = var_t7 + var_t2;
                                if (sp2C != 0) {
                                    temp_t0_15 = temp_t0_7 + 8;
                                    temp_t1_4 = temp_t1 + 8;
                                    temp_v0_9 = var_t3 + var_t5;
                                    M2C_FIELD(temp_t0_15, s32 *, -4) = (s32) ((((temp_v0_8 * 4) & ((s32) ~(s16) (temp_v0_8 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v0_9 * 4) & ((s32) ~(s16) (temp_v0_9 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
                                    temp_a0_3 = var_t3 << var_v1;
                                    temp_a1_4 = (var_t5 - 1) << 5;
                                    M2C_FIELD(temp_t0_7, s32 *, 8) = (s32) (((sp34 & ((s32) ~(s16) temp_t8 >> 0x1F) & 0xFFF) << 0xC) | (temp_a0_3 & ((s32) ~temp_a0_3 >> 0x1F) & 0xFFF));
                                    temp_t0_16 = temp_t0_15 + 8;
                                    M2C_FIELD(temp_t0_16, s32 *, -4) = 0xB4000000;
                                    if ((s16) temp_t8 < 0) {
                                        if (sp5C < 0) {
                                            var_v0_4 = (s32) ((s16) temp_t8 * sp5C) >> 7;
                                            var_v1_2 = (s32) ~var_v0_4 >> 0x1F;
                                        } else {
                                            var_v0_4 = (s32) ((s16) temp_t8 * sp5C) >> 7;
                                            var_v1_2 = -(var_v0_4 < 1);
                                        }
                                        var_a0 = (var_v0_4 & var_v1_2) * -0x10000;
                                    } else {
                                        var_a0 = 0;
                                    }
                                    temp_v0_10 = var_t3 << var_v1;
                                    if (temp_v0_10 >= 0) {
                                        var_v0_5 = temp_a1_4 & 0xFFFF;
                                    } else if ((s16) sp1E < 0) {
                                        temp_v0_11 = (s32) (temp_v0_10 * (s16) sp1E) >> 7;
                                        var_v0_5 = (temp_a1_4 - (temp_v0_11 & ((s32) ~temp_v0_11 >> 0x1F))) & 0xFFFF;
                                    } else {
                                        temp_v0_12 = (s32) (temp_v0_10 * (s16) sp1E) >> 7;
                                        var_v0_5 = (temp_a1_4 - (temp_v0_12 & -(temp_v0_12 < 1))) & 0xFFFF;
                                    }
                                    M2C_FIELD(temp_t1_4, s32 *, 4) = (s32) (var_a0 | var_v0_5);
                                    var_t0 = temp_t0_16 + 8;
                                    M2C_FIELD(var_t0, s32 *, -4) = 0xB3000000;
                                    var_t8_2 = sp4C;
                                    var_t1 = temp_t1_4 + 8 + 8;
                                } else {
                                    temp_t0_17 = temp_t0_7 + 8;
                                    temp_t1_5 = temp_t1 + 8;
                                    temp_v0_13 = var_t3 + var_t5;
                                    M2C_FIELD(temp_t0_17, s32 *, -4) = (s32) ((((temp_v0_8 * 4) & ((s32) ~(s16) (temp_v0_8 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v0_13 * 4) & ((s32) ~(s16) (temp_v0_13 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
                                    temp_a0_4 = var_t3 << var_v1;
                                    var_a2 = temp_t1_5;
                                    var_t1_2 = temp_t1_5 + 8;
                                    temp_a1_5 = (var_t5 - 1) << 5;
                                    M2C_FIELD(temp_t0_7, s32 *, 8) = (s32) (((sp34 & ((s32) ~(s16) temp_t8 >> 0x1F) & 0xFFF) << 0xC) | (temp_a0_4 & ((s32) ~temp_a0_4 >> 0x1F) & 0xFFF));
                                    var_t0_2 = temp_t0_17 + 8;
                                    M2C_FIELD(var_t0_2, s32 *, -4) = 0xB4000000;
                                    if ((s16) temp_t8 < 0) {
                                        if (temp_s5 < 0) {
                                            var_v0_6 = (s32) ((s16) temp_t8 * temp_s5) >> 7;
                                            var_v1_3 = (s32) ~var_v0_6 >> 0x1F;
                                        } else {
                                            var_v0_6 = (s32) ((s16) temp_t8 * temp_s5) >> 7;
                                            var_v1_3 = -(var_v0_6 < 1);
                                        }
                                        var_a0_2 = (var_v0_6 & var_v1_3) * -0x10000;
                                    } else {
                                        var_a0_2 = 0;
                                    }
                                    temp_v0_14 = var_t3 << var_v1;
                                    if (temp_v0_14 >= 0) {
                                        var_v0_7 = temp_a1_5 & 0xFFFF;
                                    } else if ((s16) sp1E < 0) {
                                        temp_v0_15 = (s32) (temp_v0_14 * (s16) sp1E) >> 7;
                                        var_v0_7 = (temp_a1_5 - (temp_v0_15 & ((s32) ~temp_v0_15 >> 0x1F))) & 0xFFFF;
                                    } else {
                                        temp_v0_16 = (s32) (temp_v0_14 * (s16) sp1E) >> 7;
                                        var_v0_7 = (temp_a1_5 - (temp_v0_16 & -(temp_v0_16 < 1))) & 0xFFFF;
                                    }
                                    var_v0_3 = var_a0_2 | var_v0_7;
block_62:
                                    M2C_FIELD(var_a2, s32 *, 4) = var_v0_3;
                                    var_t0 = var_t0_2 + 8;
                                    M2C_FIELD(var_t0, s32 *, -4) = 0xB3000000;
                                    var_t8_2 = sp54;
                                    var_t1 = var_t1_2 + 8;
                                }
                            }
                            *var_t0 = (M2C_UNK *) var_t8_2;
                        }
                    }
                    var_s4 += 0x40;
                    var_t3 += var_t5;
                } while (var_s4 < (M2C_FIELD(arg1, u8 *, 9) * 2));
            }
            sp74 -= 0x400;
            var_t3 = spC;
            var_s6 += 0x20;
            var_t7 += 0x20;
        } while (var_s6 < (M2C_FIELD(arg1, u8 *, 8) * 2));
    }
    *sp4 = var_t1;
}

void backdrop_clear(void) {
    D_800E0420 = NULL;
}

s32 backdrop_load(s32 arg0, void *arg2) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 var_s0;
    void *temp_a1;
    void *var_a2;
    void *var_v1;

    var_a2 = arg2;
    temp_a1 = *(&D_800A6D94 + (arg0 * 4));
    D_800E0420 = temp_a1;
    var_s0 = 0;
    if (temp_a1 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_a1, s16 *, 0x22) = (s16) ((((u8) M2C_FIELD(D_800AF154, u8 *, 0x306) >> 2) & 0x3E) | (((M2C_FIELD(D_800AF154, u8 *, 0x304) << 8) & 0xF800) | ((M2C_FIELD(D_800AF154, u8 *, 0x305) * 8) & 0x7C0)) | 1);
    if ((s32) M2C_FIELD(temp_a1, u16 *, 0) > 0) {
loop_3:
        var_v1 = asset_load_persistent(M2C_FIELD(((var_s0 * 2) + D_800E0420), u16 *, 2), 0, var_a2);
        if (var_v1 != NULL) {
            sp18 = 0;
            sp10 = 0;
            sp14 = M2C_FIELD(var_v1, u8 *, 8) * 2;
            sp1C = M2C_FIELD(var_v1, u8 *, 9) * 2;
        } else {
            var_v1 = NULL;
        }
        var_a2 = D_800E0420;
        M2C_FIELD(((var_s0 * 4) + var_a2), void **, 0x34) = var_v1;
        if (var_s0 == 0) {
            M2C_FIELD(var_a2, s32 *, 0x24) = sp10;
            M2C_FIELD(var_a2, s32 *, 0x28) = sp14;
            M2C_FIELD(var_a2, s32 *, 0x2C) = sp18;
            M2C_FIELD(var_a2, s32 *, 0x30) = sp1C;
            goto block_13;
        }
        if ((sp14 != M2C_FIELD(var_a2, s32 *, 0x28)) || (sp1C != M2C_FIELD(var_a2, s32 *, 0x30))) {
            debug_printf("Backdrop tiles differ in size!");
            return 0;
        }
block_13:
        var_s0 += 1;
        if (var_s0 >= (s32) M2C_FIELD(D_800E0420, u16 *, 0)) {
            goto block_14;
        }
        goto loop_3;
    }
block_14:
    return 1;
}

void backdrop_draw_layer(M2C_UNK *arg0, s32 arg1, s32 arg2, u8 arg3) {
    M2C_UNK *sp18;
    M2C_UNK *sp24;
    u8 sp2F;
    s32 sp34;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    M2C_UNK *temp_a0_2;
    M2C_UNK *temp_a2;
    M2C_UNK *temp_a2_2;
    M2C_UNK *temp_a2_3;
    M2C_UNK *temp_a2_4;
    M2C_UNK *temp_t0;
    M2C_UNK *temp_v0_2;
    M2C_UNK *temp_v1;
    M2C_UNK *var_a0;
    M2C_UNK *var_a2;
    s32 temp_a3;
    s32 temp_hi;
    s32 temp_lo;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s7;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 var_t4;
    s32 var_t5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_a1;
    u16 temp_t0_2;
    u8 temp_a0;

    var_a1 = arg1;
    sp24 = arg0;
    sp2F = arg3;
    sp18 = *arg0;
    if (D_800E0420 != NULL) {
        temp_lo = M2C_FIELD(D_800E0420, s32 *, 0x28) * M2C_FIELD(D_800E0420, u16 *, 4);
        if (var_a1 < 0) {
            do {
                var_a1 += temp_lo & 0xFFFF;
            } while (var_a1 < 0);
        }
        temp_hi = var_a1 % (s32) (temp_lo & 0xFFFF);
        temp_a3 = M2C_FIELD(D_800E0420, s32 *, 0x30);
        temp_v0 = M2C_FIELD(D_800E0420, s32 *, 0x28);
        var_s7 = temp_hi / temp_v0;
        var_s2 = (arg2 / temp_a3) - ((u32) arg2 >> 0x1F);
        if (var_s2 < 0) {
            var_v0 = temp_a3 - ((s32) -arg2 % temp_a3);
        } else {
            var_v0 = arg2 % temp_a3;
        }
        var_s1 = -var_v0;
        temp_t0 = sp18;
        sp18 = temp_t0 + 8;
        M2C_FIELD(temp_t0, M2C_UNK **, 0) = (M2C_UNK *)0xBA001301;
        M2C_FIELD(temp_t0, s32 *, 4) = 0;
        var_s0 = -(temp_hi % temp_v0);
        if (sp2F != 0) {
            sp18 = temp_t0 + 0x10;
            M2C_FIELD(temp_t0, s32 *, 8) = 0xBA001301;
            M2C_FIELD(temp_t0, s32 *, 0xC) = 0;
            sp18 = temp_t0 + 0x18;
            M2C_FIELD(temp_t0, s32 *, 0x14) = 4;
            M2C_FIELD(temp_t0, s32 *, 0x10) = 0xB9000201;
            sp18 = temp_t0 + 0x20;
            M2C_FIELD(temp_t0, s32 *, 0x18) = 0xFC12D225;
            M2C_FIELD(temp_t0, s32 *, 0x1C) = 0xFFA7FFFF;
            sp18 = temp_t0 + 0x28;
            M2C_FIELD(temp_t0, s32 *, 0x20) = 0xB900031D;
            M2C_FIELD(temp_t0, s32 *, 0x24) = 0x504AD8;
            sp18 = temp_t0 + 0x30;
            M2C_FIELD(temp_t0, s32 *, 0x28) = 0xEE000000;
            M2C_FIELD(temp_t0, s32 *, 0x2C) = 0x320000;
            sp18 = temp_t0 + 0x38;
            M2C_FIELD(temp_t0, s32 *, 0x30) = 0xFB000000;
            M2C_FIELD(temp_t0, s32 *, 0x34) = -1;
        }
        sp34 = var_s0;
        sp3C = var_s7;
        if (var_s1 < (s32) D_800AF144) {
            var_t5 = 0x300000;
            var_t4 = 0xF7000000;
            var_t3 = 0xF6000000;
            do {
                if (var_s0 < (s32) D_800AF142) {
                    do {
                        if ((var_s2 < 0) || (var_s2 >= (s32) M2C_FIELD(D_800E0420, u16 *, 6))) {
                            if (sp2F == 0) {
                                var_t1 = var_s0 & ((s32) ~var_s0 >> 0x1F);
                                var_a3 = var_s1 + M2C_FIELD(D_800E0420, s32 *, 0x30);
                                temp_t0_2 = M2C_FIELD(D_800E0420, u16 *, 0x22);
                                var_a1_2 = var_s0 + M2C_FIELD(D_800E0420, s32 *, 0x28);
                                var_t2 = var_s1 & ((s32) ~var_s1 >> 0x1F);
                                if ((s32) D_800AF142 < var_a1_2) {
                                    var_a1_2 = (s32) D_800AF142;
                                }
                                if ((s32) D_800AF144 < var_a3) {
                                    var_a3 = (s32) D_800AF144;
                                }
                                temp_a2 = sp18 + 8;
                                temp_a2_2 = temp_a2 + 8;
                                var_a0 = temp_a2_2;
                                var_a2 = temp_a2_2 + 8;
                                M2C_FIELD(sp18, M2C_UNK **, 0) = (M2C_UNK *)0xBA001402;
                                M2C_FIELD(sp18, s32 *, 4) = var_t5;
                                M2C_FIELD(sp18, s32 *, 8) = var_t4;
                                M2C_FIELD(temp_a2, s32 *, 4) = (s32) ((temp_t0_2 << 0x10) | temp_t0_2);
                                var_v1 = ((var_a1_2 - 1) & 0x3FF) << 0xE;
                                var_v0_2 = var_a3 - 1;
                                goto block_28;
                            }
                        } else {
                            temp_a0 = M2C_FIELD((D_800E0420 + (var_s7 + (var_s2 * M2C_FIELD(D_800E0420, u16 *, 4)))), u8 *, 0xA);
                            if (temp_a0 == 0) {
                                if (sp2F == 0) {
                                    temp_a1 = M2C_FIELD(D_800E0420, u16 *, 0x22);
                                    var_t1 = var_s0 & ((s32) ~var_s0 >> 0x1F);
                                    var_t0 = var_s1 + M2C_FIELD(D_800E0420, s32 *, 0x30);
                                    var_a3_2 = var_s0 + M2C_FIELD(D_800E0420, s32 *, 0x28);
                                    var_t2 = var_s1 & ((s32) ~var_s1 >> 0x1F);
                                    if ((s32) D_800AF142 < var_a3_2) {
                                        var_a3_2 = (s32) D_800AF142;
                                    }
                                    if ((s32) D_800AF144 < var_t0) {
                                        var_t0 = (s32) D_800AF144;
                                    }
                                    temp_a2_3 = sp18 + 8;
                                    temp_a2_4 = temp_a2_3 + 8;
                                    var_a0 = temp_a2_4;
                                    var_a2 = temp_a2_4 + 8;
                                    M2C_FIELD(sp18, M2C_UNK **, 0) = (M2C_UNK *)0xBA001402;
                                    M2C_FIELD(sp18, s32 *, 4) = var_t5;
                                    M2C_FIELD(sp18, s32 *, 8) = var_t4;
                                    M2C_FIELD(temp_a2_3, s32 *, 4) = (s32) ((temp_a1 << 0x10) | temp_a1);
                                    var_v1 = ((var_a3_2 - 1) & 0x3FF) << 0xE;
                                    var_v0_2 = var_t0 - 1;
block_28:
                                    M2C_FIELD(var_a0, M2C_UNK **, 0) = (M2C_UNK *) (var_v1 | (((var_v0_2 & 0x3FF) * 4) | var_t3));
                                    M2C_FIELD(var_a0, s32 *, 4) = (s32) (((var_t1 & 0x3FF) << 0xE) | ((var_t2 & 0x3FF) * 4));
                                    sp18 = var_a2;
                                }
                            } else {
                                if (sp2F == 0) {
                                    temp_v0_2 = sp18;
                                    sp18 = temp_v0_2 + 8;
                                    M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = (M2C_UNK *)0xBA001402;
                                    M2C_FIELD(temp_v0_2, s32 *, 4) = 0x200000;
                                }
                                temp_v1 = sp18;
                                sp18 = temp_v1 + 8;
                                M2C_FIELD(temp_v1, M2C_UNK **, 0) = (M2C_UNK *)0xE7000000;
                                M2C_FIELD(temp_v1, s32 *, 4) = 0;
                                sp40 = var_t3;
                                sp44 = var_t4;
                                sp48 = var_t5;
                                backdrop_draw_tile(&sp18, M2C_FIELD((D_800E0420 + (temp_a0 * 4)), void **, 0x30), var_s0, var_s1, (u8) (sp2F == 0));
                                var_t5 = sp48;
                                var_t4 = sp44;
                                var_t3 = sp40;
                            }
                        }
                        var_s0 += M2C_FIELD(D_800E0420, s32 *, 0x28);
                        var_s7 = (s32) (var_s7 + 1) % (s32) M2C_FIELD(D_800E0420, u16 *, 4);
                    } while (var_s0 < (s32) D_800AF142);
                }
                var_s0 = sp34;
                var_s7 = sp3C;
                var_s1 += M2C_FIELD(D_800E0420, s32 *, 0x30);
                var_s2 += 1;
            } while (var_s1 < (s32) D_800AF144);
        }
        temp_a0_2 = sp18;
        sp18 = temp_a0_2 + 8;
        M2C_FIELD(temp_a0_2, M2C_UNK **, 0) = (M2C_UNK *)0xBA001301;
        M2C_FIELD(temp_a0_2, s32 *, 4) = 0x80000;
        if (sp2F != 0) {
            sp18 = temp_a0_2 + 0x10;
            M2C_FIELD(temp_a0_2, s32 *, 8) = 0xB9000201;
            M2C_FIELD(temp_a0_2, s32 *, 0xC) = 0;
        }
        *sp24 = sp18;
    }
}

s32 backdrop_draw(M2C_UNK *arg0, void *arg1, s32 arg2) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_a2_2;
    M2C_UNK *temp_a2_3;
    M2C_UNK *temp_s0;
    M2C_UNK *temp_s0_2;
    M2C_UNK *temp_s0_3;
    M2C_UNK *temp_s1;
    M2C_UNK *var_a0;
    M2C_UNK *var_s0;
    f32 temp_ft0;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_ft3;
    f64 var_ft0_2;
    f64 var_ft1_2;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    M2C_UNK *phi_a0;

    var_a0 = arg0;
    temp_s1 = var_a0;
    var_s4 = 0;
    var_s3 = 0;
    temp_s0 = *temp_s1;
    if ((M2C_FIELD(arg1, s32 *, 0xF4) != 4) || (var_a0 = temp_s0, phi_a0 = var_a0, ((D_800E0534 < 3) == 0))) {
        if ((gfx_get_letterbox(var_a0) & 0xFFFF) && !(arg2 & 0xFF)) {
            phi_a0 = temp_s0;
            goto block_5;
        }
        *temp_s1 = temp_s0;
        if ((D_800E0420 == NULL) || (D_800A6B60 == 1)) {
            var_v0 = arg2 & 0xFF;
            if (D_800D9C7C == 0) {
                var_v0 = arg2 & 0xFF;
                if (D_800D9C8D == 0) {
                    D_800A6B60 = 0;
                }
            }
            if (var_v0 != 0) {
                return 0;
            }
            temp_a2 = *temp_s1;
            temp_a2_2 = temp_a2 + 8;
            temp_a2_3 = temp_a2_2 + 8;
            M2C_FIELD(temp_a2, s32 *, 4) = 0x300000;
            M2C_FIELD(temp_a2, M2C_UNK **, 0) = (M2C_UNK *)0xBA001402;
            M2C_FIELD(temp_a2, s32 *, 8) = 0xF7000000;
            temp_a0 = (((u8) M2C_FIELD(D_800AF154, u8 *, 0x306) >> 2) & 0x3E) | (((M2C_FIELD(D_800AF154, u8 *, 0x304) << 8) & 0xF800) | ((M2C_FIELD(D_800AF154, u8 *, 0x305) * 8) & 0x7C0)) | 1;
            M2C_FIELD(temp_a2_2, s32 *, 4) = (s32) ((temp_a0 << 0x10) | temp_a0);
            M2C_FIELD(temp_a2_3, s32 *, 4) = 0;
            M2C_FIELD(temp_a2_2, s32 *, 8) = (s32) ((((D_800AF142 - 1) & 0x3FF) << 0xE) | ((((D_800AF144 - 1) & 0x3FF) * 4) | 0xF6000000));
            *temp_s1 = temp_a2_3 + 8;
            return 0;
        }
        var_ft1 = D_800E9C18;
        var_ft0 = D_800E9C38;
        if (var_ft1 < 0.0f) {
            var_s4 = 1;
            var_ft1 = -var_ft1;
        }
        if (var_ft0 < 0.0f) {
            var_s3 = 1;
            var_ft0 = -var_ft0;
        }
        var_v0_2 = var_s3 & 0xFF;
        if (var_ft0 == 0.0f) {
            var_ft1_2 = 0.25;
        } else {
            var_ft3 = 0.0f;
            if (var_ft0 < var_ft1) {
                temp_ft3 = var_ft1;
                var_ft1 = var_ft0;
                var_ft0 = temp_ft3;
                var_ft3 = 1.0f;
            }
            if (var_ft0 != 0.0f) {
                temp_fv0 = var_ft1 / var_ft0;
                temp_ft0 = temp_fv0 * temp_fv0;
                temp_fv1 = temp_ft0 * temp_fv0;
                temp_fv1_2 = temp_fv1 * temp_ft0;
                temp_fv0_2 = (temp_fv0 - (temp_fv1 / 3.0f)) + (temp_fv1_2 / 5.0f);
                var_ft1_2 = (f64) ((temp_fv0_2 + (temp_fv0_2 - ((temp_fv1_2 * temp_ft0) / 7.0f))) * 0.5f * 0.15915494f);
            } else {
                var_ft1_2 = 0.25;
            }
            var_v0_2 = var_s3 & 0xFF;
            if (var_ft3 != 0.0f) {
                var_ft1_2 = 0.25 - var_ft1_2;
            }
        }
        if (var_v0_2 != 0) {
            var_ft1_2 = 0.5 - var_ft1_2;
        }
        if (var_s4 & 0xFF) {
            var_ft1_2 = 1.0 - var_ft1_2;
        }
        if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 3) {
            temp_v0 = M2C_FIELD(D_800AF154, s32 *, 0x250) & 0x7FF;
            var_ft0_2 = (f64) temp_v0;
            if (temp_v0 < 0) {
                var_ft0_2 += 4294967296.0;
            }
            var_ft1_2 += (f64) ((f32) var_ft0_2 / 2047.0f);
            if (var_ft1_2 > 1.0) {
                var_ft1_2 -= 1.0;
            }
        }
        backdrop_draw_layer(temp_s1, (s32) (var_ft1_2 * (f64) M2C_FIELD(D_800E0420, s32 *, 0x28) * (f64) M2C_FIELD(D_800E0420, u16 *, 4)), (s32) (((-D_800E9C28 * 400.0f) + (f32) ((s32) (M2C_FIELD(D_800E0420, u16 *, 8) << 0x10) >> 0x11)) - 60.0f), arg2 & 0xFF);
        temp_s0_2 = *temp_s1;
        var_s0 = temp_s0_2 + 8;
        M2C_FIELD(temp_s0_2, M2C_UNK **, 0) = (M2C_UNK *)0xE7000000;
        M2C_FIELD(temp_s0_2, s32 *, 4) = 0;
        goto block_40;
    }
block_5:
    temp_s0_3 = temp_s0 + 8;
    M2C_FIELD(phi_a0, M2C_UNK **, 0) = (M2C_UNK *)0xF7000000;
    var_s0 = temp_s0_3 + 8;
    M2C_FIELD(phi_a0, s32 *, 4) = 0x10001;
    M2C_FIELD(temp_s0_3, s32 *, 4) = 0;
    M2C_FIELD(temp_s0, s32 *, 8) = (s32) ((((D_800AF142 - 1) & 0x3FF) << 0xE) | ((((D_800AF144 - 1) & 0x3FF) * 4) | 0xF6000000));
block_40:
    *temp_s1 = var_s0;
    return 1;
}

void model_instance_build(void *arg0, s32 arg1) {
    s32 sp14;
    s32 sp1C;
    s32 sp2C;
    s16 temp_a0_3;
    s16 temp_lo_2;
    s16 temp_s5_2;
    s16 temp_s6_3;
    s16 temp_v0_5;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a3;
    s32 temp_lo;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s6_2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_t5;
    u16 temp_v0_6;
    void *temp_a2;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_t1_3;
    void *temp_t1_4;
    void *temp_t1_5;
    void *temp_t1_6;
    void *temp_t1_7;
    void *temp_t1_8;
    void *temp_t4;
    void *temp_t4_2;
    void *temp_t4_3;
    void *temp_t4_4;
    void *temp_v0;
    void *temp_v0_4;
    void *temp_v1_3;
    void *var_t1;
    void *var_t4;

    temp_v0 = asset_table_lookup(arg1 & 0xFFFF);
    M2C_FIELD(arg0, void **, 0x88) = temp_v0;
    temp_v1 = M2C_FIELD(temp_v0, u8 *, 8) * 2;
    var_s2 = 0x20;
    var_s1 = 0x40;
    if (((temp_v1 / 32) << 5) != temp_v1) {
        do {
            var_s2 -= 4;
            temp_v0_2 = var_s2 & 0xFFFF;
        } while (((temp_v1 / temp_v0_2) * temp_v0_2) != temp_v1);
    }
    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u8 *, 9) * 2;
loop_3:
    temp_v0_3 = var_s1 & 0xFFFF;
    if (((temp_a0 / temp_v0_3) * temp_v0_3) != temp_a0) {
        var_s1 -= 2;
        goto loop_3;
    }
    temp_v0_4 = M2C_FIELD(arg0, void **, 0x88);
    temp_s3 = var_s2 & 0xFFFF;
    temp_s4 = var_s1 & 0xFFFF;
    temp_s5 = (s32) (M2C_FIELD(temp_v0_4, u8 *, 8) * 2) / temp_s3;
    temp_s6 = (s32) (M2C_FIELD(temp_v0_4, u8 *, 9) * 2) / temp_s4;
    if (M2C_FIELD(arg0, void **, 0x80) == NULL) {
        M2C_FIELD(arg0, void **, 0x80) = heap_reserve_aligned(0xA00);
    }
    if (M2C_FIELD(arg0, void **, 0x84) == NULL) {
        M2C_FIELD(arg0, void **, 0x84) = heap_reserve_aligned(0x12F0);
    }
    temp_t4 = M2C_FIELD(arg0, void **, 0x84);
    var_t5 = 0;
    temp_s6_2 = temp_s6 & 0xFFFF;
    temp_t4_2 = temp_t4 + 8;
    temp_t4_3 = temp_t4_2 + 8;
    temp_t4_4 = temp_t4_3 + 8;
    var_t4 = temp_t4_4 + 8;
    M2C_FIELD(temp_t4, s32 *, 0) = 0xBB000001;
    temp_a3 = temp_s5 & 0xFFFF;
    M2C_FIELD(temp_t4, s32 *, 4) = 0x80008000;
    temp_lo = temp_a3 * temp_s6_2;
    sp2C = temp_s6_2;
    M2C_FIELD(temp_t4_2, s32 *, 4) = (s32) (arg0 - 0x80000000);
    M2C_FIELD(temp_t4, s32 *, 8) = 0x01020040;
    M2C_FIELD(temp_t4_2, s32 *, 8) = 0xFC12FE25;
    M2C_FIELD(temp_t4_3, s32 *, 4) = -0x202;
    M2C_FIELD(temp_t4_3, s32 *, 8) = 0xB900031D;
    M2C_FIELD(temp_t4_4, s32 *, 4) = 0x0F0A4000;
    if (temp_lo > 0) {
        temp_s6_3 = var_s1 << 6;
        temp_s5_2 = var_s2 << 6;
        temp_s3_2 = ((((s32) ((temp_s3 * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000;
        temp_v1_2 = (((temp_s3 - 1) * 4) & 0xFFF) << 0xC;
        temp_a0_2 = ((temp_s4 - 1) * 4) & 0xFFF;
        var_t1 = var_t4 - 4;
        sp14 = temp_v1_2 | (temp_a0_2 | 0x07000000);
        sp1C = temp_v1_2 | temp_a0_2;
        do {
            temp_lo_2 = (var_t5 % temp_a3) * temp_s3;
            temp_a2 = M2C_FIELD(arg0, void **, 0x80) + (var_t5 << 6);
            M2C_FIELD(temp_a2, s16 *, 8) = 0;
            M2C_FIELD(temp_a2, s16 *, 0xA) = temp_s6_3;
            M2C_FIELD(temp_a2, s16 *, 0x18) = temp_s5_2;
            M2C_FIELD(temp_a2, s16 *, 0x1A) = temp_s6_3;
            M2C_FIELD(temp_a2, s16 *, 0x28) = temp_s5_2;
            M2C_FIELD(temp_a2, s16 *, 0x2A) = 0;
            M2C_FIELD(temp_a2, s16 *, 0x38) = 0;
            M2C_FIELD(temp_a2, s16 *, 0x3A) = 0;
            temp_a0_3 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u8 *, 9) * 2) - (((var_t5 / temp_a3) * temp_s4) + 1);
            temp_v0_5 = var_s2 + temp_lo_2;
            M2C_FIELD(temp_a2, s16 *, 0x10) = temp_v0_5;
            M2C_FIELD(temp_a2, s16 *, 0x20) = temp_v0_5;
            temp_v0_6 = temp_a0_3 - var_s1;
            M2C_FIELD(temp_a2, u16 *, 0x22) = temp_v0_6;
            M2C_FIELD(temp_a2, u16 *, 0x32) = temp_v0_6;
            M2C_FIELD(temp_a2, s16 *, 0) = temp_lo_2;
            M2C_FIELD(temp_a2, s16 *, 2) = temp_a0_3;
            M2C_FIELD(temp_a2, s16 *, 0x12) = temp_a0_3;
            M2C_FIELD(temp_a2, s16 *, 0x30) = temp_lo_2;
            if (var_t5 >= (temp_a3 * (sp2C - 1))) {
                M2C_FIELD(temp_a2, s16 *, 0x2A) = 0x40;
                M2C_FIELD(temp_a2, s16 *, 0x3A) = 0x40;
                M2C_FIELD(temp_a2, u16 *, 0x22) = (u16) (M2C_FIELD(temp_a2, u16 *, 0x22) + 1);
                M2C_FIELD(temp_a2, u16 *, 0x32) = (u16) (M2C_FIELD(temp_a2, u16 *, 0x32) + 1);
            }
            temp_t1 = var_t1 + 8;
            M2C_FIELD(temp_a2, s8 *, 0xE) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0xD) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0xC) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0x1E) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0x1D) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0x1C) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0x2E) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0x2D) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0x2C) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0x3E) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0x3D) = 0xFF;
            M2C_FIELD(temp_a2, s8 *, 0x3C) = 0xFF;
            M2C_FIELD(temp_t1, s32 *, -4) = 0x0400103F;
            M2C_FIELD(var_t1, void **, 8) = temp_a2;
            temp_t1_2 = temp_t1 + 8;
            M2C_FIELD(temp_t1_2, s32 *, -4) = (s32) ((((M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u8 *, 8) * 2) - 1) & 0xFFF) | 0xFD100000);
            temp_v1_3 = M2C_FIELD(arg0, void **, 0x88);
            var_t4 += 0x48;
            M2C_FIELD(temp_t1, s32 *, 8) = (s32) ((M2C_FIELD(temp_v1_3, s32 *, 4) + ((((temp_a0_3 - temp_s4) * (M2C_FIELD(temp_v1_3, u8 *, 8) * 2)) + temp_lo_2) * 2)) - 0x80000000);
            temp_t1_3 = temp_t1_2 + 8;
            M2C_FIELD(temp_t1_3, s32 *, -4) = temp_s3_2;
            M2C_FIELD(temp_t1_2, s32 *, 8) = 0x07080200;
            temp_t1_4 = temp_t1_3 + 8;
            M2C_FIELD(temp_t1_4, s32 *, -4) = 0xE6000000;
            M2C_FIELD(temp_t1_3, s32 *, 8) = 0;
            temp_t1_5 = temp_t1_4 + 8;
            M2C_FIELD(temp_t1_5, s32 *, -4) = 0xF4000000;
            M2C_FIELD(temp_t1_4, s32 *, 8) = sp14;
            temp_t1_6 = temp_t1_5 + 8;
            M2C_FIELD(temp_t1_6, s32 *, -4) = 0xE7000000;
            M2C_FIELD(temp_t1_5, s32 *, 8) = 0;
            temp_t1_7 = temp_t1_6 + 8;
            M2C_FIELD(temp_t1_7, s32 *, -4) = temp_s3_2;
            M2C_FIELD(temp_t1_6, s32 *, 8) = 0x80200;
            temp_t1_8 = temp_t1_7 + 8;
            M2C_FIELD(temp_t1_8, s32 *, -4) = 0xF2000000;
            var_t5 += 1;
            M2C_FIELD(temp_t1_7, s32 *, 8) = sp1C;
            var_t1 = temp_t1_8 + 8;
            M2C_FIELD(var_t1, s32 *, -4) = 0xB1000206;
            M2C_FIELD(temp_t1_8, s32 *, 8) = 0x20406;
        } while (var_t5 < temp_lo);
    }
    M2C_FIELD(var_t4, s32 *, 0) = 0xB8000000;
    M2C_FIELD(var_t4, s32 *, 4) = 0;
}

void obj_model_setup(M2C_UNK **arg0, void *arg1, s32 arg2, s32 arg3, f32 arg4, u8 arg5) {
    f32 sp18;
    f32 sp2C;
    f32 sp40;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp58;
    M2C_UNK *temp_a1_2;
    M2C_UNK *temp_a1_3;
    M2C_UNK *temp_a1_4;
    M2C_UNK *temp_s1;
    M2C_UNK *temp_s1_3;
    M2C_UNK *temp_s1_4;
    M2C_UNK *temp_s1_5;
    M2C_UNK *temp_s1_6;
    M2C_UNK *temp_s1_7;
    M2C_UNK *temp_s1_8;
    M2C_UNK *temp_s1_9;
    M2C_UNK *var_a2;
    f32 *var_a3;
    f32 temp_fa0;
    f32 temp_fv1;
    s32 temp_a0_2;
    s32 temp_v1;
    u16 temp_a0;
    void *temp_a1;
    void *temp_s1_2;

    asset_load_persistent(arg2 & 0xFFFF, 0);
    temp_a0 = arg3 & 0xFFFF;
    if (temp_a0 != 0) {
        if (temp_a0 != 0xFFFF) {
            temp_s1 = *arg0;
            temp_a1 = asset_load_persistent(temp_a0, 0);
            temp_s1_2 = temp_s1 + 8;
            M2C_FIELD(temp_s1, M2C_UNK **, 0) = (M2C_UNK *)0xBA001301;
            M2C_FIELD(temp_s1, s32 *, 4) = 0;
            M2C_FIELD(temp_s1_2, s32 *, 4) = 0x200000;
            M2C_FIELD(temp_s1, s32 *, 8) = 0xBA001402;
            *arg0 = temp_s1_2 + 8;
            backdrop_draw_tile(arg0, temp_a1, 0, 0, 1U);
        }
    } else {
        temp_a1_2 = *arg0;
        temp_a1_3 = temp_a1_2 + 8;
        temp_a1_4 = temp_a1_3 + 8;
        M2C_FIELD(temp_a1_2, M2C_UNK **, 0) = (M2C_UNK *)0xBA001402;
        M2C_FIELD(temp_a1_2, s32 *, 4) = 0x300000;
        M2C_FIELD(temp_a1_2, s32 *, 8) = 0xF7000000;
        M2C_FIELD(temp_a1_3, s32 *, 4) = 0;
        M2C_FIELD(temp_a1_4, s32 *, 4) = 0;
        M2C_FIELD(temp_a1_3, s32 *, 8) = (s32) ((((D_800AF142 - 1) & 0x3FF) << 0xE) | ((((D_800AF144 - 1) & 0x3FF) * 4) | 0xF6000000));
        *arg0 = temp_a1_4 + 8;
    }
    temp_s1_3 = *arg0;
    temp_s1_4 = temp_s1_3 + 8;
    temp_s1_5 = temp_s1_4 + 8;
    temp_s1_6 = temp_s1_5 + 8;
    temp_s1_7 = temp_s1_6 + 8;
    M2C_FIELD(temp_s1_3, M2C_UNK **, 0) = (M2C_UNK *)0xBA001402;
    M2C_FIELD(temp_s1_3, s32 *, 4) = 0;
    M2C_FIELD(temp_s1_3, s32 *, 8) = 0xB6000000;
    M2C_FIELD(temp_s1_4, s32 *, 4) = 0x20005;
    M2C_FIELD(temp_s1_5, s32 *, 4) = 0x80000;
    M2C_FIELD(temp_s1_4, s32 *, 8) = 0xBA001301;
    M2C_FIELD(temp_s1_5, s32 *, 8) = 0xB9000002;
    M2C_FIELD(temp_s1_6, s32 *, 4) = 0;
    M2C_FIELD(temp_s1_6, s32 *, 8) = 0x01030040;
    M2C_FIELD(temp_s1_7, M2C_UNK **, 4) = &D_E9AC8;
    temp_s1_8 = temp_s1_7 + 8;
    if (M2C_FIELD(arg1, u8 *, 0xCC) != 0) {
        model_instance_build(arg1, arg2 & 0xFFFF, 0xBA001402, 0xBA001301);
        M2C_FIELD(arg1, u8 *, 0xCC) = 0U;
    }
    var_a3 = &sp18;
    if (M2C_FIELD(arg1, u8 *, 0xD4) != 0) {
        var_a2 = &D_800AF1C0;
        do {
            temp_a0_2 = M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2, f32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = temp_a0_2;
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&D_800AF1C0 + 0x40));
        sp18 *= arg4;
        sp2C *= arg4;
        sp40 *= arg4;
        sp48 = (f32) M2C_FIELD(M2C_FIELD(arg1, void **, 0x88), u8 *, 8) * arg4;
        sp50 = -379.0f;
        sp4C = -((f32) M2C_FIELD(M2C_FIELD(arg1, void **, 0x88), u8 *, 9) - 0.5f) * arg4;
        mtxf_rotate_axis(M2C_FIELD(arg1, f32 *, 0xD0), temp_a0_2, (void *)2, &sp58, var_a3);
        mtxf_mul(arg1 + 0x8C, &sp18, &sp58);
    } else {
        mtxf_rotate_axis(M2C_FIELD(arg1, f32 *, 0xD0), 2, arg1 + 0x8C, var_a3);
        temp_fa0 = M2C_FIELD(arg1, f32 *, 0xD0);
        if (temp_fa0 <= 0.0f) {
            M2C_FIELD(arg1, f32 *, 0xBC) = 160.0f;
            M2C_FIELD(arg1, f32 *, 0xC4) = -379.0f;
            M2C_FIELD(arg1, f32 *, 0xC0) = (f32) (arg4 + -119.5f);
        } else {
            M2C_FIELD(arg1, f32 *, 0xBC) = (f32) ((cos_deg_table(temp_fa0) * 320.0f) + -160.0f);
            temp_fv1 = arg4 + -119.5f + (sin_deg_table(M2C_FIELD(arg1, f32 *, 0xD0)) * 320.0f);
            M2C_FIELD(arg1, f32 *, 0xC4) = -379.0f;
            M2C_FIELD(arg1, f32 *, 0xC0) = temp_fv1;
        }
    }
    M2C_FIELD(arg1, f32 *, 0x8C) = (f32) -M2C_FIELD(arg1, f32 *, 0x8C);
    M2C_FIELD(arg1, f32 *, 0x90) = (f32) -M2C_FIELD(arg1, f32 *, 0x90);
    M2C_FIELD(arg1, f32 *, 0x94) = (f32) -M2C_FIELD(arg1, f32 *, 0x94);
    guMtxF2L(arg1 + 0x8C, arg1);
    temp_s1_9 = temp_s1_8 + 8;
    temp_v1 = arg5 & 0xFF;
    M2C_FIELD(temp_s1_7, s32 *, 8) = 0xFB000000;
    M2C_FIELD(temp_s1_8, s32 *, 4) = (s32) ((temp_v1 << 0x18) | (temp_v1 << 0x10) | (temp_v1 << 8) | 0xFF);
    M2C_FIELD(temp_s1_8, s32 *, 8) = 0x06000000;
    M2C_FIELD(temp_s1_9, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x84);
    *arg0 = temp_s1_9 + 8;
}

void enemy_ai_dispatch(void *arg0) {
    f32 **temp_a0;
    f32 **temp_a0_10;
    f32 **temp_a0_11;
    f32 **temp_a0_12;
    f32 **temp_a0_13;
    f32 **temp_a0_14;
    f32 **temp_a0_15;
    f32 **temp_a0_16;
    f32 **temp_a0_17;
    f32 **temp_a0_18;
    f32 **temp_a0_19;
    f32 **temp_a0_20;
    f32 **temp_a0_21;
    f32 **temp_a0_22;
    f32 **temp_a0_23;
    f32 **temp_a0_24;
    f32 **temp_a0_25;
    f32 **temp_a0_26;
    f32 **temp_a0_27;
    f32 **temp_a0_28;
    f32 **temp_a0_29;
    f32 **temp_a0_2;
    f32 **temp_a0_30;
    f32 **temp_a0_31;
    f32 **temp_a0_3;
    f32 **temp_a0_4;
    f32 **temp_a0_5;
    f32 **temp_a0_6;
    f32 **temp_a0_7;
    f32 **temp_a0_8;
    f32 **temp_a0_9;
    f32 **temp_a1;
    f32 **temp_a1_2;
    u16 temp_v0;

    temp_a1 = M2C_FIELD(arg0, f32 ***, 0x130);
    if ((M2C_FIELD(temp_a1, u16 *, 0xAA) == 0xB) && (M2C_FIELD(temp_a1, s32 *, 0x90) != 0)) {
        M2C_FIELD(temp_a1, s8 *, 0x8C) = 1;
    }
    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), u16 *, 0x110E);
    switch (temp_v0) {
    case 0x5F:
        temp_a0 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_00(temp_a0, M2C_FIELD(temp_a0, f32 ***, 0xB8));
        return;
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x66:
        temp_a0_2 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_01(temp_a0_2, M2C_FIELD(temp_a0_2, f32 ***, 0xB8));
        return;
    case 0x4D:
        temp_a0_3 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_02(temp_a0_3, M2C_FIELD(temp_a0_3, f32 ***, 0xB8));
        return;
    case 0x4C:
        temp_a0_4 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_03(temp_a0_4, M2C_FIELD(temp_a0_4, f32 ***, 0xB8));
        return;
    case 0x43:
        temp_a0_5 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_04(temp_a0_5, M2C_FIELD(temp_a0_5, f32 ***, 0xB8));
        return;
    case 0x4E:
        temp_a0_6 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_05(temp_a0_6, M2C_FIELD(temp_a0_6, f32 ***, 0xB8));
        return;
    case 0x47:
        temp_a0_7 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_06(temp_a0_7, M2C_FIELD(temp_a0_7, f32 ***, 0xB8));
        return;
    case 0x31:
        temp_a0_8 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_07(temp_a0_8, M2C_FIELD(temp_a0_8, f32 ***, 0xB8));
        return;
    case 0x4F:
        temp_a0_9 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_08(temp_a0_9, M2C_FIELD(temp_a0_9, f32 ***, 0xB8));
        return;
    case 0x49:
        temp_a0_10 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_09(temp_a0_10, M2C_FIELD(temp_a0_10, f32 ***, 0xB8));
        return;
    case 0x5:
        temp_a0_11 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_10(temp_a0_11, M2C_FIELD(temp_a0_11, f32 ***, 0xB8));
        return;
    case 0x19:
        temp_a0_12 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_11(temp_a0_12, M2C_FIELD(temp_a0_12, f32 ***, 0xB8));
        return;
    case 0x18:
        temp_a0_13 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_12(temp_a0_13, M2C_FIELD(temp_a0_13, f32 ***, 0xB8));
        return;
    case 0x3:
        temp_a0_14 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_13(temp_a0_14, M2C_FIELD(temp_a0_14, f32 ***, 0xB8));
        return;
    case 0x6:
        temp_a0_15 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_14(temp_a0_15, M2C_FIELD(temp_a0_15, f32 ***, 0xB8));
        return;
    case 0x5C:
        temp_a0_16 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_15(temp_a0_16, M2C_FIELD(temp_a0_16, f32 ***, 0xB8));
        return;
    case 0x7:
        temp_a0_17 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_16(temp_a0_17, M2C_FIELD(temp_a0_17, f32 ***, 0xB8));
        return;
    case 0x50:
    case 0x52:
        temp_a0_18 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_17(temp_a0_18, M2C_FIELD(temp_a0_18, f32 ***, 0xB8));
        return;
    case 0x51:
        temp_a0_19 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_18(temp_a0_19, M2C_FIELD(temp_a0_19, f32 ***, 0xB8));
        return;
    case 0x14:
    case 0x6A:
        temp_a0_20 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_19(temp_a0_20, M2C_FIELD(temp_a0_20, f32 ***, 0xB8));
        return;
    case 0x1F:
        temp_a0_21 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_20(temp_a0_21, M2C_FIELD(temp_a0_21, f32 ***, 0xB8));
        return;
    case 0x53:
        temp_a0_22 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_21(temp_a0_22, M2C_FIELD(temp_a0_22, f32 ***, 0xB8));
        return;
    case 0x1B:
        temp_a0_23 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_22(temp_a0_23, M2C_FIELD(temp_a0_23, f32 ***, 0xB8));
        return;
    case 0x1A:
        temp_a0_24 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_23(temp_a0_24, M2C_FIELD(temp_a0_24, f32 ***, 0xB8));
        return;
    case 0x54:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x5E:
    case 0x64:
    case 0x65:
    case 0x69:
        temp_a0_25 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_24(temp_a0_25, M2C_FIELD(temp_a0_25, f32 ***, 0xB8));
        return;
    case 0x55:
        temp_a0_26 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_25(temp_a0_26, M2C_FIELD(temp_a0_26, f32 ***, 0xB8));
        return;
    case 0x59:
        temp_a0_27 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_26(temp_a0_27, M2C_FIELD(temp_a0_27, f32 ***, 0xB8));
        return;
    case 0x5A:
        temp_a0_28 = M2C_FIELD(arg0, f32 ***, 0x130);
        temp_a1_2 = M2C_FIELD(temp_a0_28, f32 ***, 0xB8);
        if (M2C_FIELD(temp_a1_2, u8 *, 0x11) == 2) {
            enemy_ai_27(temp_a0_28, temp_a1_2);
            return;
        }
        enemy_ai_28(temp_a0_28, temp_a1_2);
        return;
    case 0x5B:
        temp_a0_29 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_29(temp_a0_29, M2C_FIELD(temp_a0_29, f32 ***, 0xB8));
        return;
    case 0x27:
        temp_a0_30 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_30(temp_a0_30, M2C_FIELD(temp_a0_30, f32 ***, 0xB8));
        return;
    case 0x5D:
        temp_a0_31 = M2C_FIELD(arg0, f32 ***, 0x130);
        enemy_ai_31(temp_a0_31, M2C_FIELD(temp_a0_31, f32 ***, 0xB8));
        return;
    case 0x67:
        enemy_ai_32(M2C_FIELD(arg0, f32 ***, 0x130), temp_a1);
        return;
    case 0x68:
        enemy_attach_to_bone(M2C_FIELD(arg0, f32 ***, 0x130), temp_a1);
        return;
    default:
        debug_printf("UNKNOWN CHARACTER", temp_a1);
        return;
    }
}

void obj_take_damage(f32 *arg0, u8 arg2) {
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    u16 temp_a1_2;
    u16 temp_v0;
    u16 temp_v0_2;
    u8 var_a2;
    u8 var_v0;

    var_a2 = arg2;
    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), u16 *, 0x110E);
    var_s2 = 0;
    switch (temp_v0) {
    case 0x53:
        var_v0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), u8 *, 0x16);
        var_a2 = 0xA;
block_9:
        var_s0 = var_v0 == 1;
block_20:
        var_v0_2 = var_s0 & 0xFF;
        break;
    case 0x3:
    case 0x6:
    case 0x7:
    case 0x1B:
    case 0x27:
    case 0x31:
    case 0x47:
    case 0x4C:
    case 0x4D:
    case 0x4E:
    case 0x4F:
    case 0x55:
    case 0x59:
    case 0x5B:
    case 0x5C:
    case 0x5D:
        var_s0 = 0;
        goto block_20;
    case 0x1A:
        var_v0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), u8 *, 0xC);
        var_a2 = 0xA;
        goto block_9;
    case 0x5A:
        var_v0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), u8 *, 0x10);
        var_a2 = 0xA;
        goto block_9;
    case 0x1F:
        var_v0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), u8 *, 0x22);
        var_a2 = 0xA;
        goto block_9;
    case 0x43:
        var_v0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), u8 *, 0xC);
        var_a2 = 0xA;
        goto block_9;
    case 0x49:
        var_v0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), u8 *, 0xE);
        var_a2 = 0xA;
        goto block_9;
    case 0x5:
        temp_a1 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), s16 *, 0x1C);
        var_s0_2 = 1;
        if (temp_a1 >= 0) {
            trigger_fire(D_800AF154 + 0x174, temp_a1, 1, D_800AF154);
        }
block_14:
        var_a2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), u8 *, 0x15);
        var_v0_2 = var_s0_2 & 0xFF;
        break;
    case 0x19:
        temp_a0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), s16 *, 0x12);
        var_s0_2 = 0;
        if (temp_a0 != -1) {
            var_s0_2 = (trigger_get_flag(temp_a0) & 0xFF) == 1;
        }
        goto block_14;
    case 0x18:
        temp_a0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), s16 *, 0xC);
        var_s0 = 0;
        if (temp_a0_2 != -1) {
            var_s0 = (trigger_get_flag(temp_a0_2) & 0xFF) == 1;
        }
block_19:
        var_a2 = 0xA;
        goto block_20;
    case 0x14:
    case 0x6A:
        var_a2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), u8 *, 0x15);
        var_s0 = var_a2 != 0;
        goto block_20;
    default:
        var_s0 = 1;
        goto block_19;
    }
    if (var_v0_2 != 0) {
        temp_a0_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8), s16 *, 8);
        if (temp_a0_3 < 0) {
            var_s2 = 1;
        } else if (*(u8 *)((temp_a0_3 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1) {
            var_s2 = 1;
        }
        temp_a1_2 = M2C_FIELD(D_800AF154, u16 *, 0x270);
        if (((temp_a1_2 >= 0xFU) | (var_s2 ^ 1)) == 0) {
            var_v1 = 0;
            if (temp_a1_2 != 0) {
                var_v0_3 = 0 * 8;
                do {
                    var_v1 += 1;
                    if (M2C_FIELD((D_800AF154 + var_v0_3), s32 *, 0x278) == M2C_FIELD(arg0, void **, 0x130)) {
                        var_s2 = 0;
                        var_v1 = M2C_FIELD(D_800AF154, u16 *, 0x270) + 1;
                    }
                    var_v0_3 = var_v1 * 8;
                } while (var_v1 < (s32) temp_a1_2);
            }
            if (var_s2 & 0xFF) {
                M2C_FIELD((D_800AF154 + (M2C_FIELD(D_800AF154, u16 *, 0x270) * 8)), u8 *, 0x274) = var_a2;
                temp_v0_2 = M2C_FIELD(D_800AF154, u16 *, 0x270);
                M2C_FIELD(D_800AF154, u16 *, 0x270) = (u16) (temp_v0_2 + 1);
                M2C_FIELD((D_800AF154 + (temp_v0_2 * 8)), void **, 0x278) = (void *) M2C_FIELD(arg0, void **, 0x130);
            }
        }
        return;
    }
    ai_spawn_drop(M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), void **, 0xB8));
}

s32 player_input_allowed(void *arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (dialog_is_open() & 0xFF) {
        var_s0 = (M2C_FIELD(arg0, u16 *, 0xA8) & 4) == 0;
    }
    if ((M2C_FIELD(D_800AF148, u8 *, 0xC0) != 0) && (M2C_FIELD(arg0, u16 *, 0x9A) != 0x4C)) {
        var_s0 = 1;
    }
    return var_s0 ^ 1;
}

s32 obj_anim_set_state(void *arg0) {
    s32 var_v0;
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x9A);
    switch (temp_v0) {
    case 0x5:
    case 0x18:
    case 0x1A:
    case 0x1B:
    case 0x31:
    case 0x43:
    case 0x47:
    case 0x4C:
    case 0x4F:
    case 0x5B:
    case 0x5D:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x128) == 0) {
            var_v0 = 0;
            if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB) {
                goto block_13;
            }
            return var_v0;
        }
block_12:
block_13:
        return 1;
    case 0x49:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x128) == 0) {
            temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xAA);
            var_v0 = 0;
            if (((temp_v0_2 == 0xB) | (temp_v0_2 == 6)) != 0) {
                goto block_13;
            }
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_v0;
        }
        goto block_12;
    case 0x14:
    case 0x19:
    case 0x6A:
        return M2C_FIELD(arg0, u16 *, 0xAA) != 6;
    case 0x3:
    case 0x6:
    case 0x7:
    case 0x1F:
    case 0x4E:
    case 0x53:
    case 0x59:
    case 0x5A:
    case 0x5C:
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x128) != 0) || (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB) || (var_v0 = 0, (M2C_FIELD(arg0, u8 *, 0x98) != 0))) {
            goto block_12;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_v0;
    default:
        var_v0 = 1;
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_v0;
    }
}

s32 obj_anim_check_state(f32 **arg0) {
    s32 var_a1;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 var_v0;

    var_a1 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
        var_a1 = ~M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 0x10), s16 *, 0xCA) == 0;
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x9A);
    switch (temp_v0) {
    case 0x5:
    case 0x1B:
    case 0x27:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x54:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x5E:
    case 0x5F:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
        return 1;
    case 0x14:
    case 0x6A:
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xAA);
        if (((temp_v0_2 == 7) | (temp_v0_2 == 0xA)) != 0) {
            M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 8);
            return 0;
        }
        if (var_a1 & 0xFF) {
            var_v0 = M2C_FIELD(arg0, u16 *, 0xA8) | 8;
        } else {
block_12:
            var_v0 = M2C_FIELD(arg0, u16 *, 0xA8) & 0xFFF7;
        }
block_13:
        M2C_FIELD(arg0, u16 *, 0xA8) = var_v0;
        return var_a1 ^ 1;
    case 0x19:
    case 0x55:
        return 0;
    default:
        if (var_a1 & 0xFF) {
            var_v0 = M2C_FIELD(arg0, u16 *, 0xA8) | 8;
        } else {
            goto block_12;
        }
        goto block_13;
    }
}

s32 obj_hit_handler(f32 **arg0, s16 arg1, s16 arg2, s32 arg3) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    M2C_UNK32 sp34;
    f32 sp38;
    M2C_UNK var_a0;
    M2C_UNK var_a1_3;
    f32 **temp_s0;
    f32 *temp_a0;
    f32 *temp_a0_10;
    f32 *temp_a0_5;
    f32 *temp_a0_7;
    f32 *temp_a0_8;
    f32 *temp_a0_9;
    f32 *temp_a1;
    f32 *temp_a2;
    f32 *temp_a2_2;
    f32 *temp_a2_3;
    f32 *temp_v0_12;
    f32 *temp_v0_14;
    f32 *temp_v0_20;
    f32 *temp_v0_2;
    f32 *temp_v0_7;
    f32 *temp_v1_5;
    f32 *temp_v1_6;
    f32 *temp_v1_9;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 var_ft0;
    s16 temp_a3_2;
    s16 temp_t0;
    s16 temp_t0_2;
    s16 var_a1;
    s16 var_a2;
    s16 var_s3;
    s16 var_s3_3;
    s16 var_v0_3;
    s32 temp_a0_3;
    s32 temp_a3;
    s32 temp_fv1;
    s32 temp_s3;
    s32 temp_v1_3;
    s32 temp_v1_8;
    s32 var_a0_2;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s3_2;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a0_2;
    u16 temp_a0_4;
    u16 temp_a0_6;
    u16 temp_v0;
    u16 temp_v0_10;
    u16 temp_v0_13;
    u16 temp_v0_18;
    u16 temp_v0_19;
    u16 temp_v0_9;
    u16 temp_v1_2;
    u16 temp_v1_4;
    u16 temp_v1_7;
    u32 temp_v0_8;
    void *temp_v0_11;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;
    void *temp_v1_10;

    var_s3 = arg1;
    var_v0 = 0;
    if (obj_anim_check_state() & 0xFF) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x9A);
        switch (temp_v0) {                          /* switch 1 */
        case 0x5D:                                  /* switch 1 */
            ai_play_sfx_once(M2C_FIELD(arg0, f32 **, 0), 1);
block_167:
            var_a1 = var_s3;
block_168:
            var_a2 = arg2;
block_169:
            enemy_hit_react(arg0, var_a1, var_a2);
block_170:
            var_v0 = 1;
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x27:                                  /* switch 1 */
            var_v0_2 = arg2 << 0x10;
            if (arg2 == 7) {
                var_v0_2 = arg2 << 0x10;
                if (M2C_FIELD(arg0, u16 *, 0xAA) == 0) {
                    var_v0_2 = arg2 << 0x10;
                    if (M2C_FIELD(arg0, u16 *, 0xAE) != 2) {
                        if (!(func_8007279C(&D_800D3720, M2C_FIELD(arg0, f32 **, 0)) & 0xFF)) {
                            ai_play_sfx(M2C_FIELD(arg0, f32 **, 0), (f32 *)1);
                        }
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x2C) = (f32) M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74);
                        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xB4) = 2.6f;
                        ai_set_state(arg0, 1);
                        return 1;
                    }
                }
            }
            var_v0 = 0;
            if ((var_v0_2 >> 0x10) == 0x14) {
                if (M2C_FIELD(arg0, u16 *, 0xAA) != 0x13) {
                    ai_set_state(arg0, 0x13);
                    M2C_FIELD(arg0, s16 *, 0xB6) = 0;
                    goto block_170;
                }
            case 0x19:                              /* switch 1 */
            case 0x4D:                              /* switch 1 */
            case 0x50:                              /* switch 1 */
            case 0x51:                              /* switch 1 */
            case 0x52:                              /* switch 1 */
            case 0x54:                              /* switch 1 */
            case 0x55:                              /* switch 1 */
            case 0x56:                              /* switch 1 */
            case 0x57:                              /* switch 1 */
            case 0x58:                              /* switch 1 */
            case 0x5C:                              /* switch 1 */
            case 0x5E:                              /* switch 1 */
            case 0x64:                              /* switch 1 */
            case 0x65:                              /* switch 1 */
            case 0x68:                              /* switch 1 */
            case 0x69:                              /* switch 1 */
block_135:
                return 0;
            }
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x5B:                                  /* switch 1 */
            var_v0 = 0;
            if (arg2 == 0xA) {
                temp_a3 = arg3 * 0xA8;
                temp_v1 = M2C_FIELD(D_800AF154, s32 *, 0xC0) + temp_a3;
                sp30 = M2C_FIELD(temp_v1, f32 *, 0xCC8);
                sp34 = M2C_FIELD(temp_v1, M2C_UNK32 *, 0xCCC);
                sp38 = M2C_FIELD(temp_v1, f32 *, 0xCD0);
                temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
                if (((M2C_FIELD(temp_v0_2, f32 *, 0x60) * sp30) + (M2C_FIELD(temp_v0_2, f32 *, 0x68) * sp38)) < -0.4f) {
                    M2C_FIELD(temp_v0_2, u16 *, 0x128) = 0U;
                    func_800753C8(0x08C904AC, 3, M2C_FIELD(arg0, f32 **, 0) + 0x70, 10.0f, NULL, 0);
                    return 1;
                }
                temp_v0_3 = M2C_FIELD(D_800AF154, s32 *, 0xC0) + temp_a3;
                M2C_FIELD(temp_v0_3, f32 *, 0xCC8) = (f32) -M2C_FIELD(temp_v0_3, f32 *, 0xCC8);
                temp_v0_4 = M2C_FIELD(D_800AF154, s32 *, 0xC0) + temp_a3;
                M2C_FIELD(temp_v0_4, f32 *, 0xCCC) = (f32) -M2C_FIELD(temp_v0_4, f32 *, 0xCCC);
                temp_v0_5 = M2C_FIELD(D_800AF154, s32 *, 0xC0) + temp_a3;
                M2C_FIELD(temp_v0_5, f32 *, 0xCD0) = (f32) -M2C_FIELD(temp_v0_5, f32 *, 0xCD0);
                goto block_135;
            }
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x59:                                  /* switch 1 */
            if (arg2 != 7) {
                var_v0 = 0;
                if (arg2 != 0x11) {
                    temp_v0_6 = M2C_FIELD(arg0, void **, 0xB8);
                    temp_v1_2 = M2C_FIELD(temp_v0_6, u16 *, 0x30) + 1;
                    M2C_FIELD(temp_v0_6, u16 *, 0x30) = temp_v1_2;
                    temp_v1_3 = temp_v1_2 & 0xFFFF;
                    if (arg2 == 0xB) {
                        if (temp_v1_3 <= 0) {
                            return 1;
                        }
                        goto block_23;
                    }
                    var_v0 = 1;
                    if (temp_v1_3 >= 5) {
block_23:
                        if (M2C_FIELD(arg0, u16 *, 0xAA) != 8) {
                            ai_set_state(arg0, 8);
                        }
                        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), u16 *, 0x30) = 0U;
                        goto block_170;
                    }
                    /* Duplicate return node #171. Try simplifying control flow for better match */
                    return var_v0;
                }
                /* Duplicate return node #171. Try simplifying control flow for better match */
                return var_v0;
            }
            var_v0 = 1;
            if (M2C_FIELD(arg0, u16 *, 0xAA) == 8) {
                enemy_hit_react(arg0, -0x12C, 7);
                temp_t0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s16 *, 0x20);
                if (temp_t0 != -1) {
                    temp_v0_7 = M2C_FIELD(arg0, f32 **, 0);
                    sp20 = M2C_FIELD(temp_v0_7, f32 *, 0x70);
                    sp24 = M2C_FIELD(temp_v0_7, f32 *, 0x74);
                    sp28 = M2C_FIELD(temp_v0_7, f32 *, 0x78);
                    sp24 += 4.0f;
                    mtxf_rotate_axis(0.2f, 1, func_800753C8(0x0A010CE8, 0, &sp20, 1.0f, NULL, (s32) temp_t0) + 0x60);
                }
                func_80072520(&D_800D3720, M2C_FIELD(arg0, f32 **, 0));
                M2C_FIELD(arg0, u16 *, 0xAA) = 6U;
                goto block_170;
            }
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x31:                                  /* switch 1 */
            var_v0 = 0;
            if (arg2 == 0xF) {
                temp_s0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 ***, 0xC);
                if (temp_s0 != NULL) {
                    var_v0 = 1;
                    if (M2C_FIELD(temp_s0, u16 *, 0xAA) == 8) {
                        ai_set_state(temp_s0, 0);
                        M2C_FIELD(temp_s0, s16 *, 0xAE) = 0x14;
                        goto block_170;
                    }
                } else {
                    goto block_170;
                }
            }
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x4F:                                  /* switch 1 */
            var_v0 = 0;
            if (arg2 == 0xF) {
                if (M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13A) != 0xB) {
                    if (M2C_FIELD(arg0, u16 *, 0xAA) == 8) {
                        ai_set_state(arg0, 0);
                        M2C_FIELD(arg0, u16 *, 0xAE) = 0x14U;
                        goto block_170;
                    }
                    var_v0 = 1;
                    if (M2C_FIELD(arg0, u16 *, 0xAE) == 0) {
block_40:
                        ai_set_state(arg0, 6);
                        return 1;
                    }
                    /* Duplicate return node #171. Try simplifying control flow for better match */
                    return var_v0;
                }
                goto block_135;
            }
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x14:                                  /* switch 1 */
        case 0x6A:                                  /* switch 1 */
            temp_a2 = M2C_FIELD(arg0, f32 **, 0);
            temp_v1_4 = M2C_FIELD(temp_a2, u16 *, 0x128);
            temp_v0_8 = temp_v1_4 & 0xFFFF;
            if (temp_v0_8 != 0) {
                if (temp_v0_8 < 0xBU) {
                    sp20 = M2C_FIELD(temp_a2, f32 *, 0x70);
                    sp24 = M2C_FIELD(temp_a2, f32 *, 0x74);
                    sp28 = M2C_FIELD(temp_a2, f32 *, 0x78);
                    func_800753C8(0x08C904AC, 2, &sp20, 5.0f, NULL, 0);
                    var_ft0 = 2.0f;
                    if (M2C_FIELD(arg0, u16 *, 0x9A) == 0x6A) {
                        var_ft0 = 1.0f;
                    }
                    obj_spawn_debris(0, 4, 0x28, 0x06450805, sp20, sp24 + 8.0f, sp28, var_ft0);
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = 0U;
                } else {
                    M2C_FIELD(temp_a2, u16 *, 0x128) = (u16) (temp_v1_4 - 0xA);
                }
            }
            goto block_170;
        case 0x4C:                                  /* switch 1 */
            var_v0 = 0;
            if (arg2 == 5) {
                if (arg3 != 2) {
                    ai_set_state(arg0, 4);
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
                    goto block_170;
                }
block_117:
block_118:
                ai_set_state(arg0, 0xA);
                return 1;
            }
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x43:                                  /* switch 1 */
            if ((u16) M2C_FIELD(arg0, u16 *, 0xAE) < 0x33U) {
                var_s0 = 0;
                if (arg2 != 5) {
                    do {
                        var_s0 += 1;
                        sp20 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70) + (rand_signed_float() * 5.0f);
                        sp24 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74) + 6.0f;
                        sp28 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78) + (rand_signed_float() * 5.0f);
                        temp_fv0 = rand_signed_float() * 0.8f;
                        sp34 = 0x3F4CCCCD;
                        sp30 = temp_fv0;
                        sp38 = rand_signed_float() * 0.8f;
                        func_800753C8(0x6D006C, 0x50, &sp20, (rand_signed_float() * 0.2f) + 0.8f, &sp30, 0);
                    } while (var_s0 < 3);
                    goto block_167;
                }
            }
            goto block_135;
        case 0x4E:                                  /* switch 1 */
            temp_v0_9 = M2C_FIELD(arg0, u16 *, 0xAA);
            var_v0 = 0;
            if ((temp_v0_9 != 0xA) & (temp_v0_9 != 6)) {
                var_v0 = 0;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x24) == 0) {
                    var_s0_2 = 0xA;
                    if (arg2 == 0) {
                        var_s0_2 = 0x12C;
                    }
                    if (arg2 == 7) {
                        var_s0_2 = 0x32;
                    }
                    temp_a0 = M2C_FIELD(arg0, f32 **, 0);
                    if (var_s0_2 < (s32) M2C_FIELD(temp_a0, u16 *, 0x128)) {
                        obj_apply_knockback(temp_a0, 0xFF, 0, 0);
                        temp_v1_5 = M2C_FIELD(arg0, f32 **, 0);
                        M2C_FIELD(temp_v1_5, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_5, u16 *, 0x128) - var_s0_2);
                    } else {
                        M2C_FIELD(temp_a0, u16 *, 0x128) = 0U;
                    }
                    var_v0 = 1;
                    if (M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) == 0) {
                        if (M2C_FIELD(arg0, u16 *, 0xAA) != 6) {
                            ai_set_state(arg0, 6);
                            sp20 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70);
                            sp24 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74) + 5.0f;
                            sp28 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78);
                            func_800753C8(0x08C904AC, 1, &sp20, 35.0f, NULL, 0);
                            obj_spawn_debris(0, 6, 0x28, 0x08650805, sp20, sp24, sp28, 1.0f);
                            obj_spawn_debris(0, 6, 0x28, 0x06450805, sp20, sp24 + 8.0f, sp28, 1.0f);
                            temp_a2_2 = M2C_FIELD(arg0, f32 **, 0);
                            temp_v0_10 = M2C_FIELD(M2C_FIELD(temp_a2_2, void **, 0xD8), u16 *, 0x110E);
                            var_a1_2 = 1;
                            switch (temp_v0_10) {   /* switch 2 */
                            case 0x1B:              /* switch 2 */
                                var_a1_2 = 0;
                                /* fallthrough */
                            case 0x6:               /* switch 2 */
                            case 0x43:              /* switch 2 */
                            case 0x47:              /* switch 2 */
                            case 0x49:              /* switch 2 */
                            case 0x53:              /* switch 2 */
                            case 0x5C:              /* switch 2 */
                            case 0x5D:              /* switch 2 */
                                var_a0 = 0;
block_72:
                                func_80074F64(var_a0, (s32) temp_a2_2 & -var_a1_2, 2, 0);
                                break;
                            case 0x3:               /* switch 2 */
                            case 0x5:               /* switch 2 */
                            case 0x7:               /* switch 2 */
                            case 0x1A:              /* switch 2 */
                            case 0x1F:              /* switch 2 */
                            case 0x4E:              /* switch 2 */
                            case 0x59:              /* switch 2 */
                                var_a0 = 1;
                                goto block_72;
                            case 0x4C:              /* switch 2 */
                                var_a0 = 0x81ED;
                                goto block_72;
                            }
                        }
                        var_v0_3 = 0xA;
block_146:
                        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x128) = var_v0_3;
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x24) = (s32) (M2C_FIELD(D_800AF154, s32 *, 0x250) + 0xFA);
                        goto block_170;
                    }
                }
            }
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x1F:                                  /* switch 1 */
            temp_a0_2 = M2C_FIELD(arg0, u16 *, 0xAA);
            temp_a0_3 = temp_a0_2 != 6;
            temp_s3 = -(((arg2 == 0xE) | (arg2 == 7)) == 0) | 0xFFBD;
            if ((temp_a0_2 != 0xA) & temp_a0_3) {
                if (!(rand_byte(temp_a0_3) & 1)) {
                    var_a1_3 = 5;
                } else {
                    var_a1_3 = 1;
                }
                ai_play_sfx_once(M2C_FIELD(arg0, f32 **, 0), var_a1_3);
                enemy_knockback_update(arg0, arg2);
                temp_v1_6 = M2C_FIELD(arg0, f32 **, 0);
                temp_a0_4 = M2C_FIELD(temp_v1_6, u16 *, 0x128);
                if ((u32) (-temp_s3 & 0xFFFF) < temp_a0_4) {
                    M2C_FIELD(temp_v1_6, u16 *, 0x128) = (u16) (temp_a0_4 + temp_s3);
                } else {
                    M2C_FIELD(temp_v1_6, u16 *, 0x128) = 0U;
                }
                temp_a2_3 = M2C_FIELD(arg0, f32 **, 0);
                var_v0 = 1;
                if (M2C_FIELD(temp_a2_3, u16 *, 0x128) == 0) {
                    temp_v0_11 = M2C_FIELD(arg0, void **, 0xB8);
                    temp_a3_2 = M2C_FIELD(temp_v0_11, s16 *, 0x20);
                    if (temp_a3_2 != -1) {
                        sp20 = M2C_FIELD(temp_a2_3, f32 *, 0x70);
                        sp24 = M2C_FIELD(temp_a2_3, f32 *, 0x74);
                        sp28 = M2C_FIELD(temp_a2_3, f32 *, 0x78);
                        sp24 += 4.0f;
                        temp_fv1 = (s32) M2C_FIELD(*((temp_a3_2 * 4) + M2C_FIELD(D_800AF154, s32 *, 0x230)), f32 *, 8);
                        switch (temp_fv1) {         /* switch 3 */
                        case 5:                     /* switch 3 */
                            var_a0_2 = 0x0AA10000;
block_92:
                            func_800753C8(var_a0_2 | 0xCE9, 0, &sp20, 4.0f, NULL, (s32) (s16) (u16) M2C_FIELD(temp_v0_11, s16 *, 0x20));
                            break;
                        case 6:                     /* switch 3 */
                            var_a0_2 = 0x0AC10000;
                            goto block_92;
                        case 7:                     /* switch 3 */
                            var_a0_2 = 0x0AE10000;
                            goto block_92;
                        case 8:                     /* switch 3 */
                            var_a0_2 = 0x0B010000;
                            goto block_92;
                        case 9:                     /* switch 3 */
                            var_a0_2 = 0x0B210000;
                            goto block_92;
                        }
                    }
                    ai_set_state(arg0, 6);
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = 0xAU;
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x24) = (s32) M2C_FIELD(D_800AF154, s32 *, 0x250);
                    goto block_170;
                }
                /* Duplicate return node #171. Try simplifying control flow for better match */
                return var_v0;
            }
            goto block_135;
        case 0x47:                                  /* switch 1 */
            var_v0 = 0;
            if (arg2 == 0xF) {
                enemy_hit_react(arg0, var_s3, 0xF);
                goto block_40;
            }
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x49:                                  /* switch 1 */
            if (M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) != 0) {
                enemy_hit_react(arg0, var_s3, arg2);
                var_v0 = 1;
                if (M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) == 0) {
                    obj_apply_impulse(arg0);
                    goto block_40;
                }
                /* Duplicate return node #171. Try simplifying control flow for better match */
                return var_v0;
            }
            goto block_170;
        case 0x1B:                                  /* switch 1 */
            temp_a0_5 = M2C_FIELD(arg0, f32 **, 0);
            if (M2C_FIELD(temp_a0_5, u16 *, 0x128) != 0) {
                if ((M2C_FIELD(arg0, u16 *, 0xAA) == 4) || ((var_v0 = 1, (M2C_FIELD(temp_a0_5, u16 *, 0x13A) == 0xB)) && (var_v0 = 1, (((u32) (M2C_FIELD(temp_a0_5, u16 *, 0x13C) - 3) < 0xAU) != 0)))) {
                    if (arg2 == 0xE) {
                        var_s3 = -0x43;
                    }
                    enemy_hit_react(arg0, var_s3, arg2);
                    if (M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) == 0) {
                        func_80074F64(0x8261, 0, 3, 0);
                        return 1;
                    }
block_109:
                    ai_play_sfx_once(M2C_FIELD(arg0, f32 **, 0), 1);
                    return 1;
                }
                /* Duplicate return node #171. Try simplifying control flow for better match */
                return var_v0;
            }
            goto block_170;
        case 0x5:                                   /* switch 1 */
            if (arg2 == 0) {
                var_s3 = -0x64;
            }
            enemy_hit_react(arg0, var_s3, arg2);
            temp_a1 = M2C_FIELD(arg0, f32 **, 0);
            if (M2C_FIELD(temp_a1, u16 *, 0x128) == 0) {
                func_80072628(&D_800D3720, temp_a1);
                return 1;
            }
            goto block_109;
        case 0x18:                                  /* switch 1 */
            if (arg2 == 7) {
                temp_ft1 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70) - M2C_FIELD(D_800AF148, f32 *, 0x30);
                sp34 = 0;
                sp30 = temp_ft1;
                temp_ft0 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78) - M2C_FIELD(D_800AF148, f32 *, 0x38);
                sp38 = temp_ft0;
                temp_v0_12 = M2C_FIELD(arg0, f32 **, 0);
                if (!(((M2C_FIELD(temp_v0_12, f32 *, 0x60) * temp_ft1) + (M2C_FIELD(temp_v0_12, f32 *, 0x68) * temp_ft0)) < -0.8f)) {
                    goto block_117;
                }
                goto block_40;
            }
            goto block_118;
        case 0x53:                                  /* switch 1 */
            temp_a0_6 = M2C_FIELD(arg0, u16 *, 0xAA);
            var_s3_2 = 0xA;
            if ((temp_a0_6 != 0xA) & (temp_a0_6 != 6)) {
                ai_play_sfx_once(M2C_FIELD(arg0, f32 **, 0), 1);
                enemy_knockback_update(arg0, arg2);
                if (arg2 == 0xA) {
                    var_s3_2 = 0x6E;
                } else if (((arg2 == 0xB) | (arg2 == 7)) != 0) {
                    var_s3_2 = 0x43;
                }
                temp_a0_7 = M2C_FIELD(arg0, f32 **, 0);
                temp_v1_7 = M2C_FIELD(temp_a0_7, u16 *, 0x128);
                if (var_s3_2 < (s32) temp_v1_7) {
                    M2C_FIELD(temp_a0_7, u16 *, 0x128) = (u16) (temp_v1_7 - var_s3_2);
                    goto block_170;
                }
                temp_v0_13 = M2C_FIELD(arg0, u16 *, 0xAA);
                if ((temp_v0_13 != 6) & (temp_v0_13 != 0x13)) {
                    M2C_FIELD(arg0, s8 *, 0x98) = 0;
                    ai_set_state(arg0, 6);
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x24) = (s32) M2C_FIELD(D_800AF154, s32 *, 0x250);
                    temp_t0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s16 *, 0x20);
                    var_v0 = 1;
                    if (temp_t0_2 != -1) {
                        temp_v0_14 = M2C_FIELD(arg0, f32 **, 0);
                        sp20 = M2C_FIELD(temp_v0_14, f32 *, 0x70);
                        sp24 = M2C_FIELD(temp_v0_14, f32 *, 0x74);
                        sp28 = M2C_FIELD(temp_v0_14, f32 *, 0x78);
                        sp24 += 4.0f;
                        mtxf_rotate_axis(0.2f, 1, func_800753C8(0x0A010CE8, 0, &sp20, 1.0f, NULL, (s32) temp_t0_2) + 0x60);
                        return 1;
                    }
                    /* Duplicate return node #171. Try simplifying control flow for better match */
                    return var_v0;
                }
                goto block_170;
            }
            var_v0 = 0;
            if (temp_a0_6 == 0xA) {
                temp_v1_8 = arg3 * 0xA8;
                temp_v0_15 = M2C_FIELD(D_800AF154, s32 *, 0xC0) + temp_v1_8;
                M2C_FIELD(temp_v0_15, f32 *, 0xCC8) = (f32) -M2C_FIELD(temp_v0_15, f32 *, 0xCC8);
                temp_v0_16 = M2C_FIELD(D_800AF154, s32 *, 0xC0) + temp_v1_8;
                M2C_FIELD(temp_v0_16, f32 *, 0xCCC) = (f32) -M2C_FIELD(temp_v0_16, f32 *, 0xCCC);
                temp_v0_17 = M2C_FIELD(D_800AF154, s32 *, 0xC0) + temp_v1_8;
                M2C_FIELD(temp_v0_17, f32 *, 0xCD0) = (f32) -M2C_FIELD(temp_v0_17, f32 *, 0xCD0);
                goto block_135;
            }
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x3:                                   /* switch 1 */
            temp_v0_18 = M2C_FIELD(arg0, u16 *, 0xAA);
            var_v0 = 0;
            if ((temp_v0_18 != 0xA) & (temp_v0_18 != 6)) {
                var_v0 = 0;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x24) == 0) {
                    var_s3_3 = -var_s3;
                    if (arg2 == 4) {
                        ai_set_state(arg0, 0xA);
                        goto block_135;
                    }
                    if (arg2 == 0xC) {
                        var_s3_3 = 0x43;
                    }
                    temp_a0_8 = M2C_FIELD(arg0, f32 **, 0);
                    if (var_s3_3 >= (s32) M2C_FIELD(temp_a0_8, u16 *, 0x128)) {
                        M2C_FIELD(temp_a0_8, u16 *, 0x128) = 0U;
                    } else {
                        ai_play_sfx_once(temp_a0_8, 1);
                        enemy_knockback_update(arg0, arg2);
                        temp_v1_9 = M2C_FIELD(arg0, f32 **, 0);
                        M2C_FIELD(temp_v1_9, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_9, u16 *, 0x128) - var_s3_3);
                    }
                    temp_a0_9 = M2C_FIELD(arg0, f32 **, 0);
                    var_v0 = 1;
                    if (M2C_FIELD(temp_a0_9, u16 *, 0x128) == 0) {
                        if (M2C_FIELD(arg0, u16 *, 0xAA) != 6) {
                            ai_play_sfx_once(temp_a0_9, 2);
                            ai_set_state(arg0, 6);
                        }
                        var_v0_3 = 0x64;
                        goto block_146;
                    }
                    /* Duplicate return node #171. Try simplifying control flow for better match */
                    return var_v0;
                }
            }
            /* Duplicate return node #171. Try simplifying control flow for better match */
            return var_v0;
        case 0x7:                                   /* switch 1 */
            temp_v0_19 = M2C_FIELD(arg0, u16 *, 0xAA);
            if ((temp_v0_19 != 0xA) & (temp_v0_19 != 6)) {
                if (arg2 == 4) {
                    temp_v0_20 = M2C_FIELD(arg0, f32 **, 0);
                    sp20 = M2C_FIELD(temp_v0_20, f32 *, 0x70);
                    sp24 = M2C_FIELD(temp_v0_20, f32 *, 0x74);
                    sp28 = M2C_FIELD(temp_v0_20, f32 *, 0x78);
                    func_80072C8C(&D_800D3720, 0x13DU, 0x64, 0x64, &D_800E9BD0, &sp20, M2C_FIELD(arg0, f32 **, 0), 2);
                    ai_spawn_drop(M2C_FIELD(arg0, void **, 0xB8));
                    ai_set_state(arg0, 6);
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x24) = (s32) M2C_FIELD(D_800AF154, s32 *, 0x250);
                    return 1;
                }
                if (((arg2 == 0xC) | (arg2 == 0xF)) != 0) {
                    ai_set_state(arg0, 0xA);
                    temp_v1_10 = M2C_FIELD(arg0, void **, 0xB8);
                    M2C_FIELD(temp_v1_10, u16 *, 0x1C) = (u16) M2C_FIELD(temp_v1_10, u16 *, 0x14);
                    return 0;
                }
                goto block_135;
            }
            goto block_135;
        case 0x1A:                                  /* switch 1 */
            if ((arg2 == 7) && (M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13A) == 5)) {
                var_a1 = -0x3E8;
                var_a2 = 7;
                goto block_169;
            }
            char_anim_play(5, M2C_FIELD(arg0, f32 **, 0));
            ai_set_state(arg0, 8);
            return 1;
        case 0x6:                                   /* switch 1 */
            temp_a0_10 = M2C_FIELD(arg0, f32 **, 0);
            if ((s32) M2C_FIELD(temp_a0_10, u16 *, 0x128) < -var_s3) {
                var_v0 = 1;
                if (M2C_FIELD(arg0, u16 *, 0xAA) != 6) {
                    ai_play_sfx_once(temp_a0_10, 1);
                    goto block_40;
                }
                /* Duplicate return node #171. Try simplifying control flow for better match */
                return var_v0;
            }
            ai_play_sfx_once(temp_a0_10, 1);
            var_a1 = var_s3;
            goto block_168;
        case 0x5A:                                  /* switch 1 */
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), u8 *, 0x11) != 2) {
                var_a2 = arg2;
                if (var_a2 == 0xE) {
                    var_s3 = -0x43;
                }
                var_a1 = var_s3;
                if (((s16) M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) + var_a1) <= 0) {
                    var_v0 = 1;
                    if (M2C_FIELD(arg0, u16 *, 0xAA) != 6) {
                        ai_set_state(arg0, 6, var_a2);
                        sp20 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70);
                        sp24 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74);
                        sp28 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78);
                        func_800753C8(0x08C904AC, 1, &sp20, 35.0f, NULL, 0);
                        return 1;
                    }
                    /* Duplicate return node #171. Try simplifying control flow for better match */
                    return var_v0;
                }
                goto block_169;
            }
            goto block_135;
        default:                                    /* switch 1 */
            goto block_167;
        }
    } else {
        return var_v0;
    }
}

void obj_frame_reset(void *arg0) {
    s32 var_a0;
    u16 temp_v0;
    u8 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x9A);
    switch (temp_v0) {
    case 0x57:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x124) = 10.0f;
        return;
    case 0x4D:
        ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0xC);
        var_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0xC);
block_25:
        obj_clear_child_flag(var_a0);
    default:
        return;
    case 0x3:
    case 0x7:
    case 0x4E:
    case 0x59:
        temp_a0 = M2C_FIELD(arg0, void **, 0xB8);
        if (M2C_FIELD(temp_a0, u8 *, 0x16) != 0) {
            M2C_FIELD(temp_a0, s32 *, 0xC) = 0;
block_12:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x10) = 0;
            return;
        }
block_11:
        ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0xC);
        ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0x10);
        obj_clear_flag_c8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0xC));
        obj_clear_flag_c8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x10));
        return;
    case 0x5:
        ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0x18);
        obj_clear_flag_c8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x18));
        return;
    case 0x4F:
        ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0xC);
        var_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0xC);
        goto block_25;
    case 0x53:
        temp_a0_2 = M2C_FIELD(arg0, void **, 0xB8);
        if (M2C_FIELD(temp_a0_2, u8 *, 0x16) != 0) {
            M2C_FIELD(temp_a0_2, s32 *, 0xC) = 0;
            goto block_12;
        }
        goto block_11;
    case 0x1F:
        temp_a0_3 = M2C_FIELD(arg0, void **, 0xB8);
        if (M2C_FIELD(temp_a0_3, u8 *, 0x16) != 0) {
            M2C_FIELD(temp_a0_3, s32 *, 0xC) = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x10) = 0;
        } else {
            ai_decay_timer(temp_a0_3 + 0xC);
            ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0x10);
            obj_clear_flag_c8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0xC));
            obj_clear_flag_c8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x10));
        }
        *(&D_800BD314 + (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0xD8), s32 *, 0x1120) * 0x60)) = 0x265;
        return;
    case 0x5A:
        temp_a0_4 = M2C_FIELD(arg0, void **, 0xB8);
        temp_v1 = M2C_FIELD(temp_a0_4, u8 *, 0x11);
        if (temp_v1 == 1) {
            ai_decay_timer(temp_a0_4 + 0x20);
            obj_clear_flag_c8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x20));
            var_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x20);
            goto block_25;
        }
        if (temp_v1 == 2) {
            ai_decay_timer(temp_a0_4 + 0x20);
            ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0x24);
            obj_clear_flag_c8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x20));
            obj_clear_flag_c8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x24));
            obj_clear_child_flag(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x20));
            var_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x24);
            goto block_25;
        }
        break;
    case 0x27:
        ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0xC);
        ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0x14);
        ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0x1C);
        ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0x24);
        var_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x24);
        goto block_25;
    case 0x5F:
        ai_decay_timer(M2C_FIELD(arg0, void **, 0xB8) + 0x2C);
        var_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x2C);
        goto block_25;
    }
}

void enemy_reset(f32 **arg0, void *arg1) {
    f32 *temp_v0;
    f32 *temp_v1;
    void *var_a2;
    void *var_a3;

    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    M2C_FIELD(arg0, s16 *, 0xAE) = 0;
    M2C_FIELD(arg0, s16 *, 0xB0) = 0;
    M2C_FIELD(arg0, s16 *, 0xB2) = 0;
    M2C_FIELD(arg0, s16 *, 0xB4) = 0;
    M2C_FIELD(arg0, s16 *, 0xB6) = 0;
    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
    if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
        temp_v1 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v1, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x128) * 2);
    }
    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
    M2C_FIELD(arg0, s8 *, 0x98) = 0;
    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
    M2C_FIELD(arg0, s16 *, 0xA8) = 3;
    memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
    var_a3 = arg0 + 4;
    if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
        var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
        do {
            M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_a3, s32 *, 0);
            M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
            M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
            M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
            var_a3 += 0x10;
            var_a2 += 0x10;
        } while (var_a3 != (arg0 + 0x44));
    }
    temp_v0 = M2C_FIELD(arg0, f32 **, 0);
    M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
    char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
    ai_set_state(arg0, 0);
}

void enemy_ai_19(f32 **arg0, f32 **arg1) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 **var_a3;
    f32 *temp_a0;
    f32 *temp_a1_3;
    f32 *temp_v0;
    f32 *temp_v0_2;
    f32 *temp_v0_3;
    f32 *temp_v1_2;
    f32 *var_a2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs0;
    f32 var_fv1;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s4;
    u16 temp_a0_4;
    u16 temp_a1;
    u16 temp_a1_2;
    u16 temp_v1;
    u16 temp_v1_3;
    void *temp_v0_4;
    void *temp_v0_5;

    var_s2 = saved_reg_s2;
    temp_a0 = M2C_FIELD(arg0, f32 **, 0);
    var_s4 = 0x0A210005;
    if (M2C_FIELD(M2C_FIELD(temp_a0, void **, 0xD8), u16 *, 0x110E) == 0x6A) {
        var_s4 = 0x08610005;
    }
    char_anim_play_blend(temp_a0, 0, 0);
    if (M2C_FIELD(arg0, u16 *, 0xAE) != 0) {
        temp_a1 = M2C_FIELD(arg1, u16 *, 0x12);
        temp_a0_2 = M2C_FIELD(arg1, s16 *, 0x16);
        var_s2 = (s32) (M2C_FIELD(D_800AF154, s32 *, 0x250) - temp_a1) % (s32) (M2C_FIELD(arg1, u16 *, 0xE) + M2C_FIELD(arg1, u16 *, 0x10));
        if ((temp_a0_2 != -1) && ((trigger_get_flag(temp_a0_2, temp_a1) & 0xFF) == 1) && ((s32) M2C_FIELD(arg1, u16 *, 0xE) < var_s2)) {
            M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
            goto block_8;
        }
        M2C_FIELD(arg0, u16 *, 0xAA) = 7U;
        return;
    }
block_8:
    if (M2C_FIELD(arg0, u16 *, 0xAA) != 0xB) {
        if (M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) == 0) {
            M2C_FIELD(arg0, u16 *, 0xAA) = 0xAU;
        } else {
            temp_a1_2 = M2C_FIELD(arg1, u16 *, 0xE);
            var_s2 = (s32) (M2C_FIELD(D_800AF154, s32 *, 0x250) - M2C_FIELD(arg1, u16 *, 0x12)) % (s32) (temp_a1_2 + M2C_FIELD(arg1, u16 *, 0x10));
            if ((var_s2 < (s32) temp_a1_2) & ((u32) ~var_s2 >> 0x1F)) {
                M2C_FIELD(arg0, u16 *, 0xAA) = 1U;
            } else {
                M2C_FIELD(arg0, u16 *, 0xAA) = 7U;
                temp_a0_3 = M2C_FIELD(arg1, s16 *, 0x16);
                var_s2 -= temp_a1_2;
                if ((temp_a0_3 != -1) && !(trigger_get_flag(temp_a0_3, temp_a1_2) & 0xFF)) {
                    M2C_FIELD(arg0, u16 *, 0xAE) = 1U;
                }
            }
        }
    }
    var_fs0 = (f32) M2C_FIELD(arg1, u16 *, 0x18) / 32.0f;
    if (var_fs0 == 0.0f) {
        var_fs0 = 1.0f;
    }
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    switch (temp_v1) {                              /* irregular */
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, u16 *, 0xA8) = 3U;
        memset((f32 *)0x42000000, M2C_FIELD(arg0, f32 **, 0) + 0xB0, 0, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(var_a3, f32 **, 0));
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, f32 *, 0xBC) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(temp_v0, f32 *, 0xC0) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(temp_v0, f32 *, 0xC4) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) & 0xFFFE);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = var_fs0;
        return;
    case 1:
        sp18 = M2C_FIELD(arg0, f32 *, 0x34);
        sp1C = M2C_FIELD(arg0, f32 *, 0x38);
        sp20 = M2C_FIELD(arg0, f32 *, 0x3C);
        temp_ft0 = ((f32) var_s2 + 1.0f) / (f32) M2C_FIELD(arg1, u16 *, 0xE);
        temp_ft2 = sp18 + (-M2C_FIELD(arg0, f32 *, 0x24) * ((((f32) M2C_FIELD(arg1, u16 *, 0xC) / 32.0f) + 2.0f) * temp_ft0));
        sp18 = temp_ft2;
        temp_ft0_2 = (2.0f * temp_ft0) - 1.0f;
        temp_fv0 = temp_ft0_2 * temp_ft0_2 * temp_ft0_2;
        temp_ft1 = sp20 + (-M2C_FIELD(arg0, f32 *, 0x2C) * ((((f32) M2C_FIELD(arg1, u16 *, 0xC) / 32.0f) + 2.0f) * temp_ft0));
        var_fv1 = -temp_fv0;
        sp20 = temp_ft1;
        if (var_fv1 > 0.0f) {
            var_fv1 = temp_fv0;
        }
        temp_fv1 = sp1C + ((var_fv1 + 1.0f) * ((f32) M2C_FIELD(arg1, u16 *, 0xA) / 32.0f));
        sp1C = temp_fv1;
        if (var_s2 != 0) {
            sp28 = temp_ft2 - M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70);
            sp2C = temp_fv1 - M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74);
            sp30 = temp_ft1 - M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78);
            if (((f32) M2C_FIELD(arg1, u16 *, 0xC) / 32.0f) < 3.0f) {
                sp2C = 2.0f;
            }
        } else {
            sp28 = temp_ft2 - M2C_FIELD(arg0, f32 *, 0x34);
            sp2C = temp_fv1 - M2C_FIELD(arg0, f32 *, 0x38);
            sp30 = temp_ft1 - M2C_FIELD(arg0, f32 *, 0x3C);
        }
        mtxf_look_dir(0x42000000, 0x40000000, M2C_FIELD(arg0, f32 **, 0) + 0x40, &sp28);
        temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0_2, f32 *, 0x70) = sp18;
        M2C_FIELD(temp_v0_2, f32 *, 0x74) = sp1C;
        M2C_FIELD(temp_v0_2, f32 *, 0x78) = sp20;
        temp_a1_3 = M2C_FIELD(arg0, f32 **, 0);
        if ((M2C_FIELD(temp_a1_3, u16 *, 0x13A) != 2) && (M2C_FIELD(temp_a1_3, u16 *, 0x13C) == 7)) {
            char_anim_play(2, temp_a1_3);
            temp_fv1_2 = sp18 - M2C_FIELD(D_800AF148, f32 *, 0x30);
            sp18 = temp_fv1_2;
            temp_fv0_2 = sp1C - M2C_FIELD(D_800AF148, f32 *, 0x34);
            sp1C = temp_fv0_2;
            temp_ft0_3 = sp20 - M2C_FIELD(D_800AF148, f32 *, 0x38);
            sp20 = temp_ft0_3;
            if ((((temp_fv1_2 * temp_fv1_2) + (temp_fv0_2 * temp_fv0_2) + (temp_ft0_3 * temp_ft0_3)) < 49.0f) && (M2C_FIELD(D_800AF148, u16 *, 0xC8) != 0x1F)) {
                goto block_46;
            }
        } else if (!(M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 1) && (M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x11)) {
            temp_ft0_4 = sp18 - M2C_FIELD(D_800AF148, f32 *, 0x30);
            sp18 = temp_ft0_4;
            temp_fv1_3 = sp1C - M2C_FIELD(D_800AF148, f32 *, 0x34);
            sp1C = temp_fv1_3;
            temp_ft1_2 = sp20 - M2C_FIELD(D_800AF148, f32 *, 0x38);
            sp20 = temp_ft1_2;
            if (((temp_ft0_4 * temp_ft0_4) + (temp_fv1_3 * temp_fv1_3) + (temp_ft1_2 * temp_ft1_2)) < (var_fs0 * 49.0f * var_fs0)) {
block_46:
                ai_damage_player(arg0);
            }
        }
        if (var_s2 == (((u16) M2C_FIELD(arg1, u16 *, 0xE) >> 1) - 8)) {
            char_anim_play(3, M2C_FIELD(arg0, f32 **, 0));
        }
        if (var_s2 == (((u16) M2C_FIELD(arg1, u16 *, 0xE) >> 1) + 8)) {
            ai_play_sfx(M2C_FIELD(arg0, f32 **, 0), NULL);
        }
        var_s2_2 = 0;
        if (var_s2 == (M2C_FIELD(arg1, u16 *, 0xE) - 2)) {
            temp_v0_3 = M2C_FIELD(arg0, f32 **, 0);
            sp18 = M2C_FIELD(temp_v0_3, f32 *, 0x70);
            sp1C = M2C_FIELD(temp_v0_3, f32 *, 0x74);
            sp20 = M2C_FIELD(temp_v0_3, f32 *, 0x78);
            sp1C = M2C_FIELD(arg0, f32 *, 0x38) + 5.0f;
            do {
                sp28 = rand_signed_float();
                sp30 = rand_signed_float();
                sp2C = (rand_signed_float() * 0.4f) + 1.2f;
                temp_v0_4 = func_800753C8(var_s4, 0x14, &sp18, 2.5f, &sp28, 0);
                var_s2_2 += 1;
                if (temp_v0_4 != NULL) {
                    M2C_FIELD(temp_v0_4, s16 *, 0x60) = (s16) (rand_byte() & 3);
                }
            } while (var_s2_2 < 4);
            ai_play_sfx(M2C_FIELD(arg0, f32 **, 0), (f32 *)5);
            return;
        }
        return;
    case 7:
        var_s2_3 = 0;
        if (var_s2 == (M2C_FIELD(arg1, u16 *, 0x10) - 2)) {
            sp18 = M2C_FIELD(arg0, f32 *, 0x34);
            sp1C = M2C_FIELD(arg0, f32 *, 0x38);
            sp20 = M2C_FIELD(arg0, f32 *, 0x3C);
            sp1C = M2C_FIELD(arg0, f32 *, 0x38) + 5.0f;
            ai_play_sfx((f32 *)0x42000000, M2C_FIELD(arg0, f32 **, 0), 3);
loop_59:
            sp28 = rand_signed_float();
            sp30 = rand_signed_float();
            sp2C = (rand_signed_float() * 0.2f) + 0.8f;
            temp_v0_5 = func_800753C8(var_s4, 0xF, &sp18, 2.5f, &sp28, 0);
            var_s2_3 += 1;
            if (temp_v0_5 != NULL) {
                M2C_FIELD(temp_v0_5, s16 *, 0x60) = (s16) (rand_byte() & 3);
            }
            if (var_s2_3 < 3) {
                goto loop_59;
            }
        }
        break;
    case 10:
        temp_a0_4 = M2C_FIELD(arg1, u16 *, 0xE);
        if (((s32) (M2C_FIELD(D_800AF154, s32 *, 0x250) - M2C_FIELD(arg1, u16 *, 0x12)) % (s32) (temp_a0_4 + M2C_FIELD(arg1, u16 *, 0x10))) == temp_a0_4) {
            M2C_FIELD(arg0, u16 *, 0xB6) = (u16) (M2C_FIELD(arg0, u16 *, 0xB6) + 1);
        }
        temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xB6);
        if ((temp_v1_3 == M2C_FIELD(arg1, u16 *, 0x14)) && (temp_v1_3 != 0)) {
            M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        }
        break;
    }
}

void enemy_ai_32(f32 **arg0) {
    M2C_FIELD(*arg0, s8 *, 0x138) = 0xFF;
    cutscene_apply_player_rot();
}

void enemy_ai_01(f32 **arg0) {
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x90);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xC8) | 0x1000);
    }
    ai_move_step(M2C_FIELD(arg0, f32 **, 0), 1);
    if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB) {
        temp_v1_2 = M2C_FIELD(arg0, void **, 0x90);
        if (temp_v1_2 != NULL) {
            M2C_FIELD(temp_v1_2, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xC8) | 0x1000);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 1);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        if (player_init(arg0, 0) & 0xFF) {
            M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
        }
    }
}

void enemy_ai_00(f32 **arg0) {
    u16 temp_v1_3;
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x90);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xC8) | 0x1000);
    }
    if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
        temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 0x10);
        if (M2C_FIELD(temp_v1_2, u8 *, 0xCF) == (M2C_FIELD(temp_v1_2, u8 *, 0xCD) - 1)) {
            M2C_FIELD(arg0, u8 *, 0x8C) = 0U;
        }
        temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xAA);
        switch (temp_v1_3) {                        /* irregular */
        case 11:
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
            char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
            M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
            return;
        case 0:
            player_init(arg0, 1);
            M2C_FIELD(arg0, u16 *, 0xAA) = 7U;
            break;
        }
    }
}

void enemy_ai_27(f32 **arg0, f32 **arg1) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    M2C_UNK var_a2_2;
    f32 *temp_s2;
    f32 *temp_v0;
    f32 *temp_v1_2;
    f32 *var_a2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_a1;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fv0_2;
    f64 temp_fa0;
    f64 var_fv0;
    s16 temp_a0;
    s32 temp_v0_3;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 temp_v1_4;
    void *var_a3;

    temp_s2 = M2C_FIELD(arg0, f32 **, 0);
    char_anim_align(temp_s2);
    char_anim_play_blend(temp_s2, 0, 0);
    char_anim_play(1, temp_s2);
    enemy_collide_move(temp_s2, D_800AF148, D_800AF154, 0);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    switch (temp_v1) {
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, f32 *, 0xBC) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(temp_v0, f32 *, 0xC0) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(temp_v0, f32 *, 0xC4) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        ai_set_state(arg0, 0);
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        sp20 = M2C_FIELD(temp_s2, f32 *, 0x70);
        sp24 = M2C_FIELD(temp_s2, f32 *, 0x74);
        sp28 = M2C_FIELD(temp_s2, f32 *, 0x78);
        func_80072C8C(&D_800D3720, 0x258U, 0x64, 0x64, &D_800E9BD0, &sp20, temp_s2, 2);
        M2C_FIELD(arg1, f32 *, 0x2C) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x30) = 0.0f;
        break;
    case 0:
        if ((M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 8) || ((u32) (M2C_FIELD(D_800AF148, u16 *, 0xC8) - 0x1B) < 2U)) {
            ai_wander_random(arg0, 0x42C80000);
            ai_set_state(arg0, 0xA);
            M2C_FIELD(arg0, u16 *, 0xAE) = 0x3CU;
        } else {
            char_anim_get_frame(temp_s2, 0.0f);
            temp_fv0 = ai_manhattan_dist_to_obj(temp_s2, D_800AF148);
            if (!(temp_fv0 < (f32) M2C_FIELD(arg1, u16 *, 0x12))) {
                M2C_FIELD(arg1, f32 *, 0x30) = 0.0f;
                temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xAE);
                if ((u16) M2C_FIELD(arg1, u16 *, 0x16) >= temp_v1_3) {
                    M2C_FIELD(arg0, u16 *, 0xAE) = (u16) (temp_v1_3 + 1);
                }
                temp_v1_4 = M2C_FIELD(arg0, u16 *, 0xAE);
                if (temp_v1_4 < (u16) M2C_FIELD(arg1, u16 *, 0x14)) {
                    ai_target_away_from_player(arg0);
block_38:
                    var_a1 = 1.0f;
                } else if ((u16) M2C_FIELD(arg1, u16 *, 0x16) >= temp_v1_4) {
                    ai_target_player(arg0);
                    var_a1 = 2.0f;
                } else {
                    temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x34) - M2C_FIELD(temp_s2, f32 *, 0x70);
                    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x74);
                    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(temp_s2, f32 *, 0x78);
                    temp_fa0 = (f64) ((temp_fv0_2 * temp_fv0_2) + (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1));
                    var_fv0 = sqrt(temp_fa0);
                    if (var_fv0 != var_fv0) {
                        var_fv0 = sqrt(temp_fa0);
                    }
                    temp_ft0_2 = (f32) var_fv0;
                    if (!(temp_ft0_2 < 10.0f)) {
                        var_fs0 = (temp_ft0_2 - 10.0f) / 30.0f;
                        if (var_fs0 > 1.0f) {
                            var_fs0 = 1.0f;
                        }
                        char_anim_get_frame(temp_s2, var_fs0);
                        var_a1 = 2.0f;
                        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
                        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
                        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
                    } else {
                        ai_target_player(arg0);
                        var_a1 = 2.0f;
                    }
                }
block_39:
                ai_turn_to_target(arg0, var_a1);
            } else {
                M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
                temp_fv1_2 = (f32) M2C_FIELD(arg1, u16 *, 0x12);
                temp_fv0_3 = temp_fv1_2 - temp_fv0;
                var_fs0_2 = (temp_fv0_3 * temp_fv0_3) / temp_fv1_2;
                if (var_fs0_2 > 3.0f) {
                    var_fs0_2 = 3.0f;
                }
                char_anim_get_frame(temp_s2, var_fs0_2);
                ai_target_away_from_player(arg0);
                ai_turn_to_target(arg0, 1.0f);
                M2C_FIELD(arg1, f32 *, 0x30) = (f32) (2.0f * var_fs0_2);
            }
        }
        break;
    case 10:
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xAE) - 1;
        M2C_FIELD(arg0, u16 *, 0xAE) = temp_v0_2;
        if (!(temp_v0_2 & 0xFFFF)) {
            ai_set_state(arg0, 0);
        } else {
            char_anim_get_frame(temp_s2, 2.0f);
            var_a1 = 2.0f;
            goto block_39;
        }
        break;
    case 9:
        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), f32 *, 0xA0) / 8.0f);
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), f32 *, 0xA4) / 8.0f);
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), f32 *, 0xA8) / 8.0f);
        char_anim_get_frame(temp_s2, 0.5f);
        ai_turn_to_target(arg0, 1.0f);
        if (ai_dist_to_target(arg0) < 5.0f) {
            ai_set_state(arg0, 8);
        }
        break;
    case 8:
        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), f32 *, 0xA0) / 8.0f);
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), f32 *, 0xA4) / 8.0f);
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), f32 *, 0xA8) / 8.0f);
        char_anim_get_frame(temp_s2, 0.0f);
        goto block_38;
    }
    temp_fv1_3 = M2C_FIELD(arg1, f32 *, 0x2C);
    temp_fv0_4 = M2C_FIELD(arg1, f32 *, 0x30);
    if (temp_fv1_3 < temp_fv0_4) {
        var_fv0_2 = temp_fv1_3 + 0.1f;
        goto block_44;
    }
    if (temp_fv0_4 < temp_fv1_3) {
        var_fv0_2 = temp_fv1_3 - 0.1f;
block_44:
        M2C_FIELD(arg1, f32 *, 0x2C) = var_fv0_2;
    }
    temp_v0_3 = func_800724C8(temp_s2, 0x258);
    if (temp_v0_3 >= 0) {
        snd_set_pitch(temp_v0_3, M2C_FIELD(arg1, f32 *, 0x2C) - 5.0f);
    }
    if (ai_can_see_self(temp_s2) & 0xFF) {
        var_a2_2 = 1;
        if (M2C_FIELD(arg1, s16 *, 0x18) >= 0) {
            goto block_52;
        }
    } else {
        var_a2_2 = 0;
        if (M2C_FIELD(arg1, s16 *, 0x18) >= 0) {
block_52:
            trigger_fire(D_800AF154 + 0x174, M2C_FIELD(arg1, s16 *, 0x18), var_a2_2, D_800AF154);
        }
    }
    if ((u32) (M2C_FIELD(arg0, u16 *, 0xAA) - 8) >= 2U) {
        temp_a0 = M2C_FIELD(arg1, s16 *, 0x1A);
        if ((temp_a0 >= 0) && (trigger_get_flag(temp_a0) & 0xFF)) {
            ai_set_state(arg0, 9);
        }
    }
}

void enemy_ai_28(f32 **arg0, f32 **arg1) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp40;
    f32 sp48;
    s32 sp4C;
    f32 sp50;
    f32 **var_a3;
    f32 *temp_s2;
    f32 *temp_v0_2;
    f32 *temp_v1;
    f32 *var_a2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs1;
    f64 temp_fa0;
    f64 var_fv0;
    s32 temp_s4;
    u16 temp_a3;
    u16 temp_v0;
    u16 temp_v0_3;
    u16 temp_v0_6;
    void *temp_a2;
    void *temp_s1;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1_2;

    if ((M2C_FIELD(arg0, u16 *, 0xAA) != 0x13) && ((temp_s2 = M2C_FIELD(arg0, f32 **, 0), char_anim_align(temp_s2), temp_s4 = char_anim_play_blend(temp_s2, 0, 0), ((ai_move_step(temp_s2, 1) & 0xFF) == 0)) || (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB))) {
        if (!(ai_player_is_vulnerable(arg0) & 0xFF)) {
            ai_set_state(arg0, 7);
        }
        temp_v0 = M2C_FIELD(arg0, u16 *, 0xAA);
        switch (temp_v0) {
        case 11:
            M2C_FIELD(arg0, s16 *, 0xAC) = 0;
            M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
            M2C_FIELD(arg0, s16 *, 0xB0) = 0;
            M2C_FIELD(arg0, u16 *, 0xB2) = 0U;
            M2C_FIELD(arg0, s16 *, 0xB4) = 0;
            M2C_FIELD(arg0, s16 *, 0xB6) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
            if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                temp_v1 = M2C_FIELD(arg0, f32 **, 0);
                M2C_FIELD(temp_v1, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x128) * 2);
            }
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
            M2C_FIELD(arg0, s8 *, 0x98) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
            M2C_FIELD(arg0, s16 *, 0xA8) = 3;
            memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
            var_a3 = arg0 + 4;
            if (M2C_FIELD(arg0, void **, 0x90) == NULL) {
                var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
                do {
                    M2C_FIELD(var_a2, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(var_a3, f32 **, 0));
                    M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                    M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                    M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                    var_a3 += 0x10;
                    var_a2 += 0x10;
                } while (var_a3 != (arg0 + 0x44));
            }
            temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v0_2, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
            M2C_FIELD(temp_v0_2, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
            M2C_FIELD(temp_v0_2, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
            char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
            ai_set_state(arg0, 0);
            char_anim_play(1, temp_s2);
            M2C_FIELD(arg0, u16 *, 0xAE) = (u16) M2C_FIELD(arg1, u16 *, 0xE);
            ai_set_state(arg0, 7);
            temp_v1_2 = M2C_FIELD(arg0, void **, 0x90);
            M2C_FIELD(arg0, u16 *, 0xB2) = 0U;
            if (temp_v1_2 != NULL) {
                M2C_FIELD(temp_v1_2, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xC8) | 0x1000);
            default:
block_31:
                if ((M2C_FIELD(arg0, void **, 0x90) != NULL) && (M2C_FIELD(arg1, u16 *, 0x1C) != 0) && (M2C_FIELD(arg0, u16 *, 0xAA) != 6)) {
                    temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xB2);
                    M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (temp_v0_3 + 1);
                    if (temp_v0_3 >= (u16) M2C_FIELD(arg1, u16 *, 0x1E)) {
                        M2C_FIELD(arg0, u16 *, 0xB2) = 0U;
                    }
                    temp_v0_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 0x10), void **, 0x98);
                    sp48 = M2C_FIELD(temp_v0_4, f32 *, 0x40) - M2C_FIELD(temp_v0_4, f32 *, 8);
                    temp_v0_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 0x10), void **, 0x98);
                    sp4C = 0;
                    sp50 = M2C_FIELD(temp_v0_5, f32 *, 0) - M2C_FIELD(temp_v0_5, f32 *, 0x38);
                    vec3_normalize(&sp48);
                    temp_fv0 = sin_deg_table(((f32) M2C_FIELD(arg0, u16 *, 0xB2) / (f32) M2C_FIELD(arg1, u16 *, 0x1E)) * 6.28318f) * (f32) M2C_FIELD(arg1, u16 *, 0x1C);
                    temp_ft0 = sp48 * temp_fv0;
                    temp_fv1 = sp50 * temp_fv0;
                    sp48 = temp_ft0;
                    sp50 = temp_fv1;
                    M2C_FIELD(temp_s2, f32 *, 0x70) = (f32) ((M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 0x10), void **, 0x98), f32 *, 0x38) / 8.0f) + temp_ft0);
                    M2C_FIELD(temp_s2, f32 *, 0x78) = (f32) ((M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 0x10), void **, 0x98), f32 *, 0x40) / 8.0f) + temp_fv1);
                }
            }
            break;
        case 7:
            char_anim_play(1, temp_s2);
            if (ai_can_see_obj(temp_s2, D_800AF148) & 0xFF) {
                temp_v0_6 = M2C_FIELD(arg0, u16 *, 0xAE) - 1;
                M2C_FIELD(arg0, u16 *, 0xAE) = temp_v0_6;
                if (!(temp_v0_6 & 0xFFFF)) {
                    ai_set_state(arg0, 4);
                }
            }
            goto block_31;
        case 4:
            char_anim_play(3, temp_s2);
            temp_a3 = M2C_FIELD(temp_s2, u16 *, 0x13C);
            temp_a2 = M2C_FIELD(temp_s2, s32 *, 0xD8) + (M2C_FIELD(temp_s2, u16 *, 0x13A) * 0x124);
            temp_s1 = M2C_FIELD(temp_a2, s32 *, 0x120) + (temp_a3 * 0xA);
            if ((ai_can_see_obj(temp_s2, D_800AF148, temp_a2, temp_a3) & 0xFF) && ((M2C_FIELD(temp_s1, u8 *, 3) != 0) & (temp_s4 & 0xFF))) {
                sp18 = (f32) M2C_FIELD(temp_s1, s16 *, 4) / 10.0f;
                sp1C = (f32) M2C_FIELD(temp_s1, s16 *, 6) / 10.0f;
                sp20 = (f32) M2C_FIELD(temp_s1, s16 *, 8) / 10.0f;
                mtx_mul_vec3(&sp18, temp_s2 + 0x40, &sp18);
                if (M2C_FIELD(arg1, u8 *, 0x11) == 1) {
                    sp2C = 0.0f;
                    sp28 = (M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), f32 *, 0xA0) / 8.0f) - M2C_FIELD(temp_s2, f32 *, 0x70);
                    sp30 = (M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), f32 *, 0xA8) / 8.0f) - M2C_FIELD(temp_s2, f32 *, 0x78);
                    var_fs1 = (M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), f32 *, 0xA4) / 8.0f) - M2C_FIELD(temp_s2, f32 *, 0x74);
                } else {
                    sp2C = 0.0f;
                    sp28 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x70);
                    sp30 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x78);
                    temp_fs0 = rand_float() * 6.28f;
                    sp38 = cos_deg_table(temp_fs0) * (f32) M2C_FIELD(arg1, u16 *, 0xA);
                    temp_fv0_2 = sin_deg_table(temp_fs0) * (f32) M2C_FIELD(arg1, u16 *, 0xA);
                    temp_fv1_2 = sp30 + temp_fv0_2;
                    sp28 += sp38;
                    sp40 = temp_fv0_2;
                    sp30 = temp_fv1_2;
                    var_fs1 = M2C_FIELD(D_800AF148, f32 *, 0x34) - M2C_FIELD(temp_s2, f32 *, 0x74);
                }
                temp_fa0 = (f64) ((sp28 * sp28) + (sp30 * sp30));
                var_fv0 = sqrt(temp_fa0);
                if (var_fv0 != var_fv0) {
                    var_fv0 = sqrt(temp_fa0);
                }
                vec3_normalize(&sp28);
                temp_fs0_2 = (f32) var_fv0 / 2.4f;
                temp_ft1 = (var_fs1 / temp_fs0_2) + (temp_fs0_2 * 0.15f);
                sp28 *= 2.4f;
                sp30 *= 2.4f;
                sp2C = temp_ft1;
                if (M2C_FIELD(arg1, u8 *, 0x11) != 1) {
                    sp2C = temp_ft1 * 0.8f;
                }
                M2C_FIELD(func_800753C8(0x0A6104F4, 0, &sp18, 2.0f, &sp28, 0), u16 *, 0xA4) = (u16) M2C_FIELD(arg1, u16 *, 0xC);
                M2C_FIELD(arg0, u16 *, 0xAE) = (u16) M2C_FIELD(arg1, u16 *, 0xE);
            }
            if (M2C_FIELD(temp_s2, u8 *, 0x134) != 0) {
                ai_set_state(arg0, 7);
            }
            goto block_31;
        case 6:
            char_anim_play(6, temp_s2);
            if (M2C_FIELD(temp_s2, u8 *, 0x134) != 0) {
                M2C_FIELD(temp_s2, u16 *, 0x128) = 0U;
                ai_set_state(arg0, 0x13);
                M2C_FIELD(arg0, s8 *, 0x99) = 1;
                M2C_FIELD(arg0, s8 *, 0x98) = 1;
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 1;
                M2C_FIELD(temp_s2, u16 *, 0x13C) = (u16) (M2C_FIELD((M2C_FIELD(temp_s2, s32 *, 0xD8) + (M2C_FIELD(temp_s2, u16 *, 0x13A) * 0x124)), u16 *, 4) - 1);
                enemy_death(arg0);
            }
            goto block_31;
        }
        char_anim_get_frame(temp_s2, 0.0f);
        ai_target_player(arg0);
        ai_turn_to_target(arg0, 1.0f);
    }
}

void enemy_ai_25(f32 **arg0, f32 **arg1) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    M2C_UNK32 sp2C;
    f32 sp30;
    f32 *temp_a1;
    f32 *temp_v0;
    f32 temp_a0_2;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 var_fs0;
    f64 temp_fv1;
    s16 temp_a0;
    s16 temp_a1_2;
    s32 var_a0;
    s32 var_a1;
    u16 temp_a0_3;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 var_v0;
    u8 temp_v1_4;

    ai_move_step(M2C_FIELD(arg0, f32 **, 0), 1);
    temp_a0 = M2C_FIELD(arg1, s16 *, 0x16);
    var_v0 = 0x12;
    if (temp_a0 != -1) {
        var_v0 = 7;
        if ((trigger_get_flag(temp_a0) & 0xFF) == 1) {
            var_v0 = 0x12;
        }
    }
    M2C_FIELD(arg0, u16 *, 0xAA) = var_v0;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 8);
    switch (temp_v1) {                              /* switch 1; irregular */
    case 18:                                        /* switch 1 */
        if (M2C_FIELD(arg1, u8 *, 0xA) == 7) {
            temp_v0 = M2C_FIELD(arg0, f32 **, 0);
            sp18 = M2C_FIELD(temp_v0, f32 *, 0x70);
            sp1C = M2C_FIELD(temp_v0, f32 *, 0x74);
            sp20 = M2C_FIELD(temp_v0, f32 *, 0x78);
            temp_fs0 = (f32) M2C_FIELD(arg1, u16 *, 0xE) / 32.0f;
            M2C_FIELD(func_800753C8(0x098D0508, 0xF, &sp18, 0.0f, NULL, 0), s16 *, 0x5C) = (s16) (s32) (temp_fs0 * 3.0f);
            goto block_34;
        }
        if (M2C_FIELD(arg0, u16 *, 0xAE) == 0) {
            M2C_FIELD(arg0, u16 *, 0xAE) = 1U;
            M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
            M2C_FIELD(arg0, u16 *, 0xB2) = 0x20U;
        }
        temp_v1_2 = M2C_FIELD(arg0, u16 *, 0xB2);
        temp_v0_2 = temp_v1_2 - 0x20;
        if ((temp_v1_2 < 0x20U) || (M2C_FIELD(arg0, u16 *, 0xB2) = temp_v0_2, (((u32) (temp_v0_2 & 0xFFFF) < 0x20U) != 0))) {
loop_12:
            temp_v1_3 = M2C_FIELD(arg1, u16 *, 0x10);
            if ((temp_v1_3 == 0) || ((u16) M2C_FIELD(arg0, u16 *, 0xB0) < temp_v1_3)) {
                temp_a1 = M2C_FIELD(arg0, f32 **, 0);
                M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) + M2C_FIELD(arg1, u16 *, 0x12));
                M2C_FIELD(arg0, u16 *, 0xB0) = (u16) (M2C_FIELD(arg0, u16 *, 0xB0) + 1);
                temp_a0_2 = M2C_FIELD(temp_a1, f32 *, 0x78);
                sp18 = M2C_FIELD(temp_a1, f32 *, 0x70);
                sp1C = M2C_FIELD(temp_a1, f32 *, 0x74);
                sp20 = temp_a0_2;
                if (M2C_FIELD(arg1, u8 *, 0xA) == 8) {
                    temp_fv0 = rand_signed_float(temp_a0_2, temp_a1) * (f32) M2C_FIELD(arg1, u16 *, 0xC);
                    sp18 += temp_fv0 * M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x40);
                    sp1C += temp_fv0 * M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x44);
                    sp20 += temp_fv0 * M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x48);
                    temp_fv1 = (f64) (f32) M2C_FIELD(arg1, u16 *, 0xC);
                    var_fs0 = (f32) ((f64) ((f32) M2C_FIELD(arg1, u16 *, 0xE) / 32.0f) * ((temp_fv1 - fabs((f64) temp_fv0)) / temp_fv1)) + 1.0f;
                } else {
                    if (M2C_FIELD(arg1, u8 *, 0xB) == 1) {
                        sp18 += rand_signed_float(temp_a0_2, temp_a1) * (f32) M2C_FIELD(arg1, u16 *, 0xC);
                        sp1C += rand_signed_float() * (f32) M2C_FIELD(arg1, u16 *, 0xC);
                        sp20 += rand_signed_float() * (f32) M2C_FIELD(arg1, u16 *, 0xC);
                    }
                    var_fs0 = (f32) M2C_FIELD(arg1, u16 *, 0xE) / 32.0f;
                }
                temp_v1_4 = M2C_FIELD(arg1, u8 *, 0xA);
                switch (temp_v1_4) {                /* switch 2 */
                default:                            /* switch 2 */
                    var_a0 = 0x08C904AC;
                    var_a1 = 2;
block_29:
                    func_800753C8(var_a0, var_a1, &sp18, var_fs0, NULL);
                    break;
                case 1:                             /* switch 2 */
                    var_a0 = 0x0D40001C;
                    var_a1 = 0xA;
                    goto block_29;
                case 2:                             /* switch 2 */
                    var_a0 = 0x08AD0510;
                    var_a1 = 0xF;
                    goto block_29;
                case 3:                             /* switch 2 */
                    M2C_FIELD(func_800753C8(0x08AD04B0, 0x14, &sp18, var_fs0, NULL, 0), s16 *, 0x5C) = 1;
                    break;
                case 4:                             /* switch 2 */
                    var_a0 = 0xE40001;
                    var_a1 = 0xF;
                    goto block_29;
                case 5:                             /* switch 2 */
                    sp30 = rand_signed_float();
                    sp28 = rand_signed_float();
                    sp2C = 0;
                    vec3_normalize(&sp28);
                    var_a0 = 0x0A6D084D;
                    var_a1 = 0x14;
                    sp30 /= 3.0f;
                    sp28 /= 3.0f;
block_28:
                    goto block_29;
                case 6:                             /* switch 2 */
                    sp30 = rand_signed_float();
                    var_a0 = 0x06450805;
                    var_a1 = 0x14;
                    sp28 = rand_signed_float();
                    sp2C = 0x40400000;
                    goto block_28;
                case 8:                             /* switch 2 */
                    M2C_FIELD(func_800753C8(0x098D0508, (rand_byte() & 7) + 0xF, &sp18, 0.0f, NULL, 0), s16 *, 0x5C) = (s16) (s32) (var_fs0 * 3.0f);
                    break;
                }
                if ((u16) M2C_FIELD(arg0, u16 *, 0xB2) < 0x20U) {
                    goto loop_12;
                }
            }
        }
        temp_a0_3 = M2C_FIELD(arg0, u16 *, 0xB0);
        if ((temp_a0_3 == M2C_FIELD(arg1, u16 *, 0x10)) && (temp_a0_3 != 0)) {
block_34:
            temp_a1_2 = M2C_FIELD(arg1, s16 *, 0x16);
            if (temp_a1_2 != -1) {
                trigger_fire(D_800AF154 + 0x174, temp_a1_2, 0, D_800AF154);
                return;
            }
        } else {
            return;
        }
        break;
    case 7:                                         /* switch 1 */
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        break;
    }
}

void enemy_ai_24(f32 **arg0, f32 **arg1) {
    M2C_UNK var_a0;
    M2C_UNK var_a1;
    f32 *temp_a0_3;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_4;
    s16 temp_a0_5;

    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0xA8) = 0xD;
    ai_move_step(M2C_FIELD(arg0, f32 **, 0), 0);
    var_a1 = 1;
    if (M2C_FIELD(arg1, u8 *, 0x12) != 0) {

    } else {
        var_a1 = 0;
    }
    char_anim_play_blend(M2C_FIELD(arg0, f32 **, 0), var_a1, 0);
    temp_a0 = M2C_FIELD(arg1, s16 *, 0xA);
    if (temp_a0 >= 0) {
        var_a0 = 7;
        if (trigger_get_flag(temp_a0) & 0xFF) {
            goto block_18;
        }
    }
    temp_a0_2 = M2C_FIELD(arg1, s16 *, 0xC);
    if ((temp_a0_2 >= 0) && (trigger_get_flag(temp_a0_2) & 0xFF)) {
        char_anim_play(8, M2C_FIELD(arg0, f32 **, 0));
        temp_a0_3 = M2C_FIELD(arg0, f32 **, 0);
        if ((M2C_FIELD(M2C_FIELD(temp_a0_3, void **, 0xD8), u16 *, 0x110E) == 0x54) && (M2C_FIELD(temp_a0_3, u16 *, 0x13C) == 0)) {
            ai_play_sfx(temp_a0_3, (f32 *)3);
        }
    } else {
        temp_a0_4 = M2C_FIELD(arg1, s16 *, 0xE);
        if ((temp_a0_4 >= 0) && (var_a0 = 0xC, ((trigger_get_flag(temp_a0_4) & 0xFF) != 0))) {

        } else {
            temp_a0_5 = M2C_FIELD(arg1, s16 *, 0x10);
            if ((temp_a0_5 >= 0) && (var_a0 = 0xD, ((trigger_get_flag(temp_a0_5) & 0xFF) != 0))) {

            } else {
                var_a0 = 1;
            }
        }
block_18:
        char_anim_play(var_a0, M2C_FIELD(arg0, f32 **, 0));
    }
}

void enemy_ai_22(f32 **arg0, f32 **arg1) {
    f32 *temp_s1;
    f32 *temp_v0_2;
    f32 *temp_v1;
    f32 *var_a2;
    s16 temp_a1;
    u16 temp_v0;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 var_v0;
    void *var_a3;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    char_anim_align(temp_s1);
    char_anim_play_blend(temp_s1, 0, 0);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0xAA);
    switch (temp_v0) {
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0_2, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0_2, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0_2, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        M2C_FIELD(arg0, u16 *, 0xAE) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
        ai_set_state(arg0, 7);
        break;
    case 7:
        char_anim_play(0xB, temp_s1);
        if (ai_anim_set_attack(temp_s1, 1) & 0xFF) {
            temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xAE) - 1;
            M2C_FIELD(arg0, u16 *, 0xAE) = temp_v0_3;
            if (temp_v0_3 & 0xFFFF) {
                M2C_FIELD(temp_s1, s16 *, 0x13C) = 0;
            } else {
                temp_a1 = M2C_FIELD(arg1, s16 *, 0xE);
                if (temp_a1 >= 0) {
                    var_v0 = 1;
                    if (*(u8 *)((temp_a1 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1) {
                        ai_play_sfx_once(M2C_FIELD(arg0, f32 **, 0), 3);
                        goto block_15;
                    }
                    M2C_FIELD(temp_s1, s16 *, 0x13C) = 0;
block_28:
                    M2C_FIELD(arg0, u16 *, 0xAE) = var_v0;
                default:
                } else {
block_15:
                    ai_set_state(arg0, 0x12);
                }
            }
        }
        break;
    case 18:
        char_anim_play(0xB, temp_s1);
        if (ai_anim_set_attack(temp_s1, 9) & 0xFF) {
            char_anim_play(3, temp_s1);
            ai_set_state(arg0, 4);
            M2C_FIELD(arg0, u16 *, 0xAE) = (u16) M2C_FIELD(arg1, u16 *, 0xC);
            if ((rand_byte() & 3) == 1) {
                ai_play_sfx_once(M2C_FIELD(arg0, f32 **, 0), 4);
            }
        }
        break;
    case 4:
        if (ai_anim_set_attack(temp_s1, 0xB) & 0xFF) {
            temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xAE) - 1;
            M2C_FIELD(arg0, u16 *, 0xAE) = temp_v0_4;
            if (temp_v0_4 & 0xFFFF) {
                M2C_FIELD(temp_s1, s16 *, 0x13C) = 5;
            }
        }
        if (ai_check_hit_player_sphere(temp_s1, 0x13, 0) & 0xFF) {
            ai_play_sfx_loop(temp_s1, 0x119);
        }
        if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
            char_anim_play(0xB, temp_s1);
            ai_set_state(arg0, 0xE);
            M2C_FIELD(temp_s1, s16 *, 0x13C) = 9;
        }
        break;
    case 14:
        if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
            char_anim_play(0xB, temp_s1);
            ai_set_state(arg0, 7);
            var_v0 = M2C_FIELD(arg1, u16 *, 0xA);
            goto block_28;
        }
        break;
    }
    char_anim_get_frame(temp_s1, 0.0f);
    ai_target_player(arg0);
    ai_turn_to_target(arg0, 1.0f);
}

void enemy_ai_23(f32 **arg0, f32 **arg1) {
    f32 sp10;
    s32 sp14;
    f32 sp18;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    f32 **var_a3;
    f32 *temp_a0;
    f32 *temp_a0_2;
    f32 *temp_s1;
    f32 *temp_v0;
    f32 *temp_v1_2;
    f32 *var_a2;
    u16 temp_v0_2;
    u16 temp_v1;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    char_anim_align(temp_s1);
    if (char_anim_play_blend(temp_s1, 0, 0) & 0xFF) {
        temp_a0 = M2C_FIELD(arg0, f32 **, 0);
        if (M2C_FIELD(temp_a0, u16 *, 0x13C) == 1) {
            if (M2C_FIELD(temp_a0, u16 *, 0x13A) == 2) {
                var_a1 = 0x256;
                goto block_10;
            }
            goto block_5;
        }
block_5:
        if ((M2C_FIELD(temp_a0, u16 *, 0x13C) != 0xA) || (var_a1 = 0x253, (M2C_FIELD(temp_a0, u16 *, 0x13A) != 5))) {
            temp_a0_2 = M2C_FIELD(arg0, f32 **, 0);
            if ((M2C_FIELD(temp_a0_2, u16 *, 0x13C) == 2) && (M2C_FIELD(temp_a0_2, u16 *, 0x13A) == 0xB)) {
                var_a1 = 0x253;
                goto block_10;
            }
        } else {
block_10:
            ai_play_sfx_default(M2C_FIELD(arg0, f32 **, 0), var_a1);
        }
    }
    if (!(ai_move_step(temp_s1, 1) & 0xFF)) {
        enemy_collide_move(M2C_FIELD(arg0, f32 **, 0), D_800AF148, D_800AF154, 0);
    }
    if (!(ai_player_is_vulnerable(arg0) & 0xFF)) {
        ai_set_state(arg0, 0xE);
    }
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    switch (temp_v1) {
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(var_a3, f32 **, 0));
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        ai_set_state(arg0, 7);
        char_anim_get_frame(temp_s1, 0.0f);
        char_anim_play(0xB, temp_s1);
        M2C_FIELD(temp_s1, u16 *, 0x13C) = 0U;
        M2C_FIELD(temp_s1, u8 *, 0x134) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        return;
    case 0:
        char_anim_play(2, temp_s1);
        ai_target_player(arg0);
        ai_turn_to_target(arg0, 1.0f);
        char_anim_get_frame(temp_s1, (f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        if ((ai_manhattan_dist_to_obj(temp_s1, D_800AF148) < 10.0f) && (player_collect_item(D_800AF148, (s16) ((s32) M2C_FIELD(arg1, u16 *, 6) * -1)) & 0xFF)) {
            sp14 = 0;
            sp10 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s1, f32 *, 0x70);
            sp18 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s1, f32 *, 0x78);
            vec3_normalize(&sp10);
            player_take_hit(D_800AF148, 2.0f * sp10, 2.0f * sp18);
            M2C_FIELD(arg0, u16 *, 0xAE) = 0x14U;
            M2C_FIELD(temp_s1, f32 *, 0x80) = (f32) -M2C_FIELD(temp_s1, f32 *, 0x80);
            M2C_FIELD(temp_s1, f32 *, 0x84) = (f32) -M2C_FIELD(temp_s1, f32 *, 0x84);
            M2C_FIELD(temp_s1, f32 *, 0x88) = (f32) -M2C_FIELD(temp_s1, f32 *, 0x88);
            ai_set_state(arg0, 5);
        }
        if (!(ai_can_see_obj(temp_s1, D_800AF148) & 0xFF)) {
            var_a1_2 = 0xE;
block_41:
            ai_set_state(arg0, var_a1_2);
        }
    default:
        return;
    case 5:
        char_anim_get_frame(temp_s1, (f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xAE) - 1;
        M2C_FIELD(arg0, u16 *, 0xAE) = temp_v0_2;
        if (!(temp_v0_2 & 0xFFFF)) {
block_40:
            var_a1_2 = 0;
            goto block_41;
        }
        break;
    case 7:
        char_anim_get_frame(temp_s1, 0.0f);
        char_anim_play(0xB, temp_s1);
        if ((M2C_FIELD(temp_s1, u16 *, 0x13C) == 1) && !(ai_can_see_obj(temp_s1, D_800AF148) & 0xFF)) {
            M2C_FIELD(temp_s1, u16 *, 0x13C) = 0U;
        }
        if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
            goto block_40;
        }
        break;
    case 14:
        char_anim_play(2, temp_s1);
        ai_target_home(arg0);
        ai_turn_to_target(arg0, 1.0f);
        char_anim_get_frame(temp_s1, (f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        if (!(ai_can_see_obj(temp_s1, D_800AF148) & 0xFF)) {
            if (ai_dist_to_target_xz(arg0) < 10.0f) {
                char_anim_play(0xB, temp_s1);
                M2C_FIELD(temp_s1, u16 *, 0x13C) = 0U;
                var_a1_2 = 7;
                goto block_41;
            }
        } else {
            goto block_40;
        }
        break;
    case 8:
        char_anim_get_frame(temp_s1, 0.0f);
        if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
            char_anim_play(2, temp_s1);
            goto block_40;
        }
        break;
    }
}

void enemy_ai_20(f32 **arg0, f32 **arg1) {
    f32 sp18;
    M2C_UNK32 sp2C;
    f32 sp40;
    f32 sp54;
    f32 sp68;
    M2C_UNK sp6C;
    M2C_UNK var_a1;
    M2C_UNK32 *var_a2;
    f32 *temp_s1;
    f32 *temp_v0_2;
    f32 *temp_v1_2;
    s32 temp_v1;
    u16 temp_v0;
    u8 temp_a0;
    u8 var_v0;
    void *var_a3;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    if (flyer_ai_update((f32 **)0x10, arg1, (f32 **)4, 4, 0U) & 0xFF) {
        if (M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13A) == 2) {
            temp_v0 = M2C_FIELD(temp_s1, u16 *, 0x13C);
            if (((temp_v0 == 0) | (temp_v0 == 8)) != 0) {
                ai_play_sfx_default(temp_s1, 1);
            }
        }
        if ((M2C_FIELD(temp_s1, u16 *, 0x13A) == 3) && (M2C_FIELD(temp_s1, u16 *, 0x13C) == 0x32)) {
            temp_v1 = rand_byte() & 7;
            if (temp_v1 == 0) {
                var_a1 = 0x274;
                goto block_10;
            }
            if (temp_v1 == 1) {
                var_a1 = 0x278;
block_10:
                ai_play_sfx_default(temp_s1, var_a1);
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) & 0xFFFE);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u8 *, 0x138) = 0U;
        return;
    }
    temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
    M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 1);
    temp_a0 = M2C_FIELD(temp_v1_2, u8 *, 0x138);
    var_v0 = temp_a0 + 0xA;
    if (temp_a0 >= 0xF6U) {
        var_v0 = 0xFF;
    }
    M2C_FIELD(temp_v1_2, u8 *, 0x138) = var_v0;
    memset(&sp18, NULL, 0x58);
    sp68 = 1.0f;
    sp54 = 1.0f;
    sp40 = 1.0f;
    sp2C = 0x3F800000;
    temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
    func_8007E340(&sp18, M2C_FIELD(temp_v0_2, f32 *, 0x70), M2C_FIELD(temp_v0_2, f32 *, 0x74), M2C_FIELD(temp_v0_2, f32 *, 0x78), 0);
    if (sp28 != 0) {
        var_a3 = func_800753C8(0x02500840, 1, NULL, 3.0f, NULL, 0) + 4;
        var_a2 = &sp2C;
        do {
            M2C_FIELD(var_a3, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(var_a2, M2C_UNK32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != &sp6C);
    }
}

void enemy_ai_31(f32 **arg0, f32 **arg1) {
    f32 sp10;
    s32 sp14;
    f32 sp18;
    M2C_UNK var_a1;
    f32 *temp_s3;
    f32 *temp_v0;
    f32 *temp_v1_2;
    f32 *var_a2;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fs0;
    f64 temp_fa0;
    f64 var_fv0;
    s16 var_s0;
    s16 var_s5;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s2;
    s32 var_v1;
    u16 temp_v1;
    void *temp_v0_2;
    void *temp_v1_3;
    void *var_a3;

    var_s5 = saved_reg_s5;
    var_fs0 = saved_reg_f20;
    temp_s3 = M2C_FIELD(arg0, f32 **, 0);
    temp_s0 = ai_move_step(temp_s3, 1);
    temp_s2 = char_anim_play_blend(temp_s3, 0, 0);
    if (!(temp_s0 & 0xFF) || (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB)) {
        enemy_collide_move(temp_s3, D_800AF148, D_800AF154, 0);
        char_anim_align(temp_s3);
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
        switch (temp_v1) {
        case 11:
            M2C_FIELD(arg0, s16 *, 0xAC) = 0;
            M2C_FIELD(arg0, s16 *, 0xAE) = 0;
            M2C_FIELD(arg0, s16 *, 0xB0) = 0;
            M2C_FIELD(arg0, s16 *, 0xB2) = 0;
            M2C_FIELD(arg0, s16 *, 0xB4) = 0;
            M2C_FIELD(arg0, s16 *, 0xB6) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
            if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
                M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
            }
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
            M2C_FIELD(arg0, s8 *, 0x98) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
            M2C_FIELD(arg0, s16 *, 0xA8) = 3;
            memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
            var_a3 = arg0 + 4;
            if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
                var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
                do {
                    M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                    M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                    M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                    M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                    var_a3 += 0x10;
                    var_a2 += 0x10;
                } while (var_a3 != (arg0 + 0x44));
            }
            temp_v0 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
            M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
            M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
            char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
            ai_set_state(arg0, 0);
            ai_decay_timer(arg1 + 0xC);
            ai_path_get_point(arg0, M2C_FIELD(arg1, void **, 0xC), arg0 + 0xB0);
block_32:
            char_anim_play(2, temp_s3);
            return;
        case 0:
            if (temp_s2 & 0xFF) {
                if (M2C_FIELD(temp_s3, u16 *, 0x13C) == 1) {
                    if ((u32) (rand_byte(2) & 0xFF) < 0x20U) {
                        ai_play_sfx_once(temp_s3, 3);
                    }
                }
            }
            char_anim_play(2, temp_s3);
            char_anim_get_speed((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f, temp_s3);
            ai_turn_to_target(arg0, 1.0f);
            if (ai_dist_to_target(arg0) < 20.0f) {
                ai_path_advance(arg0, M2C_FIELD(arg1, void **, 0xC), arg0 + 0xB0, 1);
            }
            if ((ai_can_see_obj(temp_s3, D_800AF148) & 0xFF) && (ai_manhattan_dist_to_obj(temp_s3, D_800AF148) < (f32) M2C_FIELD(arg1, u16 *, 4))) {
                var_a1 = 4;
block_46:
                ai_set_state(arg0, var_a1);
            }
            break;
        case 4:
            ai_turn_to_target(arg0, 1.0f);
            ai_target_player(arg0);
            if (ai_can_see_obj(temp_s3, D_800AF148) & 0xFF) {
                if (ai_manhattan_dist_to_obj(temp_s3, D_800AF148) < 25.0f) {
                    if (ai_manhattan_dist_to_obj(temp_s3, D_800AF148) < 20.0f) {
                        char_anim_get_speed(0.0f, (f32 *)3, temp_s3);
                    }
                    char_anim_play(3, temp_s3);
                    if ((temp_s2 & 0xFF) && (M2C_FIELD(temp_s3, u16 *, 0x13C) == 8)) {
                        ai_play_sfx(temp_s3, (f32 *)5);
                    }
                    if ((M2C_FIELD(((M2C_FIELD(temp_s3, u16 *, 0x13C) * 0xA) + M2C_FIELD((M2C_FIELD(temp_s3, s32 *, 0xD8) + (M2C_FIELD(temp_s3, u16 *, 0x13A) * 0x124)), s32 *, 0x120)), u8 *, 3) != 0) && (M2C_FIELD(temp_s3, u16 *, 0x128) != 0) && (player_collect_item(D_800AF148, (s16) ((s32) M2C_FIELD(arg1, u16 *, 6) * -1)) & 0xFF)) {
                        ai_play_sfx(temp_s3, NULL);
                        sp14 = 0;
                        sp10 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s3, f32 *, 0x70);
                        sp18 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s3, f32 *, 0x78);
                        vec3_normalize(&sp10);
                        player_take_hit(D_800AF148, sp10 * 4.0f, sp18 * 4.0f);
                        return;
                    }
                } else {
                    char_anim_get_speed((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f, temp_s3);
                    if (M2C_FIELD(temp_s3, u8 *, 0x134) != 0) {
                        goto block_32;
                    }
                }
            } else {
                temp_v1_3 = M2C_FIELD(arg1, void **, 0xC);
                if (temp_v1_3 != NULL) {
                    temp_v0_2 = M2C_FIELD(temp_v1_3, void **, 0x10);
                    var_a1 = 0;
                    if (temp_v0_2 != NULL) {
                        var_s0 = 0;
                        if ((s32) M2C_FIELD(temp_v0_2, u8 *, 0xCD) > 0) {
                            var_s2 = 0;
                            do {
                                M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (*(var_s2 + M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x10), s32 *, 0x98)) - M2C_FIELD(temp_s3, f32 *, 0x70));
                                temp_fv1 = M2C_FIELD(arg0, f32 *, 0x9C);
                                temp_ft0 = M2C_FIELD((var_s2 + M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x10), s32 *, 0x98)), f32 *, 8) - M2C_FIELD(temp_s3, f32 *, 0x78);
                                temp_fa0 = (f64) ((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0));
                                var_fv0 = sqrt(temp_fa0);
                                M2C_FIELD(arg0, f32 *, 0xA4) = temp_ft0;
                                if (var_fv0 != var_fv0) {
                                    var_fv0 = sqrt(temp_fa0);
                                }
                                temp_fv0 = (f32) var_fv0;
                                var_v1 = 1;
                                if (!(temp_fv0 < var_fs0)) {
                                    var_v1 = 0;
                                }
                                if (((var_s0 == 0) | var_v1) != 0) {
                                    var_s5 = var_s0;
                                    var_fs0 = temp_fv0;
                                }
                                var_s0 += 1;
                                var_s2 += 0x38;
                            } while (var_s0 < (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x10), u8 *, 0xCD));
                        }
                        M2C_FIELD(arg0, s16 *, 0xB0) = var_s5;
                        ai_path_get_point_s16(arg0, M2C_FIELD(arg1, void **, 0xC), arg0 + 0xB0);
                        goto block_45;
                    }
                } else {
block_45:
                    var_a1 = 0;
                }
                goto block_46;
            }
            break;
        }
    } else {
    default:
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    }
}

void enemy_ai_12(f32 **arg0, f32 **arg1) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 *temp_s0;
    f32 *temp_s2;
    f32 *temp_v0;
    f32 *temp_v1_2;
    f32 *var_a2;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 var_ft1;
    f32 var_fv1;
    s32 temp_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 temp_v0_2;
    u16 temp_v1;
    void *var_a3;

    temp_s2 = M2C_FIELD(arg0, f32 **, 0);
    char_anim_align(temp_s2);
    char_anim_play_blend(temp_s2, 0, 0);
    temp_s0 = temp_s2 + 0x40;
    temp_s4 = ai_move_step(temp_s2, 1);
    sp20 = 0.0f;
    sp1C = 2.0f;
    sp18 = 3.0f;
    mtx_mul_vec3(&sp18, temp_s0, &sp18);
    func_800753C8(0x09250019, 1, &sp18, rand_signed_float() + 4.0f, NULL, 0);
    sp1C = 2.0f;
    sp20 = 0.0f;
    sp18 = -3.0f;
    mtx_mul_vec3(&sp18, temp_s0, &sp18);
    func_800753C8(0x09250019, 1, &sp18, rand_signed_float() + 4.0f, NULL, 0);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    switch (temp_v1) {
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, s16 *, 0xAE) = 0;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, M2C_UNK32 *, 0xBC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x34);
        M2C_FIELD(temp_v0, M2C_UNK32 *, 0xC0) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x38);
        M2C_FIELD(temp_v0, M2C_UNK32 *, 0xC4) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        ai_set_state(arg0, 8);
        return;
    case 8:
        char_anim_get_frame(temp_s2, 0.0f);
        if ((ai_can_see_obj(temp_s2, D_800AF148) & 0xFF) && (trigger_get_flag(0) & 0xFF)) {
            ai_set_state(arg0, 0);
        }
        sp18 = -M2C_FIELD(arg0, f32 *, 0x24);
        sp1C = -M2C_FIELD(arg0, f32 *, 0x28);
        sp20 = -M2C_FIELD(arg0, f32 *, 0x2C);
        memset(temp_s2 + 0xB0, NULL, 0xC);
        ai_turn_toward_dir(&sp18, temp_s2);
        char_anim_play(3, temp_s2);
        return;
    case 4:
    case 10:
        char_anim_get_speed((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f, temp_s2);
        /* fallthrough */
    case 0:
        if (!(temp_s4 & 0xFF)) {
            enemy_collide_move(M2C_FIELD(arg0, f32 **, 0), D_800AF148, D_800AF154, 0);
        }
        sp1C = 0.0f;
        sp18 = M2C_FIELD(temp_s2, f32 *, 0x70) - M2C_FIELD(D_800AF148, f32 *, 0x30);
        sp20 = M2C_FIELD(temp_s2, f32 *, 0x78) - M2C_FIELD(D_800AF148, f32 *, 0x38);
        temp_fv0 = vec3_normalize(&sp18);
        temp_ft1 = M2C_FIELD(temp_s2, f32 *, 0x60);
        temp_fa0 = temp_ft1 * sp20;
        temp_ft0 = M2C_FIELD(temp_s2, f32 *, 0x68);
        temp_ft3 = temp_ft0 * sp18;
        temp_ft1_2 = temp_ft1 * sp18;
        temp_ft0_2 = temp_ft0 * sp20;
        sp18 = M2C_FIELD(temp_s2, f32 *, 0x80);
        sp1C = M2C_FIELD(temp_s2, f32 *, 0x84);
        sp20 = M2C_FIELD(temp_s2, f32 *, 0x88);
        temp_fs0 = temp_fa0 - temp_ft3;
        temp_fs1 = temp_ft1_2 + temp_ft0_2;
        if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xA) {
            var_ft1 = ((f32) M2C_FIELD(arg1, u16 *, 0xA) / 128.0f) * 5.0f;
        } else {
            var_ft1 = (f32) M2C_FIELD(arg1, u16 *, 0xA) / 128.0f;
        }
        if (temp_fv0 < 15.0f) {
            var_ft1 *= 3.0f;
        }
        if (temp_fs0 < -0.1f) {
            sp18 += sp20 * var_ft1;
            var_fv1 = sp20 - (M2C_FIELD(temp_s2, f32 *, 0x80) * var_ft1);
            goto block_28;
        }
        var_v0 = 1;
        if (!(temp_fs0 > 0.1f)) {
            var_v0 = 0;
        }
        var_v1 = 1;
        if (!(temp_fs1 < 0.0f)) {
            var_v1 = 0;
        }
        if ((var_v0 | var_v1) != 0) {
            sp18 -= sp20 * var_ft1;
            var_fv1 = sp20 + (M2C_FIELD(temp_s2, f32 *, 0x80) * var_ft1);
block_28:
            sp20 = var_fv1;
        }
        ai_turn_toward_dir(M2C_BITWISE(f32 *, temp_fa0), &sp18, temp_s2);
        if (M2C_FIELD(temp_s2, u8 *, 0x134) != 0) {
            char_anim_play(2, temp_s2);
        }
        if (M2C_FIELD(arg0, u16 *, 0xAA) == 4) {
            if (temp_fs1 < 0.5f) {
                char_anim_get_speed(0.0f, temp_s2);
                ai_set_state(arg0, 0);
            } else {
                var_v0_2 = 1;
                if (!(fabs((f64) temp_fs0) < 0.30000001192092896)) {
                    var_v0_2 = 0;
                }
                var_v1_2 = 1;
                if (!(temp_fv0 < 14.0f)) {
                    var_v1_2 = 0;
                }
                if (var_v0_2 & var_v1_2) {
                    char_anim_play(3, temp_s2);
                    ai_damage_player(arg0);
                }
            }
        }
        var_v0_3 = 1;
        if (!(fabs((f64) temp_fs0) < 0.20000000298023224)) {
            var_v0_3 = 0;
        }
        var_v1_3 = 1;
        if (!(temp_fs1 > 0.0f)) {
            var_v1_3 = 0;
        }
        if (var_v0_3 & var_v1_3) {
            ai_set_state(arg0, 4);
        }
        if (!(ai_can_see_obj(temp_s2, D_800AF148) & 0xFF)) {
            M2C_FIELD(arg0, u16 *, 0xB6) = 0x28U;
            ai_set_state(arg0, 0xE);
            return;
        }
    default:
        return;
    case 14:
        if (!(temp_s4 & 0xFF)) {
            enemy_collide_move(M2C_FIELD(arg0, f32 **, 0), D_800AF148, D_800AF154, 0);
        }
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xB6);
        if (temp_v0_2 != 0) {
            M2C_FIELD(arg0, u16 *, 0xB6) = (u16) (temp_v0_2 - 1);
            char_anim_play(2, temp_s2);
            char_anim_get_speed(0.0f, temp_s2);
        } else {
            char_anim_play(2, temp_s2);
            char_anim_get_speed(((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f) * 0.5f, temp_s2);
            M2C_FIELD(arg0, M2C_UNK32 *, 0x9C) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x34);
            M2C_FIELD(arg0, M2C_UNK32 *, 0xA0) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x38);
            M2C_FIELD(arg0, M2C_UNK32 *, 0xA4) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x3C);
            ai_turn_to_target(arg0, 3.0f);
            if (ai_dist_to_target(arg0) < 5.0f) {
                sp18 = -M2C_FIELD(arg0, f32 *, 0x24);
                sp1C = -M2C_FIELD(arg0, f32 *, 0x28);
                sp20 = -M2C_FIELD(arg0, f32 *, 0x2C);
                ai_turn_toward_dir(&sp18, temp_s2);
                ai_set_state(arg0, 8);
            }
        }
        if ((ai_can_see_obj(temp_s2, D_800AF148) & 0xFF) && (trigger_get_flag(0) & 0xFF)) {
            ai_set_state(arg0, 0);
            return;
        }
        break;
    case 6:
        M2C_FIELD(temp_s2, u16 *, 0x128) = 0U;
        break;
    }
}

void enemy_ai_10(f32 **arg0, f32 **arg1) {
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp48;
    f32 sp58;
    M2C_UNK32 sp6C;
    f32 sp80;
    f32 sp94;
    f32 spA8;
    M2C_UNK spAC;
    M2C_UNK var_a1_2;
    M2C_UNK32 *var_a2;
    f32 *temp_s1;
    f32 *temp_s2;
    f32 *temp_v0;
    f32 *temp_v0_2;
    f32 *temp_v1_4;
    f32 *var_a1;
    f32 *var_a2_2;
    f32 temp_ft0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_a1_3;
    s32 temp_a0_2;
    s32 temp_a0_5;
    s32 temp_s4;
    s32 var_v0;
    s32 var_v1;
    u16 temp_a0;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u8 temp_v1_5;
    u8 temp_v1_6;
    void *var_a3;
    void *var_a3_2;

    temp_s2 = M2C_FIELD(arg0, f32 **, 0);
    char_anim_align(temp_s2);
    temp_s4 = char_anim_play_blend(temp_s2, 0, 0);
    if (!(ai_move_step(temp_s2, 1) & 0xFF)) {
        temp_a0 = M2C_FIELD(arg0, u16 *, 0xAA);
        if (((temp_a0 != 0xE) & (temp_a0 != 8)) && ((temp_a0 != 0xD) & (temp_a0 != 0xF))) {
            enemy_collide_move(M2C_FIELD(arg0, f32 **, 0), D_800AF148, D_800AF154, 0);
        }
    }
    sp28 = M2C_FIELD(temp_s2, f32 *, 0x80);
    sp2C = M2C_FIELD(temp_s2, f32 *, 0x84);
    sp30 = M2C_FIELD(temp_s2, f32 *, 0x88);
    if (temp_s4 & 0xFF) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
        temp_a0_2 = temp_v1 & 0xFFFF;
        if (((u32) (temp_v1 - 0xD) < 2U) || (((temp_a0_2 == 9) | (temp_a0_2 == 0)) != 0)) {
            temp_a0_3 = M2C_FIELD(temp_s2, u16 *, 0x13C);
            var_a1 = (f32 *)3;
            if (((temp_a0_3 == 1) | (temp_a0_3 == 0xC)) != 0) {
                goto block_16;
            }
            var_v1 = temp_a0_3 == 6;
            var_v0 = temp_a0_3 ^ 0x12;
            goto block_14;
        }
        if (temp_a0_2 == 4) {
            temp_a0_4 = M2C_FIELD(temp_s2, u16 *, 0x13C);
            var_a1 = (f32 *)3;
            if (((temp_a0_4 == 6) | (temp_a0_4 == 0x21)) != 0) {
                goto block_16;
            }
            var_v1 = temp_a0_4 == 0xD;
            var_v0 = temp_a0_4 ^ 0x28;
block_14:
            if ((var_v1 | (var_v0 == 0)) != 0) {
                var_a1 = (f32 *)5;
block_16:
                ai_play_sfx(temp_s2, var_a1);
            }
        }
    }
    temp_v1_2 = M2C_FIELD(arg0, u16 *, 0xAA);
    if (((u32) (temp_v1_2 - 0xD) < 2U) || (temp_a0_5 = temp_v1_2 & 0xFFFF, (((temp_a0_5 == 9) | (temp_a0_5 == 0)) != 0)) || (temp_a0_5 == 4)) {
        memset(&sp58, NULL, 0x58);
        spA8 = 1.0f;
        sp94 = 1.0f;
        sp80 = 1.0f;
        sp6C = 0x3F800000;
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        func_8007E340(&sp58, M2C_FIELD(temp_v0, f32 *, 0x70), M2C_FIELD(temp_v0, f32 *, 0x74), M2C_FIELD(temp_v0, f32 *, 0x78), 0);
        if (sp68 != 0) {
            var_a3 = func_800753C8(0x02500840, 1, NULL, 1.0f, NULL, 0) + 4;
            var_a2 = &sp6C;
            do {
                M2C_FIELD(var_a3, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(var_a2, M2C_UNK32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != &spAC);
        }
    }
    temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xAA);
    switch (temp_v1_3) {
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_4 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_4, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_4, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u8 *, 0x138) = 0xFFU;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, u16 *, 0xA8) = 3U;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3_2 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2_2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2_2, f32 *, 0) = M2C_FIELD(var_a3_2, f32 *, 0);
                M2C_FIELD(var_a2_2, s32 *, 4) = (s32) M2C_FIELD(var_a3_2, s32 *, 4);
                M2C_FIELD(var_a2_2, s32 *, 8) = (s32) M2C_FIELD(var_a3_2, s32 *, 8);
                M2C_FIELD(var_a2_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_2, s32 *, 0xC);
                var_a3_2 += 0x10;
                var_a2_2 += 0x10;
            } while (var_a3_2 != (arg0 + 0x44));
        }
        temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0_2, f32 *, 0xBC) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(temp_v0_2, f32 *, 0xC0) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(temp_v0_2, f32 *, 0xC4) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        ai_set_state(arg0, 0xF);
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) & 0xFFFD);
        M2C_FIELD(temp_s2, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) + 100.0f);
block_82:
        M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
        break;
    case 8:
        M2C_FIELD(temp_s2, u8 *, 0x138) = 0U;
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 8);
        char_anim_play(2, temp_s2);
        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
        if (ai_dist_to_target(arg0) < 5.0f) {
            char_anim_get_frame(temp_s2, 0.0f);
            M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) - M2C_FIELD(arg0, f32 *, 0x24));
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x28));
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(arg0, f32 *, 0x2C));
            ai_turn_to_target(arg0, 1.0f);
            ai_set_state(arg0, 0xF);
        } else {
            ai_turn_to_target(arg0, 1.0f);
            char_anim_get_frame(temp_s2, (f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
            if ((ai_can_see_obj(temp_s2, D_800AF148) & 0xFF) && (ai_can_see_obj(temp_s2, D_800AF148) & 0xFF) && ((f32) M2C_FIELD(arg1, s16 *, 0xC) <= M2C_FIELD(D_800AF148, f32 *, 0x34))) {
block_42:
                ai_play_sfx_pitched(M2C_FIELD(arg0, f32 **, 0), 4, (f32) (s32) (2.0f * rand_signed_float()));
                ai_set_state(arg0, 0xD);
            }
        }
        break;
    case 15:
        M2C_FIELD(temp_s2, u8 *, 0x138) = 0U;
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 8);
        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
        char_anim_get_frame(temp_s2, 0.0f);
        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) - (M2C_FIELD(arg0, f32 *, 0x24) * 50.0f));
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) - (M2C_FIELD(arg0, f32 *, 0x28) * 50.0f));
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0x3C) - (M2C_FIELD(arg0, f32 *, 0x2C) * 50.0f));
        ai_turn_to_target(arg0, 1.0f);
        if (M2C_FIELD(arg1, s16 *, 0x12) >= 0) {
            if (ai_can_see_obj(temp_s2, D_800AF148) & 0xFF) {
                if (*((M2C_FIELD(arg1, s16 *, 0x12) * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) != 1) {

                } else {
                    goto block_42;
                }
            }
        } else if (ai_can_see_obj(temp_s2, D_800AF148) & 0xFF) {
            goto block_42;
        }
        break;
    case 13:
    case 14:
        if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xD) {
            temp_v1_5 = M2C_FIELD(temp_s2, u8 *, 0x138);
            if (temp_v1_5 < 0xF6U) {
                M2C_FIELD(temp_s2, u8 *, 0x138) = (u8) (temp_v1_5 + 0xA);
            } else {
                M2C_FIELD(temp_s2, u8 *, 0x138) = 0xFFU;
            }
        } else {
            temp_v1_6 = M2C_FIELD(temp_s2, u8 *, 0x138);
            if (temp_v1_6 < 0xAU) {
                M2C_FIELD(temp_s2, u8 *, 0x138) = 0U;
            } else {
                M2C_FIELD(temp_s2, u8 *, 0x138) = (u8) (temp_v1_6 - 0xA);
            }
        }
        char_anim_play(2, temp_s2);
        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) - ((f32) M2C_FIELD(arg1, u16 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x24)));
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) - ((f32) M2C_FIELD(arg1, u16 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x28)));
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0x3C) - ((f32) M2C_FIELD(arg1, u16 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x2C)));
        ai_turn_to_target(arg0, 1.0f);
        char_anim_get_frame(temp_s2, (f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        if (ai_dist_to_target(arg0) < 5.0f) {
            if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xE) {
                ai_set_state(arg0, 8);
            } else {
                ai_set_state(arg0, 9);
                M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
            }
        }
        if ((M2C_FIELD(arg0, u16 *, 0xAA) == 0xE) && (ai_can_see_obj(temp_s2, D_800AF148) & 0xFF) && ((f32) M2C_FIELD(arg1, s16 *, 0xC) <= M2C_FIELD(D_800AF148, f32 *, 0x34))) {
            var_a1_2 = 9;
block_81:
            ai_set_state(arg0, var_a1_2);
            goto block_82;
        }
        break;
    case 9:
        M2C_FIELD(temp_s2, u8 *, 0x138) = 0xFFU;
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) & 0xFFF7);
        char_anim_play(2, temp_s2);
        ai_target_player(arg0);
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 0xE) + M2C_FIELD(D_800AF148, f32 *, 0x34));
        temp_fv1 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x70), M2C_FIELD(temp_s2, f32 *, 0x78), &sp48, NULL) + (f32) M2C_FIELD(arg1, u16 *, 0xE);
        if (M2C_FIELD(arg0, f32 *, 0xA0) < temp_fv1) {
            M2C_FIELD(arg0, f32 *, 0xA0) = temp_fv1;
        }
        ai_turn_to_target(arg0, 5.0f);
        char_anim_get_frame(temp_s2, (f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        if (ai_manhattan_dist_to_obj(temp_s2, D_800AF148) < (f32) M2C_FIELD(arg1, u16 *, 4)) {
            ai_set_state(arg0, 4);
            char_anim_play(3, temp_s2);
            M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
        }
        if (!(ai_can_see_obj(temp_s2, D_800AF148) & 0xFF)) {
block_80:
            var_a1_2 = 0xE;
            goto block_81;
        }
        break;
    case 4:
        M2C_FIELD(temp_s2, u8 *, 0x138) = 0xFFU;
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) & 0xFFF7);
        ai_target_player(arg0);
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 0xE) + M2C_FIELD(D_800AF148, f32 *, 0x34));
        temp_fv1_2 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x70), M2C_FIELD(temp_s2, f32 *, 0x78), &sp48, NULL) + (f32) M2C_FIELD(arg1, u16 *, 0xE);
        if (M2C_FIELD(arg0, f32 *, 0xA0) < temp_fv1_2) {
            M2C_FIELD(arg0, f32 *, 0xA0) = temp_fv1_2;
        }
        char_anim_get_frame(temp_s2, 0.0f);
        if (M2C_FIELD(temp_s2, u16 *, 0x13A) == 3) {
            if (M2C_FIELD(temp_s2, u16 *, 0x13C) == 0x14) {
                ai_play_sfx(temp_s2, NULL);
            }
            ai_turn_to_target(arg0, 1.0f);
            if (temp_s4 & 0xFF) {
                ai_check_hit_player(temp_s2, 9);
            }
        }
        if (M2C_FIELD(temp_s2, u8 *, 0x134) != 0) {
            ai_set_state(arg0, 0);
            ai_path_random_point(arg0, M2C_FIELD(arg1, s32 *, 0x18));
            M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
            char_anim_play(2, temp_s2);
            M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        }
        break;
    case 0:
        M2C_FIELD(temp_s2, u8 *, 0x138) = 0xFFU;
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) & 0xFFF7);
        char_anim_play(2, temp_s2);
        char_anim_get_frame(temp_s2, (f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        var_a1_3 = 5.0f;
        if ((u16) M2C_FIELD(arg0, u16 *, 0xAE) < 3U) {
            var_a1_3 = 1.0f;
        }
        ai_turn_to_target(arg0, var_a1_3);
        temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xAE) + 1;
        M2C_FIELD(arg0, u16 *, 0xAE) = temp_v0_3;
        if ((u32) (temp_v0_3 & 0xFFFF) >= (u16) M2C_FIELD(arg1, u16 *, 0xA)) {
            ai_set_state(arg0, 9);
            M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
        }
        if (!(ai_can_see_obj(temp_s2, D_800AF148) & 0xFF) || (M2C_FIELD(D_800AF148, f32 *, 0x34) < (f32) M2C_FIELD(arg1, s16 *, 0xC))) {
            goto block_80;
        }
        break;
    }
    temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xB0) + 1;
    M2C_FIELD(arg0, u16 *, 0xB0) = temp_v0_4;
    if ((u32) (temp_v0_4 & 0xFFFF) >= 0x51U) {
        M2C_FIELD(arg0, u16 *, 0xB0) = 0x50U;
    }
    temp_fv1_3 = M2C_FIELD(temp_s2, f32 *, 0x74);
    M2C_FIELD(temp_s2, f32 *, 0x74) = (f32) (temp_fv1_3 + ((f32) M2C_FIELD(arg0, u16 *, 0xB0) * 0.0125f * (M2C_FIELD(arg0, f32 *, 0xA0) - temp_fv1_3)));
    temp_ft0 = (M2C_FIELD(temp_s2, f32 *, 0x80) - sp28) * 4.0f;
    sp1C = 0.5f;
    sp20 = (M2C_FIELD(temp_s2, f32 *, 0x88) - sp30) * 4.0f;
    M2C_FIELD(temp_s2, f32 *, 0x98) = (f32) ((temp_ft0 * 0.2f) + (M2C_FIELD(temp_s2, f32 *, 0x98) * 0.8f));
    M2C_FIELD(temp_s2, f32 *, 0x9C) = (f32) ((sp1C * 0.2f) + (M2C_FIELD(temp_s2, f32 *, 0x9C) * 0.8f));
    temp_s1 = temp_s2 + 0x98;
    M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) ((sp20 * 0.2f) + (M2C_FIELD(temp_s2, f32 *, 0xA0) * 0.8f));
    vec3_normalize(temp_s1, temp_ft0);
    sp2C = ((0.0f - (M2C_FIELD(temp_s2, f32 *, 0x98) * sp28)) - (M2C_FIELD(temp_s2, f32 *, 0xA0) * sp30)) / M2C_FIELD(temp_s2, f32 *, 0x9C);
    sp28 = M2C_FIELD(temp_s2, f32 *, 0x80);
    sp30 = M2C_FIELD(temp_s2, f32 *, 0x88);
    vec3_normalize(&sp28);
    vec3_cross(&sp38, temp_s1, &sp28);
    M2C_FIELD(temp_s2, f32 *, 0x60) = (f32) -sp28;
    M2C_FIELD(temp_s2, f32 *, 0x64) = (f32) -sp2C;
    M2C_FIELD(temp_s2, f32 *, 0x50) = (f32) M2C_FIELD(temp_s2, f32 *, 0x98);
    M2C_FIELD(temp_s2, f32 *, 0x54) = (f32) M2C_FIELD(temp_s2, f32 *, 0x9C);
    M2C_FIELD(temp_s2, f32 *, 0x58) = (f32) M2C_FIELD(temp_s2, f32 *, 0xA0);
    M2C_FIELD(temp_s2, f32 *, 0x68) = (f32) -sp30;
    M2C_FIELD(temp_s2, f32 *, 0x40) = (f32) -sp38;
    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) -sp3C;
    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) -sp40;
}

void enemy_ai_07(f32 **arg0, f32 **arg1) {
    M2C_UNK var_a0;
    f32 *temp_s1;
    f32 *temp_v0;
    f32 *temp_v1_2;
    f32 *var_a2;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    u16 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0_2;
    void *var_a3;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    char_anim_play_blend(temp_s1, 0, 0x14);
    ai_move_step(temp_s1, 0);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    switch (temp_v1) {                              /* irregular */
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, s16 *, 0xAE) = 0;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        return;
    case 0:
        temp_fv1 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s1, f32 *, 0x70);
        temp_ft0 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s1, f32 *, 0x78);
        temp_fv0 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x124) + 4.0f + 1.0f;
        if (((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0)) < (temp_fv0 * temp_fv0)) {
            ai_damage_player(arg0);
            char_anim_play(3, temp_s1);
        }
        if ((M2C_FIELD(temp_s1, u16 *, 0x13A) != 3) || (M2C_FIELD(temp_s1, u8 *, 0x134) != 0)) {
            temp_v0_2 = M2C_FIELD(arg1, void **, 0xC);
            if (temp_v0_2 != NULL) {
                var_a0 = 5;
                if (M2C_FIELD(temp_v0_2, u16 *, 0xAA) == 8) {
                    var_a0 = 2;
                }
                char_anim_play(var_a0, temp_s1);
                goto block_16;
            }
        } else {
block_16:
            temp_a0 = M2C_FIELD(arg1, void **, 0xC);
            if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u16 *, 0xAA) == 8)) {
                temp_a0_2 = M2C_FIELD(temp_a0, void **, 0);
                if (M2C_FIELD(temp_a0_2, u16 *, 0x13A) != 0xB) {
                    M2C_FIELD(temp_a0_2, u16 *, 0x13A) = (u16) M2C_FIELD(temp_s1, u16 *, 0x13A);
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0), u16 *, 0x13C) = (u16) M2C_FIELD(temp_s1, u16 *, 0x13C);
                }
            }
        }
        return;
    }
}

void enemy_ai_08(f32 **arg0, f32 **arg1, f32 *arg3) {
    M2C_UNK var_a0;
    M2C_UNK var_s3;
    f32 *temp_s1;
    f32 *temp_v0;
    f32 *temp_v1_2;
    f32 *var_a3;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 var_a1;
    s16 temp_a1;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *var_a2;
    void *var_a2_2;
    void *var_a3_2;

    var_a3 = arg3;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    var_s3 = 0;
    switch (temp_v1) {                              /* irregular */
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3_2 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_a3_2, s32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3_2, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3_2, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_2, s32 *, 0xC);
                var_a3_2 += 0x10;
                var_a2 += 0x10;
            } while (var_a3_2 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        temp_v0_2 = M2C_FIELD(arg1, void **, 0xC);
        if (temp_v0_2 != NULL) {
            temp_v0_3 = M2C_FIELD(temp_v0_2, void **, 0x10);
            if (temp_v0_3 != NULL) {
                temp_v0_4 = M2C_FIELD(temp_v0_3, void **, 0xA0);
                if (temp_v0_4 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_v0_4, void **, 0xB8), f32 ***, 0xC) = arg0;
                }
            }
        }
        ai_set_state(arg0, 8);
        break;
    case 0:
        char_anim_play(9, temp_s1);
        char_anim_align(temp_s1);
        char_anim_play_blend(temp_s1, 0, 0);
        enemy_collide_move(M2C_FIELD(arg0, f32 **, 0), D_800AF148, D_800AF154, 0);
        if (ai_can_see_obj(temp_s1, D_800AF148) & 0xFF) {
            ai_target_player(arg0);
        } else {
            ai_target_random(arg0);
        }
        temp_fv0 = ai_manhattan_dist_to_obj(temp_s1, D_800AF148);
        if (temp_fv0 < (M2C_FIELD(temp_s1, f32 *, 0x124) + 4.0f + 10.0f)) {
            var_a1 = 0.0f;
        } else {
            var_a1 = (rand_signed_float(M2C_BITWISE(f32, arg0)) * 3.0f) + 3.0f;
        }
        ai_turn_to_target(arg0, var_a1);
        if (!(rand_byte() & 0x1F)) {
            char_anim_get_frame(temp_s1, ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f) * 1.5f);
        } else {
            temp_fa0 = (f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f;
            char_anim_get_speed((rand_signed_float() * 0.3f * temp_fa0) + temp_fa0, temp_s1);
        }
        if (M2C_FIELD(arg0, u16 *, 0xAE) != 0) {
            char_anim_get_speed(((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f) * 0.3f, temp_s1);
            M2C_FIELD(arg0, u16 *, 0xAE) = (u16) (M2C_FIELD(arg0, u16 *, 0xAE) - 1);
        } else if (temp_fv0 < (M2C_FIELD(temp_s1, f32 *, 0x124) + 4.0f + 2.5f)) {
            ai_set_state(arg0, 6);
            ai_damage_player(arg0);
        }
        var_s3 = 1;
        if (M2C_FIELD(temp_s1, u16 *, 0x13C) == 0) {
            ai_play_sfx(temp_s1, (f32 *)3);
            var_s3 = 1;
        }
        break;
    case 8:
        temp_v0_5 = M2C_FIELD(arg1, void **, 0xC);
        if (temp_v0_5 != NULL) {
            var_a3 = temp_s1 + 0x40;
            var_a2_2 = temp_v0_5 + 0x70;
            do {
                M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2_2, f32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                var_a2_2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2_2 != (temp_v0_5 + 0xB0));
            if (M2C_FIELD(temp_s1, f32 *, 0x70) != 0.0f) {
                temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(temp_s1, f32 *, 0x70));
                M2C_FIELD(temp_s1, f32 *, 0x70) = (s16) (((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F));
            }
            if (M2C_FIELD(temp_s1, f32 *, 0x74) != 0.0f) {
                temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(temp_s1, f32 *, 0x74));
                M2C_FIELD(temp_s1, f32 *, 0x74) = (s16) (((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F));
            }
            if (M2C_FIELD(temp_s1, f32 *, 0x78) != 0.0f) {
                temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(temp_s1, f32 *, 0x78));
                M2C_FIELD(temp_s1, f32 *, 0x78) = (s16) (((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F));
            }
            M2C_FIELD(temp_s1, f32 *, 0x74) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x74) + 9.5f);
            temp_v0_6 = M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x10);
            if ((temp_v0_6 != NULL) && (M2C_FIELD(temp_v0_6, u8 *, 0xCC) & 2)) {
                M2C_FIELD(temp_s1, f32 *, 0x60) = (f32) -M2C_FIELD(temp_s1, f32 *, 0x60);
                M2C_FIELD(temp_s1, f32 *, 0x64) = (f32) -M2C_FIELD(temp_s1, f32 *, 0x64);
                M2C_FIELD(temp_s1, f32 *, 0x68) = (f32) -M2C_FIELD(temp_s1, f32 *, 0x68);
                M2C_FIELD(temp_s1, f32 *, 0x40) = (f32) -M2C_FIELD(temp_s1, f32 *, 0x40);
                M2C_FIELD(temp_s1, f32 *, 0x44) = (f32) -M2C_FIELD(temp_s1, f32 *, 0x44);
                M2C_FIELD(temp_s1, f32 *, 0x48) = (f32) -M2C_FIELD(temp_s1, f32 *, 0x48);
            }
        }
        if (M2C_FIELD(temp_s1, u16 *, 0x13A) == 0xB) {
            char_anim_play_blend(temp_s1, 0, 0, var_a3);
            var_a0 = 2;
            if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
block_49:
                char_anim_play(var_a0, temp_s1);
            }
        }
        break;
    case 6:
        func_800753C8(0x08C904AC, 2, temp_s1 + 0x70, 6.0f, NULL, 0);
        ai_set_state(arg0, 8);
        var_a0 = 0xB;
        goto block_49;
    }
    temp_a1 = M2C_FIELD(arg1, s16 *, 8);
    if (temp_a1 != -1) {
        trigger_fire(D_800AF154 + 0x174, temp_a1, var_s3, D_800AF154);
    }
}

void enemy_ai_06(f32 **arg0, f32 **arg1) {
    M2C_UNK var_a1;
    f32 *temp_s1;
    f32 *temp_v0_2;
    f32 *temp_v1;
    f32 *var_a2;
    s32 temp_s2;
    u16 temp_v0;
    u16 temp_v0_3;
    void *var_a3;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    if (M2C_FIELD(temp_s1, u16 *, 0x13A) != 3) {
        ai_attack_update(temp_s1);
    }
    char_anim_align(temp_s1);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0xAA);
    switch (temp_v0) {
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0_2, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0_2, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0_2, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
block_27:
        var_a1 = 8;
block_28:
        ai_set_state(arg0, var_a1);
    default:
        return;
    case 8:
        char_anim_play(1, temp_s1);
        char_anim_play_blend(temp_s1, 0, 0);
        char_anim_get_frame(temp_s1, 0.0f);
        ai_target_player(arg0);
        ai_turn_to_target(arg0, 1.0f);
        if (ai_can_see_obj(temp_s1, D_800AF148) & 0xFF) {
            char_anim_play(0xB, temp_s1);
            var_a1 = 5;
            goto block_28;
        }
        break;
    case 5:
        ai_target_player(arg0);
        ai_turn_to_target(arg0, 1.0f);
        temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xAE);
        if (temp_v0_3 == 0) {
            if (ai_can_see_obj(temp_s1, D_800AF148) & 0xFF) {
                char_anim_play(0xB, temp_s1);
                ai_set_state(arg0, 4);
                M2C_FIELD(arg0, u16 *, 0xAE) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
                return;
            }
block_26:
            goto block_27;
        }
        M2C_FIELD(arg0, u16 *, 0xAE) = (u16) (temp_v0_3 - 1);
        char_anim_play(1, temp_s1);
        char_anim_play_blend(temp_s1, 0, 0);
        return;
    case 4:
        ai_target_player(arg0);
        ai_turn_to_target(arg0, 1.0f);
        if (M2C_FIELD(temp_s1, u16 *, 0x13A) == 0xB) {
            char_anim_play_blend(temp_s1, 0, 0);
            if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
                char_anim_play(3, temp_s1);
                return;
            }
        } else {
            temp_s2 = char_anim_play_blend(temp_s1, 0, 0);
            if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
                char_anim_play(0xB, temp_s1);
                M2C_FIELD(temp_s1, s16 *, 0x13C) = (s16) (M2C_FIELD(M2C_FIELD(temp_s1, void **, 0xD8), u16 *, 0xDA8) - 1);
                ai_set_state(arg0, 5);
            }
            if ((temp_s2 & 0xFF) && (ai_check_hit_player(temp_s1, 6) & 0xFF)) {
                ai_play_sfx(temp_s1, NULL);
                return;
            }
        }
        break;
    case 6:
        char_anim_play(5, temp_s1);
        char_anim_play_blend(temp_s1, 0, 0);
        if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
            M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
            goto block_26;
        }
        break;
    }
}

void enemy_ai_09(f32 **arg0, f32 **arg1) {
    f32 sp18;
    s32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 *temp_s1;
    f32 *temp_v0_2;
    f32 *temp_v1_3;
    f32 *var_a2;
    f32 var_a1;
    s32 temp_v0;
    s32 var_s4;
    s32 var_v0;
    u16 temp_v0_3;
    u16 temp_v1_2;
    u8 temp_v1;
    void *temp_v0_4;
    void *temp_v1_4;
    void *temp_v1_5;
    void *var_a3;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    var_s4 = 0;
    char_anim_align(temp_s1);
    char_anim_play_blend(temp_s1, 0, 0);
    temp_v0 = ai_move_step(temp_s1, 1);
    if (!(temp_v0 & 0xFF)) {
        if (M2C_FIELD(arg0, u16 *, 0xAA) != 6) {
            enemy_collide_move(M2C_FIELD(arg0, f32 **, 0), D_800AF148, D_800AF154, 0);
        }
        temp_v1 = M2C_FIELD(temp_s1, u8 *, 0x138);
        if (temp_v1 < 0xF6U) {
            M2C_FIELD(temp_s1, u8 *, 0x138) = (u8) (temp_v1 + 0xA);
        } else {
            goto block_8;
        }
    } else if (M2C_FIELD(arg1, u8 *, 0xF) == 0) {
        M2C_FIELD(temp_s1, u8 *, 0x138) = 0U;
    } else {
block_8:
        M2C_FIELD(temp_s1, u8 *, 0x138) = 0xFFU;
    }
    temp_v1_2 = M2C_FIELD(arg0, u16 *, 0xAA);
    if (temp_v1_2 != 6) {
        if ((s32) temp_v1_2 >= 7) {
            if (temp_v1_2 != 7) {
                var_v0 = 0 & 0xFF;
                if (temp_v1_2 == 0xB) {
                    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
                    M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
                    M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
                    M2C_FIELD(arg0, u16 *, 0xB2) = 0U;
                    M2C_FIELD(arg0, s16 *, 0xB4) = 0;
                    M2C_FIELD(arg0, s16 *, 0xB6) = 0;
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
                    if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                        temp_v1_3 = M2C_FIELD(arg0, f32 **, 0);
                        M2C_FIELD(temp_v1_3, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 0x128) * 2);
                    }
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
                    M2C_FIELD(arg0, s8 *, 0x98) = 0;
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u8 *, 0x138) = 0xFFU;
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
                    M2C_FIELD(arg0, s16 *, 0xA8) = 3;
                    memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
                    var_a3 = arg0 + 4;
                    if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
                        var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
                        do {
                            M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                            M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                            M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                            M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                            var_a3 += 0x10;
                            var_a2 += 0x10;
                        } while (var_a3 != (arg0 + 0x44));
                    }
                    temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
                    M2C_FIELD(temp_v0_2, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
                    M2C_FIELD(temp_v0_2, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
                    M2C_FIELD(temp_v0_2, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
                    char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
                    ai_set_state(arg0, 0);
                    M2C_FIELD(arg0, u16 *, 0xAE) = (u16) (M2C_FIELD(arg1, u16 *, 0xA) + 1);
                    M2C_FIELD(arg0, u16 *, 0xB2) = obj_bone_get_index(temp_s1, 0, 2);
                    goto block_52;
                }
            } else {
                goto block_52;
            }
            goto block_53;
        }
        var_v0 = 0 & 0xFF;
        if (temp_v1_2 != 0) {
            goto block_53;
        }
        if (obj_anim_check_state(arg0) & 0xFF) {
            char_anim_play(2, temp_s1);
            if ((u16) M2C_FIELD(temp_s1, u16 *, 0x13C) < 8U) {
                ai_target_player(arg0);
            }
            ai_turn_to_target(arg0, 1.0f);
            if (M2C_FIELD(temp_s1, u16 *, 0x13A) == 2) {
                temp_v0_3 = M2C_FIELD(temp_s1, u16 *, 0x13C);
                if (((temp_v0_3 < 3U) | (temp_v0_3 == 0xB)) != 0) {
                    var_a1 = 0.84f;
                    goto block_32;
                }
            }
            if (!(rand_byte() & 0xF)) {
                char_anim_get_frame(temp_s1, ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f) * 1.5f);
                char_anim_play_blend(temp_s1, 0, 0);
            } else {
                var_a1 = (f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f;
block_32:
                char_anim_get_frame(temp_s1, var_a1);
            }
            if (M2C_FIELD(arg1, u16 *, 0xA) != 0) {
                if (!(temp_v0 & 0xFF) && (M2C_FIELD(arg0, u16 *, 0xB0) == 1) && (M2C_FIELD(temp_s1, u16 *, 0x13C) == 2)) {
                    ai_play_sfx(temp_s1, (f32 *)3);
                    M2C_FIELD(arg0, u16 *, 0xAE) = (u16) (M2C_FIELD(arg0, u16 *, 0xAE) - 1);
                }
                M2C_FIELD(arg0, u16 *, 0xB0) = (u16) M2C_FIELD(temp_s1, u16 *, 0x13C);
                if (M2C_FIELD(arg0, u16 *, 0xAE) == 0) {
                    enemy_hit_react(arg0, -0x3E8, 1);
                    ai_set_state(arg0, 6);
                }
            }
            if (ai_manhattan_dist_to_obj(temp_s1, D_800AF148) < 10.0f) {
                enemy_hit_react(arg0, -0x3E8, 1);
                ai_set_state(arg0, 6);
            }
            var_v0 = 0 & 0xFF;
            if (M2C_FIELD(temp_s1, u8 *, 0x138) == 0xFF) {
                obj_bone_get_pos(temp_s1, &sp28, M2C_FIELD(arg0, u16 *, 0xB2));
                func_800753C8(0x09250019, 1, &sp28, rand_signed_float() + 4.0f, NULL, 0);
                temp_v0_4 = M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x130), void **, 0x90);
                if (temp_v0_4 != NULL) {
                    var_v0 = 0 & 0xFF;
                    if (M2C_FIELD(temp_v0_4, s32 *, 0x10) != 0) {
                        var_s4 = 1;
                        var_v0 = 1 & 0xFF;
                        if (func_80071AB8(&D_800D3720, 0x1F2) == 0) {
                            ai_play_sfx_default(temp_s1, 0x1F2);
                            temp_v1_4 = M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x130), void **, 0x90);
                            M2C_FIELD(temp_v1_4, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_4, u16 *, 0xC8) | 0x1000);
                            goto block_52;
                        }
                    }
                } else {
                    goto block_52;
                }
            }
            goto block_53;
        }
    } else {
        sp38 = M2C_FIELD(temp_s1, f32 *, 0x70);
        sp3C = M2C_FIELD(temp_s1, f32 *, 0x74);
        sp40 = M2C_FIELD(temp_s1, f32 *, 0x78);
        func_800753C8(0x08C904AC, 1, &sp38, (f32) M2C_FIELD(arg1, u16 *, 0xC), NULL, 0);
        if (ai_manhattan_dist_to_obj(temp_s1, D_800AF148) < (f32) M2C_FIELD(arg1, u16 *, 0xC)) {
            if (player_collect_item(D_800AF148, (s16) ((s32) M2C_FIELD(arg1, u16 *, 6) * -1)) & 0xFF) {
                sp1C = 0;
                sp18 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s1, f32 *, 0x70);
                sp20 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s1, f32 *, 0x78);
                vec3_normalize(&sp18);
                player_take_hit(D_800AF148, 2.0f * sp18, 2.0f * sp20);
            }
        }
        ai_set_state(arg0, 7);
block_52:
        var_v0 = var_s4 & 0xFF;
block_53:
        if ((var_v0 == 0) || (M2C_FIELD(temp_s1, s8 *, 0x142) == -2)) {
            func_80072520(&D_800D3720, temp_s1);
            temp_v1_5 = M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x130), void **, 0x90);
            if ((temp_v1_5 != NULL) && (M2C_FIELD(temp_v1_5, s32 *, 0x10) != 0)) {
                M2C_FIELD(temp_v1_5, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_5, u16 *, 0xC8) & 0xEFFF);
            }
        }
    }
}

void enemy_ai_05(f32 **arg1) {
    flyer_ai_update((f32 **)0x15, arg1, NULL, 0, 0U);
}

void enemy_ai_03(f32 **arg0, f32 **arg1) {
    f32 sp28;
    s32 sp2C;
    f32 sp30;
    f32 sp38;
    s32 sp3C;
    f32 sp40;
    f32 *temp_s1;
    f32 *temp_v0;
    f32 *temp_v1_2;
    f32 *var_a2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fa0;
    f32 var_fs0;
    f32 var_fs3;
    s16 temp_a0;
    s32 temp_s4;
    s32 temp_v0_2;
    s32 var_s3;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 var_v0;
    u8 temp_v1_5;
    void *var_a3;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    ai_move_step(temp_s1, 1);
    var_fs3 = 0.0f;
    var_s3 = 0;
    if (M2C_FIELD(arg1, u8 *, 0x12) != 0) {
        temp_a0 = M2C_FIELD(arg1, s16 *, 8);
        if ((temp_a0 >= 0) && (*(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1)) {
            M2C_FIELD(temp_s1, u16 *, 0x128) = 0U;
            func_800747CC(&D_800D3720, 0x1F0, temp_s1, 2);
            return;
        }
        M2C_FIELD(temp_s1, u8 *, 0x138) = 0x60U;
        var_s3 = 1;
        goto block_5;
    }
block_5:
    char_anim_align(temp_s1);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    temp_s4 = char_anim_play_blend(temp_s1, 0, 0);
    switch (temp_v1) {                              /* switch 1 */
    case 11:                                        /* switch 1 */
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, u16 *, 0xB2) = 0U;
        M2C_FIELD(arg0, u16 *, 0xB4) = 0U;
        M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u8 *, 0x138) = 0xFFU;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        M2C_FIELD(arg0, u16 *, 0xB4) = 0U;
        sp38 = M2C_FIELD(temp_s1, f32 *, 0x70);
        sp3C = M2C_FIELD(temp_s1, s32 *, 0x74);
        sp40 = M2C_FIELD(temp_s1, f32 *, 0x78);
        M2C_FIELD(arg0, s16 *, 0xB0) = func_80072C8C(&D_800D3720, 0x1F0U, 0x64, 0x64, &D_800E9BD0, &sp38, temp_s1, 2);
    default:                                        /* switch 1 */
block_77:
        temp_fs0 = ((f32) M2C_FIELD(arg0, u16 *, 0xAE) - 100.0f) / 10.0f;
        if (fabs((f64) (temp_fs0 - var_fs3)) > 0.05000000074505806) {
            temp_fs0_2 = temp_fs0 + ((var_fs3 - temp_fs0) * 0.05f);
            temp_v0_2 = func_800724C8(temp_s1, 0x1F0);
            if (temp_v0_2 >= 0) {
                snd_set_pitch(temp_v0_2, temp_fs0_2);
            }
            temp_fv1 = (temp_fs0_2 * 10.0f) + 100.0f;
            if (temp_fv1 >= 2.1474836e9f) {
                M2C_FIELD(arg0, u16 *, 0xAE) = (u16) ((s32) (temp_fv1 - 2.1474836e9f) | 0x80000000);
            } else {
                M2C_FIELD(arg0, u16 *, 0xAE) = (u16) (s32) temp_fv1;
                return;
            }
        } else {
            return;
        }
        break;
    case 0:                                         /* switch 1 */
        temp_fs2 = (rand_float() * 5.0f) - 2.5f;
        temp_fs1 = (rand_float() * 5.0f) - 2.5f;
        temp_fs0_3 = (2.0f * rand_float()) - 1.0f;
        ai_spawn_projectile(temp_s1, 0x8C0455, 0xA, 0x40000000, temp_fs2, 0.5f, temp_fs1, temp_fs0_3, 0, (2.0f * rand_float()) - 1.0f);
        var_fs3 = (f32) M2C_FIELD(arg0, u16 *, 0xB4);
        if (ai_move_toward_obj(temp_s1, D_800AF148, 8.0f) & 0xFF) {
            char_anim_play(3, temp_s1);
            if (M2C_FIELD(temp_s1, u16 *, 0x13C) == 0) {
                ai_play_sfx_loop(temp_s1, 0x1EC);
            }
            if (ai_move_toward_obj(temp_s1, D_800AF148, 2.0f) & 0xFF) {
                ai_damage_player(arg0);
            }
        }
        temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xB4);
        switch (temp_v1_3) {                        /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            var_v0 = M2C_FIELD(arg1, u16 *, 0xA);
block_29:
            var_fs0 = (f32) var_v0 / 128.0f;
            break;
        case 1:                                     /* switch 2 */
            var_v0 = M2C_FIELD(arg1, u16 *, 0xC);
            goto block_29;
        case 2:                                     /* switch 2 */
            var_v0 = M2C_FIELD(arg1, u16 *, 0xE);
            goto block_29;
        default:                                    /* switch 2 */
            var_fs0 = 1.0f;
            break;
        }
        if ((M2C_FIELD(temp_s1, u16 *, 0x13A) != 3) || (M2C_FIELD(temp_s1, u8 *, 0x134) != 0)) {
            char_anim_play(2, temp_s1);
        }
        temp_v1_4 = M2C_FIELD(arg0, u16 *, 0xB6);
        if (temp_v1_4 >= 0x10U) {
            var_fa0 = (f32) (temp_v1_4 - 0xF) / var_fs0;
            goto block_38;
        }
        if (temp_v1_4 >= 6U) {
            var_fa0 = -((f32) (temp_v1_4 - 5) / (2.0f * var_fs0));
block_38:
            char_anim_get_speed(var_fa0, temp_s1);
        } else {
            if (temp_v1_4 == 5) {
                if (ai_can_see_obj(temp_s1, D_800AF148) & 0xFF) {
                    ai_target_player(arg0);
                } else {
                    ai_target_random(arg0);
                }
            }
            ai_turn_to_target(arg0, var_fs0);
        }
        ai_in_territory(arg0, (f32) M2C_FIELD(arg1, u16 *, 0x10) / 16.0f);
        temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xB6) - 1;
        M2C_FIELD(arg0, u16 *, 0xB6) = temp_v0_3;
        if ((temp_v0_3 & 0xFFFF) == 0xFFFF) {
            M2C_FIELD(arg0, u16 *, 0xB6) = 0x19U;
        }
        goto block_77;
    case 6:                                         /* switch 1 */
        M2C_FIELD(D_800AF148, s8 *, 0xC0) = 1;
        char_anim_play(9, temp_s1);
        var_fs3 = -6.0f;
        if (ai_dist_to_target(arg0) > 6.0f) {
            char_anim_get_speed(0.5f, temp_s1);
            if (M2C_FIELD(temp_s1, u16 *, 0x13C) == 0x11) {
                M2C_FIELD(temp_s1, u16 *, 0x13C) = 0U;
            }
            ai_turn_to_target(arg0, 4.0f);
        } else {
            temp_fv1_2 = M2C_FIELD(temp_s1, f32 *, 0x70);
            M2C_FIELD(temp_s1, f32 *, 0x70) = (f32) (temp_fv1_2 + ((M2C_FIELD(arg0, f32 *, 0x9C) - temp_fv1_2) * 0.1f));
            temp_fv1_3 = M2C_FIELD(temp_s1, f32 *, 0x78);
            M2C_FIELD(temp_s1, f32 *, 0x78) = (f32) (temp_fv1_3 + ((M2C_FIELD(arg0, f32 *, 0xA4) - temp_fv1_3) * 0.1f));
            sp30 = 0.0f;
            sp28 = -1.0f;
            sp2C = 0;
            char_anim_get_speed(sp30, temp_s1);
            ai_turn_toward_dir(&sp28, temp_s1);
            if ((u16) M2C_FIELD(arg0, u16 *, 0xB2) < 2U) {
                if (M2C_FIELD(temp_s1, u16 *, 0x13C) == 0x11) {
                    M2C_FIELD(temp_s1, u16 *, 0x13C) = 0U;
                    M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) + 1);
                }
            } else {
                if (M2C_FIELD(temp_s1, u16 *, 0x13C) == 0x1C) {
                    func_800747CC(&D_800D3720, 0x1F0, temp_s1, 2);
                    ai_play_sfx_loop(temp_s1, 0x17D);
                }
                if (M2C_FIELD(temp_s1, u16 *, 0x13C) == 0x1E) {
                    M2C_FIELD(temp_s1, u16 *, 0x13C) = 0x1DU;
                    ai_spawn_drop(M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x130), void **, 0xB8));
                    temp_v1_5 = M2C_FIELD(temp_s1, u8 *, 0x138);
                    if (temp_v1_5 >= 0xBU) {
                        M2C_FIELD(temp_s1, u8 *, 0x138) = (u8) (temp_v1_5 - 8);
                    } else {
                        M2C_FIELD(temp_s1, u16 *, 0x128) = 0U;
                        M2C_FIELD(D_800AF148, s8 *, 0xC0) = 0;
                    }
                }
            }
        }
        goto block_77;
    case 10:                                        /* switch 1 */
        var_fs3 = 10.0f;
        if ((var_s3 & 0xFF) == 1) {
            ai_set_state(arg0, 0);
            return;
        }
        char_anim_play(5, temp_s1);
        char_anim_get_speed(0.0f, temp_s1);
        if (M2C_FIELD(temp_s1, u16 *, 0x13C) == 1) {
            ai_play_sfx_loop(temp_s1, 0x1ED);
        }
        if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
            char_anim_play(2, temp_s1);
            ai_set_state(arg0, 0);
            M2C_FIELD(arg0, u16 *, 0xB4) = (u16) (M2C_FIELD(arg0, u16 *, 0xB4) + 1);
        }
        if (M2C_FIELD(arg0, u16 *, 0xB4) == 3) {
            ai_set_state(arg0, 6);
            M2C_FIELD(arg0, u16 *, 0xB2) = 0U;
            ai_lerp_anim_bounds(arg0, 0x3F000000, 0x3F000000);
        }
        goto block_77;
    case 4:                                         /* switch 1 */
        char_anim_get_speed(0.0f, temp_s1);
        char_anim_play(3, temp_s1);
        if (M2C_FIELD(temp_s1, u16 *, 0x13C) == 0) {
            M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
        } else {
            temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xB6);
            M2C_FIELD(arg0, u16 *, 0xB6) = (u16) (temp_v0_4 + 1);
            if (temp_v0_4 < 0xAU) {
                M2C_FIELD(temp_s1, u16 *, 0x13C) = 1U;
            }
        }
        if ((M2C_FIELD(temp_s1, u16 *, 0x13C) == 6) & (temp_s4 & 0xFF)) {
            ai_spawn_projectile(temp_s1, 0x06E000A4, 0x64, 0x3F000000, 0.0f, 7.0f, 2.0f, 0.0f, 0x3FA66666, 0.9f);
        }
        if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
            ai_set_state(arg0, 5);
            M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
        }
        goto block_77;
    case 5:                                         /* switch 1 */
        char_anim_play(2, temp_s1);
        temp_v0_5 = M2C_FIELD(arg0, u16 *, 0xB6);
        M2C_FIELD(arg0, u16 *, 0xB6) = (u16) (temp_v0_5 + 1);
        if (temp_v0_5 >= 0x15U) {
            ai_set_state(arg0, 0);
        }
        goto block_77;
    }
}

void enemy_ai_13(f32 **arg1) {
    flyer_ai_update((f32 **)0x11, arg1, (f32 **)5, 5, 0U);
}

void enemy_ai_16(f32 **arg1) {
    flyer_ai_update((f32 **)0x12, arg1, NULL, 0, 0U);
}

void enemy_ai_21(f32 **arg0, f32 **arg1) {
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
    f32 sp5C;
    f32 sp60;
    f32 sp68;
    s32 sp6C;
    f32 sp70;
    M2C_UNK var_a1;
    f32 *temp_s0;
    f32 *temp_v0;
    f32 *temp_v0_2;
    f32 *temp_v1_2;
    f32 *var_a2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    s32 temp_a0;
    s32 temp_s5;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_s2;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 temp_v1_5;
    u8 temp_s3;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_v1_4;
    void *var_a3;

    var_s6 = saved_reg_s6;
    temp_s3 = M2C_FIELD(arg1, u8 *, 0x16);
    var_s2 = 0;
    if (temp_s3 == 1) {
        temp_s0 = M2C_FIELD(arg0, f32 **, 0);
        ai_move_step(temp_s0, 1);
        temp_s5 = char_anim_play_blend(temp_s0, 0, 0);
        char_anim_align(temp_s0);
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
        switch (temp_v1) {                          /* switch 1; irregular */
        case 11:                                    /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0xAC) = 0;
            M2C_FIELD(arg0, s16 *, 0xAE) = 0;
            M2C_FIELD(arg0, s16 *, 0xB0) = 0;
            M2C_FIELD(arg0, s16 *, 0xB2) = 0;
            M2C_FIELD(arg0, s16 *, 0xB4) = 0;
            M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
            if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
                M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
            }
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
            M2C_FIELD(arg0, s8 *, 0x98) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
            M2C_FIELD(arg0, u16 *, 0xA8) = 3U;
            memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
            var_a3 = arg0 + 4;
            if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
                var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
                do {
                    M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                    M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                    M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                    M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                    var_a3 += 0x10;
                    var_a2 += 0x10;
                } while (var_a3 != (arg0 + 0x44));
            }
            temp_v0 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
            M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
            M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
            char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
            ai_set_state(arg0, 0);
            char_anim_play(1, temp_s0);
            M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 0x10);
            return;
        case 0:                                     /* switch 1 */
            if ((temp_s5 & 0xFF) && (M2C_FIELD(temp_s0, u16 *, 0x13C) == temp_s3) && ((u32) (rand_byte(1) & 0xFF) < 0x20U) && !(func_8007279C(&D_800D3720, temp_s0) & 0xFF)) {
                if ((u32) (rand_byte(1) & 0xFF) < 0x20U) {
                    var_a1 = 5;
                } else {
                    var_a1 = 3;
                }
                ai_play_sfx_once(temp_s0, var_a1);
            }
            char_anim_play(1, temp_s0);
            char_anim_get_speed(0.0f, temp_s0);
            var_a3_2 = 0;
            var_v0 = 0 * 4;
            if ((M2C_FIELD(D_800AF154, s32 *, 0x15C) > 0) & (0 ^ 1)) {
                do {
                    temp_a2 = *(M2C_FIELD(D_800AF154, s32 *, 0x108) + (M2C_FIELD((var_v0 + D_800AF154), s32 *, 0x10C) * 0xC0));
                    if (M2C_FIELD(M2C_FIELD(temp_a2, void **, 0xD8), u16 *, 0x110E) == 0x27) {
                        var_s2 = 1;
                        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(temp_a2, f32 *, 0x70);
                        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) M2C_FIELD(temp_a2, s32 *, 0x74);
                        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(temp_a2, f32 *, 0x78);
                    }
                    var_a3_2 += 1;
                    var_v0 = var_a3_2 * 4;
                } while ((var_a3_2 < M2C_FIELD(D_800AF154, s32 *, 0x15C)) & (var_s2 ^ 1));
            }
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x9C);
            if (((f32) M2C_FIELD(temp_s0, u16 *, 0xDC) < temp_fv1) && (temp_fv1 < (f32) M2C_FIELD(temp_s0, u16 *, 0xE0))) {
                temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0xA4);
                if (((f32) M2C_FIELD(temp_s0, u16 *, 0xDE) < temp_fv1_2) && (temp_fv1_2 < (f32) M2C_FIELD(temp_s0, u16 *, 0xE2))) {
                    temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xB6);
                    M2C_FIELD(arg0, u16 *, 0xB6) = (u16) (temp_v1_3 + 1);
                    if ((u16) M2C_FIELD(arg1, u16 *, 0x14) < temp_v1_3) {
                        ai_set_state(arg0, 4);
                    }
                }
            }
            if (ai_manhattan_dist_to_obj(temp_s0, D_800AF148) < 30.0f) {
                ai_set_state(arg0, 4);
                ai_target_player(arg0);
            }
            ai_turn_to_target(arg0, 1.0f);
            return;
        case 4:                                     /* switch 1 */
            ai_turn_to_target(arg0, 1.0f);
            char_anim_play(3, M2C_FIELD(arg0, f32 **, 0));
            if (M2C_FIELD(temp_s0, u8 *, 0x134) != 0) {
                char_anim_play(0xB, M2C_FIELD(arg0, f32 **, 0));
                ai_set_state(arg0, 0);
                M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
            }
            if (ai_manhattan_dist_to_obj(temp_s0, D_800AF148) < 30.0f) {
                ai_check_hit_player(temp_s0, 0x14);
                return;
            }
            var_a3_3 = 0;
            if (M2C_FIELD(D_800AF154, s32 *, 0x15C) > 0) {
                var_v0_2 = 0 * 4;
                do {
                    temp_a0 = M2C_FIELD((var_v0_2 + D_800AF154), s32 *, 0x10C);
                    temp_a2_2 = *(M2C_FIELD(D_800AF154, s32 *, 0x108) + (temp_a0 * 0xC0));
                    if (M2C_FIELD(M2C_FIELD(temp_a2_2, void **, 0xD8), u16 *, 0x110E) == 0x27) {
                        var_s2 = 1;
                        var_s6 = temp_a0;
                        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(temp_a2_2, f32 *, 0x70);
                        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) M2C_FIELD(temp_a2_2, s32 *, 0x74);
                        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(temp_a2_2, f32 *, 0x78);
                    }
                    var_a3_3 += 1;
                    var_v0_2 = var_a3_3 * 4;
                } while ((var_a3_3 < M2C_FIELD(D_800AF154, s32 *, 0x15C)) & (var_s2 ^ 1));
            }
            if (var_s2 & (temp_s5 & 0xFF)) {
                temp_v1_4 = M2C_FIELD((M2C_FIELD(temp_s0, s32 *, 0xD8) + (M2C_FIELD(temp_s0, u16 *, 0x13A) * 0x124)), s32 *, 0x120) + (M2C_FIELD(temp_s0, u16 *, 0x13C) * 0xA);
                if (M2C_FIELD(temp_v1_4, u8 *, 3) != 0) {
                    sp28 = (f32) M2C_FIELD(temp_v1_4, s16 *, 4) / 10.0f;
                    sp2C = (f32) M2C_FIELD(temp_v1_4, s16 *, 6) / 10.0f;
                    sp50 = 0;
                    sp4C = 0;
                    sp48 = 0;
                    sp30 = (f32) M2C_FIELD(temp_v1_4, s16 *, 8) / 10.0f;
                    mtx_mul_vec3(&sp28, temp_s0 + 0x40, &sp28, var_a3_3);
                    sp3C = 0.0f;
                    sp38 = M2C_FIELD(arg0, f32 *, 0x9C) - sp28;
                    sp40 = M2C_FIELD(arg0, f32 *, 0xA4) - sp30;
                    vec3_normalize(&sp38);
                    projectile_fire((s16) var_s6, -1, &sp28, &sp38, 0x14, sp48, sp4C, sp50, 0xFFFF);
                    return;
                }
            }
            break;
        case 6:                                     /* switch 1 */
            char_anim_play(6, temp_s0);
            char_anim_get_frame(temp_s0, 0.0f);
            if (M2C_FIELD(temp_s0, u8 *, 0x134) != 0) {
                M2C_FIELD(temp_s0, u16 *, 0x128) = 0U;
                ai_set_state(arg0, 0x13);
                M2C_FIELD(arg0, s8 *, 0x99) = 1;
                M2C_FIELD(arg0, s8 *, 0x98) = 1;
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 1;
                M2C_FIELD(temp_s0, u16 *, 0x13C) = (u16) (M2C_FIELD((M2C_FIELD(temp_s0, s32 *, 0xD8) + (M2C_FIELD(temp_s0, u16 *, 0x13A) * 0x124)), u16 *, 4) - 1);
                enemy_death(arg0);
                obj_take_damage(M2C_FIELD(arg0, f32 **, 0));
                M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
                return;
            }
            break;
        }
    } else {
        flyer_ai_update(arg0, (f32 **)0x14, arg1, 5, 0xAU, 0U);
        if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xA) {
            temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
            sp58 = M2C_FIELD(temp_v0_2, f32 *, 0x70);
            sp5C = M2C_FIELD(temp_v0_2, f32 *, 0x74);
            sp60 = M2C_FIELD(temp_v0_2, f32 *, 0x78);
            sp5C += 8.0f;
            temp_v1_5 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C);
            switch (temp_v1_5) {                    /* switch 2 */
            case 0:                                 /* switch 2 */
                ai_play_sfx_once(M2C_FIELD(arg0, f32 **, 0), 5);
                var_fv0 = 0.3f;
                break;
            case 1:                                 /* switch 2 */
                var_fv0 = 0.6f;
                break;
            case 2:                                 /* switch 2 */
                var_fv0 = 0.9f;
                break;
            case 4:                                 /* switch 2 */
                var_fv0 = 1.1f;
                break;
            case 12:                                /* switch 2 */
                var_fv0 = 0.8f;
                break;
            case 13:                                /* switch 2 */
                func_80072520(&D_800D3720, M2C_FIELD(arg0, f32 **, 0));
                var_fv0 = 0.4f;
                break;
            default:                                /* switch 2 */
                var_fv0 = 1.0f;
                break;
            }
            func_800753C8(0x09B40418, 1, &sp58, var_fv0, NULL, 0);
            if ((ai_manhattan_dist_to_obj(M2C_FIELD(arg0, f32 **, 0), D_800AF148) < 12.0f) && (player_collect_item(D_800AF148, -5) & 0xFF)) {
                sp6C = 0;
                sp68 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70);
                sp70 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78);
                vec3_normalize(&sp68);
                player_take_hit(D_800AF148, sp68 * 3.0f, sp70 * 3.0f);
            }
        }
    }
}

void enemy_ai_26(f32 **arg0, f32 **arg1) {
    s32 sp28;
    M2C_UNK32 sp2C;
    s32 sp30;
    f32 sp38;
    M2C_UNK32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    M2C_UNK32 sp78;
    M2C_UNK32 sp7C;
    M2C_UNK32 sp80;
    f32 *temp_s4;
    f32 *temp_s5;
    f32 temp_ft0;
    f32 var_fv1;
    s32 temp_cond;
    u16 temp_a0;
    void *temp_s6;

    temp_s5 = M2C_FIELD(arg0, f32 **, 0);
    if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB) {
        M2C_FIELD(arg1, f32 *, 0x24) = (f32) M2C_FIELD(temp_s5, f32 *, 0x40);
        M2C_FIELD(arg1, M2C_UNK32 *, 0x28) = (M2C_UNK32) M2C_FIELD(temp_s5, M2C_UNK32 *, 0x44);
        M2C_FIELD(arg1, f32 *, 0x2C) = (f32) M2C_FIELD(temp_s5, f32 *, 0x48);
    }
    flyer_ai_update(arg0, (f32 **)0x11, arg1, 0, 0U, 1U);
    if (M2C_FIELD(arg1, u8 *, 0x1E) != 0) {
        sp28 = 0;
        sp30 = 0;
        sp2C = 0x3F800000;
        sp3C = 0;
        sp38 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s5, f32 *, 0x70);
        sp40 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s5, f32 *, 0x78);
        vec3_normalize(&sp38);
        temp_ft0 = (M2C_FIELD(arg1, f32 *, 0x24) * sp40) - (M2C_FIELD(arg1, f32 *, 0x2C) * sp38);
        temp_cond = temp_ft0 < -0.05f;
        sp38 = M2C_FIELD(arg1, f32 *, 0x24);
        sp3C = M2C_FIELD(arg1, M2C_UNK32 *, 0x28);
        sp40 = M2C_FIELD(arg1, f32 *, 0x2C);
        if (temp_cond) {
            sp38 += sp40 * 0.05f;
            var_fv1 = sp40 - (M2C_FIELD(arg1, f32 *, 0x24) * 0.05f);
            goto block_7;
        }
        if (temp_ft0 > 0.05f) {
            sp38 -= sp40 * 0.05f;
            var_fv1 = sp40 + (M2C_FIELD(arg1, f32 *, 0x24) * 0.05f);
block_7:
            sp40 = var_fv1;
        }
        vec3_normalize(&sp38);
        M2C_FIELD(arg1, f32 *, 0x24) = sp38;
        M2C_FIELD(arg1, M2C_UNK32 *, 0x28) = sp3C;
        M2C_FIELD(arg1, f32 *, 0x2C) = sp40;
        vec3_rotate_toward(sp28, sp2C, sp30, sp38, sp3C, sp40, temp_s5 + 0x98, temp_s5 + 0x40, 2);
    } else {
        M2C_FIELD(arg1, f32 *, 0x24) = (f32) M2C_FIELD(temp_s5, f32 *, 0x80);
        M2C_FIELD(arg1, M2C_UNK32 *, 0x28) = (M2C_UNK32) M2C_FIELD(temp_s5, M2C_UNK32 *, 0x84);
        M2C_FIELD(arg1, f32 *, 0x2C) = (f32) M2C_FIELD(temp_s5, f32 *, 0x88);
    }
    if (M2C_FIELD(temp_s5, u16 *, 0x13A) == 3) {
        temp_a0 = M2C_FIELD(temp_s5, u16 *, 0x13C);
        if (M2C_FIELD(temp_s5, u8 *, 0x140) != temp_a0) {
            temp_s6 = M2C_FIELD(M2C_FIELD(temp_s5, void **, 0xD8), s32 *, 0x48C) + (temp_a0 * 0xA);
            if (M2C_FIELD(temp_s6, u8 *, 3) != 0) {
                sp5C = (f32) M2C_FIELD(temp_s6, s16 *, 6) / 10.0f;
                sp58 = (f32) M2C_FIELD(temp_s6, s16 *, 4) / 13.0f;
                temp_s4 = temp_s5 + 0x40;
                sp80 = 0;
                sp7C = 0;
                sp78 = 0;
                sp60 = (f32) M2C_FIELD(temp_s6, s16 *, 8) / 10.0f;
                mtx_mul_vec3(&sp58, temp_s4, &sp58);
                sp68 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s5, f32 *, 0x70);
                sp6C = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f) - sp5C;
                sp70 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s5, f32 *, 0x78);
                vec3_normalize(&sp68);
                projectile_fire(-2, -1, &sp58, &sp68, 0x14, sp78, sp7C, sp80, 0xFFFF);
                sp58 = -(f32) M2C_FIELD(temp_s6, s16 *, 4) / 13.0f;
                sp5C = (f32) M2C_FIELD(temp_s6, s16 *, 6) / 10.0f;
                sp60 = (f32) M2C_FIELD(temp_s6, s16 *, 8) / 10.0f;
                mtx_mul_vec3(&sp58, temp_s4, &sp58);
                projectile_fire(-2, -1, &sp58, &sp68, 0x14, sp78, sp7C, sp80, 0xFFFF);
                ai_play_sfx(temp_s5, NULL);
            }
        }
    }
    sp48 = M2C_FIELD(temp_s5, f32 *, 0x70);
    sp4C = M2C_FIELD(temp_s5, f32 *, 0x74);
    sp50 = M2C_FIELD(temp_s5, f32 *, 0x78);
    func_800753C8(0x02500840, 1, &sp48, 2.0f, NULL, 0);
    if ((M2C_FIELD(arg0, u16 *, 0xAA) != 8) && ((M2C_FIELD(arg0, u8 *, 0x8C) == 0) || (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 0x10), s16 *, 0xCA) != -1))) {
        sp4C += 2.0f;
        func_800753C8(0x09250019, 1, &sp48, rand_signed_float() + 4.0f, NULL, 0);
    }
}

void enemy_ai_17(f32 **arg0, f32 **arg1) {
    f32 sp18;
    f32 *temp_s1;
    f32 *temp_v0;
    f32 *temp_v1;
    f32 *var_a2;
    f32 *var_a2_2;
    s16 temp_a0;
    s32 var_s3;
    u8 temp_a0_2;
    u8 temp_v0_2;
    u8 temp_v1_2;
    u8 temp_v1_3;
    void *temp_v0_3;
    void *var_a3;
    void *var_a3_2;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    char_anim_play(1, temp_s1);
    char_anim_get_frame(temp_s1, 0.0f);
    char_anim_play_blend(temp_s1, 0, 0x14);
    ai_move_step(temp_s1, 0);
    ai_attack_update(temp_s1);
    temp_a0 = M2C_FIELD(arg1, s16 *, 0xA);
    var_s3 = 0;
    if (temp_a0 >= 0) {
        var_s3 = *(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1;
    }
    if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB) {
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, s16 *, 0xAE) = 0;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u8 *, 0x138) = 0xFFU;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, u16 *, 0xA8) = 3U;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 4);
        if (!(var_s3 & 0xFF)) {
            M2C_FIELD(temp_s1, u8 *, 0x138) = 0U;
        } else {
            goto block_13;
        }
    } else if (var_s3 & 0xFF) {
        temp_a0_2 = M2C_FIELD(temp_s1, u8 *, 0x138);
        if ((temp_a0_2 & 0xFF) != 0xFF) {
            temp_v1_2 = temp_a0_2 + M2C_FIELD(arg1, u8 *, 0xD);
            M2C_FIELD(temp_s1, u8 *, 0x138) = temp_v1_2;
            if ((0xFF - M2C_FIELD(arg1, u16 *, 0xC)) < (temp_v1_2 & 0xFF)) {
block_13:
                M2C_FIELD(temp_s1, u8 *, 0x138) = 0xFFU;
            }
        }
    } else {
        temp_v1_3 = M2C_FIELD(temp_s1, u8 *, 0x138);
        if (temp_v1_3 != 0) {
            temp_v0_2 = temp_v1_3 - M2C_FIELD(arg1, u8 *, 0xD);
            M2C_FIELD(temp_s1, u8 *, 0x138) = temp_v0_2;
            if ((u32) (temp_v0_2 & 0xFF) < (u16) M2C_FIELD(arg1, u16 *, 0xC)) {
                M2C_FIELD(temp_s1, u8 *, 0x138) = 0U;
            }
        }
    }
    if ((M2C_FIELD(arg0, u16 *, 0x9A) == 0x52) && (M2C_FIELD(D_800AF154, u16 *, 0x168) == 3)) {
        obj_bone_get_pos(temp_s1, &sp18, 0x58U);
        temp_v0_3 = func_800753C8(0x0B9D0018, 1, &sp18, 1.0f, NULL, 0);
        var_a3_2 = temp_v0_3 + 4;
        var_a2_2 = temp_s1 + 0x40;
        do {
            M2C_FIELD(var_a3_2, f32 *, 0) = (f32) M2C_FIELD(var_a2_2, f32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != (temp_s1 + 0x80));
        M2C_FIELD(temp_v0_3, f32 *, 0x34) = (f32) (sp18 + (M2C_FIELD(temp_s1, f32 *, 0x80) * 0.8f));
        M2C_FIELD(temp_v0_3, f32 *, 0x38) = (f32) (sp1C + 1.5f);
        M2C_FIELD(temp_v0_3, f32 *, 0x3C) = (f32) (sp20 + (M2C_FIELD(temp_s1, f32 *, 0x88) * 0.8f));
        M2C_FIELD(temp_v0_3, s16 *, 0x5C) = (s16) M2C_FIELD(temp_s1, u8 *, 0x138);
    }
}

void enemy_ai_18(f32 **arg0, f32 **arg1) {
    M2C_UNK var_a0;
    f32 *temp_s0;
    s16 temp_a1;
    s32 var_v0;

    M2C_FIELD(arg0, s16 *, 0xA8) = 0xD;
    temp_a1 = M2C_FIELD(arg1, s16 *, 0xA);
    temp_s0 = M2C_FIELD(arg0, f32 **, 0);
    if (temp_a1 < 0) {
        var_v0 = 0;
    } else {
        var_v0 = *(u8 *)((temp_a1 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1;
    }
    var_a0 = 1;
    if (var_v0 & 0xFF) {
        var_a0 = 7;
    }
    char_anim_play(var_a0, temp_s0);
    char_anim_get_frame(temp_s0, 0.0f);
    char_anim_play_blend(temp_s0, 0, 0x14);
    ai_move_step(temp_s0, 0);
    ai_attack_update(temp_s0);
}

void enemy_ai_04(f32 **arg0, f32 **arg1) {
    f32 sp18;
    M2C_UNK32 sp2C;
    f32 sp40;
    f32 sp54;
    f32 sp68;
    M2C_UNK sp6C;
    M2C_UNK var_a1;
    M2C_UNK32 *var_a2;
    f32 *temp_s1;
    f32 *temp_v0_2;
    f32 *temp_v0_3;
    f32 *temp_v1_2;
    f32 *var_a0;
    f32 *var_a2_2;
    s32 var_v1;
    s8 var_v0;
    u16 temp_a0_2;
    u16 temp_v0;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v0_6;
    u16 temp_v1;
    u8 temp_a0;
    void *var_a3;
    void *var_a3_2;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    char_anim_align(temp_s1);
    char_anim_play_blend(temp_s1, 0, 0);
    ai_attack_update(temp_s1);
    if (!(ai_move_step(temp_s1, 1) & 0xFF)) {
        enemy_collide_move(M2C_FIELD(arg0, f32 **, 0), D_800AF148, D_800AF154, M2C_FIELD(arg1, u8 *, 0xD) == 1);
    } else {
        M2C_FIELD(arg0, u16 *, 0xB0) = 0x28U;
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0xAE) + 1;
    M2C_FIELD(arg0, u16 *, 0xAE) = temp_v0;
    if ((u32) (temp_v0 & 0xFFFF) >= 0x67U) {
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
    }
    temp_a0 = M2C_FIELD(arg0, u8 *, 0xAF);
    var_v0 = 0xFF;
    if (temp_a0 >= 0x33U) {
        if (temp_a0 < 0x3DU) {
            var_v1 = 0x3D - temp_a0;
            goto block_10;
        }
        var_v0 = 0x37;
        if (temp_a0 >= 0x5BU) {
            var_v1 = temp_a0 - 0x5B;
            if (temp_a0 < 0x66U) {
block_10:
                var_v0 = (var_v1 * 0x14) + 0x37;
                goto block_11;
            }
        } else {
            goto block_11;
        }
    } else {
block_11:
        M2C_FIELD(temp_s1, s8 *, 0x138) = var_v0;
    }
    temp_a0_2 = M2C_FIELD(arg0, u16 *, 0xAA);
    if ((((temp_a0_2 == 0) | (temp_a0_2 == 4)) != 0) || (var_a0 = &sp18, (temp_a0_2 == 5))) {
        memset(&sp18, NULL, 0x58);
        sp68 = 1.0f;
        sp54 = 1.0f;
        sp40 = 1.0f;
        sp2C = 0x3F800000;
        temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
        func_8007E340(&sp18, M2C_FIELD(temp_v0_2, f32 *, 0x70), M2C_FIELD(temp_v0_2, f32 *, 0x74), M2C_FIELD(temp_v0_2, f32 *, 0x78), 0);
        var_a0 = (f32 *)0x02500000;
        if (sp28 != 0) {
            var_a3 = func_800753C8(0x02500840, 1, NULL, 1.0f, NULL, 0) + 4;
            var_a2 = &sp2C;
            do {
                var_a0 = M2C_FIELD(var_a2, f32 **, 8);
                M2C_FIELD(var_a3, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(var_a2, M2C_UNK32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, f32 **, 8) = var_a0;
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != &sp6C);
        }
    }
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    switch (temp_v1) {                              /* irregular */
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3_2 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2_2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2_2, f32 *, 0) = M2C_FIELD(var_a3_2, f32 *, 0);
                M2C_FIELD(var_a2_2, s32 *, 4) = (s32) M2C_FIELD(var_a3_2, s32 *, 4);
                M2C_FIELD(var_a2_2, s32 *, 8) = (s32) M2C_FIELD(var_a3_2, s32 *, 8);
                M2C_FIELD(var_a2_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_2, s32 *, 0xC);
                var_a3_2 += 0x10;
                var_a2_2 += 0x10;
            } while (var_a3_2 != (arg0 + 0x44));
        }
        temp_v0_3 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0_3, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0_3, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0_3, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        M2C_FIELD(arg0, u16 *, 0xAE) = (u16) (rand_byte() & 0xFF);
        M2C_FIELD(arg0, u16 *, 0xB0) = 0x28U;
        return;
    case 0:
        temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xB0);
        if (temp_v0_4 != 0) {
            M2C_FIELD(arg0, u16 *, 0xB0) = (u16) (temp_v0_4 - 1);
            char_anim_play(2, temp_s1);
            char_anim_get_frame(temp_s1, 0.0f);
            return;
        }
        char_anim_get_speed((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f, var_a0, temp_s1);
        char_anim_play(2, temp_s1);
        temp_v0_5 = M2C_FIELD(arg0, u16 *, 0xB6) - 1;
        M2C_FIELD(arg0, u16 *, 0xB6) = temp_v0_5;
        if ((temp_v0_5 & 0xFFFF) == 0xFFFF) {
            if (ai_can_see_obj(temp_s1, D_800AF148) & 0xFF) {
                ai_target_player(arg0);
            } else {
                ai_target_random(arg0);
            }
            M2C_FIELD(arg0, u16 *, 0xB6) = 0xFU;
        }
        ai_turn_to_target(arg0, 3.0f);
        if (ai_move_toward_obj(temp_s1, D_800AF148, (f32) M2C_FIELD(arg1, u16 *, 4)) & 0xFF) {
            var_a1 = 4;
block_50:
            ai_set_state(arg0, var_a1);
        }
        return;
    case 4:
        char_anim_play(3, temp_s1);
        char_anim_get_speed(0.0f, temp_s1);
        ai_target_player(arg0);
        ai_turn_to_target(arg0, 1.0f);
        if (M2C_FIELD(temp_s1, u8 *, 0x134) == 0) {
            if (ai_get_attack_flags(temp_s1) & 0xFF) {
                if (ai_move_toward_obj(temp_s1, D_800AF148, (f32) M2C_FIELD(arg1, u16 *, 4)) & 0xFF) {
                    ai_damage_player(arg0);
                }
                ai_set_state(arg0, 5);
                ai_target_random(arg0);
                M2C_FIELD(arg0, u16 *, 0xB6) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
                return;
            }
        } else {
block_49:
            var_a1 = 0;
            goto block_50;
        }
        break;
    case 5:
        if ((M2C_FIELD(temp_s1, u16 *, 0x13A) == 3) && (M2C_FIELD(temp_s1, u8 *, 0x134) != 0)) {
            char_anim_play(2, temp_s1);
        }
        char_anim_get_speed((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f, temp_s1);
        ai_turn_to_target(arg0, 3.0f);
        temp_v0_6 = M2C_FIELD(arg0, u16 *, 0xB6) - 1;
        M2C_FIELD(arg0, u16 *, 0xB6) = temp_v0_6;
        if (!(temp_v0_6 & 0xFFFF)) {
            goto block_49;
        }
        break;
    }
}

void enemy_ai_02(f32 **arg0, f32 **arg1) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 sp70;
    f32 sp74;
    f32 sp78;
    f32 sp80;
    f32 sp84;
    f32 sp88;
    f32 sp90;
    M2C_UNK32 sp94;
    M2C_UNK32 sp98;
    f32 spA0;
    f32 spA4;
    f32 spA8;
    f32 spB0;
    f32 spB4;
    f32 spB8;
    f32 spBC;
    f32 spC0;
    f32 spC4;
    f32 spC8;
    f32 spCC;
    f32 spD0;
    f32 spD4;
    f32 spD8;
    f32 spDC;
    f32 spE0;
    f32 spE4;
    f32 spE8;
    f32 spEC;
    f32 spF0;
    f32 sp100;
    f32 sp104;
    f32 sp108;
    f32 **var_a3_2;
    f32 **var_a3_3;
    f32 *temp_a0_5;
    f32 *temp_s1;
    f32 *temp_s2;
    f32 *temp_v0_3;
    f32 *temp_v0_4;
    f32 *temp_v1_6;
    f32 *var_a2_3;
    f32 temp_a0_3;
    f32 temp_a1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fs2;
    f32 var_fs4;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 var_ft2;
    f64 var_fv0;
    s32 temp_v1_8;
    s32 var_v1;
    u16 temp_a0_4;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 var_a1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_7;
    void *var_a2;
    void *var_a2_2;
    void *var_a3;

    var_fs4 = saved_reg_f28;
    sp70 = M2C_FIELD(&D_800C10E8, f32 *, 0);
    sp74 = M2C_FIELD(&D_800C10E8, f32 *, 4);
    sp78 = M2C_FIELD(&D_800C10E8, f32 *, 8);
    sp80 = M2C_FIELD(&D_800C10F4, f32 *, 0);
    sp84 = M2C_FIELD(&D_800C10F4, f32 *, 4);
    sp88 = M2C_FIELD(&D_800C10F4, f32 *, 8);
    sp90 = M2C_FIELD(&D_800C1100, f32 *, 0);
    sp94 = M2C_FIELD(&D_800C1100, M2C_UNK32 *, 4);
    sp98 = M2C_FIELD(&D_800C1100, M2C_UNK32 *, 8);
    temp_s2 = M2C_FIELD(arg0, f32 **, 0);
    M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 4);
    char_anim_align(temp_s2, &D_800C1100);
    char_anim_play_blend(temp_s2, 0, 0);
    ai_move_step(temp_s2, 1);
    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xA0;
    sp100 = M2C_FIELD(temp_s2, f32 *, 0x70);
    sp104 = M2C_FIELD(temp_s2, f32 *, 0x74);
    sp108 = M2C_FIELD(temp_s2, f32 *, 0x78);
    temp_v0 = M2C_FIELD(arg1, void **, 0xC);
    var_fs2 = 0.0f;
    if (temp_v0 != NULL) {
        sp70 = (M2C_FIELD(temp_v0, f32 *, 0xA0) / 8.0f) + sp80;
        sp74 = (M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), f32 *, 0xA4) / 8.0f) + sp84;
        sp78 = (M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), f32 *, 0xA8) / 8.0f) + sp88;
        sp90 = M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), f32 *, 0x90);
        sp94 = M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), M2C_UNK32 *, 0x94);
        sp98 = M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), M2C_UNK32 *, 0x98);
    }
    if (trigger_get_flag(M2C_FIELD(arg1, s16 *, 8)) & 0xFF) {
        trigger_fire(D_800AF154 + 0x174, M2C_FIELD(arg1, s16 *, 8), 0, D_800AF154);
        ai_set_state(arg0, 0xB);
        if (M2C_FIELD(arg0, void **, 0x90) != NULL) {
            M2C_FIELD(arg0, s8 *, 0x8C) = 1;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 0x10), f32 *, 0x8C) = 0.0f;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 0x10), s8 *, 0xCF) = 0;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 0x10), s16 *, 0xCA) = -1;
            sp100 = M2C_FIELD(arg0, f32 *, 0x34);
            sp104 = M2C_FIELD(arg0, f32 *, 0x38);
            sp108 = M2C_FIELD(arg0, f32 *, 0x3C);
            temp_v0_2 = M2C_FIELD(arg0, void **, 0x90);
            temp_v1 = M2C_FIELD(temp_v0_2, void **, 0x10);
            var_a3 = temp_v0_2 + 0x70;
            var_a2 = temp_v1 + 0x40;
            do {
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != (temp_v1 + 0x80));
            levobj_get_level_entry(D_800AF154, M2C_FIELD(arg0, void **, 0x90), &sp100, var_a3);
            var_a3_2 = arg0 + 4;
            var_a2_2 = M2C_FIELD(arg0, void **, 0x90) + 0x70;
            do {
                M2C_FIELD(var_a2_2, f32 **, 0) = (f32 *) M2C_FIELD(var_a3_2, f32 **, 0);
                M2C_FIELD(var_a2_2, s32 *, 4) = (s32) M2C_FIELD(var_a3_2, s32 *, 4);
                M2C_FIELD(var_a2_2, s32 *, 8) = (s32) M2C_FIELD(var_a3_2, s32 *, 8);
                M2C_FIELD(var_a2_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_2, s32 *, 0xC);
                var_a3_2 += 0x10;
                var_a2_2 += 0x10;
            } while (var_a3_2 != (arg0 + 0x44));
            temp_a0 = M2C_FIELD(arg0, void **, 0x90);
            if (M2C_FIELD(temp_a0, f32 *, 0xA0) != 0.0f) {
                temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(temp_a0, f32 *, 0xA0));
                M2C_FIELD(temp_a0, f32 *, 0xA0) = (s16) (((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F));
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0xA4) != 0.0f) {
                temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0xA4));
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0xA4) = (s16) (((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F));
            }
            temp_a0_2 = M2C_FIELD(arg0, void **, 0x90);
            if (M2C_FIELD(temp_a0_2, f32 *, 0xA8) != 0.0f) {
                temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(temp_a0_2, f32 *, 0xA8));
                M2C_FIELD(temp_a0_2, f32 *, 0xA8) = (s16) (((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F));
            }
        }
        temp_v0_3 = M2C_FIELD(arg0, f32 **, 0);
        obj_hit_flash(arg0, M2C_FIELD(temp_v0_3, f32 *, 0x70), M2C_FIELD(temp_v0_3, f32 *, 0x78), D_800AF154 + 0x14, D_800AF154);
    }
    temp_a0_3 = M2C_FIELD(temp_s2, f32 *, 0x84);
    temp_a1 = M2C_FIELD(temp_s2, f32 *, 0x88);
    sp30 = M2C_FIELD(temp_s2, f32 *, 0x80);
    sp34 = temp_a0_3;
    sp38 = temp_a1;
    temp_fv1 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s2, f32 *, 0x70);
    sp20 = temp_fv1;
    temp_fv0 = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f) - M2C_FIELD(temp_s2, f32 *, 0x74);
    sp24 = temp_fv0;
    temp_ft0 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s2, f32 *, 0x78);
    temp_fa0 = (f64) ((temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0));
    var_ft2 = sqrt(temp_fa0);
    sp28 = temp_ft0;
    if (var_ft2 != var_ft2) {
        var_ft2 = sqrt(temp_fa0, temp_a0_3, temp_a1);
    }
    temp_fv1_2 = sp70 - M2C_FIELD(temp_s2, f32 *, 0x70);
    spA0 = temp_fv1_2;
    temp_fv0_2 = sp74 - M2C_FIELD(temp_s2, f32 *, 0x74);
    spA4 = temp_fv0_2;
    temp_ft0_2 = sp78 - M2C_FIELD(temp_s2, f32 *, 0x78);
    temp_fa0_2 = (f64) ((temp_fv1_2 * temp_fv1_2) + (temp_fv0_2 * temp_fv0_2) + (temp_ft0_2 * temp_ft0_2));
    var_fv0 = sqrt(temp_fa0_2);
    temp_fs1 = (f32) var_ft2;
    spA8 = temp_ft0_2;
    if (var_fv0 != var_fv0) {
        var_fv0 = sqrt(temp_fa0_2);
    }
    temp_v1_5 = M2C_FIELD(arg0, u16 *, 0xAA);
    temp_fs0 = (f32) var_fv0;
    switch (temp_v1_5) {
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
        M2C_FIELD(arg0, u16 *, 0xB2) = 0U;
        M2C_FIELD(arg0, u16 *, 0xB4) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_6 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_6, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_6, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, u16 *, 0xA8) = 3U;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3_3 = arg0 + 4;
        if (M2C_FIELD(arg0, void **, 0x90) == NULL) {
            var_a2_3 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2_3, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(var_a3_3, f32 **, 0));
                M2C_FIELD(var_a2_3, s32 *, 4) = (s32) M2C_FIELD(var_a3_3, s32 *, 4);
                M2C_FIELD(var_a2_3, s32 *, 8) = (s32) M2C_FIELD(var_a3_3, s32 *, 8);
                M2C_FIELD(var_a2_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_3, s32 *, 0xC);
                var_a3_3 += 0x10;
                var_a2_3 += 0x10;
            } while (var_a3_3 != (arg0 + 0x44));
        }
        temp_v0_4 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0_4, f32 *, 0xBC) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(temp_v0_4, f32 *, 0xC0) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(temp_v0_4, f32 *, 0xC4) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        temp_v1_7 = M2C_FIELD(arg0, void **, 0x90);
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) & 0xFFFE);
        if (temp_v1_7 != NULL) {
            M2C_FIELD(temp_v1_7, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_7, u16 *, 0xC8) | 0x1000);
        }
        break;
    case 0:
    case 10:
        var_v1 = 1;
        if (!(temp_fs1 < 10.0f)) {
            var_v1 = 0;
        }
        if (((M2C_FIELD(arg0, u16 *, 0xB0) == 0) & var_v1) && (temp_fs1 < ((f32) M2C_FIELD(arg0, u16 *, 0xB2) / 5.0f))) {
            func_80072C8C(&D_800D3720, 0x103U, 0x64, 0x64, &D_800E9BD0, &sp100, temp_s2, 2);
            char_anim_play(3, temp_s2);
            M2C_FIELD(arg0, u16 *, 0xB0) = 1U;
        }
        if (M2C_FIELD(arg0, u16 *, 0xB0) != 0) {
            if (M2C_FIELD(temp_s2, u8 *, 0x134) != 0) {
                M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
            }
        } else {
            char_anim_play(2, temp_s2);
            temp_a0_4 = M2C_FIELD(temp_s2, u16 *, 0x13C);
            if ((((temp_a0_4 == 0) | (temp_a0_4 == 3)) != 0) || (((temp_a0_4 == 6) | (temp_a0_4 == 9)) != 0)) {
                do {
                    temp_v1_8 = rand_byte() & 3;
                    if (temp_v1_8 != 1) {
                        if (temp_v1_8 < 2) {
                            var_a1 = 0x1FF;
                            if (temp_v1_8 != 0) {
                                var_a1 = 0x202;
                            }
                        } else {
                            var_a1 = 0x201;
                            if (temp_v1_8 != 2) {
                                var_a1 = 0x202;
                            }
                        }
                    } else {
                        var_a1 = 0x200;
                    }
                } while (var_a1 == M2C_FIELD(arg0, u16 *, 0xAE));
                M2C_FIELD(arg0, u16 *, 0xAE) = var_a1;
                func_80072C8C(&D_800D3720, var_a1, 0x64, 0x64, &D_800E9BD0, &sp100, temp_s2, 2);
            }
        }
        if ((temp_fs0 < 50.0f) && (M2C_FIELD(arg1, void **, 0xC) != NULL)) {
            ai_set_state(arg0, 5);
        }
        sp60 = M2C_FIELD(temp_s2, f32 *, 0x80) * M2C_FIELD(temp_s2, f32 *, 0xA4);
        sp64 = M2C_FIELD(temp_s2, f32 *, 0x84) * M2C_FIELD(temp_s2, f32 *, 0xA4);
        sp68 = M2C_FIELD(temp_s2, f32 *, 0x88) * M2C_FIELD(temp_s2, f32 *, 0xA4);
        M2C_FIELD(arg0, u16 *, 0xB4) = (u16) (M2C_FIELD(arg0, u16 *, 0xB4) + 1);
        if ((temp_fs1 < 20.0f) && (((f32) M2C_FIELD(arg0, u16 *, 0xB2) / 5.0f) < temp_fs1)) {
            M2C_FIELD(arg0, u16 *, 0xB4) = 0U;
        }
        if (temp_fs1 < 7.0f) {
            ai_damage_player(arg0);
        }
        if ((u16) M2C_FIELD(arg0, u16 *, 0xB4) >= 0x33U) {
            M2C_FIELD(arg0, u16 *, 0xB4) = 0x32U;
        }
        sp60 += (sp20 * (f32) M2C_FIELD(arg0, u16 *, 0xB4)) / 10.0f;
        sp68 += (sp28 * (f32) M2C_FIELD(arg0, u16 *, 0xB4)) / 10.0f;
        ai_turn_toward_dir(&sp60, temp_s2);
        char_anim_get_speed((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f, temp_s2);
        M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (s32) (temp_fs1 * 5.0f);
        var_fs4 = collision_test_sphere(M2C_FIELD(temp_s2, f32 *, 0x70), M2C_FIELD(temp_s2, f32 *, 0x78), &spF0, NULL) + 5.0f;
        temp_fv0_3 = M2C_FIELD(D_800AF148, f32 *, 0x34) + 0.0f;
        if (var_fs4 < temp_fv0_3) {
            var_fs4 = temp_fv0_3;
        }
        var_fs2 = 0.0f;
        break;
    case 4:
    case 5:
        char_anim_play(1, temp_s2);
        ai_turn_toward_dir(&spA0, temp_s2);
        var_fa0 = 1.0f;
        if (temp_fs0 <= 2.0f) {
            var_fa0 = 0.5f;
        }
        char_anim_get_speed(var_fa0, temp_s2);
        if (temp_fs0 <= 1.0f) {
            M2C_FIELD(temp_s2, f32 *, 0x70) = sp70;
            M2C_FIELD(temp_s2, f32 *, 0x74) = sp74;
            M2C_FIELD(temp_s2, f32 *, 0x78) = sp78;
            ai_set_state(arg0, 9);
        }
        var_fs2 = 0.0f + 0.1f;
        var_fs4 = sp74;
        if ((f64) var_fs2 > 3.1415926) {
            var_fs2 = 3.1415925f;
        }
        break;
    case 1:
    case 9:
        char_anim_play(1, temp_s2);
        ai_turn_toward_dir(&sp90, temp_s2);
        char_anim_get_speed(0.0f, temp_s2);
        M2C_FIELD(temp_s2, f32 *, 0x70) = sp70;
        M2C_FIELD(temp_s2, f32 *, 0x74) = sp74;
        M2C_FIELD(temp_s2, f32 *, 0x78) = sp78;
        var_fs2 = 3.1415925f;
        var_fs4 = sp74;
        *((M2C_FIELD(D_800AF154, s32 *, 0x310) * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) = 1;
        break;
    }
    temp_ft0_3 = (M2C_FIELD(temp_s2, f32 *, 0x80) - sp30) * 4.0f;
    sp44 = 0.5f;
    sp40 = temp_ft0_3;
    sp48 = (M2C_FIELD(temp_s2, f32 *, 0x88) - sp38) * 4.0f;
    M2C_FIELD(temp_s2, f32 *, 0x98) = (f32) ((temp_ft0_3 * 0.2f) + (M2C_FIELD(temp_s2, f32 *, 0x98) * 0.8f));
    M2C_FIELD(temp_s2, f32 *, 0x9C) = (f32) ((sp44 * 0.2f) + (M2C_FIELD(temp_s2, f32 *, 0x9C) * 0.8f));
    temp_s1 = temp_s2 + 0x98;
    M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) ((sp48 * 0.2f) + (M2C_FIELD(temp_s2, f32 *, 0xA0) * 0.8f));
    vec3_normalize(temp_s1);
    sp34 = ((0.0f - (M2C_FIELD(temp_s2, f32 *, 0x98) * sp30)) - (M2C_FIELD(temp_s2, f32 *, 0xA0) * sp38)) / M2C_FIELD(temp_s2, f32 *, 0x9C);
    sp30 = M2C_FIELD(temp_s2, f32 *, 0x80);
    sp38 = M2C_FIELD(temp_s2, f32 *, 0x88);
    vec3_normalize(&sp30);
    vec3_cross(&sp50, temp_s1, &sp30);
    M2C_FIELD(temp_s2, f32 *, 0x60) = (f32) -sp30;
    M2C_FIELD(temp_s2, f32 *, 0x64) = (f32) -sp34;
    M2C_FIELD(temp_s2, f32 *, 0x50) = (f32) M2C_FIELD(temp_s2, f32 *, 0x98);
    M2C_FIELD(temp_s2, f32 *, 0x54) = (f32) M2C_FIELD(temp_s2, f32 *, 0x9C);
    M2C_FIELD(temp_s2, f32 *, 0x58) = (f32) M2C_FIELD(temp_s2, f32 *, 0xA0);
    M2C_FIELD(temp_s2, f32 *, 0x68) = (f32) -sp38;
    M2C_FIELD(temp_s2, f32 *, 0x40) = (f32) -sp50;
    M2C_FIELD(temp_s2, f32 *, 0x44) = (f32) -sp54;
    M2C_FIELD(temp_s2, f32 *, 0x48) = (f32) -sp58;
    temp_fs1_2 = sin_deg_table(var_fs2);
    temp_fv0_4 = cos_deg_table(var_fs2);
    temp_a0_5 = temp_s2 + 0x40;
    spC8 = temp_fs1_2;
    spB4 = 0.0f;
    spB8 = 0.0f;
    spBC = 0.0f;
    spC0 = 0.0f;
    spC4 = temp_fv0_4;
    spCC = 0.0f;
    spD0 = 0.0f;
    spD8 = temp_fv0_4;
    spDC = 0.0f;
    spE0 = 0.0f;
    spE4 = 0.0f;
    spE8 = 0.0f;
    spD4 = -temp_fs1_2;
    spB0 = 1.0f;
    spEC = 1.0f;
    mtxf_mul(temp_a0_5, &spB0, temp_a0_5);
    temp_fv0_5 = M2C_FIELD(temp_s2, f32 *, 0x74);
    if (var_fs4 < temp_fv0_5) {
        M2C_FIELD(temp_s2, f32 *, 0x74) = (f32) (temp_fv0_5 - 0.5f);
    }
    if (M2C_FIELD(temp_s2, f32 *, 0x74) < var_fs4) {
        M2C_FIELD(temp_s2, f32 *, 0x74) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x74) + 0.5f);
    }
}

void enemy_knockback_init(f32 **arg0) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    M2C_UNK var_a1;
    s32 var_a3;
    s32 var_a3_2;
    u16 temp_v0;

    sp20 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70);
    sp24 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74);
    sp28 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x9A);
    switch (temp_v0) {
    case 0x53:
    case 0x5D:
        obj_spawn_debris(0, 5, 0x28, 0x0C250805, sp20, sp24, sp28, 1.0f);
        var_a1 = 5;
        var_a3 = 0x06450000;
block_10:
        var_a3_2 = var_a3 | 0x805;
block_11:
block_12:
        obj_spawn_debris(0, var_a1, 0x28, var_a3_2);
        break;
    case 0x5:
        obj_spawn_debris(0, 1, 0x28, 0x06A50805, sp20, sp24, sp28, 2.0f);
    case 0x1A:
    case 0x4E:
        var_a1 = 5;
        var_a3 = 0x05050000;
        goto block_10;
    case 0x1F:
        obj_spawn_debris(0, 1, 0x28, 0x06A50805, sp20, sp24, sp28, 2.0f);
        var_a1 = 5;
        var_a3 = 0x06450000;
        goto block_10;
    case 0x59:
        var_a1 = 0xA;
        var_a3_2 = 0x06E50405;
        goto block_11;
    case 0x7:
        var_a1 = 7;
        var_a3 = 0x06450000;
        goto block_10;
    case 0x3:
    case 0x5C:
        obj_spawn_debris(0, 7, 0x28, 0x08650805, sp20, sp24, sp28, 1.0f);
        var_a1 = 4;
        var_a3_2 = 0x06450805;
        goto block_12;
    case 0x1B:
        var_a1 = 5;
        var_a3 = 0x08650000;
        goto block_10;
    }
    if ((M2C_FIELD(arg0, u16 *, 0x9A) != 0x49) && !(M2C_FIELD(arg0, u16 *, 0xA8) & 0x10)) {
        obj_apply_impulse(arg0);
    }
}

void enemy_knockback_update(f32 **arg0, s16 arg1) {
    M2C_UNK var_a1;
    f32 var_fv0;
    f32 var_fv1;
    s32 var_a3;
    u16 temp_v1;

    if (arg1 != 3) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x9A);
        switch (temp_v1) {                          /* irregular */
        case 0x53:
        case 0x5D:
            obj_spawn_debris(0, 5, 0x28, 0x0C250805, M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70), M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74), M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78), 1.0f);
block_18:
            var_a1 = 2;
            var_fv0 = 1.5f;
            var_fv1 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78);
            var_a3 = 0x06450000;
block_19:
            obj_spawn_debris(0, var_a1, 0x28, var_a3 | 0x805, var_fv1, var_fv0);
            break;
        case 0x5:
            var_a1 = 5;
            var_fv0 = 1.0f;
            var_fv1 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78);
            var_a3 = 0x05050000;
            goto block_19;
        case 0x1F:
            goto block_18;
        case 0x1B:
            var_a1 = 5;
            var_fv0 = 1.0f;
            var_fv1 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78);
            var_a3 = 0x08650000;
            goto block_19;
        case 0x3:
            obj_spawn_debris(0, 5, 0x28, 0x08650805, M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70), M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74) + 5.0f, M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78), 1.0f);
            goto block_18;
        }
        obj_apply_knockback(M2C_FIELD(arg0, f32 **, 0), 0xFF, 0, 0);
    }
}

void enemy_ai_29(f32 **arg0, f32 **arg1) {
    f32 *temp_s2;
    f32 *temp_v0;
    f32 *temp_v1_2;
    f32 *var_a2;
    s32 temp_s3;
    s32 var_v0;
    u16 temp_v0_2;
    u16 temp_v1;
    void *var_a3;

    temp_s2 = M2C_FIELD(arg0, f32 **, 0);
    temp_s3 = char_anim_play_blend(temp_s2, 0, 0);
    char_anim_align(temp_s2);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    switch (temp_v1) {                              /* irregular */
    case 11:
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, s16 *, 0xAE) = 0;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, u16 *, 0xA8) = 3U;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        char_anim_get_frame(temp_s2, 0.0f);
        char_anim_play(1, M2C_FIELD(arg0, f32 **, 0));
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 8);
        return;
    case 0:
        if (ai_can_see_obj(temp_s2, D_800AF148) & 0xFF) {
            temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xB6);
            M2C_FIELD(arg0, u16 *, 0xB6) = (u16) (temp_v0_2 + 1);
            if (temp_v0_2 >= (u16) M2C_FIELD(arg1, u16 *, 0xA)) {
                ai_set_state(arg0, 4);
            }
        }
        ai_target_player(arg0);
        ai_turn_to_target(arg0, 3.0f);
        return;
    case 4:
        ai_target_player(arg0);
        ai_turn_to_target(arg0, 3.0f);
        char_anim_play(3, M2C_FIELD(arg0, f32 **, 0));
        var_v0 = temp_s3 & 0xFF;
        if (M2C_FIELD(temp_s2, u8 *, 0x134) != 0) {
            char_anim_play(1, M2C_FIELD(arg0, f32 **, 0));
            ai_set_state(arg0, 0);
            M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
            var_v0 = temp_s3 & 0xFF;
        }
        if (var_v0 != 0) {
            ai_check_hit_player(temp_s2, 0x14);
        }
        return;
    }
}

void enemy_ai_30(f32 **arg0, f32 **arg1) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    M2C_UNK sp28;
    M2C_UNK var_a1;
    f32 **temp_s3_2;
    f32 *temp_s1;
    f32 *temp_v0;
    f32 *temp_v1_4;
    f32 *var_a2;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    s16 temp_v1_9;
    s16 var_a1_2;
    s32 temp_s3;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u32 temp_a0;
    u8 *temp_v0_4;
    u8 temp_v1_8;
    void *temp_v0_3;
    void *temp_v1_5;
    void *var_a3;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
    temp_s3 = ai_move_step(temp_s1, 1);
    if ((temp_v1 != 1) & (temp_v1 != 0x13)) {
        char_anim_play_blend(temp_s1, 0, 0x23);
    }
    if ((M2C_FIELD(arg1, u8 *, 0x2A) != 0) && (M2C_FIELD(arg0, u16 *, 0xAA) != 0xB)) {
        if (temp_s3 & 0xFF) {
            char_anim_align(temp_s1);
        }
        char_anim_play(1, temp_s1);
        return;
    }
    if (temp_s3 & 0xFF) {
        temp_v1_2 = M2C_FIELD(arg0, u16 *, 0xAA);
        if (temp_v1_2 != 0xB) {
            if (temp_v1_2 == 0x13) {
                M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
                return;
            }
            return;
        }
    }
    char_anim_align(temp_s1);
    temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xAA);
    temp_fs0 = collision_test_sphere(M2C_FIELD(temp_s1, f32 *, 0x70), M2C_FIELD(temp_s1, f32 *, 0x78), &sp18, &sp28);
    switch (temp_v1_3) {                            /* switch 1 */
    case 11:                                        /* switch 1 */
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1_4 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1_4, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_4, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u8 *, 0x138) = 0xFFU;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, void **, 0x90) == NULL) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        ai_path_get_point(arg0, M2C_FIELD(arg1, void **, 0xC), arg0 + 0xB0);
        trigger_fire(D_800AF154 + 0x174, M2C_FIELD(arg1, s16 *, 0x10), 0, D_800AF154);
        trigger_fire(D_800AF154 + 0x174, M2C_FIELD(arg1, s16 *, 0x18), 0, D_800AF154);
        trigger_fire(D_800AF154 + 0x174, M2C_FIELD(arg1, s16 *, 0x20), 0, D_800AF154);
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(temp_s1, u8 *, 0x138) = 0xFFU;
        char_anim_play(2, temp_s1);
        temp_v1_5 = M2C_FIELD(arg0, void **, 0x90);
        if (temp_v1_5 != NULL) {
            M2C_FIELD(temp_v1_5, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_5, u16 *, 0xC8) | 0x1000);
            return;
        }
    default:                                        /* switch 1 */
        return;
    case 0:                                         /* switch 1 */
    case 1:                                         /* switch 1 */
        if ((u32) (rand_byte() & 0xFF) < 4U) {
            if ((u32) (rand_byte() & 0xFF) < 0x41U) {
                var_a1 = 5;
            } else {
                var_a1 = 3;
            }
            ai_play_sfx_once(temp_s1, var_a1);
        }
        char_anim_get_speed(1.0f, temp_s1);
        if ((M2C_FIELD(arg0, u16 *, 0xAE) == 0) && (trigger_get_flag(M2C_FIELD(arg1, s16 *, 0x10)) & 0xFF)) {
            M2C_FIELD(arg0, u16 *, 0xAE) = (u16) (M2C_FIELD(arg0, u16 *, 0xAE) + 1);
            ai_path_get_point(arg0, M2C_FIELD(arg1, void **, 0x14), arg0 + 0xB0);
        }
        ai_turn_to_target(arg0, 1.0f);
        if (ai_dist_to_target(arg0) < 10.0f) {
            temp_v1_6 = M2C_FIELD(arg0, u16 *, 0xAE);
            switch (temp_v1_6) {                    /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                ai_path_advance(arg0, M2C_FIELD(arg1, void **, 0xC), arg0 + 0xB0, 1);
                break;
            case 1:                                 /* switch 2 */
                temp_s3_2 = arg0 + 0xB0;
                ai_path_advance(arg0, M2C_FIELD(arg1, void **, 0x14), temp_s3_2, 1);
                if (M2C_FIELD(arg0, u16 *, 0xB0) & 0x8000) {
                    M2C_FIELD(arg0, u16 *, 0xAE) = (u16) (M2C_FIELD(arg0, u16 *, 0xAE) + 1);
                    ai_path_get_point(arg0, M2C_FIELD(arg1, void **, 0x1C), temp_s3_2);
                    var_a1_2 = M2C_FIELD(arg1, s16 *, 0x18);
block_46:
                    trigger_fire(D_800AF154 + 0x174, var_a1_2, 1, D_800AF154);
                }
                break;
            case 2:                                 /* switch 2 */
                ai_path_advance(arg0, M2C_FIELD(arg1, void **, 0x1C), arg0 + 0xB0, 1);
                if (M2C_FIELD(arg0, u16 *, 0xB0) & 0x8000) {
                    M2C_FIELD(arg0, u16 *, 0xAA) = 6U;
                    M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
                    var_a1_2 = M2C_FIELD(arg1, s16 *, 0x20);
                    goto block_46;
                }
                break;
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0xAA) == 1) {
            char_anim_play(9, temp_s1);
            temp_ft0 = M2C_FIELD(temp_s1, f32 *, 0x74);
            M2C_FIELD(temp_s1, f32 *, 0xB4) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xB4) - 0.2f);
            if (temp_ft0 < temp_fs0) {
                M2C_FIELD(temp_s1, f32 *, 0xB4) = 0.0f;
                M2C_FIELD(temp_s1, f32 *, 0x74) = temp_fs0;
                ai_set_state(arg0, 0);
            } else if (temp_ft0 < (M2C_FIELD(arg1, f32 *, 0x2C) - 7.0f)) {
                M2C_FIELD(arg0, u16 *, 0xAA) = 0x13U;
                M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
            }
        } else {
            if (M2C_FIELD(temp_s1, u16 *, 0x13A) == 9) {
                char_anim_get_frame(temp_s1, 0.0f);
                if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
                    char_anim_play(2, temp_s1);
                    M2C_FIELD(temp_s1, s16 *, 0x13C) = 0x17;
                    char_anim_get_frame(temp_s1, 1.0f);
                }
            }
            temp_fv0 = M2C_FIELD(temp_s1, f32 *, 0x74);
            if ((temp_fs0 < temp_fv0) && (M2C_FIELD(arg0, u16 *, 0xAE) != 2)) {
                M2C_FIELD(arg1, f32 *, 0x2C) = temp_fv0;
                M2C_FIELD(arg0, u16 *, 0xAA) = 1U;
            }
        }
        if (temp_fs0 > -100.0f) {
            sp18 = M2C_FIELD(temp_s1, f32 *, 0x70);
            sp1C = temp_fs0;
            sp20 = M2C_FIELD(temp_s1, f32 *, 0x78);
            func_800753C8(0x02500840, 1, &sp18, 3.0f, NULL, 0);
            return;
        }
        break;
    case 6:                                         /* switch 1 */
        char_anim_play(1, temp_s1);
        char_anim_get_speed(0.0f, temp_s1);
        temp_v1_7 = M2C_FIELD(arg0, u16 *, 0xB6);
        temp_a0 = temp_v1_7 & 0xFFFF;
        if (temp_a0 < 0xBEU) {
            M2C_FIELD(arg0, u16 *, 0xB6) = (u16) (temp_v1_7 + 1);
            if (temp_a0 < 0x6FU) {
                M2C_FIELD(temp_s1, f32 *, 0xB4) = 0.0f;
                return;
            }
            M2C_FIELD(temp_s1, f32 *, 0xB4) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xB4) - 0.4f);
            return;
        }
        M2C_FIELD(temp_s1, f32 *, 0xB4) = 0.0f;
        return;
    case 19:                                        /* switch 1 */
        if ((M2C_FIELD(arg0, u16 *, 0xB6) == 1) && !(func_8007279C(&D_800D3720, temp_s1) & 0xFF)) {
            ai_play_sfx_once(temp_s1, 2);
        }
        char_anim_play(9, temp_s1);
        temp_v1_8 = M2C_FIELD(temp_s1, u8 *, 0x138);
        if (temp_v1_8 >= 6U) {
            M2C_FIELD(temp_s1, u8 *, 0x138) = (u8) (temp_v1_8 - 5);
        }
        temp_ft0_2 = M2C_FIELD(temp_s1, f32 *, 0x80) + (M2C_FIELD(temp_s1, f32 *, 0x88) * 0.4f);
        M2C_FIELD(temp_s1, f32 *, 0xB8) = 0.0f;
        M2C_FIELD(temp_s1, f32 *, 0xB0) = 0.0f;
        M2C_FIELD(temp_s1, f32 *, 0xB4) = 0.5f;
        M2C_FIELD(temp_s1, f32 *, 0x80) = temp_ft0_2;
        M2C_FIELD(temp_s1, f32 *, 0x88) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x88) - (temp_ft0_2 * 0.4f));
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xB6);
        M2C_FIELD(arg0, u16 *, 0xB6) = (u16) (temp_v0_2 + 1);
        if (temp_v0_2 >= 0x29U) {
            if (!(trigger_get_flag(M2C_FIELD(arg1, s16 *, 0x28)) & 0xFF)) {
                temp_v0_3 = M2C_FIELD(arg1, void **, 0x24);
                if (temp_v0_3 != NULL) {
                    temp_v0_4 = M2C_FIELD(temp_v0_3, u8 **, 0xC);
                    if (temp_v0_4 != NULL) {
                        temp_v1_9 = M2C_FIELD(temp_v0_4, s16 *, 8);
                        if (temp_v1_9 == 1) {
                            player_set_state(3, D_800AF148);
                            M2C_FIELD(D_800AF148, s32 *, 0x2F0) = 0;
                            D_800E03E0 = 0x1E;
                            camera_apply_shake(0x1E, 1, 0);
                            D_800E03D4 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), f32 *, 0x90);
                            D_800E03DC = M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), f32 *, 0x98);
                        } else {
                            if (temp_v1_9 != 4) {
                                camera_apply_shake(0xF, 3, 1);
                            }
                            D_800E03E0 = 0;
                        }
                        D_800E03E2 = 1;
                        D_800E9CAC = 1.0f;
                        D_800E03E8 = (s16) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), u8 **, 0xC), u8 *, 1);
                        D_800E03E4 = (s32) *M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), u8 **, 0xC);
                    }
                }
            }
            M2C_FIELD(arg0, u16 *, 0xAA) = 0xBU;
        }
        break;
    }
}

void enemy_ai_11(f32 **arg0, f32 **arg1) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    s32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    f32 **var_a2_2;
    f32 *temp_s1;
    f32 *temp_v0;
    f32 *temp_v0_6;
    f32 *temp_v1_2;
    f32 *var_a2;
    f32 *var_a3_2;
    f32 temp_a2;
    f32 temp_a3;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs1;
    f32 var_fv0_2;
    f64 temp_fa0;
    f64 var_fv0;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 var_v0;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_s3;
    s32 var_v0_2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v0_7;
    u16 temp_v1;
    u16 temp_v1_4;
    void *temp_v1_3;
    void *var_a3;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    sp50 = M2C_FIELD(temp_s1, f32 *, 0x70);
    sp54 = M2C_FIELD(temp_s1, f32 *, 0x74);
    sp58 = M2C_FIELD(temp_s1, f32 *, 0x78);
    char_anim_align(temp_s1);
    var_s3 = -1;
    if ((M2C_FIELD(arg0, u16 *, 0xAA) == 4) && (M2C_FIELD(arg0, u16 *, 0xB2) & 1)) {
        D_800E96E0 = 0;
    } else if (D_800A6E22 != 2) {
        if ((s32) D_800A6E22 < 3) {
            var_v0 = 0x2455;
            if (D_800A6E22 != 1) {

            } else {
                goto block_12;
            }
        } else if (D_800A6E22 != 3) {
            var_v0 = 0x245B;
            if (D_800A6E22 != 4) {

            } else {
                goto block_12;
            }
        } else {
            var_v0 = 0x2459;
            goto block_12;
        }
    } else {
        var_v0 = 0x2457;
block_12:
        D_800E96E0 = var_v0;
    }
    if (D_800A6E22 != 0) {
        hud_show_message(7, 1, 0);
    }
    if (!(ai_move_step(temp_s1, 1) & 0xFF) || (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB)) {
        if (M2C_FIELD(arg0, u16 *, 0xAA) != 1) {
            enemy_collide_move(temp_s1, D_800AF148, D_800AF154, 0);
        }
        M2C_FIELD(arg1, f32 *, 0x18) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x70) - sp50);
        M2C_FIELD(arg1, f32 *, 0x1C) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x74) - sp54);
        M2C_FIELD(arg1, f32 *, 0x20) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x78) - sp58);
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
        switch (temp_v1) {
        case 11:
            M2C_FIELD(arg0, s16 *, 0xAC) = 0;
            M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
            M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
            M2C_FIELD(arg0, u16 *, 0xB2) = 0U;
            M2C_FIELD(arg0, s16 *, 0xB4) = 0;
            M2C_FIELD(arg0, s16 *, 0xB6) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
            if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
                M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
            }
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
            M2C_FIELD(arg0, s8 *, 0x98) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
            M2C_FIELD(arg0, u16 *, 0xA8) = 3U;
            memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
            var_a3 = arg0 + 4;
            if (M2C_FIELD(arg0, void **, 0x90) == NULL) {
                var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
                do {
                    M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                    M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                    M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                    M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                    var_a3 += 0x10;
                    var_a2 += 0x10;
                } while (var_a3 != (arg0 + 0x44));
            }
            temp_v0 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
            M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
            M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
            char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
            ai_set_state(arg0, 0);
            temp_v1_3 = M2C_FIELD(arg0, void **, 0x90);
            M2C_FIELD(arg0, s16 *, 0xB4) = 0;
            D_800A6E22 = 0;
            M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) & 0xFFFE);
            if (temp_v1_3 != NULL) {
                M2C_FIELD(temp_v1_3, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 0xC8) | 0x1000);
            }
            M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) & 0xFFFD);
            M2C_FIELD(temp_s1, f32 *, 0x124) = 7.0f;
            sp20 = M2C_FIELD(temp_s1, f32 *, 0x70);
            sp24 = M2C_FIELD(temp_s1, f32 *, 0x74);
            sp28 = M2C_FIELD(temp_s1, f32 *, 0x78);
            func_80072C8C(&D_800D3720, 0x25EU, 0x64, 0x64, &D_800E9BD0, &sp20, temp_s1, 2);
            break;
        case 0:
            M2C_FIELD(arg0, u16 *, 0xB0) = 9U;
            ai_target_player(arg0);
            char_anim_get_speed(0.0f, temp_s1);
            ai_turn_to_target(arg0, 0.0f);
            temp_a0 = M2C_FIELD(arg1, s16 *, 0xE);
            if ((temp_a0 == -1) || (trigger_get_flag(temp_a0) & 0xFF)) {
                D_800A6E22 = 1;
                var_a1 = 9;
block_88:
                ai_set_state(arg0, var_a1);
            }
            break;
        case 4:
        case 9:
            M2C_FIELD(arg0, u16 *, 0xB0) = 9U;
            temp_a0_2 = M2C_FIELD(arg1, s16 *, 0xE);
            if ((temp_a0_2 == -1) || (trigger_get_flag(temp_a0_2) & 0xFF)) {
                ai_target_player(arg0);
                temp_fv0 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s1, f32 *, 0x70);
                temp_ft0 = M2C_FIELD(D_800AF148, f32 *, 0x34) - M2C_FIELD(temp_s1, f32 *, 0x74);
                temp_fv1 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s1, f32 *, 0x78);
                temp_fa0 = (f64) ((temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1));
                var_fv0 = sqrt(temp_fa0);
                if (var_fv0 != var_fv0) {
                    var_fv0 = sqrt(temp_fa0);
                }
                temp_v1_4 = M2C_FIELD(arg0, u16 *, 0xAA);
                if (temp_v1_4 == 9) {
                    if ((f32) var_fv0 < 10.0f) {
                        temp_v1_5 = M2C_FIELD(D_800AF148, s32 *, 0x2F0);
                        if (((u32) (temp_v1_5 - 0x10) >= 2U) && ((temp_v1_5 != 0x18) || (M2C_FIELD(D_800AF148, u8 *, 0x490) != 3)) && (D_800E03E0 == 0) && (D_800A6E20 == 0)) {
                            sp20 = M2C_FIELD(temp_s1, f32 *, 0x70);
                            sp24 = M2C_FIELD(temp_s1, f32 *, 0x74);
                            sp28 = M2C_FIELD(temp_s1, f32 *, 0x78);
                            func_80072C8C(&D_800D3720, 0x25DU, 0x64, 0x64, &D_800E9BD0, &sp20, NULL, 0);
                            M2C_FIELD(arg0, u16 *, 0xB2) = 0x1EU;
                            ai_set_state(arg0, 4);
                            D_800A6E20 = 1;
                        }
                    } else {
                        D_800A6E20 = 0;
                    }
                } else if (temp_v1_4 == 4) {
                    M2C_FIELD(temp_s1, f32 *, 0x70) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x30);
                    M2C_FIELD(temp_s1, f32 *, 0x74) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x34);
                    M2C_FIELD(temp_s1, f32 *, 0x78) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x38);
                    if (((u16) M2C_FIELD(arg0, u16 *, 0xB2) >= 0x15U) && ((temp_a0_3 = M2C_FIELD(D_800AF148, s32 *, 0x2F0), (((u32) (temp_a0_3 - 0x10) < 2U) != 0)) || ((temp_a0_3 == 0x18) && (M2C_FIELD(D_800AF148, u8 *, 0x490) == 3)))) {
                        ai_set_state(arg0, 9);
                    }
                    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xB2) - 1;
                    M2C_FIELD(arg0, u16 *, 0xB2) = temp_v0_2;
                    if (!(temp_v0_2 & 0xFFFF)) {
                        ai_set_state(arg0, 9);
                        temp_v0_3 = D_800A6E22 + 1;
                        D_800A6E22 = temp_v0_3;
                        if ((temp_v0_3 & 0xFFFF) == 5) {
                            D_800A6E22 = 0;
                            trigger_fire(D_800AF154 + 0x174, M2C_FIELD(arg1, s16 *, 0xE), 0, D_800AF154);
                            var_a1_2 = 0xE;
                            goto block_56;
                        }
                    }
                } else {
                    var_a1_2 = 9;
                    goto block_57;
                }
            } else {
                var_a1_2 = 0xE;
                D_800A6E22 = 0;
block_56:
                M2C_FIELD(arg0, u16 *, 0xB2) = 0x14U;
block_57:
                ai_set_state(arg0, var_a1_2);
            }
            temp_fv1_2 = M2C_FIELD(temp_s1, f32 *, 0x74);
            if (temp_fv1_2 < M2C_FIELD(arg0, f32 *, 0xA0)) {
                var_fv0_2 = temp_fv1_2 + 0.5f;
            } else {
                var_fv0_2 = temp_fv1_2 - 0.5f;
            }
            M2C_FIELD(temp_s1, f32 *, 0x74) = var_fv0_2;
            temp_fv1_3 = ai_manhattan_dist_to_obj(temp_s1, D_800AF148);
            if (M2C_FIELD(arg0, u16 *, 0xAA) == 4) {
                char_anim_get_speed(0.0f, temp_s1);
            } else {
                if (temp_fv1_3 < 30.0f) {
                    var_fs1 = 3.0f;
                } else if (temp_fv1_3 < 50.0f) {
                    var_fs1 = ((50.0f - temp_fv1_3) / 10.0f) + 1.0f;
                } else {
                    var_fs1 = 1.0f;
                }
                sp40 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(temp_s1, f32 *, 0x70);
                sp44 = 0;
                sp48 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(temp_s1, f32 *, 0x78);
                vec3_normalize(&sp40);
                temp_fs0 = (sp40 * M2C_FIELD(temp_s1, f32 *, 0x80)) + (sp48 * M2C_FIELD(temp_s1, f32 *, 0x88));
                char_anim_get_speed(var_fs1 * 1.5f, temp_s1);
                if (fabsf(temp_fs0) > 0.1f) {
                    ai_turn_to_target(arg0, 2.0f * var_fs1);
                }
                if ((D_800E03E0 != 0) && (D_800E03E2 == 0)) {
                    M2C_FIELD(temp_s1, f32 *, 0x70) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x30) - (M2C_FIELD(D_800AF148, f32 *, 0x2A8) * 10.0f));
                    M2C_FIELD(temp_s1, f32 *, 0x74) = (f32) ((M2C_FIELD(D_800AF148, f32 *, 0x34) - (M2C_FIELD(D_800AF148, f32 *, 0x2AC) * 10.0f)) + 5.0f);
                    M2C_FIELD(temp_s1, f32 *, 0x78) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x38) - (M2C_FIELD(D_800AF148, f32 *, 0x2B0) * 10.0f));
                    temp_a2 = M2C_FIELD(D_800AF148, f32 *, 0x2AC);
                    temp_a3 = M2C_FIELD(D_800AF148, f32 *, 0x2B0);
                    M2C_FIELD(temp_s1, f32 *, 0x80) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x2A8);
                    M2C_FIELD(temp_s1, f32 *, 0x84) = temp_a2;
                    M2C_FIELD(temp_s1, f32 *, 0x88) = temp_a3;
                    M2C_FIELD(arg0, u16 *, 0xB2) = 0x64U;
                    ai_set_state(arg0, 1, M2C_BITWISE(s16, temp_a2), temp_a3);
                    D_800A6E21 = 0;
                }
            }
            break;
        case 1:
            if ((u16) M2C_FIELD(arg0, u16 *, 0xB2) >= 0x29U) {
                M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
                char_anim_get_frame(temp_s1, 0.0f);
            } else {
                M2C_FIELD(arg0, u16 *, 0xB0) = 9U;
                char_anim_get_speed(1.0f, temp_s1);
            }
            temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xB2) - 1;
            M2C_FIELD(arg0, u16 *, 0xB2) = temp_v0_4;
            if (!(temp_v0_4 & 0xFFFF)) {
                ai_set_state(arg0, 9);
            }
            if (D_800E03E0 == 0) {
                D_800A6E21 = 1;
            }
            if ((D_800A6E21 != 0) && (D_800E03E0 != 0) && (D_800E03E2 == 0)) {
                M2C_FIELD(temp_s1, f32 *, 0x70) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x30) - (M2C_FIELD(D_800AF148, f32 *, 0x2A8) * 10.0f));
                M2C_FIELD(temp_s1, f32 *, 0x74) = (f32) ((M2C_FIELD(D_800AF148, f32 *, 0x34) - (M2C_FIELD(D_800AF148, f32 *, 0x2AC) * 10.0f)) + 5.0f);
                M2C_FIELD(temp_s1, f32 *, 0x78) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x38) - (M2C_FIELD(D_800AF148, f32 *, 0x2B0) * 10.0f));
                M2C_FIELD(temp_s1, f32 *, 0x80) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x2A8);
                M2C_FIELD(temp_s1, f32 *, 0x84) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x2AC);
                M2C_FIELD(temp_s1, f32 *, 0x88) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x2B0);
                M2C_FIELD(arg0, u16 *, 0xB2) = 0x64U;
                D_800A6E21 = 0;
            }
            break;
        case 14:
            char_anim_get_speed(0.0f, temp_s1);
            ai_turn_to_target(arg0, 0.0f);
            M2C_FIELD(temp_s1, f32 *, 0x74) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x74) + 2.0f);
            temp_v0_5 = M2C_FIELD(arg0, u16 *, 0xB2) - 1;
            M2C_FIELD(arg0, u16 *, 0xB2) = temp_v0_5;
            var_a3_2 = temp_s1 + 0x40;
            if (!(temp_v0_5 & 0xFFFF)) {
                M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
                var_a2_2 = arg0 + 4;
                do {
                    M2C_FIELD(var_a3_2, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(var_a2_2, f32 **, 0));
                    M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                    M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                    M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                    var_a2_2 += 0x10;
                    var_a3_2 += 0x10;
                } while (var_a2_2 != (arg0 + 0x44));
                var_a1 = 0;
                goto block_88;
            }
            break;
        }
        temp_v0_6 = M2C_FIELD(arg0, f32 **, 0);
        sp20 = M2C_FIELD(temp_v0_6, f32 *, 0x70);
        sp24 = M2C_FIELD(temp_v0_6, f32 *, 0x74);
        sp28 = M2C_FIELD(temp_v0_6, f32 *, 0x78);
        temp_a0_4 = (u16) M2C_FIELD(arg0, u16 *, 0xAE) < (u16) M2C_FIELD(arg0, u16 *, 0xB0);
        var_v0_2 = ~-1;
        if (temp_a0_4 != 0) {
            var_s3 = (s32) -((arg0 - M2C_FIELD(D_800AF154, s32 *, 0x108)) * 0x55555555) >> 6;
            var_v0_2 = ~var_s3;
        }
        temp_v1_6 = var_v0_2 != 0;
        if (temp_a0_4 & temp_v1_6) {
            do {
                sp30 = rand_signed_float();
                sp34 = rand_signed_float();
                sp38 = rand_signed_float();
                M2C_FIELD(func_800753C8(0x0BA10CC8, 0, &sp20, 0.7f, &sp30, 0), s16 *, 0x5C) = (s16) var_s3;
                temp_v0_7 = M2C_FIELD(arg0, u16 *, 0xAE) + 1;
                M2C_FIELD(arg0, u16 *, 0xAE) = temp_v0_7;
            } while (((u32) (temp_v0_7 & 0xFFFF) < (u16) M2C_FIELD(arg0, u16 *, 0xB0)) & temp_v1_6);
        }
    }
}

void enemy_ai_14(f32 **arg0, f32 **arg1) {
    M2C_UNK var_a1;
    f32 **var_a3;
    f32 *temp_s1;
    f32 *temp_v0_3;
    f32 *temp_v1_4;
    f32 *var_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    u16 temp_v0_4;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u8 temp_s2;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    temp_v0 = ai_move_step(temp_s1, 1);
    if (!(temp_v0 & 0xFF) || (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB)) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
        var_a1 = 1;
        if (((temp_v1 == 9) | (temp_v1 == 0)) != 0) {

        } else {
            var_a1 = 0;
        }
        char_anim_play_blend(temp_s1, var_a1, 0);
        temp_s2 = ai_can_see_obj(temp_s1, D_800AF148);
        char_anim_align(temp_s1);
        if (!(temp_v0 & 0xFF)) {
            enemy_collide_move(M2C_FIELD(arg0, f32 **, 0), D_800AF148, D_800AF154, 0);
        }
        temp_v1_2 = M2C_FIELD(arg0, u16 *, 0xAA);
        temp_v0_2 = temp_s2 & 0xFF;
        if (temp_v1_2 == 9) {
            if (temp_v0_2 == 0) {
                M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
                ai_target_random(arg0);
            }
        } else if ((temp_v1_2 == 0) && (temp_v0_2 != 0)) {
            M2C_FIELD(arg0, u16 *, 0xAA) = 9U;
            ai_target_player(arg0);
        }
        if (M2C_FIELD(temp_s1, u16 *, 0x13A) != 3) {
            ai_attack_update(temp_s1);
        }
        temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xAA);
        switch (temp_v1_3) {
        case 11:
            M2C_FIELD(arg0, s16 *, 0xAC) = 0;
            M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
            M2C_FIELD(arg0, s16 *, 0xB0) = 0;
            M2C_FIELD(arg0, s16 *, 0xB2) = 0;
            M2C_FIELD(arg0, s16 *, 0xB4) = 0;
            M2C_FIELD(arg0, s16 *, 0xB6) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
            if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                temp_v1_4 = M2C_FIELD(arg0, f32 **, 0);
                M2C_FIELD(temp_v1_4, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_4, u16 *, 0x128) * 2);
            }
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
            M2C_FIELD(arg0, s8 *, 0x98) = 0;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
            M2C_FIELD(arg0, s16 *, 0xA8) = 3;
            memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
            var_a3 = arg0 + 4;
            if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
                var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
                do {
                    M2C_FIELD(var_a2, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(var_a3, f32 **, 0));
                    M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                    M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                    M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                    var_a3 += 0x10;
                    var_a2 += 0x10;
                } while (var_a3 != (arg0 + 0x44));
            }
            temp_v0_3 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v0_3, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
            M2C_FIELD(temp_v0_3, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
            M2C_FIELD(temp_v0_3, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
            char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
            ai_set_state(arg0, 0);
            ai_target_random(arg0);
            M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
            return;
        case 0:
            char_anim_play(2, temp_s1);
            char_anim_get_speed((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f, temp_s1);
            ai_turn_to_target(arg0, 1.0f);
            if (ai_dist_to_target(arg0) < 10.0f) {
                ai_target_random(arg0);
                return;
            }
            break;
        case 9:
            ai_target_player(arg0);
            char_anim_play(2, temp_s1);
            char_anim_get_speed((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f, temp_s1);
            ai_turn_to_target(arg0, 0.2f);
            if (ai_dist_to_target(arg0) < (f32) M2C_FIELD(arg1, u16 *, 0xC)) {
                M2C_FIELD(arg0, u16 *, 0xAA) = 4U;
                char_anim_play(3, temp_s1);
                return;
            }
            break;
        case 4:
            ai_target_player(arg0);
            char_anim_play(3, temp_s1);
            char_anim_get_frame(temp_s1, 0.0f);
            if ((ai_get_attack_flags(temp_s1) & 0xFF) && (ai_move_toward_obj(temp_s1, D_800AF148, (f32) M2C_FIELD(arg1, u16 *, 4)) & 0xFF)) {
                if (player_collect_item(D_800AF148, -5) & 0xFF) {
                    player_play_sfx(D_800AF148, 0, 0x40900000, 0);
                }
                ai_play_sfx(temp_s1, NULL);
            }
            if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
                M2C_FIELD(arg0, u16 *, 0xAA) = 5U;
                M2C_FIELD(arg0, u16 *, 0xAE) = (u16) (M2C_FIELD(arg1, u16 *, 0xA) * 0x14);
                ai_target_random(arg0);
                return;
            }
            break;
        case 5:
            char_anim_play(2, temp_s1);
            char_anim_get_speed((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f, temp_s1);
            ai_turn_to_target(arg0, 1.0f);
            if (ai_dist_to_target(arg0) < 10.0f) {
                ai_target_random(arg0);
            }
            if (M2C_FIELD(D_800AF154, u8 *, 0x258) != 0) {
                temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xAE) - 1;
                M2C_FIELD(arg0, u16 *, 0xAE) = temp_v0_4;
                if (!(temp_v0_4 & 0xFFFF)) {
                    M2C_FIELD(arg0, u16 *, 0xAA) = 9U;
                    return;
                }
            }
            break;
        case 6:
            if (M2C_FIELD(temp_s1, u16 *, 0x13A) != 6) {
                ai_spawn_drop(M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x130), void **, 0xB8));
                char_anim_play(6, temp_s1);
                char_anim_get_frame(temp_s1, 0.0f);
                return;
            }
            char_anim_play(6, temp_s1);
            char_anim_get_frame(temp_s1, 0.0f);
            if (M2C_FIELD(temp_s1, u8 *, 0x134) != 0) {
                M2C_FIELD(temp_s1, u16 *, 0x128) = 0U;
                ai_set_state(arg0, 0x13);
                M2C_FIELD(arg0, s8 *, 0x99) = 1;
                M2C_FIELD(arg0, s8 *, 0x98) = 1;
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 1;
                M2C_FIELD(temp_s1, s16 *, 0x13C) = (s16) (M2C_FIELD((M2C_FIELD(temp_s1, s32 *, 0xD8) + (M2C_FIELD(temp_s1, u16 *, 0x13A) * 0x124)), u16 *, 4) - 1);
                enemy_death(arg0);
            }
            break;
        }
    } else {
    default:
    }
}

void enemy_ai_15(f32 **arg0, f32 **arg1) {
    f32 *temp_a0;
    f32 *temp_a1;
    f32 *temp_v0;
    f32 *temp_v1;
    s16 temp_a0_2;
    s16 temp_a0_3;
    void *var_a2;
    void *var_a3;

    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0xA8) = 0x19;
    if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB) {
        M2C_FIELD(arg0, s16 *, 0xAC) = 0;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB0) = 0;
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, s16 *, 0xB4) = 0;
        M2C_FIELD(arg0, s16 *, 0xB6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg1, u16 *, 2) / 128.0f);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg1, u16 *, 0);
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            temp_v1 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_v1, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x128) * 2);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x13C) = 0;
        M2C_FIELD(arg0, u8 *, 0x98) = 0U;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xA8) = 3;
        memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
        var_a3 = arg0 + 4;
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
            do {
                M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_a3, s32 *, 0);
                M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != (arg0 + 0x44));
        }
        temp_v0 = M2C_FIELD(arg0, f32 **, 0);
        M2C_FIELD(temp_v0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_v0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        ai_set_state(arg0, 0);
        M2C_FIELD(arg0, u16 *, 0xAA) = 7U;
        M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x98) == 0) && (temp_a0 = M2C_FIELD(arg0, f32 **, 0), (M2C_FIELD(temp_a0, u16 *, 0x128) != 0))) {
        ai_move_step(temp_a0, 1);
        char_anim_play_blend(M2C_FIELD(arg0, f32 **, 0), 0, 0);
        temp_a0_2 = M2C_FIELD(arg1, s16 *, 0xC);
        if ((temp_a0_2 >= 0) && (trigger_get_flag(temp_a0_2) & 0xFF)) {
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = 0U;
            ai_set_state(arg0, 0x13);
            M2C_FIELD(arg0, s8 *, 0x99) = 1;
            M2C_FIELD(arg0, u8 *, 0x98) = 1U;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 1;
            temp_a1 = M2C_FIELD(arg0, f32 **, 0);
            M2C_FIELD(temp_a1, s16 *, 0x13C) = (s16) (M2C_FIELD((M2C_FIELD(temp_a1, s32 *, 0xD8) + (M2C_FIELD(temp_a1, u16 *, 0x13A) * 0x124)), u16 *, 4) - 1);
            enemy_death(arg0, temp_a1);
            func_8007333C(&D_800D3720, 0xD4, 0x7F, 0x64, &D_800E9BD0, 0, 1);
            ai_play_sfx(M2C_FIELD(arg0, f32 **, 0), (f32 *)1);
            return;
        }
        temp_a0_3 = M2C_FIELD(arg1, s16 *, 0xA);
        if ((temp_a0_3 >= 0) && (trigger_get_flag(temp_a0_3) & 0xFF)) {
            char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
            if (M2C_FIELD(arg0, u16 *, 0xAE) == 0) {
                ai_play_sfx(M2C_FIELD(arg0, f32 **, 0), (f32 *)1);
                M2C_FIELD(arg0, u16 *, 0xAE) = 1U;
            }
        } else {
            char_anim_play(1, M2C_FIELD(arg0, f32 **, 0));
        }
    }
}

void enemy_attach_to_bone(f32 **arg0) {
    f32 sp18;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    M2C_UNK sp38;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    M2C_UNK *var_a3_2;
    f32 *temp_s1;
    f32 *var_a2;
    f32 *var_a2_2;
    s32 var_s0;
    u16 temp_v0;
    void *temp_v0_2;
    void *var_a3;

    temp_s1 = M2C_FIELD(arg0, f32 **, 0);
    if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB) {
        M2C_FIELD(arg0, u16 *, 0xAA) = 7U;
        M2C_FIELD(arg0, s16 *, 0xA8) = 0x1D;
    }
    char_anim_play(2, temp_s1);
    char_anim_play_blend(temp_s1, 0, 0);
    temp_v0 = M2C_FIELD(D_800AF154, u16 *, 0x168);
    switch (temp_v0) {
    case 1:
    case 4:
        var_s0 = 0x61;
block_8:
        sp2C = 0.0f;
        sp30 = 0.0f;
        sp28 = 2.0f;
        break;
    case 5:
    case 8:
        var_s0 = 0x62;
        sp30 = 0.0f;
        sp28 = 2.0f;
        sp2C = 2.0f;
        break;
    case 9:
    case 15:
        var_s0 = 0x63;
        goto block_8;
    default:
        var_s0 = 0x64;
        goto block_8;
    }
    obj_bone_get_pos(temp_s1, &sp18, 0x146U);
    temp_v0_2 = func_800753C8((var_s0 << 0x15) | 0x50018, 1, &sp18, 1.0f, NULL, 0);
    var_a3 = temp_v0_2 + 4;
    var_a2 = temp_s1 + 0x40;
    do {
        M2C_FIELD(var_a3, f32 *, 0) = (f32) M2C_FIELD(var_a2, f32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (temp_s1 + 0x80));
    var_a3_2 = &sp38;
    var_a2_2 = temp_s1 + 0x40;
    do {
        M2C_FIELD(var_a3_2, f32 *, 0) = (f32) M2C_FIELD(var_a2_2, f32 *, 0);
        M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
        M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
        M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
        var_a2_2 += 0x10;
        var_a3_2 += 0x10;
    } while (var_a2_2 != (temp_s1 + 0x80));
    sp68 = 0;
    sp6C = 0;
    sp70 = 0;
    mtxf_mul_vec3_affine(&sp28, &sp28, &sp38, var_a3_2);
    M2C_FIELD(temp_v0_2, f32 *, 0x34) = (f32) (sp18 + sp28);
    M2C_FIELD(temp_v0_2, f32 *, 0x38) = (f32) (sp1C + sp2C);
    M2C_FIELD(temp_v0_2, f32 *, 0x3C) = (f32) (sp20 + sp30);
}

void enemy_hit_react(f32 **arg0, s16 arg1, s16 arg2) {
    M2C_UNK var_a1;
    f32 *temp_a0;
    s16 var_v1;
    s8 temp_a1;
    s8 var_a0;
    u16 temp_v0;

    temp_a0 = M2C_FIELD(arg0, f32 **, 0);
    var_v1 = arg1;
    temp_v0 = M2C_FIELD(temp_a0, u16 *, 0x128);
    if ((s32) temp_v0 < -arg1) {
        var_v1 = -(s16) temp_v0;
    }
    M2C_FIELD(temp_a0, u16 *, 0x128) = (u16) (temp_v0 + var_v1);
    if (var_v1 & 0x8000) {
        enemy_knockback_update(arg0, arg2);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) == 0) {
        var_a0 = 1;
        if (arg2 == 3) {
            var_a0 = 2;
        }
        switch (var_a0) {
        case 1:
        case 2:
        case 3:
        case 4:
            if (M2C_FIELD(arg0, u8 *, 0x98) == 0) {
                M2C_FIELD(arg0, s8 *, 0x99) = var_a0;
                M2C_FIELD(arg0, u8 *, 0x98) = 1U;
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 1;
            }
            break;
        case 5:
            obj_apply_impulse(arg0);
            obj_take_damage(M2C_FIELD(arg0, f32 **, 0));
            var_a1 = 2;
block_13:
            func_8007F70C(arg0, var_a1);
            break;
        case 6:
            obj_apply_impulse(arg0);
            obj_take_damage(M2C_FIELD(arg0, f32 **, 0));
            var_a1 = 4;
            goto block_13;
        }
        temp_a1 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x141);
        if (temp_a1 != -1) {
            func_80073F5C(&D_800D3720, temp_a1);
        }
    }
}

s32 enemy_collide_move(f32 *arg0, s32 arg3) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    M2C_UNK sp60;
    M2C_UNK sp70;
    s32 sp88;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_fv1;
    s16 temp_v0_2;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0;
    s32 var_v1;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1;

    var_s3 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, f32 ***, 0x130), u16 *, 0xA8) & 2) {
        M2C_FIELD(arg0, f32 *, 0xB4) = (f32) (M2C_FIELD(arg0, f32 *, 0xB4) - 0.3f);
    }
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0xB4);
    temp_fs1 = M2C_FIELD(arg0, f32 *, 0x124);
    if ((temp_ft0 < -1.0f) || (temp_ft0 < (-temp_fs1 * 0.5f))) {
        M2C_FIELD(arg0, f32 *, 0xB4) = (f32) (temp_ft0 + 0.3f);
    }
    sp20 = M2C_FIELD(arg0, f32 *, 0x70);
    sp24 = M2C_FIELD(arg0, f32 *, 0x74);
    sp28 = M2C_FIELD(arg0, f32 *, 0x78);
    sp30 = M2C_FIELD(arg0, f32 *, 0xBC);
    sp34 = M2C_FIELD(arg0, f32 *, 0xC0);
    sp38 = M2C_FIELD(arg0, f32 *, 0xC4);
    sp24 += temp_fs1;
    sp34 += temp_fs1;
    collision_resolve_obj(&sp20, &sp30, temp_fs1, arg0, 0);
    sp88 = 1;
    collision_sweep(&sp70, &sp20, &sp30, temp_fs1, 0, 1, 0, 0);
    var_s0 = 0;
    sp24 -= temp_fs1;
    sp34 -= temp_fs1;
    if ((s32) sp8C > 0) {
        var_v0 = 0 * 2;
        do {
            temp_v1 = M2C_FIELD((sp + (var_s0 * 4)), void **, 0x90);
            temp_s2 = &sp70 + (((var_v0 + var_s0) * 4) + 0xE8);
            if (temp_v1 != NULL) {
                temp_v0 = M2C_FIELD(temp_v1, void **, 0xC);
                if (temp_v0 != NULL) {
                    temp_v0_2 = M2C_FIELD(temp_v0, s16 *, 8);
                    if (((temp_v0_2 == 8) | (temp_v0_2 == 0x12)) != 0) {
                        obj_hit_handler(M2C_FIELD(arg0, f32 ***, 0x130), -0x190, 8, 0);
                    }
                }
            }
            if (M2C_FIELD(temp_s2, f32 *, 4) > 0.8f) {
                var_s3 = 1;
                if (M2C_FIELD(arg0, f32 *, 0xB4) < 0.0f) {
                    temp_ft0_2 = temp_fs1 - 1.0f;
                    M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
                    sp40 = M2C_FIELD(arg0, f32 *, 0x70) + (M2C_FIELD(arg0, f32 *, 0x8C) * temp_ft0_2);
                    sp44 = M2C_FIELD(arg0, f32 *, 0x74);
                    sp48 = M2C_FIELD(arg0, f32 *, 0x78) + (M2C_FIELD(arg0, f32 *, 0x94) * temp_ft0_2);
                    sp50 = sp40;
                    sp54 = sp44;
                    sp58 = sp48;
                    if ((collision_test_sphere(sp40, sp48, M2C_BITWISE(f32 *, sp48), &sp60, 0) < (sp44 - temp_fs1)) && !(collision_gather_tris(0, &sp40, &sp50, 0x3F000000, 0) & 0xFF)) {
                        var_s0 = 0;
                        temp_fs0 = temp_fs1 + 1.0f;
                        do {
                            if ((collision_move_slide(M2C_FIELD(arg0, f32 *, 0x70) + (M2C_FIELD(arg0, f32 *, 0x8C) * temp_fs0), M2C_FIELD(arg0, f32 *, 0x74) - (f32) (var_s0 * 2), M2C_FIELD(arg0, f32 *, 0x78) + (M2C_FIELD(arg0, f32 *, 0x94) * temp_fs0)) & 0xFF) == 1) {
                                var_s0 = 0xA;
                            }
                            var_s0 += 1;
                        } while (var_s0 < 6);
                        if (var_s0 >= 0xA) {
                            M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
                        } else {
                            sp20 = sp30;
                            sp24 = sp34;
                            sp28 = sp38;
                        }
                    }
                }
            } else {
                temp_ft0_3 = M2C_FIELD(arg0, f32 *, 0x8C);
                temp_ft1 = M2C_FIELD(arg0, f32 *, 0x94);
                if (((M2C_FIELD(temp_s2, f32 *, 0) * temp_ft0_3) + (M2C_FIELD(temp_s2, f32 *, 8) * temp_ft1)) < -0.8f) {
                    var_v1 = 1;
                    if (!(M2C_FIELD(arg0, f32 *, 0xB4) <= 0.0f)) {
                        var_v1 = 0;
                    }
                    if (var_v1 & (arg3 & 0xFF)) {
                        temp_fv1 = temp_fs1 + 1.0f;
                        if (!(collision_move_slide(M2C_FIELD(arg0, f32 *, 0x70) + (temp_ft0_3 * temp_fv1), M2C_FIELD(arg0, f32 *, 0x74) + 13.0f, M2C_FIELD(arg0, f32 *, 0x78) + (temp_ft1 * temp_fv1)) & 0xFF)) {
                            M2C_FIELD(arg0, s16 *, 0x13C) = 0;
                            M2C_FIELD(arg0, f32 *, 0xB4) = (f32) ((rand_float() * 0.5f) + 3.0f);
                        }
                    }
                }
            }
            var_s0 += 1;
            var_v0 = var_s0 * 2;
        } while (var_s0 < (s32) sp8C);
    }
    M2C_FIELD(arg0, f32 *, 0x70) = sp20;
    M2C_FIELD(arg0, f32 *, 0x74) = sp24;
    M2C_FIELD(arg0, f32 *, 0x78) = sp28;
    M2C_FIELD(arg0, f32 *, 0xBC) = sp20;
    M2C_FIELD(arg0, f32 *, 0xC0) = sp24;
    M2C_FIELD(arg0, f32 *, 0xC4) = sp28;
    return var_s3;
}

void enemy_death(f32 **arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    M2C_UNK var_a0;
    M2C_UNK var_a1_2;
    f32 *temp_a2;
    f32 var_fv0;
    s32 var_a1;
    u16 temp_v0;
    u8 temp_a0;
    u8 temp_v0_2;
    u8 temp_v1;
    u8 temp_v1_2;

    temp_a0 = M2C_FIELD(arg0, u8 *, 0x98);
    if (temp_a0 >= 0x51U) {
        if (M2C_FIELD(arg0, u8 *, 0x99) == 4) {
            if (temp_a0 >= 0x60U) {
                func_8007F70C(arg0, 3);
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s16 *, 0x128) = 0;
            }
            M2C_FIELD(arg0, u8 *, 0x99) = 0U;
            M2C_FIELD(arg0, u8 *, 0x98) = 0U;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x99) == 1) {
        temp_v1 = M2C_FIELD(arg0, u8 *, 0x98);
        switch (temp_v1) {                          /* switch 1; irregular */
        case 2:                                     /* switch 1 */
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.2f;
            break;
        case 3:                                     /* switch 1 */
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.08f;
            break;
        case 4:                                     /* switch 1 */
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 0.65f;
            break;
        case 5:                                     /* switch 1 */
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 0.2f;
            break;
        }
        if ((u8) M2C_FIELD(arg0, u8 *, 0x98) >= 2U) {
            var_fv0 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74) + ((M2C_FIELD(arg0, f32 *, 0x54) - M2C_FIELD(arg0, f32 *, 0x50)) / 10.0f);
        } else {
            var_fv0 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74) - ((M2C_FIELD(arg0, f32 *, 0x54) - M2C_FIELD(arg0, f32 *, 0x50)) / 10.0f);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74) = var_fv0;
        if ((u8) M2C_FIELD(arg0, u8 *, 0x98) >= 6U) {
            sp18 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70);
            sp1C = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74);
            sp20 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78);
            func_800753C8(0x07450071, 3, &sp18, M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x124), NULL, 0);
            temp_a2 = M2C_FIELD(arg0, f32 **, 0);
            temp_v0 = M2C_FIELD(M2C_FIELD(temp_a2, void **, 0xD8), u16 *, 0x110E);
            var_a1 = 1;
            switch (temp_v0) {                      /* switch 2 */
            case 0x1B:                              /* switch 2 */
                var_a1 = 0;
                /* fallthrough */
            case 0x6:                               /* switch 2 */
            case 0x43:                              /* switch 2 */
            case 0x47:                              /* switch 2 */
            case 0x49:                              /* switch 2 */
            case 0x53:                              /* switch 2 */
            case 0x5C:                              /* switch 2 */
            case 0x5D:                              /* switch 2 */
                var_a0 = 0;
block_28:
                func_80074F64(var_a0, (s32) temp_a2 & -var_a1, 2, 0);
                break;
            case 0x3:                               /* switch 2 */
            case 0x5:                               /* switch 2 */
            case 0x7:                               /* switch 2 */
            case 0x1A:                              /* switch 2 */
            case 0x1F:                              /* switch 2 */
            case 0x4E:                              /* switch 2 */
            case 0x59:                              /* switch 2 */
                var_a0 = 1;
                goto block_28;
            case 0x4C:                              /* switch 2 */
                var_a0 = 0x81ED;
                goto block_28;
            }
            enemy_knockback_init(arg0);
            M2C_FIELD(arg0, u8 *, 0x99) = 0U;
            M2C_FIELD(arg0, u8 *, 0x98) = 0U;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
            obj_take_damage(M2C_FIELD(arg0, f32 **, 0));
        }
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x98) >= 0x15U) {
        temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x99);
        if ((temp_v1_2 >= 2U) && (temp_v1_2 != 4)) {
            switch (temp_v1_2) {                    /* switch 3; irregular */
            case 2:                                 /* switch 3 */
                var_a1_2 = 0;
block_38:
                func_8007F70C(arg0, var_a1_2);
                break;
            case 3:                                 /* switch 3 */
                var_a1_2 = 1;
                goto block_38;
            }
            M2C_FIELD(arg0, u8 *, 0x99) = 0U;
            M2C_FIELD(arg0, u8 *, 0x98) = 0U;
            M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
            obj_take_damage(M2C_FIELD(arg0, f32 **, 0));
        }
    }
    temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x98);
    if (temp_v0_2 != 0) {
        M2C_FIELD(arg0, u8 *, 0x98) = (u8) (temp_v0_2 + 1);
    }
}

void npc_talk_update(f32 **arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 **temp_s0;
    f32 **temp_s2;
    f32 **var_a0;
    f32 **var_a3_2;
    f32 **var_s3;
    f32 *temp_v0_2;
    s16 temp_v1_2;
    s32 var_s1;
    s32 var_s4;
    s32 var_v0;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u8 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v1_3;
    void *var_a2;
    void *var_a2_2;
    void *var_a3;

    var_a0 = arg0;
    temp_s2 = var_a0;
    var_s4 = 0;
    if ((s32) M2C_FIELD(temp_s2, u16 *, 0x270) > 0) {
        var_s3 = temp_s2;
        do {
            temp_s0 = M2C_FIELD(var_s3, f32 ***, 0x278);
            var_s1 = 0;
            if (dialog_is_open(var_a0) & 0xFF) {
                var_s1 = (M2C_FIELD(temp_s0, u16 *, 0xA8) & 4) == 0;
            }
            if ((M2C_FIELD(D_800AF148, u8 *, 0xC0) != 0) && (M2C_FIELD(temp_s0, u16 *, 0x9A) != 0x4C)) {
                var_s1 = 1;
            }
            temp_v1 = M2C_FIELD(var_s3, u8 *, 0x274) - 1;
            M2C_FIELD(var_s3, u8 *, 0x274) = temp_v1;
            var_a0 = (f32 **) (var_s1 ^ 1);
            if (((temp_v1 & 0xFF) == 0xFF) && ((s32) var_a0 & 0xFF)) {
                temp_v1_2 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xB8), s16 *, 8);
                var_v0 = 1;
                if (temp_v1_2 >= 0) {
                    var_v0 = *((temp_v1_2 * 8) + M2C_FIELD(temp_s2, s32 *, 0x178)) != 0;
                }
                if (var_v0 & 0xFF) {
                    ai_set_state(temp_s0, 0xB);
                    if (M2C_FIELD(temp_s0, void **, 0x90) != NULL) {
                        M2C_FIELD(temp_s0, s8 *, 0x8C) = 1;
                        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x90), void **, 0x10), s32 *, 0x8C) = 0;
                        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x90), void **, 0x10), s8 *, 0xCF) = 0;
                        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x90), void **, 0x10), s16 *, 0xCA) = -1;
                        sp18 = M2C_FIELD(temp_s0, f32 *, 0x34);
                        sp1C = M2C_FIELD(temp_s0, f32 *, 0x38);
                        sp20 = M2C_FIELD(temp_s0, f32 *, 0x3C);
                        temp_v0 = M2C_FIELD(temp_s0, void **, 0x90);
                        temp_v1_3 = M2C_FIELD(temp_v0, void **, 0x10);
                        var_a3 = temp_v0 + 0x70;
                        var_a2 = temp_v1_3 + 0x40;
                        do {
                            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                            var_a2 += 0x10;
                            var_a3 += 0x10;
                        } while (var_a2 != (temp_v1_3 + 0x80));
                        levobj_get_level_entry(D_800AF154, M2C_FIELD(temp_s0, void **, 0x90), &sp18, var_a3);
                        var_a3_2 = temp_s0 + 4;
                        var_a2_2 = M2C_FIELD(temp_s0, void **, 0x90) + 0x70;
                        do {
                            M2C_FIELD(var_a2_2, f32 **, 0) = (f32 *) M2C_FIELD(var_a3_2, f32 **, 0);
                            M2C_FIELD(var_a2_2, s32 *, 4) = (s32) M2C_FIELD(var_a3_2, s32 *, 4);
                            M2C_FIELD(var_a2_2, s32 *, 8) = (s32) M2C_FIELD(var_a3_2, s32 *, 8);
                            M2C_FIELD(var_a2_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_2, s32 *, 0xC);
                            var_a3_2 += 0x10;
                            var_a2_2 += 0x10;
                        } while (var_a3_2 != (temp_s0 + 0x44));
                        temp_a0 = M2C_FIELD(temp_s0, void **, 0x90);
                        if (M2C_FIELD(temp_a0, f32 *, 0xA0) != 0.0f) {
                            temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(temp_a0, f32 *, 0xA0));
                            M2C_FIELD(temp_a0, f32 *, 0xA0) = (s16) (((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F));
                        }
                        if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x90), f32 *, 0xA4) != 0.0f) {
                            temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x90), f32 *, 0xA4));
                            M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x90), f32 *, 0xA4) = (s16) (((temp_v1_5 & 0xFF80) + 0x180) | (temp_v1_5 & 0x7F));
                        }
                        temp_a0_2 = M2C_FIELD(temp_s0, void **, 0x90);
                        if (M2C_FIELD(temp_a0_2, f32 *, 0xA8) != 0.0f) {
                            temp_v1_6 = M2C_BITWISE(u16, M2C_FIELD(temp_a0_2, f32 *, 0xA8));
                            M2C_FIELD(temp_a0_2, f32 *, 0xA8) = (s16) (((temp_v1_6 & 0xFF80) + 0x180) | (temp_v1_6 & 0x7F));
                        }
                    }
                    temp_v0_2 = M2C_FIELD(temp_s0, f32 **, 0);
                    obj_hit_flash(temp_s0, M2C_FIELD(temp_v0_2, f32 *, 0x70), M2C_FIELD(temp_v0_2, f32 *, 0x78), temp_s2 + 0x14, temp_s2);
                }
                temp_v0_3 = temp_s2 + (M2C_FIELD(temp_s2, u16 *, 0x270) * 8);
                var_a0 = M2C_FIELD(temp_v0_3, f32 ***, 0x270);
                M2C_FIELD(var_s3, u8 *, 0x274) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x26C);
                M2C_FIELD(var_s3, f32 ***, 0x278) = var_a0;
                var_s4 -= 1;
                var_s3 -= 8;
                M2C_FIELD(temp_s2, u16 *, 0x270) = (u16) (M2C_FIELD(temp_s2, u16 *, 0x270) - 1);
            }
            var_s4 += 1;
            var_s3 += 8;
        } while (var_s4 < (s32) M2C_FIELD(temp_s2, u16 *, 0x270));
    }
}

s32 flyer_ai_update(f32 **arg0, s32 arg1, f32 **arg2, s32 arg3, u8 arg4, u8 arg5) {
    u8 sp17;
    u8 sp1F;
    u8 sp27;
    M2C_UNK var_a0;
    M2C_UNK var_a1;
    f32 *temp_s2;
    f32 *temp_v0_2;
    f32 *temp_v1_2;
    f32 *var_a2;
    s32 temp_fp;
    s32 temp_v0;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_3;
    u16 temp_s1;
    u16 temp_s1_2;
    u16 temp_v0_10;
    u16 temp_v0_11;
    u16 temp_v0_12;
    u16 temp_v0_13;
    u16 temp_v0_14;
    u16 temp_v0_15;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v1;
    u16 var_s1;
    u16 var_v0_2;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *var_a3;

    var_s4 = 0;
    sp27 = 0;
    sp17 = arg5;
    temp_s2 = M2C_FIELD(arg0, f32 **, 0);
    if ((M2C_FIELD(arg0, u16 *, 0xAA) == 6) && ((u32) (M2C_FIELD(arg2, s32 *, 0x24) + 0x6E) < (u32) M2C_FIELD(D_800AF154, u32 *, 0x250))) {
        M2C_FIELD(temp_s2, u16 *, 0x128) = 0U;
        M2C_FIELD(arg0, u8 *, 0x98) = 0U;
        return 0;
    }
    var_v0 = 0 & 0xFF;
    if (M2C_FIELD(arg0, u8 *, 0x98) == 0) {
        if ((M2C_FIELD(temp_s2, u16 *, 0x13A) == 2) && (M2C_FIELD(arg0, u16 *, 0x9A) != 0x4E)) {
            var_a1 = 1;
        } else {
            var_a1 = 0;
        }
        temp_fp = char_anim_play_blend(temp_s2, var_a1, 0);
        temp_v0 = ai_move_step(temp_s2, 1);
        if (!(temp_v0 & 0xFF) || (var_v0 = temp_fp & 0xFF, (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB))) {
            if (M2C_FIELD(temp_s2, u16 *, 0x13A) != 3) {
                ai_attack_update(temp_s2);
            }
            char_anim_align(temp_s2);
            if (!(temp_v0 & 0xFF)) {
                enemy_collide_move(M2C_FIELD(arg0, f32 **, 0), D_800AF148, D_800AF154, 0);
            }
            temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA);
            sp1F = ai_can_see_obj(temp_s2, D_800AF148);
            switch (temp_v1) {                      /* switch 1 */
            case 11:                                /* switch 1 */
                M2C_FIELD(arg0, s16 *, 0xAC) = 0;
                M2C_FIELD(arg0, u16 *, 0xAE) = 0U;
                M2C_FIELD(arg0, u16 *, 0xB0) = 0U;
                M2C_FIELD(arg0, u16 *, 0xB2) = 0U;
                M2C_FIELD(arg0, u16 *, 0xB4) = 0U;
                M2C_FIELD(arg0, u16 *, 0xB6) = 0U;
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0xA4) = (f32) ((f32) M2C_FIELD(arg2, u16 *, 2) / 128.0f);
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x128) = (u16) M2C_FIELD(arg2, u16 *, 0);
                if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                    temp_v1_2 = M2C_FIELD(arg0, f32 **, 0);
                    M2C_FIELD(temp_v1_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x128) * 2);
                }
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x12C) = 1.0f;
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 0;
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u16 *, 0x13C) = 0U;
                M2C_FIELD(arg0, u8 *, 0x98) = 0U;
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x138) = 0xFF;
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x24);
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);
                M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
                M2C_FIELD(arg0, s16 *, 0xA8) = 3;
                memset(M2C_FIELD(arg0, f32 **, 0) + 0xB0, NULL, 0xC);
                var_a3 = arg0 + 4;
                if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
                    var_a2 = M2C_FIELD(arg0, f32 **, 0) + 0x40;
                    do {
                        M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_a3, f32 *, 0);
                        M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
                        M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
                        M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
                        var_a3 += 0x10;
                        var_a2 += 0x10;
                    } while (var_a3 != (arg0 + 0x44));
                }
                temp_v0_2 = M2C_FIELD(arg0, f32 **, 0);
                M2C_FIELD(temp_v0_2, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
                M2C_FIELD(temp_v0_2, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
                M2C_FIELD(temp_v0_2, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
                char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
                ai_set_state(arg0, 0);
                if (M2C_FIELD(arg2, u8 *, 0x16) == 0) {
                    ai_path_get_point(arg0, M2C_FIELD(arg2, void **, 0xC), arg0 + 0xAE);
                } else {
                    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x70);
                    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x74);
                    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), f32 *, 0x78);
                }
                if (angle_range_bits(M2C_FIELD(arg2, u16 *, 0x18), 5, 0) & 0xFFFF) {
                    M2C_FIELD(arg0, u16 *, 0xB2) = 1U;
                    M2C_FIELD(arg0, u16 *, 0xB4) = 0U;
                } else {
                    M2C_FIELD(arg0, u16 *, 0xB2) = 0U;
                }
                ai_set_state(arg0, 0x11);
                M2C_FIELD(arg2, u8 *, 0x1E) = 0U;
                M2C_FIELD(arg2, s32 *, 0x24) = 0;
                M2C_FIELD(arg2, u8 *, 0x1F) = (u8) M2C_FIELD(arg2, u8 *, 0x16);
            default:                                /* switch 1 */
block_76:
                if ((M2C_FIELD(arg2, u8 *, 0x1E) != sp1F) && (M2C_FIELD(arg0, u16 *, 0xAA) != 8)) {
                    var_s4 = 1;
                    M2C_FIELD(arg0, u16 *, 0xB4) = 0xAU;
                    sp27 = 1;
                }
                var_s5 = 2;
                if (var_s4 != 0) {
                    do {
                        if (sp1F != 0) {
                            var_s1 = M2C_FIELD(arg2, u16 *, 0x1A) & 0xFFFF;
                        } else {
                            var_s1 = M2C_FIELD(arg2, u16 *, 0x18) & 0xFFFF;
                        }
                        temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xB4) + 1;
                        M2C_FIELD(arg0, u16 *, 0xB4) = temp_v0_3;
                        temp_v0_4 = angle_range_bits(var_s1, 5, temp_v0_3 & 0xFFFF);
                        M2C_FIELD(arg0, u16 *, 0xB2) = temp_v0_4;
                        if (!(temp_v0_4 & 0xFFFF)) {
                            M2C_FIELD(arg0, u16 *, 0xB4) = 0U;
                            M2C_FIELD(arg0, u16 *, 0xB2) = angle_range_bits(var_s1, 5, 0);
                        }
                        if ((sp17 != 0) && (M2C_FIELD(arg0, u16 *, 0xB2) == 3)) {
                            M2C_FIELD(arg0, u16 *, 0xB2) = 5U;
                        }
                        temp_v0_5 = M2C_FIELD(arg0, u16 *, 0xB2);
                        switch (temp_v0_5) {        /* switch 2 */
                        case 1:                     /* switch 2 */
                        case 5:                     /* switch 2 */
                            var_s4 = 0;
                            if (sp1F != 0) {
                                if (sp27 != 0) {
                                    ai_path_get_point(arg0, M2C_FIELD(arg2, void **, 0x10), arg0 + 0xB0);
                                } else {
                                    temp_s1 = M2C_FIELD(arg0, u16 *, 0xB0);
                                    ai_path_advance(arg0, M2C_FIELD(arg2, void **, 0x10), arg0 + 0xB0, 1);
                                    temp_v0_6 = M2C_FIELD(arg2, void **, 0x10);
                                    if (temp_v0_6 != NULL) {
                                        temp_v0_7 = M2C_FIELD(temp_v0_6, void **, 0x10);
                                        if ((temp_v0_7 != NULL) && (M2C_FIELD(temp_v0_7, u8 *, 0xD0) == 2) && (M2C_FIELD(arg0, u16 *, 0xB0) & 0x8000)) {
                                            var_s4 = 1;
                                            M2C_FIELD(arg0, u16 *, 0xB0) = temp_s1;
                                            M2C_FIELD(arg2, u8 *, 0x1F) = 1U;
                                        }
                                    }
                                }
                            } else if (sp27 != 0) {
                                ai_path_get_point(arg0, M2C_FIELD(arg2, void **, 0xC), arg0 + 0xAE);
                            } else {
                                temp_s1_2 = M2C_FIELD(arg0, u16 *, 0xAE);
                                ai_path_advance(arg0, M2C_FIELD(arg2, void **, 0xC), arg0 + 0xAE, 1);
                                temp_v0_8 = M2C_FIELD(arg2, void **, 0xC);
                                if (temp_v0_8 != NULL) {
                                    temp_v0_9 = M2C_FIELD(temp_v0_8, void **, 0x10);
                                    if ((temp_v0_9 != NULL) && (M2C_FIELD(temp_v0_9, u8 *, 0xD0) == 2) && (M2C_FIELD(arg0, u16 *, 0xAE) & 0x8000)) {
                                        var_s4 = 1;
                                        M2C_FIELD(arg0, u16 *, 0xAE) = temp_s1_2;
                                        M2C_FIELD(arg2, u8 *, 0x1F) = 1U;
                                    }
                                }
                            }
                            if (M2C_FIELD(arg0, u16 *, 0xB2) == 1) {
                                ai_set_state(arg0, 0x11);
                            } else {
                                ai_set_state(arg0, 0x14);
                                M2C_FIELD(arg0, u16 *, 0xB6) = (u16) ((rand_byte() & 0xF) + 0xF);
                            }
                            var_a0 = 2;
                            if (M2C_FIELD(arg2, u8 *, 0x1F) != 0) {
                                var_a0 = 1;
                            }
block_112:
                            char_anim_play(var_a0, temp_s2);
                            var_s5 -= 1;
                            break;
                        case 2:                     /* switch 2 */
                            var_s4 = 0;
                            ai_set_state(arg0, 4);
                            var_a0 = 3;
                            goto block_112;
                        case 3:                     /* switch 2 */
                            ai_set_state(arg0, 0xA);
                            char_anim_play(4, temp_s2);
                            var_v0_2 = M2C_FIELD(arg2, u16 *, 0x14);
                            var_s4 = 0;
block_115:
                            M2C_FIELD(arg2, u16 *, 0x1C) = var_v0_2;
                        default:                    /* switch 2 */
                            var_s5 -= 1;
                            break;
                        case 4:                     /* switch 2 */
                            var_s4 = 0;
                            ai_set_state(arg0, 7);
                            char_anim_play(1, temp_s2);
                            var_v0_2 = (rand_byte() & 0xF) + 0xA;
                            goto block_115;
                        }
                    } while (var_s4 & (var_s5 & 0xFF));
                }
                var_v0 = temp_fp & 0xFF;
                M2C_FIELD(arg2, u8 *, 0x1E) = sp1F;
                /* Duplicate return node #119. Try simplifying control flow for better match */
                return var_v0;
            case 17:                                /* switch 1 */
                if (M2C_FIELD(arg2, u8 *, 0x1F) != 0) {
                    char_anim_play(1, temp_s2);
                    char_anim_get_frame(temp_s2, 0.0f);
                    var_s4 = 1;
                } else {
                    char_anim_play(2, temp_s2);
                    if (M2C_FIELD(arg0, u16 *, 0x9A) == 0x4E) {
                        if ((M2C_FIELD(temp_s2, u16 *, 0x13A) == 2) && ((u32) (M2C_FIELD(temp_s2, u16 *, 0x13C) - 4) < 2U)) {
                            char_anim_get_frame(temp_s2, ((f32) M2C_FIELD(arg2, u16 *, 2) / 128.0f) * 3.0f);
                        } else {
                            char_anim_get_frame(temp_s2, 0.0f);
                        }
                    } else {
                        char_anim_get_speed((f32) M2C_FIELD(arg2, u16 *, 2) / 128.0f, temp_s2);
                    }
                }
                ai_turn_to_target(arg0, 1.0f);
                if (ai_dist_to_target(arg0) < 10.0f) {
                    var_s4 = 1;
                }
                goto block_76;
            case 20:                                /* switch 1 */
                if ((M2C_FIELD(temp_s2, u16 *, 0x13A) != 3) || (M2C_FIELD(temp_s2, u8 *, 0x134) != 0)) {
                    char_anim_play(2, temp_s2);
                }
                char_anim_get_speed((f32) M2C_FIELD(arg2, u16 *, 2) / 128.0f, temp_s2);
                ai_turn_to_target(arg0, 1.0f);
                if (ai_dist_to_target(arg0) < 10.0f) {
                    var_s4 = 1;
                }
                temp_v0_10 = M2C_FIELD(arg0, u16 *, 0xB6);
                temp_v0_11 = temp_v0_10 - 1;
                if (temp_v0_10 != 0) {
                    M2C_FIELD(arg0, u16 *, 0xB6) = temp_v0_11;
                    if (!(temp_v0_11 & 0xFFFF)) {
                        char_anim_play(3, temp_s2);
                    }
                }
                goto block_76;
            case 10:                                /* switch 1 */
                char_anim_play(4, temp_s2);
                char_anim_get_frame(temp_s2, 0.0f);
                temp_v0_12 = M2C_FIELD(arg2, u16 *, 0x1C);
                if (temp_v0_12 != 0) {
                    M2C_FIELD(arg2, u16 *, 0x1C) = (u16) (temp_v0_12 - 1);
                }
                if ((M2C_FIELD(temp_s2, u16 *, 0x13C) == (arg4 + 1)) && (M2C_FIELD(arg2, u16 *, 0x1C) != 0)) {
                    M2C_FIELD(temp_s2, u16 *, 0x13C) = (u16) (arg3 & 0xFF);
                }
                if (M2C_FIELD(temp_s2, u8 *, 0x134) != 0) {
                    var_s4 = 1;
                }
                goto block_76;
            case 4:                                 /* switch 1 */
                char_anim_play(3, temp_s2);
                char_anim_get_frame(temp_s2, 0.0f);
                ai_target_player(arg0);
                ai_turn_to_target(arg0, 0.2f);
                if (temp_fp & 0xFF & (sp17 == 0)) {
                    if (M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 3) {
                        var_v0_3 = ai_check_hit_player_sphere(temp_s2, arg1 & 0xFFFF, 0) & 0xFF;
                    } else {
                        var_v0_3 = ai_check_hit_player(temp_s2, arg1 & 0xFFFF) & 0xFF;
                    }
                    if (var_v0_3 != 0) {
                        ai_play_sfx(temp_s2, NULL);
                    }
                }
                if (M2C_FIELD(temp_s2, u8 *, 0x134) != 0) {
                    var_s4 = 1;
                }
                goto block_76;
            case 7:                                 /* switch 1 */
                char_anim_play(1, temp_s2);
                char_anim_get_speed(0.0f, temp_s2);
                temp_v0_13 = M2C_FIELD(arg2, u16 *, 0x1C);
                temp_v0_14 = temp_v0_13 - 1;
                if (temp_v0_13 != 0) {
                    M2C_FIELD(arg2, u16 *, 0x1C) = temp_v0_14;
                    if (!(temp_v0_14 & 0xFFFF)) {
                        var_s4 = 1;
                    }
                } else {
block_75:
                    var_s4 = 1;
                }
                goto block_76;
            case 6:                                 /* switch 1 */
                if ((M2C_FIELD(arg0, u16 *, 0x9A) != 0x1F) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), u8 *, 0x22) == 0)) {
                    ai_spawn_drop(M2C_FIELD(M2C_FIELD(temp_s2, void **, 0x130), void **, 0xB8));
                }
                char_anim_play(6, temp_s2);
                char_anim_get_frame(temp_s2, 0.0f);
                if (M2C_FIELD(temp_s2, u8 *, 0x134) != 0) {
                    M2C_FIELD(temp_s2, u16 *, 0x128) = 0U;
                    ai_set_state(arg0, 0x13);
                    M2C_FIELD(arg0, s8 *, 0x99) = 1;
                    M2C_FIELD(arg0, u8 *, 0x98) = 1U;
                    M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), s8 *, 0x12A) = 1;
                    M2C_FIELD(temp_s2, u16 *, 0x13C) = (u16) (M2C_FIELD((M2C_FIELD(temp_s2, s32 *, 0xD8) + (M2C_FIELD(temp_s2, u16 *, 0x13A) * 0x124)), u16 *, 0x11C) - 1);
                    enemy_death(arg0);
                }
                return temp_fp & 0xFF;
            case 8:                                 /* switch 1 */
                char_anim_play(5, temp_s2);
                char_anim_get_speed(0.0f, temp_s2);
                if ((temp_fp & 0xFF) && (M2C_FIELD(temp_s2, u8 *, 0x134) != 0)) {
                    M2C_FIELD(temp_s2, u16 *, 0x13C) = 0x13U;
                }
                temp_v0_15 = M2C_FIELD(arg0, u16 *, 0xB6);
                M2C_FIELD(arg0, u16 *, 0xB6) = (u16) (temp_v0_15 + 1);
                if (temp_v0_15 == M2C_FIELD(arg2, u16 *, 0x14)) {
                    char_anim_play(2, temp_s2);
                    goto block_75;
                }
                goto block_76;
            }
        } else {
            /* Duplicate return node #119. Try simplifying control flow for better match */
            return var_v0;
        }
    } else {
        return var_v0;
    }
}
