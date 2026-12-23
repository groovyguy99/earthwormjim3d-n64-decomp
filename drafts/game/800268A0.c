#include "common.h"

M2C_UNK ai_play_sfx(s32, M2C_UNK);                /* extern */
M2C_UNK screen_wipe_start(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK dialog_handle_input(void *);                      /* extern */
M2C_UNK asset_load_temp(u16);                         /* extern */
M2C_UNK asset_load_persistent(u16, M2C_UNK, s32, s32);      /* extern */
s32 enemy_can_be_hit(void *);                          /* extern */
M2C_UNK obj_hit_handler(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK char_anim_play();
M2C_UNK char_anim_play_blend();
M2C_UNK save_write();                            /* extern */
s32 save_get(M2C_UNK, u16);                    /* extern */
M2C_UNK save_set(M2C_UNK, u16, s32);           /* extern */
M2C_UNK enemy_update_grid_links(s32, f32, f32, void *, void *); /* extern */
M2C_UNK save_store_level_flags(void *, void *);              /* extern */
M2C_UNK menu_open_confirm(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK menu_show_progress(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK projectile_fire(s16, s16, f32 *, f32 *, s32, f32, f32, f32, s32); /* extern */
M2C_UNK hud_show_element(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 player_add_health(void **, s16);                    /* extern */
M2C_UNK player_start_pushed(void **, f32 *);              /* extern */
M2C_UNK player_end_pushed(void **);                     /* extern */
M2C_UNK player_end_b_move(void **);                     /* extern */
M2C_UNK player_land(void **);                     /* extern */
M2C_UNK player_start_fall(void **, f32, void **);       /* extern */
M2C_UNK player_ledge_grab(void **, void *);             /* extern */
M2C_UNK player_ledge_hang(void **, void *);             /* extern */
M2C_UNK player_drown(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK player_hurt_bounce(void **, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK player_climb_update(void **, s32, void *);        /* extern */
M2C_UNK player_swing_update(void **, void *, void *);     /* extern */
M2C_UNK player_release_hang(void **, M2C_UNK);            /* extern */
M2C_UNK player_set_anim_frame(M2C_UNK, void **);            /* extern */
M2C_UNK player_set_anim(M2C_UNK, void **);            /* extern */
M2C_UNK music_play_level(M2C_UNK);                     /* extern */
M2C_UNK music_fade_out(M2C_UNK, s32);                /* extern */
M2C_UNK music_reset();                            /* extern */
void *level_find_nth_type4_obj(u8);                            /* extern */
M2C_UNK levobj_update_bounds(void *, void *, f32 *);       /* extern */
M2C_UNK trigger_fire(M2C_UNK *, s16, s32, void *); /* extern */
M2C_UNK trigger_check_collide(void *, void *, M2C_UNK);     /* extern */
s32 trigger_get_flag(s16);                             /* extern */
M2C_UNK levobj_15_breakable(void *, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK levobj_run(void *, M2C_UNK *, M2C_UNK);  /* extern */
s32 sfx_get_obj_handle(void **, M2C_UNK);                /* extern */
M2C_UNK sfx_stop_owner(M2C_UNK *, void **);          /* extern */
M2C_UNK sfx_play_if_idle(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, u32); /* extern */
M2C_UNK sfx_play(M2C_UNK *, u16, s32, M2C_UNK, void **, s32); /* extern */
M2C_UNK sfx_play_3d(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK32 *, void *, s32); /* extern */
M2C_UNK sfx_play_voice_line(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK sfx_fade_all(M2C_UNK);                     /* extern */
M2C_UNK sfx_stop_obj_id(M2C_UNK *, M2C_UNK, void **, M2C_UNK); /* extern */
M2C_UNK sfx_play_varied(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
s32 obj_spawn(s32, s32, f32 *, f32, f32 *, s32); /* extern */
M2C_UNK particles_spawn_sprite(M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK *); /* extern */
f32 rand_float();                                /* extern */
s32 rand_byte(void *);                          /* extern */
f32 rand_signed_float(void);
M2C_UNK debug_printf(M2C_UNK *, u16, M2C_UNK *, s32, M2C_UNK); /* extern */
M2C_UNK mtxf_mul(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK mtxf_mul_vec3s(s16 *, void *, s32);          /* extern */
f32 *heap_reserve(M2C_UNK, s32, M2C_UNK32);        /* extern */
M2C_UNK mtx_mul_vec3(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *, void *); /* extern */
f32 vec3_normalize(f32 *, void *);                   /* extern */
M2C_UNK MusHandleSetVolume(s32, s32);                    /* extern */
M2C_UNK MusHandleSetFreqOffset(s32, f32);                    /* extern */
f32 sqrtf(f32); /* extern */
M2C_UNK memset(f32 *, M2C_UNK, M2C_UNK);     /* extern */
f64 sqrt(f64, void **);                    /* extern */
s32 bossfight_drop_item(u8 arg0, s32 arg1, void ***arg2); /* static */
void player_set_anim_raw(s16 arg0);                       /* static */
void bossfight_set_boss_anim(s32 arg0);                       /* static */
void boss_defeat();                               /* static */
f32 collision_get_floor(f32 arg0, f32 arg1, f32 *arg2, f32 *arg3, M2C_UNK); /* static */
f32 plane_get_y(f32 arg0, f32 arg1, s16 arg2, s16 arg3, void *, f32 *); /* static */
u8 collision_push_from_walls(M2C_UNK *arg0, f32 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5); /* static */
u8 collision_sweep(M2C_UNK *arg0, f32 *arg1, void **arg2, f32 arg3, s32 *arg4, u8 arg5, u8 *arg6, u8 arg7); /* static */
extern u16 gExitPromptTimer;
extern u8 D_800A6E40;
extern u16 gDebugCollisionCount;
extern M2C_UNK gFloorCache;
extern M2C_UNK D_800A6E48;
extern M2C_UNK D_800A6E4C;
extern f32 D_800A6E50;
extern u16 gFloorCacheNext;
extern u16 gPlayerPushTimer;
extern M2C_UNK gDeathCameraFrame;
extern u16 gBossRewardModelIds;
extern u16 gBossRewardTempId;
extern void **D_800AF148;
extern void *D_800AF154;
extern f32 D_800AF164;
extern M2C_UNK gPlayerAnimFrameCounts;
extern M2C_UNK D_800BD318;
extern M2C_UNK D_800C1710;
extern M2C_UNK D_800C1728;
extern M2C_UNK kZeroVec;
extern M2C_UNK D_800D3720;
extern s32 gMenuMode;
extern u8 gCollisionStepHit;
extern u8 gCheatInvincible;
extern f32 D_800E03D4;
extern f32 D_800E03DC;
extern u16 D_800E03E0;
extern u8 D_800E03E2;
extern s32 D_800E03E4;
extern s16 D_800E03E8;
extern s32 gDeathCause;
extern M2C_UNK gProjMatrix;
extern M2C_UNK gCameraViewMatrix;
extern M2C_UNK D_800E9BD0;
extern f32 gCameraForwardX;
extern f32 gCameraForwardZ;
extern void *gCameraParams;
extern s32 gCameraUnk1D0;
extern f32 gCameraBlend;
extern s32 gCollisionObjs;
extern u16 gCollisionCellSize;
extern u16 gCollisionCellScale;
extern u16 D_800E9DA8;
extern u16 D_800E9DAA;
extern s32 D_800E9E4C;
extern s32 gLevelEnemies;
extern M2C_UNK gLevelTriggers;

void bossfight_update_reward(void) {
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 sp30;                                       /* compiler-managed */
    f32 sp34;                                       /* compiler-managed */
    f32 sp38;                                       /* compiler-managed */
    f32 sp40;
    f32 sp44;
    f32 sp48;
    M2C_UNK var_a1;
    M2C_UNK var_a3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    s16 temp_a0_3;
    s32 temp_s0_2;
    s32 var_a0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s3;
    s32 var_s3_2;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u32 temp_v1_10;
    u32 temp_v1_9;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_8;

    temp_a0 = M2C_FIELD(D_800AF148, void **, 0x48C);
    if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, s32 *, 0xE70) == 3)) {
        if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0x14) {
            save_store_level_flags(D_800AF154, D_800AF154);
            var_s3 = 0;
            save_write();
            if ((s32) M2C_FIELD(D_800AF154, u16 *, 8) > 0) {
                var_a0 = 0;
                do {
                    temp_v1 = M2C_FIELD(D_800AF154, s32 *, 0xC) + var_a0;
                    temp_v0 = M2C_FIELD(temp_v1, void **, 0xC);
                    if ((temp_v0 != NULL) && ((M2C_FIELD(temp_v0, u16 *, 2) & 0x1FF) == 4)) {
                        M2C_FIELD(&D_800E03E0, u16 *, 0) = 0;
                        gCameraBlend = 1.0f;
                        M2C_FIELD(&D_800E03E0, s8 *, 2) = 1;
                        M2C_FIELD(&D_800E03E0, s16 *, 8) = (s16) M2C_FIELD(M2C_FIELD(temp_v1, void **, 0xC), u8 *, 1);
                        M2C_FIELD(&D_800E03E0, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(temp_v1, void **, 0xC), u8 *, 0);
                    }
                    var_s3 += 1;
                    var_a0 += 0xD0;
                } while (var_s3 < (s32) M2C_FIELD(D_800AF154, u16 *, 8));
            }
        } else {
            var_s3_2 = 0;
            if ((s32) M2C_FIELD(temp_a0, u16 *, 8) > 0) {
                do {
                    temp_a0_2 = M2C_FIELD(D_800AF148, void **, 0x48C);
                    temp_a1 = temp_a0_2 + (var_s3_2 << 5);
                    if (M2C_FIELD(temp_a1, u8 *, 0x28) == 5) {
                        temp_s0 = M2C_FIELD(temp_a1, void **, 0x24);
                        M2C_FIELD(temp_a0_2, u16 *, 0xE76) = (u16) (M2C_FIELD(temp_a0_2, u16 *, 0xE76) + 1);
                        temp_v0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void **, 0), void **, 0xB8), void **, 0x2C);
                        sp20 = M2C_FIELD(temp_v0_2, f32 *, 0xA0);
                        sp24 = M2C_FIELD(temp_v0_2, f32 *, 0xA4);
                        sp28 = M2C_FIELD(temp_v0_2, f32 *, 0xA8);
                        if (sp20 != 0.0f) {
                            temp_v1_2 = M2C_BITWISE(u16, sp20);
                            sp20 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
                        }
                        if (sp24 != 0.0f) {
                            temp_v1_3 = M2C_BITWISE(u16, sp24);
                            sp24 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
                        }
                        if (sp28 != 0.0f) {
                            temp_v1_4 = M2C_BITWISE(u16, sp28);
                            sp28 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
                        }
                        temp_ft3 = M2C_BITWISE(f32, sp24) + 20.0f;
                        temp_ft1 = M2C_BITWISE(f32, sp20) + (gCameraForwardX * 5.0f);
                        temp_ft2 = M2C_BITWISE(f32, sp28) + (gCameraForwardZ * 5.0f);
                        sp24 = temp_ft3;
                        sp20 = temp_ft1;
                        sp28 = temp_ft2;
                        temp_a1_2 = M2C_FIELD(D_800AF148, void **, 0x48C);
                        temp_ft0 = (f32) ((M2C_FIELD(temp_a1_2, u16 *, 0xE76) % 40) & 0xFFFF) / 40.0f;
                        temp_ft0_2 = temp_ft0 * temp_ft0;
                        sp20 = temp_ft1 + ((M2C_FIELD(*M2C_FIELD(temp_a1_2, void ***, 0), f32 *, 0x70) - temp_ft1) * temp_ft0_2);
                        sp24 = temp_ft3 + (((M2C_FIELD(*M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void ***, 0), f32 *, 0x74) + 10.0f) - temp_ft3) * temp_ft0_2);
                        sp28 = temp_ft2 + ((M2C_FIELD(*M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void ***, 0), f32 *, 0x78) - temp_ft2) * temp_ft0_2);
                        sp30 = sp20;
                        sp34 = sp24;
                        sp38 = sp28;
                        if (sp30 != 0.0f) {
                            temp_v1_5 = M2C_BITWISE(u16, sp30);
                            sp30 = ((temp_v1_5 & 0xFF80) + 0x180) | (temp_v1_5 & 0x7F);
                        }
                        if (sp34 != 0.0f) {
                            temp_v1_6 = M2C_BITWISE(u16, sp34);
                            sp34 = ((temp_v1_6 & 0xFF80) + 0x180) | (temp_v1_6 & 0x7F);
                        }
                        if (sp38 != 0.0f) {
                            temp_v1_7 = M2C_BITWISE(u16, sp38);
                            sp38 = ((temp_v1_7 & 0xFF80) + 0x180) | (temp_v1_7 & 0x7F);
                        }
                        levobj_update_bounds(D_800AF154, temp_s0, &sp30);
                        temp_v1_8 = M2C_FIELD(temp_s0, void **, 0x10);
                        M2C_FIELD(temp_v1_8, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1_8, u8 *, 0xCC) | 1);
                        M2C_FIELD(temp_s0, s32 *, 0xA0) = (s32) sp30;
                        M2C_FIELD(temp_s0, s32 *, 0xA4) = (s32) sp34;
                        M2C_FIELD(temp_s0, s32 *, 0xA8) = (s32) sp38;
                        if (M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), u16 *, 0xE76) == 0xC7) {
                            M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFFE);
                        }
                        if (M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), u16 *, 0xE76) == 0xDC) {
                            temp_a0_3 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), s16 *, 0xE);
                            if (temp_a0_3 >= 0) {
                                if (!(trigger_get_flag(temp_a0_3) & 0xFF)) {
                                    var_s1 = 0;
                                    do {
                                        trigger_fire(D_800AF154 + 0x174, (s16) ((u16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), s16 *, 0xE) + var_s1), 1, D_800AF154);
                                        var_s1 += 1;
                                    } while (var_s1 < 5);
                                    save_store_level_flags(D_800AF154);
                                    save_set(0, M2C_FIELD(D_800AF154, u16 *, 0x168), save_get(0, M2C_FIELD(D_800AF154, u16 *, 0x168)) + 5);
                                    save_write();
                                }
                            }
                            menu_show_progress(0, 0, 0);
                            gMenuMode = 4;
                        }
                        if (((M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), u16 *, 0xE76) % 40) & 0xFFFF) == 5) {
                            sfx_play(&D_800D3720, 0xEAU, 0x7F, 0x64, D_800AF148, 1);
                            temp_v1_9 = (M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), u16 *, 0xE76) / 40) & 0xFFFF;
                            switch (temp_v1_9) {    /* switch 1 */
                            case 0:                 /* switch 1 */
                                var_a1 = 0x8D;
block_43:
                                sfx_play_voice_line(&D_800D3720, var_a1, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                                break;
                            case 1:                 /* switch 1 */
                                var_a1 = 0x8F;
                                goto block_43;
                            case 2:                 /* switch 1 */
                                var_a1 = 0x8E;
                                goto block_43;
                            case 3:                 /* switch 1 */
                                var_a1 = 0x91;
                                goto block_43;
                            case 4:                 /* switch 1 */
                                var_a1 = 0x92;
                                goto block_43;
                            }
                        }
                        temp_v0_3 = M2C_FIELD(D_800AF148, void **, 0x48C);
                        temp_v1_10 = (M2C_FIELD(temp_v0_3, u16 *, 0xE76) / 40) & 0xFFFF;
                        if (((M2C_FIELD(temp_v0_3, u16 *, 0xE76) % 40) & 0xFFFF) == 0x27) {
                            switch (temp_v1_10) {   /* switch 2 */
                            case 0:                 /* switch 2 */
                                var_a3 = 0x64;
block_52:
                                sfx_play(&D_800D3720, 0xE9U, 0x7F, var_a3, D_800AF148, 1);
                                break;
                            case 1:                 /* switch 2 */
                                var_a3 = 0x6E;
                                goto block_52;
                            case 2:                 /* switch 2 */
                                var_a3 = 0x5F;
                                goto block_52;
                            case 3:                 /* switch 2 */
                                var_a3 = 0x69;
                                goto block_52;
                            case 4:                 /* switch 2 */
                                var_a3 = 0x5A;
                                goto block_52;
                            }
                            var_s1_2 = 0;
                            do {
                                var_s1_2 += 1;
                                sp40 = rand_signed_float();
                                sp44 = rand_float() + 1.0f;
                                sp48 = rand_signed_float();
                                temp_s0_2 = ((rand_byte() & 0xF) + 0x28) & 0xFFFF;
                                obj_spawn(0x074104B9, temp_s0_2, &sp20, (rand_float() * 3.0f) + 1.0f, &sp40, 0);
                            } while (var_s1_2 < 0x14);
                        }
                    }
                    var_s3_2 += 1;
                } while (var_s3_2 < (s32) M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), u16 *, 8));
            }
        }
    }
}

void bossfight_draw_items(void) {
    M2C_UNK sp18;
    f32 sp50;
    f32 sp58;
    s32 sp5C;
    f32 sp60;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 temp_a0;
    s32 var_s0;
    s32 var_s1;
    u8 temp_v0;
    void **temp_v1;
    void *temp_a3;

    var_a3 = &sp18;
    var_a2 = &gProjMatrix;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&gProjMatrix + 0x40));
    sp50 = -sp50;
    mtxf_mul(&sp18, &gCameraViewMatrix, &sp18, var_a3);
    temp_v1 = D_800AF148;
    var_s0 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(temp_v1, void **, 0x48C), u16 *, 8) > 0) {
        var_s1 = 0xC;
        do {
            temp_a3 = M2C_FIELD(temp_v1, s32 *, 0x48C) + var_s1;
            if (M2C_FIELD(temp_a3, u8 *, 0x1D) == 0) {
                temp_v0 = M2C_FIELD(temp_a3, u8 *, 0x1C);
                if (temp_v0 == 0) {
                    particles_spawn_sprite(0x44, 0, 0xFF, temp_a3, &sp18);
                } else if (temp_v0 == 1) {
                    temp_a0 = M2C_FIELD(temp_a3, f32 *, 8);
                    sp58 = M2C_FIELD(temp_a3, f32 *, 0);
                    sp5C = M2C_FIELD(temp_a3, s32 *, 4);
                    sp60 = temp_a0;
                    sp58 += M2C_FIELD(M2C_FIELD(temp_a3, void **, 0x18), f32 *, 0x70) * 6.0f;
                    sp60 += M2C_FIELD(M2C_FIELD(temp_a3, void **, 0x18), f32 *, 0x78) * 6.0f;
                    obj_spawn(0x0CE40819, 1, &sp58, (rand_signed_float(temp_a0) * 0.5f) + 3.3f, NULL, 0);
                }
            }
            var_s0 += 1;
            var_s1 += 0x20;
        } while (var_s0 < (s32) M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), u16 *, 8));
    }
}

void bossfight_check_exit(void **arg0) {
    M2C_UNK sp20;
    s32 sp38;
    f32 sp3F8;
    s32 sp3FC;
    s32 sp400;
    M2C_UNK *var_a1;
    s32 var_a0;
    void *temp_s0;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = M2C_FIELD(arg0, void **, 0x48C);
    sp3F8 = M2C_FIELD(temp_v0, f32 *, 0xDCC);
    sp3FC = M2C_FIELD(temp_v0, s32 *, 0xDD0);
    sp400 = M2C_FIELD(temp_v0, s32 *, 0xDD4);
    sp38 = 0;
    collision_sweep(&sp20, &sp3F8, arg0 + 0x358, 4.0f, NULL, 0U, NULL, 0U);
    var_a0 = 0;
    if ((s32) sp3C > 0) {
        var_a1 = &sp20;
loop_2:
        temp_s0 = M2C_FIELD(var_a1, void **, 0x20);
        if (temp_s0 != NULL) {
            temp_v1 = M2C_FIELD(temp_s0, void **, 0xC);
            if ((temp_v1 != NULL) && (M2C_FIELD(temp_v1, u8 *, 3) == 4) && (gExitPromptTimer == 0) && !(M2C_FIELD(temp_v1, u8 *, 2) & 1) && (M2C_FIELD(&D_800E03E2, u8 *, 0) == 0)) {
                gExitPromptTimer = 0x32;
                menu_open_confirm(var_a0, var_a1, 0x32, 4);
                M2C_FIELD(&D_800E03E2, s16 *, 6) = (s16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u8 *, 1);
                M2C_FIELD(&D_800E03E2, s32 *, 2) = (s32) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u8 *, 0);
                return;
            }
        }
        var_a0 += 1;
        var_a1 += 4;
        if (var_a0 >= (s32) sp3C) {
            goto block_10;
        }
        goto loop_2;
    }
block_10:
    if (gExitPromptTimer != 0) {
        gExitPromptTimer -= 1;
    }
}

s32 bossfight_move_racer(f32 *arg0, void *arg1) {
    M2C_UNK sp18;
    u16 sp34;
    f32 sp3F0;
    f32 sp400;
    f32 sp408;
    f32 sp410;
    f32 sp414;
    f32 sp418;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft0_8;
    f32 temp_ft0_9;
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
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_fs0;
    f32 var_fv0;
    f64 temp_fa0;
    f64 var_fv0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u8 temp_v1_10;
    u8 temp_v1_11;
    u8 temp_v1_7;
    u8 temp_v1_8;
    u8 temp_v1_9;
    void **temp_a0_2;
    void *temp_a0;
    void *temp_a2;
    void *temp_v0;
    void *temp_v1_12;
    void *temp_v1_13;
    void *var_v1;

    var_fs0 = saved_reg_f20;
    var_s2 = 1;
    if ((u8) M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u8 *, 0xE74) >= 0x21U) {
        M2C_FIELD(arg1, f32 *, 0xC) = -1.0f;
    }
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        var_v1 = *M2C_FIELD(D_800AF148, void ***, 0x48C);
    } else {
        var_v1 = M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), void **, 4);
    }
    if (M2C_FIELD(var_v1, u8 *, 0x8C) != 0) {
        temp_a2 = M2C_FIELD(var_v1, void **, 0x90);
        M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(temp_a2, f32 *, 0xA0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_a2, f32 *, 0xA4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_a2, f32 *, 0xA8);
        if (M2C_FIELD(arg0, f32 *, 0) != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
            M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 4) != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 4));
            M2C_FIELD(arg0, f32 *, 4) = (s16) (((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 8) != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 8));
            M2C_FIELD(arg0, f32 *, 8) = (s16) (((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F));
        }
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) + (M2C_FIELD(temp_a2, f32 *, 0x90) * 0.1f));
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + (M2C_FIELD(temp_a2, f32 *, 0x94) * 0.1f));
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + (M2C_FIELD(temp_a2, f32 *, 0x98) * 0.1f));
        vec3_normalize(arg0 + 0x18, temp_a2);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
        M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
        return 1;
    }
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) - (((f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u16 *, 0) / 128.0f) * D_800AF164));
    sp410 = M2C_FIELD(arg0, f32 *, 0);
    sp414 = M2C_FIELD(arg0, f32 *, 4);
    sp418 = M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0) += M2C_FIELD(arg0, f32 *, 0xC) * D_800AF164;
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) + (M2C_FIELD(arg0, f32 *, 0x10) * D_800AF164));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (M2C_FIELD(arg0, f32 *, 0x14) * D_800AF164));
    sp34 = 0;
    if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0x13) {
        var_fs0 = M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 4) = 17.0f;
        sp414 = 17.0f;
    }
    collision_push_from_walls(&sp18, arg0, sp410, sp414, sp418, 5.0f);
    if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0x13) {
        M2C_FIELD(arg0, f32 *, 4) = var_fs0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        bossfight_check_exit(D_800AF148);
    }
    if (sp34 != 0) {
        temp_ft1 = M2C_FIELD(arg0, f32 *, 0x18);
        temp_fs0 = (temp_ft1 * sp100) + (M2C_FIELD(arg0, f32 *, 0x20) * sp108);
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_ft1 - (sp100 * temp_fs0 * 1.5f));
        temp_ft1_2 = M2C_FIELD(arg0, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) - (sp108 * temp_fs0 * 1.5f));
        temp_fs0_2 = (temp_ft1_2 * sp100) + (M2C_FIELD(arg0, f32 *, 0x14) * sp108);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_ft1_2 - (sp100 * temp_fs0_2 * 1.5f));
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x14) - (sp108 * temp_fs0_2 * 1.5f));
        if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
            sfx_play(&D_800D3720, 0xD9U, 0x7F, 0x64, D_800AF148, 1);
        }
    }
    temp_fv0 = collision_get_floor(M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, f32 *, 8), &sp3F0, NULL);
    if (temp_fv0 <= -500.0f) {
        temp_v0 = M2C_FIELD(M2C_FIELD(*M2C_FIELD(D_800AF148, void ***, 0x48C), void **, 0xB8), void **, 0x2C);
        M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(temp_v0, f32 *, 0xA0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA8);
        if (M2C_FIELD(arg0, f32 *, 0) != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
            M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 4) != 0.0f) {
            temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 4));
            M2C_FIELD(arg0, f32 *, 4) = (s16) (((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 8) != 0.0f) {
            temp_v1_6 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 8));
            M2C_FIELD(arg0, f32 *, 8) = (s16) (((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F));
        }
        M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) + 10.0f);
    }
    temp_fv1 = M2C_FIELD(arg0, f32 *, 4);
    if (temp_fv1 < temp_fv0) {
        temp_fv1_2 = temp_fv0 - temp_fv1;
        M2C_FIELD(arg0, f32 *, 0x2C) = temp_fv1_2;
        if (M2C_FIELD(arg0, f32 *, 0x10) < temp_fv1_2) {
            if (temp_fv1_2 > 1.4f) {
                M2C_FIELD(arg0, f32 *, 0x2C) = 1.4f;
            }
            if (M2C_FIELD(arg0, f32 *, 0x10) < -0.7f) {
                var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) * 0.6f;
            } else {
                var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) * 2.6f;
            }
            M2C_FIELD(arg0, f32 *, 0x10) = var_fv0;
        }
        M2C_FIELD(arg0, f32 *, 4) = temp_fv0;
    } else if (temp_fv0 < (temp_fv1 - 1.0f)) {
        var_s2 = 0;
    }
    temp_v1_7 = M2C_FIELD(arg0, u8 *, 0x35);
    if (temp_v1_7 != 0) {
        if (((s32) temp_v1_7 % (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u16 *, 4)) == 0) {
            if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
                sfx_play(&D_800D3720, 0xDBU, 0x7F, 0x64, D_800AF148, 1);
            }
            bossfight_drop_item(M2C_FIELD(arg0, u8 *, 0x34), 0);
        }
        if (M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), s32 *, 0xE70) != 2) {
            temp_v1_8 = M2C_FIELD(arg0, u8 *, 0x35) - 1;
            M2C_FIELD(arg0, u8 *, 0x35) = temp_v1_8;
            M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((f32) (temp_v1_8 & 0xFF) * 0.015f);
        } else {
            temp_v1_9 = M2C_FIELD(arg0, u8 *, 0x35);
            if (temp_v1_9 < 0xBU) {
                M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
            } else {
                M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((f32) (temp_v1_9 - 0xA) * 0.03f);
            }
        }
        temp_ft2 = M2C_FIELD(arg0, f32 *, 0x18) + (M2C_FIELD(arg0, f32 *, 0x20) * M2C_FIELD(arg0, f32 *, 0x28));
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0xC) * 0.9f);
        M2C_FIELD(arg0, f32 *, 0x18) = temp_ft2;
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x14) * 0.9f);
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + (-temp_ft2 * M2C_FIELD(arg0, f32 *, 0x28)));
    } else {
        temp_v1_10 = M2C_FIELD(arg0, u8 *, 0x36);
        temp_v1_11 = temp_v1_10 - 1;
        if (temp_v1_10 != 0) {
            temp_a0 = M2C_FIELD(arg0, void **, 0x48);
            M2C_FIELD(arg0, u8 *, 0x36) = temp_v1_11;
            temp_ft0 = ((f32) M2C_FIELD(temp_a0, u16 *, 8) / 128.0f) + ((f32) M2C_FIELD(temp_a0, u16 *, 0xA) / 128.0f);
            temp_fs0_3 = (((f32) (temp_v1_11 & 0xFF) / 10.0f) * temp_ft0) + temp_ft0;
            temp_ft1_3 = M2C_FIELD(arg0, f32 *, 0xC);
            temp_ft0_2 = M2C_FIELD(arg0, f32 *, 0x14);
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_ft1_3 + (((M2C_FIELD(arg0, f32 *, 0x18) * temp_fs0_3) - temp_ft1_3) * 0.2f));
            M2C_FIELD(arg0, f32 *, 0x14) = (f32) (temp_ft0_2 + (((M2C_FIELD(arg0, f32 *, 0x20) * temp_fs0_3) - temp_ft0_2) * 0.2f));
            temp_fv1_3 = (M2C_FIELD(arg0, f32 *, 0x28) + (M2C_FIELD(arg1, f32 *, 8) * 0.01f)) * 0.7f;
            temp_ft0_3 = M2C_FIELD(arg0, f32 *, 0x18) + (M2C_FIELD(arg0, f32 *, 0x20) * temp_fv1_3);
            M2C_FIELD(arg0, f32 *, 0x28) = temp_fv1_3;
            M2C_FIELD(arg0, f32 *, 0x18) = temp_ft0_3;
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + (-temp_ft0_3 * M2C_FIELD(arg0, f32 *, 0x28)));
        } else {
            temp_v1_12 = M2C_FIELD(arg0, void **, 0x48);
            temp_ft2_2 = M2C_FIELD(arg0, f32 *, 0x24);
            temp_fs0_4 = ((f32) M2C_FIELD(temp_v1_12, u16 *, 8) / 128.0f) + (temp_ft2_2 * ((f32) M2C_FIELD(temp_v1_12, u16 *, 0xA) / 128.0f));
            if (var_s2 & -(M2C_FIELD(arg0, u8 *, 0x37) == 0) & 0xFF) {
                temp_ft0_4 = M2C_FIELD(arg0, f32 *, 0xC);
                temp_v1_13 = M2C_FIELD(arg0, void **, 0x48);
                M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_ft0_4 + (((M2C_FIELD(arg0, f32 *, 0x18) * temp_fs0_4) - temp_ft0_4) * ((f32) M2C_FIELD(temp_v1_12, u16 *, 0xC) / 128.0f) * (((f32) M2C_FIELD(temp_v1_12, u16 *, 0xE) / 128.0f) - temp_ft2_2)));
                temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x14);
                M2C_FIELD(arg0, f32 *, 0x14) = (f32) (temp_fv1_4 + (((M2C_FIELD(arg0, f32 *, 0x20) * temp_fs0_4) - temp_fv1_4) * ((f32) M2C_FIELD(temp_v1_13, u16 *, 0xC) / 128.0f) * (((f32) M2C_FIELD(temp_v1_13, u16 *, 0xE) / 128.0f) - M2C_FIELD(arg0, f32 *, 0x24))));
            }
            if (M2C_FIELD(arg0, u8 *, 0x37) == 0) {
                temp_ft0_5 = M2C_FIELD(arg0, f32 *, 0x28) + (M2C_FIELD(arg1, f32 *, 8) * ((f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u16 *, 0x10) / 512.0f) * 0.1f);
                M2C_FIELD(arg0, f32 *, 0x28) = temp_ft0_5;
                temp_ft0_6 = temp_ft0_5 * (0.9f - (M2C_FIELD(arg0, f32 *, 0x24) * ((f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u16 *, 0x12) / 128.0f)));
                M2C_FIELD(arg0, f32 *, 0x28) = temp_ft0_6;
                if (M2C_FIELD(arg0, f32 *, 0x24) < 0.2f) {
                    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_ft0_6 * 1.08f);
                }
            }
            temp_ft0_7 = M2C_FIELD(arg0, f32 *, 0x18) + (M2C_FIELD(arg0, f32 *, 0x20) * M2C_FIELD(arg0, f32 *, 0x28) * D_800AF164);
            M2C_FIELD(arg0, f32 *, 0x18) = temp_ft0_7;
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + (-temp_ft0_7 * M2C_FIELD(arg0, f32 *, 0x28) * D_800AF164));
            temp_ft0_8 = M2C_FIELD(arg0, f32 *, 0x24);
            M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_ft0_8 + ((((M2C_FIELD(arg1, f32 *, 0xC) + 1.0f) * 0.5f) - temp_ft0_8) * 0.2f * D_800AF164));
        }
    }
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    vec3_normalize(arg0 + 0x18);
    if ((u32) M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u32 *, 0xE70) < 3U) {
        var_s2_2 = 0;
        var_s1 = 0;
        do {
            if (var_s2_2 != M2C_FIELD(arg0, u8 *, 0x34)) {
                temp_ft1_4 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD((M2C_FIELD(D_800AF148, void ***, 0x48C) + var_s1), f32 *, 0xDCC);
                sp400 = temp_ft1_4;
                temp_fv1_5 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD((M2C_FIELD(D_800AF148, void ***, 0x48C) + var_s1), f32 *, 0xDD4);
                sp408 = temp_fv1_5;
                temp_fs0_5 = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u16 *, 0x14) / 128.0f;
                temp_ft1_5 = (temp_ft1_4 * temp_ft1_4) + (temp_fv1_5 * temp_fv1_5);
                if (temp_ft1_5 < (temp_fs0_5 * temp_fs0_5)) {
                    temp_fa0 = (f64) temp_ft1_5;
                    var_fv0_2 = __builtin_fsqrt(temp_fa0);
                    temp_ft1_6 = (f32) var_fv0_2;
                    temp_ft0_9 = temp_fs0_5 - temp_ft1_6;
                    M2C_FIELD(arg0, f32 *, 0) += (sp400 / temp_ft1_6) * temp_ft0_9;
                    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + ((sp408 / temp_ft1_6) * temp_ft0_9));
                    temp_a0_2 = M2C_FIELD(D_800AF148, void ***, 0x48C);
                    if ((M2C_FIELD(M2C_FIELD(temp_a0_2, void **, 4), u16 *, 0x9A) == 0x66) && (M2C_FIELD(temp_a0_2, s32 *, 0xE70) == 0) && (M2C_FIELD(temp_a0_2, u8 *, 0xE74) == 0)) {
                        sfx_play(&D_800D3720, 0xA0U, 0x7F, 0x64, D_800AF148, 1);
                        M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), s8 *, 0xE74) = 0x40;
                        M2C_FIELD(D_800AF148, u8 *, 0x5CD) = (u8) (M2C_FIELD(D_800AF148, u8 *, 0x5CD) ^ 1);
                    }
                }
            }
            var_s2_2 += 1;
            var_s1 += 0x4C;
        } while (var_s2_2 < 2);
    }
    return 0;
}

s32 bossfight_drop_item(u8 arg0, s32 arg1, void ***arg2) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_a1;
    f32 temp_v0;
    s32 temp_v1_5;
    s32 var_v0;
    u16 var_a0;
    u16 var_t0;
    u8 temp_v1_2;
    void ***var_a2;
    void *temp_a0;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_6;
    void *temp_v1_7;

    var_a2 = arg2;
    var_t0 = -1U;
    var_a0 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), u16 *, 8) > 0) {
        do {
            var_a2 = M2C_FIELD(D_800AF148, void ****, 0x48C);
            temp_v1 = var_a2 + (var_a0 << 5);
            if ((M2C_FIELD(temp_v1, u8 *, 0x29) == (arg0 + 1)) && (M2C_FIELD(temp_v1, u8 *, 0x28) == (arg1 & 0xFF))) {
                var_t0 = var_a0;
                var_a0 = M2C_FIELD(var_a2, u16 *, 8);
            }
            var_a0 += 1;
        } while ((s32) var_a0 < (s32) M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), u16 *, 8));
    }
    var_v0 = 0;
    if (var_t0 != -1U) {
        temp_s0 = M2C_FIELD(D_800AF148, void ****, 0x48C) + ((var_t0 << 5) + 0xC);
        temp_v1_2 = M2C_FIELD(temp_s0, u8 *, 0x1C);
        M2C_FIELD(temp_s0, s8 *, 0x1D) = 0;
        if (temp_v1_2 != 1) {
            if ((s32) temp_v1_2 >= 2) {
                switch (temp_v1_2) {                /* irregular */
                case 2:
                    temp_v1_3 = M2C_FIELD(temp_s0, void **, 0x18);
                    M2C_FIELD(temp_v1_3, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 0xC8) | 1);
                    goto block_20;
                case 4:
                    temp_v1_4 = M2C_FIELD(D_800AF148, void ****, 0x48C) + (arg0 * 0x4C);
                    temp_v0 = M2C_FIELD(temp_v1_4, f32 *, 0xDCC);
                    sp10 = temp_v0;
                    sp14 = M2C_FIELD(temp_v1_4, f32 *, 0xDD0);
                    sp18 = M2C_FIELD(temp_v1_4, f32 *, 0xDD4);
                    sp14 += 9.0f;
                    M2C_FIELD(temp_s0, f32 *, 0) = temp_v0;
                    M2C_FIELD(temp_s0, f32 *, 4) = sp14;
                    M2C_FIELD(temp_s0, f32 *, 8) = sp18;
                    M2C_FIELD(temp_s0, f32 *, 0x10) = 2.0f;
                    M2C_FIELD(temp_s0, u8 *, 0x1C) = 3U;
                    goto block_20;
                default:
                    return 1;
                }
            } else {
                if (temp_v1_2 != 0) {
                    return 1;
                }
                temp_v1_5 = arg0 * 0x4C;
                temp_a0 = M2C_FIELD(D_800AF148, void ****, 0x48C) + temp_v1_5;
                M2C_FIELD(temp_a0, u8 *, 0xDFC) = (u8) (M2C_FIELD(temp_a0, u8 *, 0xDFC) - 1);
                temp_v0_2 = M2C_FIELD(D_800AF148, void ****, 0x48C) + temp_v1_5;
                temp_a1 = M2C_FIELD(temp_v0_2, f32 *, 0xDD4);
                sp10 = M2C_FIELD(temp_v0_2, f32 *, 0xDCC);
                sp14 = M2C_FIELD(temp_v0_2, f32 *, 0xDD0);
                sp18 = temp_a1;
                sp14 += 8.0f;
                M2C_FIELD(temp_s0, f32 *, 0) = sp10;
                M2C_FIELD(temp_s0, f32 *, 4) = sp14;
                M2C_FIELD(temp_s0, f32 *, 8) = sp18;
                sp10 = rand_signed_float(sp18, temp_a1, var_a2, arg0);
                sp14 = 3.0f;
                sp18 = rand_signed_float();
                vec3_normalize(&sp10);
                sp10 *= 5.0f;
                sp18 *= 5.0f;
                M2C_FIELD(temp_s0, f32 *, 0xC) = sp10;
                M2C_FIELD(temp_s0, f32 *, 0x10) = sp14;
                M2C_FIELD(temp_s0, f32 *, 0x14) = sp18;
                M2C_FIELD(temp_s0, s8 *, 0x1D) = 3;
                goto block_20;
            }
        } else {
            temp_v1_6 = M2C_FIELD(temp_s0, void **, 0x18);
            M2C_FIELD(temp_v1_6, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_6, u16 *, 0xC8) | 1);
            temp_v1_7 = M2C_FIELD(D_800AF148, void ****, 0x48C) + (arg0 * 0x4C);
            M2C_FIELD(temp_v1_7, u8 *, 0xDFD) = (u8) (M2C_FIELD(temp_v1_7, u8 *, 0xDFD) - 1);
block_20:
            var_v0 = 1;
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return var_v0;
        }
    } else {
        return var_v0;
    }
}

void bossfight_steer_to_target(f32 *arg0, void *arg1) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_a1;
    f32 temp_fv1;
    f32 var_ft0;
    f32 var_ft0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *temp_v0;

    temp_v0 = M2C_FIELD(M2C_FIELD(*M2C_FIELD(D_800AF148, void ***, 0x48C), void **, 0xB8), void **, 0x2C);
    temp_a1 = M2C_FIELD(temp_v0, f32 *, 0xA8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA0);
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA4);
    M2C_FIELD(arg0, f32 *, 0x44) = temp_a1;
    if (M2C_FIELD(arg0, f32 *, 0x3C) != 0.0f) {
        temp_v1 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x3C));
        M2C_FIELD(arg0, f32 *, 0x3C) = (s16) (((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F));
    }
    if (M2C_FIELD(arg0, f32 *, 0x40) != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x40));
        M2C_FIELD(arg0, f32 *, 0x40) = (s16) (((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F));
    }
    if (M2C_FIELD(arg0, f32 *, 0x44) != 0.0f) {
        temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x44));
        M2C_FIELD(arg0, f32 *, 0x44) = (s16) (((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F));
    }
    sp14 = 0.0f;
    sp10 = M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(arg0, f32 *, 0);
    sp18 = M2C_FIELD(arg0, f32 *, 0x44) - M2C_FIELD(arg0, f32 *, 8);
    temp_fv1 = vec3_normalize(&sp10, M2C_BITWISE(void *, temp_a1));
    if (M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), s32 *, 0xE70) == 3) {
        if (temp_fv1 < 50.0f) {
            var_ft0 = (sp10 * M2C_FIELD(arg0, f32 *, 0x18)) + (sp18 * M2C_FIELD(arg0, f32 *, 0x20));
        } else {
            var_ft0 = (sp10 * M2C_FIELD(arg0, f32 *, 0x20)) - (sp18 * M2C_FIELD(arg0, f32 *, 0x18));
        }
        M2C_FIELD(arg1, f32 *, 8) = var_ft0;
        M2C_FIELD(arg1, M2C_UNK32 *, 0xC) = 0xBF000000;
        return;
    }
    if (temp_fv1 < 60.0f) {
        var_ft0_2 = (sp10 * M2C_FIELD(arg0, f32 *, 0x18)) + (sp18 * M2C_FIELD(arg0, f32 *, 0x20));
    } else {
        var_ft0_2 = (sp10 * M2C_FIELD(arg0, f32 *, 0x20)) - (sp18 * M2C_FIELD(arg0, f32 *, 0x18));
    }
    M2C_FIELD(arg1, f32 *, 8) = var_ft0_2;
    M2C_FIELD(arg1, M2C_UNK32 *, 0xC) = 0;
}

void bossfight_ai_steer(f32 *arg0, void *arg1) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    f32 temp_a0_3;
    f32 temp_a0_4;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_fs0;
    f32 var_fs1;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 temp_ft1_2;
    f64 var_ft1;
    f64 var_ft1_2;
    f64 var_fv1;
    f64 var_fv1_2;
    s32 temp_a0_2;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_5;
    s32 temp_s1;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_11;
    s32 temp_v1_2;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_s1;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    u16 temp_fp;
    u16 temp_v1_16;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 var_a1;
    u16 var_s1_2;
    u8 temp_s1_2;
    u8 temp_s1_3;
    u8 temp_s1_4;
    u8 temp_v0_5;
    u8 temp_v0_9;
    u8 temp_v1_7;
    u8 var_a0;
    u8 var_v0_3;
    void **temp_a0;
    void **temp_a0_7;
    void **temp_v0_2;
    void **temp_v0_6;
    void **temp_v0_7;
    void **temp_v0_8;
    void **temp_v1_10;
    void **temp_v1_13;
    void **temp_v1_17;
    void **temp_v1_6;
    void **temp_v1_8;
    void **temp_v1_9;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_s0;
    void *temp_s0_4;
    void *temp_s6;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v1_12;
    void *temp_v1_14;
    void *temp_v1_15;

    var_fs0 = saved_reg_f20;
    temp_a0 = M2C_FIELD(D_800AF148, void ***, 0x48C);
    temp_v1 = M2C_FIELD(temp_a0, s32 *, 0xE70);
    temp_s6 = M2C_FIELD(temp_a0, void **, 0xE6C);
    temp_fp = M2C_FIELD(M2C_FIELD(temp_a0, void **, 4), u16 *, 0x9A);
    temp_v1_2 = temp_v1 != 0;
    var_s4 = -1;
    if (temp_v1_2 & 0xFF) {
        temp_v0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_a0, void **, 0), void **, 0xB8), void **, 0x2C);
        M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA0);
        M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA4);
        M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA8);
        if (M2C_FIELD(arg0, f32 *, 0x3C) != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x3C));
            M2C_FIELD(arg0, f32 *, 0x3C) = (s16) (((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 0x40) != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x40));
            M2C_FIELD(arg0, f32 *, 0x40) = (s16) (((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 0x44) != 0.0f) {
            temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x44));
            M2C_FIELD(arg0, f32 *, 0x44) = (s16) (((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F));
        }
    } else if ((M2C_FIELD(D_800AF148, u8 *, 0x5CD) != 0) && !(M2C_FIELD(D_800AF154, s32 *, 0x250) & 0xF)) {
        bossfight_drop_item(1U, 0);
    }
    var_a0 = M2C_FIELD(arg0, u8 *, 0x33);
    if ((var_a0 == 0) & (temp_v1 == 0)) {
        M2C_FIELD(arg0, u8 *, 0x33) = 0xAU;
        temp_v1_6 = D_800AF148;
        var_s1 = 0;
        if ((s32) M2C_FIELD(M2C_FIELD(temp_v1_6, void ***, 0x48C), u16 *, 8) > 0) {
            var_s3 = 0xC;
            do {
                temp_s0 = M2C_FIELD(temp_v1_6, s32 *, 0x48C) + var_s3;
                if (M2C_FIELD(temp_s0, u8 *, 0x1D) == 0) {
                    temp_v1_7 = M2C_FIELD(temp_s0, u8 *, 0x1C);
                    if ((temp_v1_7 < 3U) && ((temp_v1_7 != 2) || ((u8) M2C_FIELD(arg0, u8 *, 0x32) < (u16) M2C_FIELD(temp_s6, u16 *, 0)))) {
                        temp_fv0 = M2C_FIELD(temp_s0, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0);
                        sp28 = temp_fv0;
                        temp_ft0 = M2C_FIELD(temp_s0, f32 *, 8) - M2C_FIELD(arg0, f32 *, 8);
                        temp_fa0 = (f64) ((temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0));
                        var_ft1 = sqrt(temp_fa0);
                        sp30 = temp_ft0;
                        if (var_ft1 != var_ft1) {
                            var_ft1 = sqrt(temp_fa0, (void **) var_a0);
                        }
                        temp_fs1 = (f32) var_ft1;
                        temp_ft3 = temp_fs1 + ((f32) M2C_FIELD(temp_s0, u8 *, 0x1C) * ((f32) M2C_FIELD(temp_s6, s16 *, 2) / 128.0f));
                        var_v1 = 1;
                        var_a0 = ~var_s4 == 0;
                        if (!(temp_ft3 < var_fs0)) {
                            var_v1 = 0;
                        }
                        if ((var_a0 | var_v1) != 0) {
                            temp_ft0_2 = sp28 / temp_fs1;
                            temp_fv1 = sp30 / temp_fs1;
                            sp28 = temp_ft0_2;
                            sp30 = temp_fv1;
                            temp_ft3_2 = temp_ft3 + ((1.0f - ((temp_ft0_2 * M2C_FIELD(arg0, f32 *, 0x18)) + (temp_fv1 * M2C_FIELD(arg0, f32 *, 0x20)))) * ((f32) M2C_FIELD(temp_s6, u16 *, 4) / 16.0f));
                            var_v0 = 1;
                            if (!(temp_ft3_2 < var_fs0)) {
                                var_v0 = 0;
                            }
                            if ((var_a0 | var_v0) != 0) {
                                var_fs0 = temp_ft3_2;
                                var_s4 = var_s1;
                            }
                        }
                    }
                }
                var_s1 += 1;
                var_s3 += 0x20;
            } while (var_s1 < (s32) M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u16 *, 8));
        }
        if (M2C_FIELD(arg0, u8 *, 0x32) != 0) {
            temp_v1_8 = M2C_FIELD(D_800AF148, void ***, 0x48C);
            if (M2C_FIELD(temp_v1_8, u8 *, 0xDFC) != 0) {
                temp_fv0_2 = M2C_FIELD(temp_v1_8, f32 *, 0xDCC) - M2C_FIELD(arg0, f32 *, 0);
                sp28 = temp_fv0_2;
                temp_ft0_3 = M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), f32 *, 0xDD4) - M2C_FIELD(arg0, f32 *, 8);
                temp_fa0_2 = (f64) ((temp_fv0_2 * temp_fv0_2) + (temp_ft0_3 * temp_ft0_3));
                var_ft1_2 = sqrt(temp_fa0_2);
                sp30 = temp_ft0_3;
                if (var_ft1_2 != var_ft1_2) {
                    var_ft1_2 = sqrt(temp_fa0_2, D_800AF148);
                }
                temp_fs1_2 = (f32) var_ft1_2;
                temp_ft3_3 = temp_fs1_2 * ((f32) M2C_FIELD(temp_s6, u16 *, 6) / 128.0f);
                var_v1_2 = 1;
                temp_a0_2 = ~var_s4 == 0;
                if (!(temp_ft3_3 < var_fs0)) {
                    var_v1_2 = 0;
                }
                if ((temp_a0_2 | var_v1_2) != 0) {
                    temp_ft0_4 = sp28 / temp_fs1_2;
                    temp_fv1_2 = sp30 / temp_fs1_2;
                    sp28 = temp_ft0_4;
                    sp30 = temp_fv1_2;
                    var_v0_2 = 1;
                    if (!((temp_ft3_3 + ((1.0f - ((temp_ft0_4 * M2C_FIELD(arg0, f32 *, 0x18)) + (temp_fv1_2 * M2C_FIELD(arg0, f32 *, 0x20)))) * ((f32) M2C_FIELD(temp_s6, u16 *, 8) / 16.0f))) < var_fs0)) {
                        var_v0_2 = 0;
                    }
                    if ((temp_a0_2 | var_v0_2) != 0) {
                        var_s4 = -2;
                    }
                }
            }
        }
        switch (var_s4) {                           /* switch 1; irregular */
        case -1:                                    /* switch 1 */
            break;
        case -2:                                    /* switch 1 */
            temp_v0_2 = M2C_FIELD(D_800AF148, void ***, 0x48C);
            M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0xDCC);
            M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0xDD0);
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0xDD4);
            var_v0_3 = 4;
            goto block_46;
        default:                                    /* switch 1 */
            temp_v0_3 = M2C_FIELD(D_800AF148, void ***, 0x48C) + (var_s4 << 5);
            M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(temp_v0_3, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(temp_v0_3, f32 *, 0x10);
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(temp_v0_3, f32 *, 0x14);
            break;
        }
    } else {
        var_v0_3 = var_a0 - 1;
block_46:
        M2C_FIELD(arg0, u8 *, 0x33) = var_v0_3;
    }
    sp2C = 0.0f;
    sp28 = M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(arg0, f32 *, 0);
    sp30 = M2C_FIELD(arg0, f32 *, 0x44) - M2C_FIELD(arg0, f32 *, 8);
    temp_ft1 = (sp28 * M2C_FIELD(arg0, f32 *, 0x20)) - (sp30 * M2C_FIELD(arg0, f32 *, 0x18));
    temp_fs1_3 = vec3_normalize(&sp28);
    M2C_FIELD(arg1, f32 *, 8) = temp_ft1;
    if (temp_v1_2 & 0xFF) {
        temp_s1 = M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), s32 *, 0xE70);
        if (temp_s1 == 1) {
            if (rand_byte() & 1) {
                sp60 = 0.0f;
                sp58 = 0.0f;
                sp5C = (rand_float() * 0.8f) + 0.2f;
                temp_a0_3 = M2C_FIELD(arg0, f32 *, 8);
                sp68 = M2C_FIELD(arg0, f32 *, 0);
                sp6C = M2C_FIELD(arg0, f32 *, 4);
                sp70 = temp_a0_3;
                sp68 += rand_signed_float(temp_a0_3) * 4.0f;
                sp70 += rand_signed_float() * 4.0f;
                temp_s0_2 = ((rand_byte() & 0x1F) + 5) & 0xFFFF;
                obj_spawn(0x08AD04B0, temp_s0_2, &sp68, (rand_float() * 3.0f) + 4.0f, &sp58, 0);
            }
            temp_v1_9 = M2C_FIELD(D_800AF148, void ***, 0x48C);
            if (M2C_FIELD(temp_v1_9, s32 *, 0xE70) == temp_s1) {
                if (temp_fs1_3 < 10.0f) {
                    M2C_FIELD(temp_v1_9, s32 *, 0xE70) = 2;
                    sfx_play(&D_800D3720, *(&D_800BD318 + (M2C_FIELD(M2C_FIELD(*M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), void ***, 4), void **, 0xD8), s32 *, 0x1120) * 0x60)), 0x64, 0x64, NULL, 3);
                }
                if (temp_fs1_3 > 80.0f) {
                    M2C_FIELD(arg1, f32 *, 0xC) = 1.0f;
                } else {
                    M2C_FIELD(arg1, f32 *, 0xC) = -1.0f;
                }
                temp_v0_4 = M2C_FIELD(D_800AF154, s32 *, 0x250) & 0x1F;
                var_fv1 = (f64) temp_v0_4;
                if (temp_v0_4 < 0) {
                    var_fv1 += 4294967296.0;
                }
                M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (((f32) var_fv1 / 63.0f) - 0.25f));
                M2C_FIELD(arg0, u8 *, 0x35) = 0U;
            } else {
                goto block_60;
            }
        } else {
block_60:
            if (!(M2C_FIELD(D_800AF154, s32 *, 0x250) & 3) && (M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), s32 *, 0xE70) != 3)) {
                M2C_FIELD(arg0, u8 *, 0x35) = (u8) (M2C_FIELD(arg0, u8 *, 0x35) + 1);
                if (rand_byte() & 1) {
                    temp_a0_4 = M2C_FIELD(arg0, f32 *, 8);
                    sp28 = M2C_FIELD(arg0, f32 *, 0);
                    sp2C = M2C_FIELD(arg0, f32 *, 4);
                    sp30 = temp_a0_4;
                    sp28 += rand_signed_float(temp_a0_4) * 15.0f;
                    sp2C += rand_signed_float() * 15.0f;
                    sp30 += rand_float() * 30.0f;
                    obj_spawn(0x08C904AC, 1, &sp28, 20.0f, NULL, 0);
                    sfx_play_varied(1, 0, 3, 0);
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0x35) == 0x28) {
                trigger_fire(D_800AF154 + 0x174, M2C_FIELD(M2C_FIELD(*M2C_FIELD(D_800AF148, void ***, 0x48C), void **, 0xB8), s16 *, 0x28), 1, D_800AF154);
                music_fade_out(0, 0x14);
                if (M2C_FIELD(D_800AF154, u16 *, 0x168) != 0x14) {
                    sfx_stop_obj_id(&D_800D3720, 0xD7, D_800AF148, 1);
                    sfx_play(&D_800D3720, 0xE8U, 0x7F, 0x9B, D_800AF148, 1);
                }
            }
            if ((u8) M2C_FIELD(arg0, u8 *, 0x35) >= 0x3DU) {
                temp_v1_10 = M2C_FIELD(D_800AF148, void ***, 0x48C);
                if (M2C_FIELD(temp_v1_10, s32 *, 0xE70) != 3) {
                    M2C_FIELD(temp_v1_10, s32 *, 0xE70) = 3;
                    M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), s16 *, 0xE76) = 0;
                }
            }
            M2C_FIELD(arg1, f32 *, 8) = -1.0f;
        }
    } else {
        temp_fv0_3 = (f32) ((2.0 * (1.0 - fabs((f64) temp_ft1))) - 1.0);
        M2C_FIELD(arg1, f32 *, 0xC) = temp_fv0_3;
        if ((u8) M2C_FIELD(arg0, u8 *, 0x30) < 0xAU) {
            if (temp_fv0_3 > -0.2f) {
                M2C_FIELD(arg1, f32 *, 0xC) = -0.2f;
            }
            if (rand_byte() & 1) {
                sp60 = 0.0f;
                sp58 = 0.0f;
                sp5C = (rand_float() * 0.8f) + 0.2f;
                temp_s0_3 = ((rand_byte() & 0x1F) + 5) & 0xFFFF;
                obj_spawn(0x08AD04B0, temp_s0_3, arg0, (2.0f * rand_float()) + 3.0f, &sp58, 0);
            }
        }
    }
    var_v0_4 = 1;
    if (!((f64) ((f32) M2C_FIELD(temp_s6, u16 *, 0xA) / 128.0f) < fabs((f64) M2C_FIELD(arg1, f32 *, 8)))) {
        var_v0_4 = 0;
    }
    var_v1_3 = 1;
    if (!(temp_fs1_3 < 40.0f)) {
        var_v1_3 = 0;
    }
    if (var_v0_4 & var_v1_3) {
        M2C_FIELD(arg1, f32 *, 0xC) = -1.0f;
    }
    if ((M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), s32 *, 0xE70) == 0) && (M2C_FIELD(arg0, u8 *, 0x31) != 0) && (M2C_FIELD(arg0, u8 *, 0x36) == 0)) {
        var_v0_5 = 1;
        if (!(fabs((f64) M2C_FIELD(arg1, f32 *, 8)) < 0.10000000149011612)) {
            var_v0_5 = 0;
        }
        var_v1_4 = 1;
        if (!(temp_fs1_3 > 100.0f)) {
            var_v1_4 = 0;
        }
        if (var_v0_5 & var_v1_4) {
            M2C_FIELD(arg0, u8 *, 0x36) = 0x14U;
            bossfight_drop_item(1U, 1);
        }
    }
    if (((M2C_FIELD(arg0, u8 *, 0x38) == 0) & (temp_v1 == 0)) && ((u8) M2C_FIELD(arg0, u8 *, 0x30) >= 6U) && (temp_a0_5 = M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), void **, 4), temp_v1_11 = temp_fp & 0xFFFF, (M2C_FIELD(temp_a0_5, u8 *, 0x8C) == 0))) {
        switch (temp_v1_11) {                       /* switch 2; irregular */
        case 0x61:                                  /* switch 2 */
            var_v0_6 = 1;
            if (!(fabs((f64) M2C_FIELD(arg1, f32 *, 8)) < 0.10000000149011612)) {
                var_v0_6 = 0;
            }
            var_v1_5 = 1;
            if (!(temp_fs1_3 > 70.0f)) {
                var_v1_5 = 0;
            }
            if (var_v0_6 & var_v1_5) {
                sfx_play(&D_800D3720, 0x1B4U, 0x64, 0x64, NULL, 3);
                M2C_FIELD(arg0, u8 *, 0x38) = 0xC8U;
                M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) + 10.0f);
                obj_spawn(0x07450071, 3, arg0, 20.0f, NULL, 0);
                M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0x3C);
                M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x40);
                M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x44);
                M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) + 10.0f);
                obj_spawn(0x07450071, 3, arg0, 20.0f, NULL, 0);
            }
            break;
        case 0x62:                                  /* switch 2 */
            temp_a0_6 = M2C_FIELD(temp_a0_5, void **, 0);
            if (M2C_FIELD(temp_a0_6, u16 *, 0x13A) != 3) {
                bossfight_set_boss_anim(3);
            } else if (M2C_FIELD(temp_a0_6, u16 *, 0x13C) == 9) {
                M2C_FIELD(arg0, u8 *, 0x38) = (u8) ((rand_byte(temp_a0_6) & 0x1F) + 0x64);
                bossfight_drop_item(1U, 4);
            }
            break;
        case 0x63:                                  /* switch 2 */
        case 0x66:                                  /* switch 2 */
            temp_v1_12 = D_800AF154;
            var_s1_2 = 0;
            if ((s32) M2C_FIELD(M2C_FIELD(temp_v1_12, void **, 0xC0), u16 *, 0xC80) > 0) {
                var_v0_7 = 0 * 4;
                do {
                    temp_s0_4 = M2C_FIELD(temp_v1_12, s32 *, 0xC0) + (((((var_v0_7 + var_s1_2) * 4) + var_s1_2) * 8) + 0xC84);
                    if ((M2C_FIELD(temp_s0_4, s32 *, 0) == 0x100) && (M2C_FIELD(temp_s0_4, s16 *, 0x5C) == -2)) {
                        temp_ft1_2 = (f64) (rand_float() * 25.0f);
                        if ((fabs((f64) (M2C_FIELD(temp_s0_4, f32 *, 0x34) - M2C_FIELD(arg0, f32 *, 0))) < temp_ft1_2) && (fabs((f64) (M2C_FIELD(temp_s0_4, f32 *, 0x3C) - M2C_FIELD(arg0, f32 *, 8))) < temp_ft1_2)) {
                            M2C_FIELD(arg0, u8 *, 0x38) = (u8) ((rand_byte() & 0x1F) + 0x46);
                            if ((temp_fp & 0xFFFF) == 0x66) {
                                M2C_FIELD(D_800AF148, s16 *, 0x56C) = 0x26;
                                M2C_FIELD(D_800AF148, s16 *, 0x56E) = 0;
                                M2C_FIELD(arg0, s8 *, 0x37) = 0xC;
                                M2C_FIELD(arg0, u8 *, 0x38) = (u8) ((rand_byte() & 0x1F) + 0x5A);
                            } else {
                                bossfight_set_boss_anim(9);
                                M2C_FIELD(arg0, s8 *, 0x37) = 0x14;
                            }
                            var_s1_2 = M2C_FIELD(M2C_FIELD(D_800AF154, void **, 0xC0), u16 *, 0xC80);
                        }
                    }
                    var_s1_2 += 1;
                    var_v0_7 = var_s1_2 * 4;
                } while ((s32) var_s1_2 < (s32) M2C_FIELD(M2C_FIELD(D_800AF154, void **, 0xC0), u16 *, 0xC80));
            }
            break;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 0x38) = (u8) (M2C_FIELD(arg0, u8 *, 0x38) - 1);
    }
    temp_v1_13 = M2C_FIELD(D_800AF148, void ***, 0x48C);
    temp_v0_5 = M2C_FIELD(temp_v1_13, u8 *, 0xE74);
    if (temp_v0_5 != 0) {
        M2C_FIELD(temp_v1_13, u8 *, 0xE74) = (u8) (temp_v0_5 - 1);
        if (M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u8 *, 0xE74) == 0x30) {
            var_s1_3 = 0;
            do {
                var_s1_3 += 1;
                sp28 = rand_signed_float();
                sp2C = rand_float() + 1.0f;
                sp30 = rand_signed_float();
                temp_s0_5 = ((rand_byte() & 0x1F) + 0x1E) & 0xFFFF;
                obj_spawn(0x074104B9, temp_s0_5, M2C_FIELD(D_800AF148, void ***, 0x48C) + 0xDCC, (rand_float() * 3.0f) + 1.0f, &sp28, 0);
            } while (var_s1_3 < 0xA);
            temp_v0_6 = M2C_FIELD(D_800AF148, void ***, 0x48C);
            temp_s1_2 = M2C_FIELD(temp_v0_6, u8 *, 0xDFC);
            M2C_FIELD(temp_v0_6, u8 *, 0xDFC) = (u8) M2C_FIELD(temp_v0_6, u8 *, 0xE48);
            M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u8 *, 0xE48) = temp_s1_2;
            temp_v0_7 = M2C_FIELD(D_800AF148, void ***, 0x48C);
            temp_s1_3 = M2C_FIELD(temp_v0_7, u8 *, 0xDFE);
            M2C_FIELD(temp_v0_7, u8 *, 0xDFE) = (u8) M2C_FIELD(temp_v0_7, u8 *, 0xE4A);
            M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u8 *, 0xE4A) = temp_s1_3;
            temp_v0_8 = M2C_FIELD(D_800AF148, void ***, 0x48C);
            temp_s1_4 = M2C_FIELD(temp_v0_8, u8 *, 0xDFD);
            M2C_FIELD(temp_v0_8, u8 *, 0xDFD) = (u8) M2C_FIELD(temp_v0_8, u8 *, 0xE49);
            M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u8 *, 0xE49) = temp_s1_4;
            var_s1_4 = 0;
            if ((s32) M2C_FIELD(M2C_FIELD(D_800AF154, void **, 0xC0), u16 *, 0xC80) > 0) {
                var_a0_2 = 0xC84;
                do {
                    temp_v1_14 = M2C_FIELD(D_800AF154, void **, 0xC0) + var_a0_2;
                    if ((M2C_FIELD(temp_v1_14, s32 *, 0) == 0x100) && (M2C_FIELD(temp_v1_14, s16 *, 0x5C) == -2)) {
                        if (M2C_FIELD(temp_v1_14, s16 *, 0xA4) != -2) {
                            M2C_FIELD(temp_v1_14, s16 *, 0xA4) = -2;
                        } else {
                            M2C_FIELD(temp_v1_14, s16 *, 0xA4) = (s16) M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u16 *, 0xE68);
                        }
                    }
                    var_s1_4 += 1;
                    var_a0_2 += 0xA8;
                } while (var_s1_4 < (s32) M2C_FIELD(M2C_FIELD(D_800AF154, void **, 0xC0), u16 *, 0xC80));
            }
            var_s1_5 = 0;
            if ((s32) M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u16 *, 8) > 0) {
                do {
                    temp_v1_15 = M2C_FIELD(D_800AF148, void ***, 0x48C) + (var_s1_5 << 5);
                    temp_v0_9 = M2C_FIELD(temp_v1_15, u8 *, 0x29);
                    if (temp_v0_9 == 1) {
                        M2C_FIELD(temp_v1_15, u8 *, 0x29) = 2U;
                    } else if (temp_v0_9 == 2) {
                        M2C_FIELD(temp_v1_15, u8 *, 0x29) = 1U;
                    }
                    var_s1_5 += 1;
                } while (var_s1_5 < (s32) M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u16 *, 8));
            }
        }
        if ((u8) M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), u8 *, 0xE74) >= 0x30U) {
            M2C_FIELD(D_800AF148, u8 *, 0x5CD) = (u8) (M2C_FIELD(D_800AF148, u8 *, 0x5CD) ^ 1);
        }
    }
    temp_v1_16 = M2C_FIELD(arg0, u16 *, 0x3A);
    if ((temp_v1_2 | (temp_v1_16 != 0)) != 0) {
        M2C_FIELD(arg0, u16 *, 0x3A) = (u16) (temp_v1_16 - 1);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x32) != 0) {
        temp_a0_7 = M2C_FIELD(D_800AF148, void ***, 0x48C);
        if ((M2C_FIELD(temp_a0_7, u8 *, 0xDFC) != 0) && (M2C_FIELD(arg0, u8 *, 0x35) == 0) && (M2C_FIELD(D_800AF148, u8 *, 0x5CD) == 0)) {
            temp_fv0_4 = M2C_FIELD(temp_a0_7, f32 *, 0xDCC) - M2C_FIELD(arg0, f32 *, 0);
            sp28 = temp_fv0_4;
            temp_ft0_5 = M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), f32 *, 0xDD4) - M2C_FIELD(arg0, f32 *, 8);
            temp_fa0_3 = (f64) ((temp_fv0_4 * temp_fv0_4) + (temp_ft0_5 * temp_ft0_5));
            var_fv1_2 = sqrt(temp_fa0_3);
            sp30 = temp_ft0_5;
            if (var_fv1_2 != var_fv1_2) {
                var_fv1_2 = sqrt(temp_fa0_3, temp_a0_7);
            }
            var_fs1 = (f32) var_fv1_2;
            if ((((f32) M2C_FIELD(temp_s6, u16 *, 0xC) / 16.0f) < var_fs1) && (var_fs1 < ((f32) M2C_FIELD(temp_s6, u16 *, 0xE) / 16.0f))) {
                temp_ft0_6 = sp28 / var_fs1;
                temp_fv1_3 = sp30 / var_fs1;
                sp28 = temp_ft0_6;
                sp30 = temp_fv1_3;
                if (((temp_ft0_6 * M2C_FIELD(arg0, f32 *, 0x18)) + (temp_fv1_3 * M2C_FIELD(arg0, f32 *, 0x20))) > 0.5f) {
                    sp48 = M2C_FIELD(arg0, f32 *, 0);
                    sp4C = M2C_FIELD(arg0, f32 *, 4);
                    sp50 = M2C_FIELD(arg0, f32 *, 8);
                    sp4C += 8.0f;
                    memset(&sp38, 0, 0xC);
                    if ((temp_fp & 0xFFFF) == 0x61) {
                        projectile_fire(-2, M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), s16 *, 0xE68), &sp48, arg0 + 0x18, 0x18, sp38, sp3C, sp40, 0xFFFF);
                        if (var_fs1 > 50.0f) {
                            var_fs1 = 50.0f;
                        }
                        temp_fv1_4 = 127.0f - (var_fs1 * 0.3f);
                        if (temp_fv1_4 >= 2.1474836e9f) {
                            var_a2 = (s32) (temp_fv1_4 - 2.1474836e9f) | 0x80000000;
                        } else {
                            var_a2 = (s32) temp_fv1_4;
                        }
                        var_a1 = 0x1B1;
                    } else {
                        projectile_fire(-2, M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), s16 *, 0xE68), &sp48, arg0 + 0x18, 0x17, sp38, sp3C, sp40, 0xFFFF);
                        if (var_fs1 > 150.0f) {
                            var_fs1 = 150.0f;
                        }
                        temp_fv1_5 = 127.0f - (var_fs1 * 0.2f);
                        if (temp_fv1_5 >= 2.1474836e9f) {
                            var_a2 = (s32) (temp_fv1_5 - 2.1474836e9f) | 0x80000000;
                        } else {
                            var_a2 = (s32) temp_fv1_5;
                        }
                        var_a1 = 0xE0;
                    }
                    sfx_play(&D_800D3720, var_a1, var_a2, 0x64, D_800AF148, 1);
                    temp_v1_17 = M2C_FIELD(D_800AF148, void ***, 0x48C);
                    M2C_FIELD(temp_v1_17, u8 *, 0xE4A) = (u8) (M2C_FIELD(temp_v1_17, u8 *, 0xE4A) - 1);
                    M2C_FIELD(arg0, u16 *, 0x3A) = (u16) M2C_FIELD(temp_s6, u16 *, 0x10);
                    if ((temp_fp & 0xFFFF) != 0x62) {
                        bossfight_set_boss_anim(3);
                    }
                }
            }
        }
    }
}

void bossfight_collect_item(s32 arg0, s32 arg1) {
    M2C_UNK var_a3;
    f32 *temp_s1;
    s32 temp_a0;
    s8 var_v0;
    u8 temp_v1_2;
    void **temp_a0_2;
    void **temp_v1;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;

    temp_v1 = M2C_FIELD(D_800AF148, void ***, 0x48C);
    temp_a0 = arg0 * 0x4C;
    temp_s1 = temp_v1 + ((arg1 << 5) + 0xC);
    M2C_FIELD((temp_v1 + temp_a0), s8 *, 0xDFF) = 0;
    temp_v1_2 = M2C_FIELD(temp_s1, u8 *, 0x1C);
    var_v0 = arg0 + 1;
    if ((temp_v1_2 != 2) || (var_v0 = arg0 + 1, (((u8) M2C_FIELD((M2C_FIELD(D_800AF148, void ***, 0x48C) + temp_a0), u8 *, 0xDFE) < 2U) != 0))) {
        M2C_FIELD(temp_s1, s8 *, 0x1D) = var_v0;
        switch (temp_v1_2) {
        case 0:
            if (arg0 == 0) {
                player_add_health(D_800AF148, M2C_FIELD(M2C_FIELD(*M2C_FIELD(D_800AF148, void ***, 0x48C), void **, 0xB8), s16 *, 0x24));
                sfx_play(&D_800D3720, 0xCCU, 0x64, 0x64, NULL, 3);
                obj_spawn(0x07450071, 3, temp_s1, 3.0f, NULL, 0);
            }
            temp_v1_3 = M2C_FIELD(D_800AF148, void ***, 0x48C) + (arg0 * 0x4C);
            M2C_FIELD(temp_v1_3, u8 *, 0xDFC) = (u8) (M2C_FIELD(temp_v1_3, u8 *, 0xDFC) + 1);
            return;
        case 1:
            if (arg0 == 0) {
                if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                    if (M2C_FIELD(D_800AF148, u8 *, 0x5CD) != 0) {
                        goto block_13;
                    }
                    goto block_12;
                }
                if (M2C_FIELD(D_800AF148, u8 *, 0x5CD) != 0) {
block_12:
                    var_a3 = 0x87;
                } else {
block_13:
                    var_a3 = 0x64;
                }
                sfx_play(&D_800D3720, 0xE2U, 0x64, var_a3, NULL, 3);
            }
            obj_spawn(0x07450071, 3, temp_s1, 10.0f, NULL, 0);
            temp_v1_4 = M2C_FIELD(temp_s1, void **, 0x18);
            M2C_FIELD(temp_v1_4, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_4, u16 *, 0xC8) & 0xFFFE);
            temp_v1_5 = M2C_FIELD(D_800AF148, void ***, 0x48C) + (arg0 * 0x4C);
            M2C_FIELD(temp_v1_5, u8 *, 0xDFD) = (u8) (M2C_FIELD(temp_v1_5, u8 *, 0xDFD) + 1);
            return;
        case 2:
            obj_spawn(0x07450071, 3, temp_s1, 10.0f, NULL, 0);
            temp_v1_6 = M2C_FIELD(temp_s1, void **, 0x18);
            M2C_FIELD(temp_v1_6, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_6, u16 *, 0xC8) & 0xFFFE);
            temp_v1_7 = M2C_FIELD(D_800AF148, void ***, 0x48C) + (arg0 * 0x4C);
            M2C_FIELD(temp_v1_7, u8 *, 0xDFE) = (u8) (M2C_FIELD(temp_v1_7, u8 *, 0xDFE) + 1);
            if (arg0 == 0) {
                sfx_play(&D_800D3720, 0xC9U, 0x7F, 0x9B, D_800AF148, 1);
                return;
            }
            break;
        case 3:
            if (arg0 != 0) {
                M2C_FIELD(temp_s1, s8 *, 0x1D) = 0;
                return;
            }
            sfx_play_varied(2, 0, 4, 0);
            player_set_anim_raw(0x25);
            obj_spawn(0x08C904AC, 1, temp_s1, 20.0f, NULL, 0);
            player_add_health(D_800AF148, -0xA);
            temp_a0_2 = M2C_FIELD(D_800AF148, void ***, 0x48C);
            M2C_FIELD(D_800AF148, s32 *, 0x318) = 0;
            M2C_FIELD(temp_a0_2, u8 *, 0xE01) = (u8) (M2C_FIELD(temp_a0_2, u8 *, 0xE01) + M2C_FIELD(M2C_FIELD(temp_a0_2, void **, 0xE14), u8 *, 7));
            M2C_FIELD(temp_s1, u8 *, 0x1C) = 4U;
            M2C_FIELD(temp_s1, s8 *, 0x1D) = 2;
            break;
        }
    } else {
    default:
    }
}

void bossfight_update_boss_anim(void) {
    void **temp_a1;
    void **temp_s0;
    void *temp_a0;
    void *temp_a1_2;

    temp_s0 = M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void ***, 4);
    temp_a1 = D_800AF148 + 0x4E0;
    if ((M2C_FIELD(D_800AF148, u16 *, 0x56C) != 0x24) || (M2C_FIELD(D_800AF154, s32 *, 0x250) & 1)) {
        M2C_FIELD(D_800AF148, u16 *, 0x56E) = (u16) (M2C_FIELD(D_800AF148, u16 *, 0x56E) + 1);
    }
    if ((u16) M2C_FIELD(temp_a1, u16 *, 0x8E) >= (u8) *(&gPlayerAnimFrameCounts + (M2C_FIELD(temp_a1, u16 *, 0x8C) * 0x18))) {
        M2C_FIELD(temp_a1, u16 *, 0x8C) = 0x11U;
        M2C_FIELD(temp_a1, u16 *, 0x8E) = 0U;
    }
    if (M2C_FIELD(temp_a1, u16 *, 0x8C) == 0x11) {
        temp_a0 = *temp_s0;
        if (M2C_FIELD(temp_a0, u16 *, 0x13A) == 2) {
            M2C_FIELD(temp_a0, u16 *, 0x13C) = (u16) M2C_FIELD(temp_a1, u16 *, 0x8E);
            return;
        }
        goto block_9;
    }
block_9:
    char_anim_play_blend(*temp_s0, 0, 0x14);
    temp_a1_2 = *temp_s0;
    if (M2C_FIELD(temp_a1_2, u8 *, 0x134) != 0) {
        char_anim_play(2, temp_a1_2);
    }
}

void player_anim_idle_random(void *arg0, void **arg1) {
    s32 var_v0;
    u16 temp_v1;
    u16 var_v0_2;
    void *temp_a0;
    void *temp_a1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xC8);
    if ((temp_v1 != 0x24) || (var_v0 = temp_v1 * 2, ((M2C_FIELD(D_800AF154, s32 *, 0x250) & 1) != 0))) {
        M2C_FIELD(arg0, u16 *, 0xCA) = (u16) (M2C_FIELD(arg0, u16 *, 0xCA) + 1);
        var_v0 = M2C_FIELD(arg0, u16 *, 0xC8) * 2;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= (u8) *(&gPlayerAnimFrameCounts + ((var_v0 + M2C_FIELD(arg0, u16 *, 0xC8)) * 8))) {
        var_v0_2 = 0x11;
        if (!(rand_byte() & 0xF)) {
            var_v0_2 = 0x12;
        }
        M2C_FIELD(arg0, u16 *, 0xC8) = var_v0_2;
        M2C_FIELD(arg0, u16 *, 0xCA) = 0U;
    }
    if (M2C_FIELD(arg0, u16 *, 0xC8) == 0x11) {
        temp_a0 = *arg1;
        if (M2C_FIELD(temp_a0, u16 *, 0x13A) == 2) {
            M2C_FIELD(temp_a0, u16 *, 0x13C) = (u16) M2C_FIELD(arg0, u16 *, 0xCA);
        } else {
            goto block_11;
        }
    } else {
block_11:
        char_anim_play_blend(*arg1, 0, 0x14);
        temp_a1 = *arg1;
        if (M2C_FIELD(temp_a1, u8 *, 0x134) != 0) {
            char_anim_play(2, temp_a1);
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0xC8) == 3) {
        M2C_FIELD(arg0, u16 *, 0xC8) = 0x11U;
        M2C_FIELD(arg0, u16 *, 0xCA) = 0U;
    }
}

void bossfight_set_player_char_anim(s32 arg0) {
    char_anim_play(arg0 & 0xFFFF, **M2C_FIELD(D_800AF148, void ****, 0x48C));
    M2C_FIELD(**M2C_FIELD(D_800AF148, void ****, 0x48C), s16 *, 0x13C) = 0;
}

void player_set_anim_raw(s16 arg0) {
    M2C_FIELD(D_800AF148, s16 *, 0xC8) = arg0;
    M2C_FIELD(D_800AF148, s16 *, 0xCA) = 0;
}

void bossfight_blend_boss_anim(void) {
    void *temp_s0;

    temp_s0 = *M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void ***, 4);
    char_anim_play_blend(temp_s0, 0, 0x14);
    if ((M2C_FIELD(temp_s0, u16 *, 0x13A) != 2) && (M2C_FIELD(temp_s0, u8 *, 0x134) != 0)) {
        char_anim_play(2, temp_s0);
    }
}

void bossfight_set_boss_anim(s32 arg0) {
    void **temp_a1;

    temp_a1 = M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void ***, 4);
    if (temp_a1 != NULL) {
        char_anim_play(arg0 & 0xFFFF, *temp_a1);
    }
}

void bossfight_build_player_mtx(void *arg0, void *arg1) {
    f32 sp10;
    M2C_UNK32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_ft3;

    temp_fv0 = M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), f32 *, 0xDE4);
    sp14 = 0;
    sp10 = temp_fv0;
    temp_fv1 = M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), f32 *, 0xDEC);
    sp38 = temp_fv0;
    sp34 = 0.0f;
    sp18 = temp_fv1;
    sp30 = -temp_fv1;
    vec3_normalize(&sp30);
    vec3_cross(&sp20, &sp30, &sp10);
    var_ft3 = M2C_FIELD(arg1, f32 *, 0x28) * 6.0f;
    if (M2C_FIELD(arg1, u8 *, 0x35) != 0) {
        var_ft3 = 0.0f;
    }
    if (var_ft3 > 0.5f) {
        var_ft3 = 0.5f;
    }
    if (var_ft3 < -0.5f) {
        var_ft3 = -0.5f;
    }
    sp30 += var_ft3 * sp20;
    sp34 += var_ft3 * sp24;
    sp38 += var_ft3 * sp28;
    vec3_normalize(&sp30);
    vec3_cross(&sp20, &sp30, &sp10);
    M2C_FIELD(arg0, f32 *, 0) = sp10;
    M2C_FIELD(arg0, M2C_UNK32 *, 4) = sp14;
    M2C_FIELD(arg0, f32 *, 8) = sp18;
    M2C_FIELD(arg0, f32 *, 0x10) = sp20;
    M2C_FIELD(arg0, f32 *, 0x14) = sp24;
    M2C_FIELD(arg0, f32 *, 0x18) = sp28;
    M2C_FIELD(arg0, f32 *, 0x20) = sp30;
    M2C_FIELD(arg0, f32 *, 0x24) = sp34;
    M2C_FIELD(arg0, f32 *, 0x28) = sp38;
}

void bossfight_update(void *arg0, void *arg1) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp4C;
    M2C_UNK32 sp50;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 sp68;
    s32 sp6C;
    f32 sp70;
    M2C_UNK var_a1;
    f32 *var_a0;
    f32 temp_a0_12;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_7;
    s32 var_a3_3;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s5;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_a0_5;
    u16 temp_v1_13;
    u16 temp_v1_14;
    u16 temp_v1_15;
    u16 var_v0_3;
    u32 temp_t0;
    u8 temp_a0;
    u8 temp_a1_5;
    u8 temp_v0_4;
    u8 temp_v0_7;
    u8 temp_v1_11;
    u8 temp_v1_12;
    void ***temp_a0_10;
    void ***temp_a0_11;
    void ***temp_a0_2;
    void ***temp_a0_3;
    void ***temp_a0_4;
    void ***temp_a2;
    void ***temp_v0_6;
    void ***temp_v1_2;
    void ***temp_v1_3;
    void ***temp_v1_4;
    void ***temp_v1_5;
    void ***temp_v1_6;
    void ***temp_v1_8;
    void ***temp_v1_9;
    void **temp_a0_7;
    void **temp_a1_3;
    void **temp_s0;
    void **temp_s0_3;
    void **temp_s1;
    void **temp_v0;
    void **temp_v1_10;
    void **var_a3_2;
    void *temp_a0_6;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_4;
    void *temp_s0_2;
    void *temp_s0_4;
    void *temp_s1_2;
    void *temp_v0_2;
    void *temp_v0_5;
    void *temp_v0_8;
    void *temp_v0_9;
    void *var_a2;
    void *var_a2_2;
    void *var_a2_3;
    void *var_a3;

    var_s3 = saved_reg_s3;
    dialog_handle_input(arg1);
    temp_a0 = M2C_FIELD(D_800AF148, u8 *, 0x5CD);
    var_s5 = 1;
    if (((temp_a0 == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48C), u8 *, 0xE48) == 0x64)) || ((temp_a0 == 1) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48C), u8 *, 0xDFC) == 0x64))) {
        M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), s8 *, 0xE74) = 0;
        player_add_health(D_800AF148, -0x6E);
    }
    temp_a0_2 = M2C_FIELD(D_800AF148, void ****, 0x48C);
    temp_v1 = M2C_FIELD(temp_a0_2, s32 *, 0xE70);
    if (temp_v1 == 4) {
        M2C_FIELD(temp_a0_2, s32 *, 0xDF4) = 0;
    } else {
        var_a0 = temp_a0_2 + 0xDCC;
        if (temp_v1 != 0) {
            bossfight_steer_to_target(var_a0, arg1);
            var_a0 = M2C_FIELD(D_800AF148, void ****, 0x48C) + 0xDCC;
        }
        var_s3 = bossfight_move_racer(var_a0, arg1);
    }
    temp_a0_3 = M2C_FIELD(D_800AF148, void ****, 0x48C);
    temp_a1 = M2C_FIELD(temp_a0_3, void **, 0xE64);
    var_v0 = var_s3 & 0xFF;
    if (temp_a1 != NULL) {
        temp_v0 = M2C_FIELD(temp_a0_3, void ***, 4);
        if (temp_v0 != NULL) {
            temp_v0_2 = *temp_v0;
            temp_fs0 = M2C_FIELD(temp_v0_2, f32 *, 0x70);
            temp_fs1 = M2C_FIELD(temp_v0_2, f32 *, 0x78);
            bossfight_ai_steer(temp_a0_3 + 0xE18, temp_a1);
            temp_a0_4 = M2C_FIELD(D_800AF148, void ****, 0x48C);
            if ((u32) M2C_FIELD(temp_a0_4, u32 *, 0xE70) < 3U) {
                bossfight_move_racer(temp_a0_4 + 0xE18, M2C_FIELD(temp_a0_4, void **, 0xE64));
            }
            enemy_update_grid_links(M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), s32 *, 4), temp_fs0, temp_fs1, D_800AF154 + 0x14, D_800AF154);
        }
        var_v0 = var_s3 & 0xFF;
    }
    if (var_v0 == 0) {
        hud_show_element(0xB, 1, 0);
        temp_v0_3 = sfx_get_obj_handle(D_800AF148, 0xD7);
        if (temp_v0_3 >= 0) {
            MusHandleSetFreqOffset(temp_v0_3, M2C_FIELD(arg1, f32 *, 0xC) * 4.0f);
            MusHandleSetVolume(temp_v0_3, (s32) ((M2C_FIELD(arg1, f32 *, 0xC) * 30.0f) + 50.0f));
        }
        if (M2C_FIELD(&gExitPromptTimer, u8 *, 2) != 0) {
            music_play_level(0xE);
            music_reset();
        }
        M2C_FIELD(&gExitPromptTimer, u8 *, 2) = 0U;
    } else {
        M2C_FIELD(&gExitPromptTimer, u8 *, 2) = 1U;
    }
    hud_show_element(5, 0, 1);
    hud_show_element(8, 0, 1);
    bossfight_build_player_mtx(arg0, M2C_FIELD(D_800AF148, void ****, 0x48C) + 0xDCC);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), f32 *, 0xDCC);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x38) = (M2C_UNK32) M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), M2C_UNK32 *, 0xDD4);
    temp_v1_2 = M2C_FIELD(D_800AF148, void ****, 0x48C);
    temp_v0_4 = M2C_FIELD(temp_v1_2, u8 *, 0xE03);
    var_a3 = arg0;
    if (temp_v0_4 != 0) {
        temp_fv0 = ((f32) temp_v0_4 / 6.0f) - 1.0f;
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(temp_v1_2, f32 *, 0xDD0) + 0.0f + ((1.0f - (temp_fv0 * temp_fv0)) * 10.0f));
        temp_v1_3 = M2C_FIELD(D_800AF148, void ****, 0x48C);
        M2C_FIELD(temp_v1_3, u8 *, 0xE03) = (u8) (M2C_FIELD(temp_v1_3, u8 *, 0xE03) - 1);
        var_a2 = **M2C_FIELD(D_800AF148, void ****, 0x48C) + 0x40;
        do {
            M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_a3, s32 *, 0);
            M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
            M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
            M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
            var_a3 += 0x10;
            var_a2 += 0x10;
        } while (var_a3 != (arg0 + 0x40));
        temp_v1_4 = M2C_FIELD(D_800AF148, void ****, 0x48C);
        M2C_FIELD(*M2C_FIELD(temp_v1_4, void ***, 0), f32 *, 0x74) = (f32) M2C_FIELD(temp_v1_4, f32 *, 0xDD0);
        temp_v1_5 = M2C_FIELD(D_800AF148, void ****, 0x48C);
        var_v0_2 = var_s3 & 0xFF;
        if (M2C_FIELD(temp_v1_5, u8 *, 0xE03) == 0) {
            char_anim_play(9, *M2C_FIELD(temp_v1_5, void ***, 0), var_a2, var_a3);
            M2C_FIELD(**M2C_FIELD(D_800AF148, void ****, 0x48C), s16 *, 0x13C) = 0;
            sfx_play(&D_800D3720, 0xDAU, 0x7F, 0x64, D_800AF148, 1);
            var_v0_2 = var_s3 & 0xFF;
        }
    } else {
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(temp_v1_2, f32 *, 0xDD0) + 0.0f);
        var_a2_2 = *M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), void ***, 0) + 0x40;
        do {
            M2C_FIELD(var_a2_2, s32 *, 0) = (s32) M2C_FIELD(var_a3, s32 *, 0);
            M2C_FIELD(var_a2_2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
            M2C_FIELD(var_a2_2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
            M2C_FIELD(var_a2_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
            var_a3 += 0x10;
            var_a2_2 += 0x10;
        } while (var_a3 != (arg0 + 0x40));
        temp_v0_5 = **M2C_FIELD(D_800AF148, void ****, 0x48C);
        M2C_FIELD(temp_v0_5, f32 *, 0x74) = (f32) (M2C_FIELD(temp_v0_5, f32 *, 0x74) - 0.0f);
        var_v0_2 = var_s3 & 0xFF;
    }
    if (var_v0_2 == 0) {
        if (M2C_FIELD(arg1, s32 *, 0x14) & 0x4000) {
            temp_v1_6 = M2C_FIELD(D_800AF148, void ****, 0x48C);
            if ((M2C_FIELD(temp_v1_6, u8 *, 0xDFD) != 0) && (M2C_FIELD(temp_v1_6, u8 *, 0xE02) == 0) && (M2C_FIELD(temp_v1_6, s32 *, 0xE70) == 0)) {
                sfx_play(&D_800D3720, 0x9CU, 0x64, 0x64, NULL, 3);
                temp_a2 = M2C_FIELD(D_800AF148, void ****, 0x48C);
                M2C_FIELD(D_800AF148, u16 *, 0xC8) = 0x24U;
                M2C_FIELD(D_800AF148, u16 *, 0xCA) = 0U;
                M2C_FIELD(temp_a2, s8 *, 0xE02) = 0x14;
                bossfight_drop_item(0U, 1, temp_a2);
            }
        }
        if ((M2C_FIELD(arg1, s32 *, 0x14) & 0x8000) && (M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), u8 *, 0xE03) == 0)) {
            if (!(rand_byte() & 3)) {
                temp_v1_7 = rand_byte() & 3;
                switch (temp_v1_7) {                /* irregular */
                default:
                    var_a1 = 0x9B;
                    if (temp_v1_7 != 3) {

                    } else {
block_55:
                        sfx_play_voice_line(&D_800D3720, var_a1, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                    }
                    break;
                case 0:
                    var_a1 = 0x8D;
                    goto block_55;
                case 1:
                    var_a1 = 0x8E;
                    goto block_55;
                case 2:
                    var_a1 = 0x8F;
                    goto block_55;
                }
            }
            M2C_FIELD(D_800AF148, u16 *, 0xC8) = 0x26U;
            M2C_FIELD(D_800AF148, u16 *, 0xCA) = 0U;
            M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), s8 *, 0xE03) = 0xC;
        }
        if ((M2C_FIELD(arg1, s32 *, 0x14) & 0x2000) && (M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), u8 *, 0xDFE) != 0)) {
            sp48 = M2C_FIELD(arg0, f32 *, 0x30);
            sp4C = M2C_FIELD(arg0, f32 *, 0x34);
            sp50 = M2C_FIELD(arg0, M2C_UNK32 *, 0x38);
            sp30 = 0.0f;
            sp2C = 0.0f;
            sp28 = 0.0f;
            sp4C += 4.0f;
            projectile_fire(M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), s16 *, 0xE68), -2, &sp48, M2C_FIELD(arg0, void **, 0x48C) + 0xDE4, 0x17, sp28, sp2C, sp30, 0xFFFF);
            temp_v1_8 = M2C_FIELD(D_800AF148, void ****, 0x48C);
            M2C_FIELD(temp_v1_8, u8 *, 0xDFE) = (u8) (M2C_FIELD(temp_v1_8, u8 *, 0xDFE) - 1);
            sfx_play(&D_800D3720, 0xE0U, 0x7F, 0x64, D_800AF148, 1);
        }
    }
    temp_s0 = D_800AF148;
    temp_a0_5 = M2C_FIELD(temp_s0, u16 *, 0xC8);
    temp_s1 = *M2C_FIELD(D_800AF148, void ****, 0x48C);
    if ((temp_a0_5 != 0x24) || (M2C_FIELD(D_800AF154, s32 *, 0x250) & 1)) {
        M2C_FIELD(temp_s0, u16 *, 0xCA) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xCA) + 1);
    }
    if ((u16) M2C_FIELD(temp_s0, u16 *, 0xCA) >= (u8) *(&gPlayerAnimFrameCounts + (M2C_FIELD(temp_s0, u16 *, 0xC8) * 0x18))) {
        var_v0_3 = 0x11;
        if (!(rand_byte((void *) temp_a0_5) & 0xF)) {
            var_v0_3 = 0x12;
        }
        M2C_FIELD(temp_s0, u16 *, 0xC8) = var_v0_3;
        M2C_FIELD(temp_s0, u16 *, 0xCA) = 0U;
    }
    if (M2C_FIELD(temp_s0, u16 *, 0xC8) == 0x11) {
        temp_a0_6 = *temp_s1;
        if (M2C_FIELD(temp_a0_6, u16 *, 0x13A) == 2) {
            M2C_FIELD(temp_a0_6, u16 *, 0x13C) = (u16) M2C_FIELD(temp_s0, u16 *, 0xCA);
        } else {
            goto block_71;
        }
    } else {
block_71:
        char_anim_play_blend(*temp_s1, 0, 0x14);
        temp_a1_2 = *temp_s1;
        if (M2C_FIELD(temp_a1_2, u8 *, 0x134) != 0) {
            char_anim_play(2, temp_a1_2);
        }
    }
    if (M2C_FIELD(temp_s0, u16 *, 0xC8) == 3) {
        M2C_FIELD(temp_s0, u16 *, 0xC8) = 0x11U;
        M2C_FIELD(temp_s0, u16 *, 0xCA) = 0U;
    }
    temp_a0_7 = M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), void ***, 4);
    if (temp_a0_7 != NULL) {
        temp_s0_2 = *temp_a0_7;
        char_anim_play_blend(temp_s0_2, 0, 0x14);
        if ((M2C_FIELD(temp_s0_2, u16 *, 0x13A) != 2) && (M2C_FIELD(temp_s0_2, u8 *, 0x134) != 0)) {
            char_anim_play(2, temp_s0_2);
        }
        temp_v0_6 = M2C_FIELD(D_800AF148, void ****, 0x48C);
        temp_fv0_2 = M2C_FIELD(temp_v0_6, f32 *, 0xE30);
        temp_a0_8 = *M2C_FIELD(temp_v0_6, void ***, 4);
        sp38 = temp_fv0_2;
        sp3C = 0.0f;
        temp_fv1 = M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), f32 *, 0xE38);
        sp30 = -temp_fv0_2;
        sp2C = 0.0f;
        sp40 = temp_fv1;
        sp28 = temp_fv1;
        M2C_FIELD(temp_a0_8, f32 *, 0x70) = (f32) M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), f32 *, 0xE18);
        M2C_FIELD(temp_a0_8, f32 *, 0x78) = (f32) M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), f32 *, 0xE20);
        temp_s1_2 = temp_a0_8 + 0x40;
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), void ***, 4), u16 *, 0x9A) == 0x66) {
            M2C_FIELD(temp_a0_8, f32 *, 0x40) = sp38;
            M2C_FIELD(temp_a0_8, f32 *, 0x44) = sp3C;
            M2C_FIELD(temp_a0_8, s32 *, 0x50) = 0;
            M2C_FIELD(temp_a0_8, s32 *, 0x58) = 0;
            M2C_FIELD(temp_a0_8, f32 *, 0x54) = 1.0f;
            M2C_FIELD(temp_a0_8, f32 *, 0x48) = sp40;
            M2C_FIELD(temp_a0_8, f32 *, 0x60) = (f32) -sp28;
            M2C_FIELD(temp_a0_8, f32 *, 0x64) = (f32) -sp2C;
            var_a3_2 = D_800AF148 + 0x570;
            var_a2_3 = temp_s1_2;
            M2C_FIELD(temp_a0_8, f32 *, 0x68) = (f32) -sp30;
            do {
                M2C_FIELD(var_a3_2, void **, 0) = M2C_FIELD(var_a2_3, void **, 0);
                M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
                M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
                M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
                var_a2_3 += 0x10;
                var_a3_2 += 0x10;
            } while (var_a2_3 != (temp_a0_8 + 0x80));
            temp_s0_3 = M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), void ***, 4);
            temp_a1_3 = D_800AF148 + 0x4E0;
            if ((M2C_FIELD(D_800AF148, u16 *, 0x56C) != 0x24) || (M2C_FIELD(D_800AF154, s32 *, 0x250) & 1)) {
                M2C_FIELD(D_800AF148, u16 *, 0x56E) = (u16) (M2C_FIELD(D_800AF148, u16 *, 0x56E) + 1);
            }
            if ((u16) M2C_FIELD(temp_a1_3, u16 *, 0x8E) >= (u8) *(&gPlayerAnimFrameCounts + (M2C_FIELD(temp_a1_3, u16 *, 0x8C) * 0x18))) {
                M2C_FIELD(temp_a1_3, u16 *, 0x8C) = 0x11U;
                M2C_FIELD(temp_a1_3, u16 *, 0x8E) = 0U;
            }
            if (M2C_FIELD(temp_a1_3, u16 *, 0x8C) == 0x11) {
                temp_a0_9 = *temp_s0_3;
                if (M2C_FIELD(temp_a0_9, u16 *, 0x13A) == 2) {
                    M2C_FIELD(temp_a0_9, u16 *, 0x13C) = (u16) M2C_FIELD(temp_a1_3, u16 *, 0x8E);
                } else {
                    goto block_91;
                }
            } else {
block_91:
                char_anim_play_blend(*temp_s0_3, 0, 0x14, var_a3_2);
                temp_a1_4 = *temp_s0_3;
                if (M2C_FIELD(temp_a1_4, u8 *, 0x134) != 0) {
                    char_anim_play(2, temp_a1_4);
                }
            }
        } else {
            M2C_FIELD(temp_a0_8, f32 *, 0x40) = (f32) -sp28;
            M2C_FIELD(temp_a0_8, f32 *, 0x44) = (f32) -sp2C;
            M2C_FIELD(temp_a0_8, s32 *, 0x50) = 0;
            M2C_FIELD(temp_a0_8, f32 *, 0x54) = 1.0f;
            M2C_FIELD(temp_a0_8, s32 *, 0x58) = 0;
            M2C_FIELD(temp_a0_8, f32 *, 0x48) = (f32) -sp30;
            M2C_FIELD(temp_a0_8, f32 *, 0x60) = (f32) -sp38;
            M2C_FIELD(temp_a0_8, f32 *, 0x64) = (f32) -sp3C;
            M2C_FIELD(temp_a0_8, f32 *, 0x68) = (f32) -sp40;
        }
        temp_a0_10 = M2C_FIELD(D_800AF148, void ****, 0x48C);
        temp_t0 = M2C_FIELD(temp_a0_10, u32 *, 0xE70);
        if (temp_t0 == 2) {
            if (M2C_FIELD(temp_a0_10, u8 *, 0xE4D) == 0x1E) {
                sfx_play_if_idle(&D_800D3720, 0x148, 0x7F, 0x64, *M2C_FIELD(temp_a0_10, s32 **, 4), temp_t0);
            }
            var_fv0 = M2C_FIELD(temp_s1_2, f32 *, 0x34) - ((f32) M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), u8 *, 0xE4D) * 0.01f);
            goto block_101;
        }
        if (temp_t0 >= 3U) {
            M2C_FIELD(temp_s1_2, f32 *, 0x34) = -80.0f;
        } else {
            var_fv0 = M2C_FIELD(temp_a0_10, f32 *, 0xE1C);
block_101:
            M2C_FIELD(temp_s1_2, f32 *, 0x34) = var_fv0;
        }
        temp_a0_11 = M2C_FIELD(D_800AF148, void ****, 0x48C);
        temp_a1_5 = M2C_FIELD(temp_a0_11, u8 *, 0xE4F);
        if (temp_a1_5 != 0) {
            if (M2C_FIELD(M2C_FIELD(temp_a0_11, void **, 4), u16 *, 0x9A) == 0x66) {
                temp_fv0_3 = ((f32) temp_a1_5 / 6.0f) - 1.0f;
                M2C_FIELD(D_800AF148, f32 *, 0x5A4) = (f32) (M2C_FIELD(temp_a0_11, f32 *, 0xE1C) + ((1.0f - (temp_fv0_3 * temp_fv0_3)) * 10.0f));
            }
            temp_v1_9 = M2C_FIELD(D_800AF148, void ****, 0x48C);
            M2C_FIELD(temp_v1_9, u8 *, 0xE4F) = (u8) (M2C_FIELD(temp_v1_9, u8 *, 0xE4F) - 1);
        }
    }
    temp_v1_10 = D_800AF148;
    var_s1 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(temp_v1_10, void ****, 0x48C), u16 *, 8) > 0) {
        var_s2 = 0xC;
        do {
            temp_s0_4 = M2C_FIELD(temp_v1_10, s32 *, 0x48C) + var_s2;
            temp_v1_11 = M2C_FIELD(temp_s0_4, u8 *, 0x1C);
            if (temp_v1_11 == 0) {
                var_s5 &= -(M2C_FIELD(temp_s0_4, u8 *, 0x1D) == 1);
            }
            temp_v0_7 = M2C_FIELD(temp_s0_4, u8 *, 0x1D);
            if ((temp_v0_7 == 0) || (temp_v1_11 == 3)) {
                temp_a0_12 = M2C_FIELD(temp_s0_4, f32 *, 8);
                sp58 = M2C_FIELD(temp_s0_4, f32 *, 0);
                sp5C = M2C_FIELD(temp_s0_4, f32 *, 4);
                sp60 = temp_a0_12;
                var_a3_3 = 0;
                if (M2C_FIELD(temp_s0_4, u8 *, 0x1C) == 3) {
                    M2C_FIELD(temp_s0_4, f32 *, 4) = (f32) (M2C_FIELD(temp_s0_4, f32 *, 4) + M2C_FIELD(temp_s0_4, f32 *, 0x10));
                    M2C_FIELD(temp_s0_4, f32 *, 0x10) = (f32) (M2C_FIELD(temp_s0_4, f32 *, 0x10) - 0.2f);
                    temp_ft0 = collision_get_floor(M2C_FIELD(temp_s0_4, f32 *, 0), M2C_FIELD(temp_s0_4, f32 *, 8), M2C_BITWISE(f32 *, temp_a0_12), &sp28, 0) + 1.0f;
                    if (M2C_FIELD(temp_s0_4, f32 *, 4) < temp_ft0) {
                        M2C_FIELD(temp_s0_4, f32 *, 4) = temp_ft0;
                    }
                    temp_v1_12 = M2C_FIELD(temp_s0_4, u8 *, 0x1D);
                    M2C_FIELD(temp_s0_4, u8 *, 0x1D) = (u8) (temp_v1_12 + 1);
                    if (temp_v1_12 >= 0xFBU) {
                        M2C_FIELD(temp_s0_4, u8 *, 0x1C) = 4U;
                        M2C_FIELD(temp_s0_4, u8 *, 0x1D) = 2U;
                        sfx_play_varied(2, obj_spawn(0x08C904AC, 1, &sp58, 20.0f, NULL, 0), 4, 0);
                    }
                    sp5C += 2.5f;
                    obj_spawn(0x0CA50418, 1, &sp58, 1.0f, NULL, 0);
                    var_a3_3 = 0;
                }
                var_t0 = 0;
                do {
                    temp_v0_8 = M2C_FIELD(D_800AF148, void ****, 0x48C) + var_t0;
                    sp68 = M2C_FIELD(temp_v0_8, f32 *, 0xDCC);
                    sp6C = M2C_FIELD(temp_v0_8, s32 *, 0xDD0);
                    sp70 = M2C_FIELD(temp_v0_8, f32 *, 0xDD4);
                    if ((fabs((f64) (sp58 - sp68)) < 7.0) && (fabs((f64) (sp60 - sp70)) < 7.0)) {
                        bossfight_collect_item(var_a3_3, var_s1);
                        var_t0 = 0xE4;
                        var_a3_3 = 3;
                    }
                    var_a3_3 += 1;
                    var_t0 += 0x4C;
                } while (var_a3_3 < 2);
            } else if (temp_v0_7 == 3) {
                sp58 = M2C_FIELD(temp_s0_4, f32 *, 0);
                sp5C = M2C_FIELD(temp_s0_4, f32 *, 4);
                sp60 = M2C_FIELD(temp_s0_4, f32 *, 8);
                obj_spawn(0x08850419, 1, &sp58, 2.0f, NULL, 0);
                M2C_FIELD(temp_s0_4, f32 *, 0) = (f32) (M2C_FIELD(temp_s0_4, f32 *, 0) + M2C_FIELD(temp_s0_4, f32 *, 0xC));
                temp_ft1 = M2C_FIELD(temp_s0_4, f32 *, 4) + M2C_FIELD(temp_s0_4, f32 *, 0x10);
                M2C_FIELD(temp_s0_4, f32 *, 8) = (f32) (M2C_FIELD(temp_s0_4, f32 *, 8) + M2C_FIELD(temp_s0_4, f32 *, 0x14));
                M2C_FIELD(temp_s0_4, f32 *, 0x10) = (f32) (M2C_FIELD(temp_s0_4, f32 *, 0x10) - 0.1f);
                M2C_FIELD(temp_s0_4, f32 *, 4) = temp_ft1;
                temp_fv0_4 = collision_get_floor(M2C_FIELD(temp_s0_4, f32 *, 0), M2C_FIELD(temp_s0_4, f32 *, 8), &sp28, NULL);
                if (temp_fv0_4 <= -500.0f) {
                    temp_v0_9 = M2C_FIELD(M2C_FIELD(*M2C_FIELD(D_800AF148, void ****, 0x48C), void **, 0xB8), void **, 0x2C);
                    M2C_FIELD(temp_s0_4, f32 *, 0) = (f32) M2C_FIELD(temp_v0_9, f32 *, 0xA0);
                    M2C_FIELD(temp_s0_4, f32 *, 4) = (f32) M2C_FIELD(temp_v0_9, f32 *, 0xA4);
                    M2C_FIELD(temp_s0_4, f32 *, 8) = (f32) M2C_FIELD(temp_v0_9, f32 *, 0xA8);
                    if (M2C_FIELD(temp_s0_4, f32 *, 0) != 0.0f) {
                        temp_v1_13 = M2C_BITWISE(u16, M2C_FIELD(temp_s0_4, f32 *, 0));
                        M2C_FIELD(temp_s0_4, f32 *, 0) = (s16) (((temp_v1_13 & 0xFF80) - 0x180) | (temp_v1_13 & 0x7F));
                    }
                    if (M2C_FIELD(temp_s0_4, f32 *, 4) != 0.0f) {
                        temp_v1_14 = M2C_BITWISE(u16, M2C_FIELD(temp_s0_4, f32 *, 4));
                        M2C_FIELD(temp_s0_4, f32 *, 4) = (s16) (((temp_v1_14 & 0xFF80) - 0x180) | (temp_v1_14 & 0x7F));
                    }
                    if (M2C_FIELD(temp_s0_4, f32 *, 8) != 0.0f) {
                        temp_v1_15 = M2C_BITWISE(u16, M2C_FIELD(temp_s0_4, f32 *, 8));
                        M2C_FIELD(temp_s0_4, f32 *, 8) = (s16) (((temp_v1_15 & 0xFF80) - 0x180) | (temp_v1_15 & 0x7F));
                    }
                    M2C_FIELD(temp_s0_4, f32 *, 4) = (f32) (M2C_FIELD(temp_s0_4, f32 *, 4) + 10.0f);
                }
                temp_fv1_2 = M2C_FIELD(temp_s0_4, f32 *, 4);
                var_v1 = 1;
                if (!((temp_fv1_2 - (2.0f * M2C_FIELD(temp_s0_4, f32 *, 0x10))) < temp_fv0_4)) {
                    if (!(temp_fv0_4 > 17.0f)) {
                        var_v1 = 0;
                    }
                    if ((M2C_FIELD(D_800AF154, u16 *, 0x168) == 0x13) & var_v1) {
                        goto block_137;
                    }
                    temp_fv0_5 = temp_fv0_4 + 5.0f;
                    if (temp_fv1_2 < temp_fv0_5) {
                        M2C_FIELD(temp_s0_4, f32 *, 4) = temp_fv0_5;
                        M2C_FIELD(temp_s0_4, u8 *, 0x1D) = 0U;
                    }
                } else {
block_137:
                    M2C_FIELD(temp_s0_4, f32 *, 0) = (f32) (M2C_FIELD(temp_s0_4, f32 *, 0) - M2C_FIELD(temp_s0_4, f32 *, 0xC));
                    M2C_FIELD(temp_s0_4, f32 *, 8) = (f32) (M2C_FIELD(temp_s0_4, f32 *, 8) - M2C_FIELD(temp_s0_4, f32 *, 0x14));
                    M2C_FIELD(temp_s0_4, f32 *, 0xC) = (f32) (M2C_FIELD(temp_s0_4, f32 *, 0xC) * -0.7f);
                    M2C_FIELD(temp_s0_4, f32 *, 0x14) = (f32) (M2C_FIELD(temp_s0_4, f32 *, 0x14) * -0.7f);
                }
            }
            var_s1 += 1;
            var_s2 += 0x20;
        } while (var_s1 < (s32) M2C_FIELD(M2C_FIELD(D_800AF148, void ****, 0x48C), u16 *, 8));
    }
    if (var_s5 & 0xFF) {
        boss_defeat();
    }
}

void bossfight_give_items(s32 arg0, s32 arg1) {
    s32 temp_a3;
    s32 var_a2;
    u16 temp_v1;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1_2;

    temp_a3 = arg1 & 0xFFFF;
    var_a2 = 0;
    if (temp_a3 > 0) {
        do {
            temp_a0 = M2C_FIELD(D_800AF148, void **, 0x48C);
            temp_v1 = M2C_FIELD(temp_a0, u16 *, 8);
            var_a2 += 1;
            M2C_FIELD(temp_a0, u16 *, 8) = (u16) (temp_v1 + 1);
            temp_v0 = M2C_FIELD(D_800AF148, void **, 0x48C) + ((temp_v1 << 5) + 0xC);
            M2C_FIELD(temp_v0, s8 *, 0x1D) = (s8) (arg0 + 1);
            M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
            M2C_FIELD(temp_v0, s8 *, 0x1C) = 0;
        } while (var_a2 < temp_a3);
    }
    temp_v1_2 = M2C_FIELD(D_800AF148, void **, 0x48C) + (arg0 * 0x4C);
    M2C_FIELD(temp_v1_2, u8 *, 0xDFC) = (u8) (arg1 + M2C_FIELD(temp_v1_2, u8 *, 0xDFC));
}

s32 bossfight_init(void *arg0, s32 arg1) {
    M2C_UNK32 sp20;
    s32 sp24;
    M2C_UNK32 sp28;
    M2C_UNK32 temp_a2;
    f32 *temp_a0;
    f32 *temp_a0_2;
    f32 *temp_a0_3;
    f32 *temp_a0_4;
    f32 *temp_a0_5;
    f32 *temp_a0_6;
    f32 *temp_v0;
    f32 *temp_v0_2;
    f32 *temp_v0_7;
    f32 *temp_v1_11;
    f32 *temp_v1_8;
    f32 *temp_v1_9;
    s16 var_t0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a3_2;
    s32 temp_t0_2;
    s32 var_a1;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a3;
    s32 var_t0;
    s32 var_t0_3;
    s32 var_t1;
    s32 var_v0;
    u16 *temp_v1_13;
    u16 temp_t0;
    u16 temp_t0_3;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_12;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    void **temp_a1_3;
    void *temp_a3;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_8;
    void *var_a2;

    temp_a1 = arg1 & 0xFF;
    if (temp_a1 != 0) {
        if (M2C_FIELD(D_800AF148, f32 **, 0x48C) == NULL) {
            M2C_FIELD(D_800AF148, f32 **, 0x48C) = heap_reserve(0xE78, temp_a1);
        }
        memset(M2C_FIELD(D_800AF148, f32 **, 0x48C), 0, 0xE78);
        M2C_FIELD(D_800AF148, s32 *, 0xF4) = 2;
        *M2C_FIELD(D_800AF148, f32 **, 0x48C) = M2C_BITWISE(f32, arg0);
        M2C_FIELD(D_800AF148, s16 *, 0xC8) = 0x11;
        M2C_FIELD(D_800AF148, s16 *, 0xCA) = 0;
        char_anim_play(2, **M2C_FIELD(D_800AF148, f32 **, 0x48C));
        M2C_FIELD(*M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 *, 0), s16 *, 0x13C) = 0;
        temp_v0 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
        M2C_FIELD(D_800AF148, f32 *, 0x34) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x34) + 10.0f);
        M2C_FIELD(temp_v0, s32 *, 0xDCC) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x30);
        M2C_FIELD(temp_v0, f32 *, 0xDD0) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x34);
        M2C_FIELD(temp_v0, s32 *, 0xDD4) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x38);
        temp_v0_2 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
        M2C_FIELD(temp_v0_2, f32 *, 0xDE0) = 0.0f;
        M2C_FIELD(temp_v0_2, f32 *, 0xDDC) = 0.0f;
        M2C_FIELD(temp_v0_2, f32 *, 0xDD8) = 0.0f;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 *, 0xDF0) = 1.0f;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 *, 0xDE4) = 1.0f;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 *, 0xDE8) = 0.0f;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 *, 0xDEC) = 0.0f;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s8 *, 0xE00) = 0;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s16 *, 8) = 0;
        var_t0 = 0;
        if ((s32) M2C_FIELD(D_800AF154, u16 *, 8) > 0) {
            var_t1 = 0;
            do {
                temp_a3 = M2C_FIELD(D_800AF154, s32 *, 0xC) + var_t1;
                if (temp_a3 != NULL) {
                    temp_v0_3 = M2C_FIELD(temp_a3, void **, 0xC);
                    if ((temp_v0_3 != NULL) && (M2C_FIELD(temp_v0_3, u8 *, 3) == 2)) {
                        temp_a0 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
                        temp_v1 = M2C_FIELD(temp_a0, u16 *, 8);
                        M2C_FIELD(temp_a0, u16 *, 8) = (u16) (temp_v1 + 1);
                        var_a2 = M2C_FIELD(D_800AF148, f32 **, 0x48C) + ((temp_v1 << 5) + 0xC);
                        M2C_FIELD(var_a2, s8 *, 0x1D) = 0;
                        M2C_FIELD(var_a2, void **, 0x18) = temp_a3;
                        temp_v1_2 = M2C_FIELD(M2C_FIELD(temp_a3, void **, 0x1C), u16 *, 2);
                        switch (temp_v1_2) {        /* irregular */
                        case 2:
                            M2C_FIELD(temp_a3, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_a3, u16 *, 0xC8) & 0xFFF8);
                            M2C_FIELD(var_a2, s8 *, 0x1C) = 0;
                            break;
                        case 35:
                            M2C_FIELD(temp_a3, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_a3, u16 *, 0xC8) & 0xFFF9);
                            M2C_FIELD(var_a2, s8 *, 0x1C) = 2;
                            break;
                        case 36:
                            M2C_FIELD(temp_a3, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_a3, u16 *, 0xC8) & 0xFFF9);
                            M2C_FIELD(var_a2, s8 *, 0x1C) = 1;
                            break;
                        }
                        goto block_22;
                    }
                }
                temp_v0_4 = M2C_FIELD(temp_a3, void **, 0x1C);
                if ((temp_v0_4 != NULL) && (M2C_FIELD(temp_v0_4, u16 *, 0) == 0x32)) {
                    temp_a0_2 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
                    temp_v1_3 = M2C_FIELD(temp_a0_2, u16 *, 8);
                    M2C_FIELD(temp_a0_2, u16 *, 8) = (u16) (temp_v1_3 + 1);
                    var_a2 = M2C_FIELD(D_800AF148, f32 **, 0x48C) + ((temp_v1_3 << 5) + 0xC);
                    M2C_FIELD(var_a2, s8 *, 0x1C) = 5;
                    M2C_FIELD(var_a2, s8 *, 0x1D) = 0;
                    M2C_FIELD(var_a2, void **, 0x18) = temp_a3;
block_22:
                    M2C_FIELD(var_a2, f32 *, 0) = (f32) M2C_FIELD(temp_a3, f32 *, 0xA0);
                    M2C_FIELD(var_a2, f32 *, 4) = (f32) M2C_FIELD(temp_a3, f32 *, 0xA4);
                    M2C_FIELD(var_a2, f32 *, 8) = (f32) M2C_FIELD(temp_a3, f32 *, 0xA8);
                    if (M2C_FIELD(var_a2, f32 *, 0) != 0.0f) {
                        temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(var_a2, f32 *, 0));
                        M2C_FIELD(var_a2, f32 *, 0) = (s16) (((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F));
                    }
                    if (M2C_FIELD(var_a2, f32 *, 4) != 0.0f) {
                        temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(var_a2, f32 *, 4));
                        M2C_FIELD(var_a2, f32 *, 4) = (s16) (((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F));
                    }
                    if (M2C_FIELD(var_a2, f32 *, 8) != 0.0f) {
                        temp_v1_6 = M2C_BITWISE(u16, M2C_FIELD(var_a2, f32 *, 8));
                        M2C_FIELD(var_a2, f32 *, 8) = (s16) (((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F));
                    }
                }
                var_t0 += 1;
                var_t1 += 0xD0;
            } while (var_t0 < (s32) M2C_FIELD(D_800AF154, u16 *, 8));
        }
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s32 *, 0xE64) = 0;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s32 *, 0xE14) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) + 0xA);
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s8 *, 0xDFC) = 0;
        temp_t0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), void **, 0xE14), u16 *, 0x16);
        temp_a3_2 = temp_t0 & 0xFFFF;
        var_a2_2 = 0;
        if (temp_a3_2 > 0) {
            do {
                temp_a0_3 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
                temp_v1_7 = M2C_FIELD(temp_a0_3, u16 *, 8);
                var_a2_2 += 1;
                M2C_FIELD(temp_a0_3, u16 *, 8) = (u16) (temp_v1_7 + 1);
                temp_v0_5 = M2C_FIELD(D_800AF148, f32 **, 0x48C) + ((temp_v1_7 << 5) + 0xC);
                M2C_FIELD(temp_v0_5, s8 *, 0x1D) = 1;
                M2C_FIELD(temp_v0_5, s32 *, 0x18) = 0;
                M2C_FIELD(temp_v0_5, s8 *, 0x1C) = 0;
            } while (var_a2_2 < temp_a3_2);
        }
        temp_v1_8 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
        M2C_FIELD(temp_v1_8, u8 *, 0xDFC) = (u8) (temp_t0 + M2C_FIELD(temp_v1_8, u8 *, 0xDFC));
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s8 *, 0xDFD) = 0;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s8 *, 0xDFE) = 0;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s8 *, 0xE01) = 0;
        asset_load_persistent(gBossRewardModelIds, 0, var_a2_2, temp_a3_2);
        if (gBossRewardTempId != 0) {
            asset_load_temp(gBossRewardTempId);
        }
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s32 *, 0xE70) = 0;
        sfx_play(&D_800D3720, 0xD7U, 0x32, 0x55, D_800AF148, 1);
        return 1;
    }
    temp_t0_2 = M2C_FIELD(D_800AF148, s32 *, 0xF4);
    var_v0 = 0;
    if (temp_t0_2 == 2) {
        if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 8) {
            sp20 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK32 *, 0x70);
            sp24 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x74);
            sp28 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK32 *, 0x78);
            sfx_play_3d(&D_800D3720, 0x1B3, 0x7F, 0x82, &D_800E9BD0, &sp20, M2C_FIELD(arg0, void **, 0), temp_t0_2);
        }
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), void **, 4) = arg0;
        temp_v1_9 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
        temp_v0_6 = M2C_FIELD(arg0, void **, 0);
        temp_a1_2 = M2C_FIELD(temp_v0_6, s32 *, 0x74);
        temp_a2 = M2C_FIELD(temp_v0_6, M2C_UNK32 *, 0x78);
        M2C_FIELD(temp_v1_9, M2C_UNK32 *, 0xE18) = (M2C_UNK32) M2C_FIELD(temp_v0_6, M2C_UNK32 *, 0x70);
        M2C_FIELD(temp_v1_9, s32 *, 0xE1C) = temp_a1_2;
        M2C_FIELD(temp_v1_9, M2C_UNK32 *, 0xE20) = temp_a2;
        temp_v0_7 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
        M2C_FIELD(temp_v0_7, f32 *, 0xE2C) = 0.0f;
        M2C_FIELD(temp_v0_7, f32 *, 0xE28) = 0.0f;
        M2C_FIELD(temp_v0_7, f32 *, 0xE24) = 0.0f;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 *, 0xE3C) = 1.0f;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 *, 0xE30) = 1.0f;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 *, 0xE34) = 0.0f;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 *, 0xE38) = 0.0f;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s8 *, 0xE4C) = 1;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 **, 0xE64) = heap_reserve(0x50, temp_a1_2, temp_a2);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), f32 **, 0xE64), f32 *, 8) = -1.0f;
        var_t0_2 = 0;
        if (M2C_FIELD(D_800AF154, s32 *, 0x104) > 0) {
            var_a1 = 0;
            do {
                temp_a0_4 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
                if ((M2C_FIELD(D_800AF154, s32 *, 0x108) + var_a1) == M2C_FIELD(temp_a0_4, s32 *, 4)) {
                    M2C_FIELD(temp_a0_4, s16 *, 0xE68) = var_t0_2;
                }
                var_t0_2 += 1;
                var_a1 += 0xC0;
            } while (var_t0_2 < M2C_FIELD(D_800AF154, s32 *, 0x104));
        }
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s32 *, 0xE60) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) + 0xA);
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s32 *, 0xE6C) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) + 0x22);
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s8 *, 0xE48) = 0;
        temp_t0_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), void **, 0xE60), u16 *, 0x16);
        var_a3 = temp_t0_3 & 0xFFFF;
        var_a2_3 = 0;
        if (var_a3 > 0) {
            do {
                temp_a0_5 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
                temp_v1_10 = M2C_FIELD(temp_a0_5, u16 *, 8);
                var_a2_3 += 1;
                M2C_FIELD(temp_a0_5, u16 *, 8) = (u16) (temp_v1_10 + 1);
                temp_v0_8 = M2C_FIELD(D_800AF148, f32 **, 0x48C) + ((temp_v1_10 << 5) + 0xC);
                M2C_FIELD(temp_v0_8, s8 *, 0x1D) = 2;
                M2C_FIELD(temp_v0_8, s32 *, 0x18) = 0;
                M2C_FIELD(temp_v0_8, s8 *, 0x1C) = 0;
            } while (var_a2_3 < var_a3);
        }
        temp_v1_11 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
        M2C_FIELD(temp_v1_11, u8 *, 0xE48) = (u8) (temp_t0_3 + M2C_FIELD(temp_v1_11, u8 *, 0xE48));
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s8 *, 0xE49) = 0;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s8 *, 0xE4A) = 0;
        M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), s8 *, 0xE4D) = 0;
        if (M2C_FIELD(arg0, u16 *, 0x9A) == 0x62) {
            var_t0_3 = 0;
            var_a3 = 4;
            do {
                temp_a0_6 = M2C_FIELD(D_800AF148, f32 **, 0x48C);
                temp_v1_12 = M2C_FIELD(temp_a0_6, u16 *, 8);
                var_t0_3 += 1;
                M2C_FIELD(temp_a0_6, u16 *, 8) = (u16) (temp_v1_12 + 1);
                var_a2_3 = (s32) (M2C_FIELD(D_800AF148, f32 **, 0x48C) + ((temp_v1_12 << 5) + 0xC));
                M2C_FIELD(var_a2_3, s8 *, 0x1D) = 2;
                M2C_FIELD(var_a2_3, s32 *, 0x18) = 0;
                M2C_FIELD(var_a2_3, s8 *, 0x1C) = 4;
            } while (var_t0_3 < 3);
        }
        temp_v1_13 = M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), u16 **, 0xE6C);
        if ((u16) *temp_v1_13 >= 3U) {
            *temp_v1_13 = 2;
        }
        temp_a1_3 = M2C_FIELD(M2C_FIELD(D_800AF148, f32 **, 0x48C), void ***, 4);
        var_v0 = 1;
        if (temp_a1_3 != NULL) {
            char_anim_play(2, *temp_a1_3, (void *) var_a2_3, (void *) var_a3);
            var_v0 = 1;
        }
    }
    return var_v0;
}

void boss_defeat(void) {
    void *temp_a1;

    if (M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), s32 *, 0xE70) == 0) {
        sfx_play(&D_800D3720, 0x124U, 0x7F, 0x64, D_800AF148, 1);
        temp_a1 = M2C_FIELD(D_800AF148, void **, 0x48C);
        if (M2C_FIELD(M2C_FIELD(*M2C_FIELD(temp_a1, void ***, 0), void **, 0xD8), u16 *, 0x110E) == 0x60) {
            sfx_play_if_idle(&D_800D3720, 0x158, 0x7F, 0x64, *M2C_FIELD(temp_a1, s32 **, 4), 2U);
        }
        M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), s32 *, 0xE70) = 1;
        trigger_fire(D_800AF154 + 0x174, M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void **, 0), void **, 0xB8), s16 *, 0x26), 1, D_800AF154);
        M2C_FIELD(D_800AF148, s8 *, 0x5CD) = 0;
    }
}

s32 bossfight_hit_racer(s32 arg0) {
    M2C_UNK var_a1_2;
    s32 var_v0;
    u32 temp_v1;
    u32 var_v1;
    u8 var_a1;
    void **temp_a1;
    void **var_a0;

    if (arg0 == 0) {
        var_a0 = M2C_FIELD(D_800AF148, void ***, 0x48C);
        var_a1 = M2C_FIELD(var_a0, u8 *, 0xE01);
        if (var_a1 != 0) {
            var_v0 = 1;
            var_v1 = (u8) M2C_FIELD(M2C_FIELD(var_a0, void **, 0xE14), u8 *, 7) >> 1;
            goto block_21;
        }
        var_v0 = 0;
        if (M2C_FIELD(var_a0, u8 *, 0xE03) == 0) {
            sfx_play(&D_800D3720, 0xD8U, 0x7F, 0x64, D_800AF148, 1);
            goto block_6;
        }
    } else {
        var_v0 = 0;
        if ((u32) (M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), u8 *, 0xE4F) - 5) >= 0xCU) {
block_6:
            if (arg0 == 0) {
                M2C_FIELD(D_800AF148, s16 *, 0xC8) = 0x25;
                M2C_FIELD(D_800AF148, s16 *, 0xCA) = 0;
                player_add_health(D_800AF148, (s16) ((s32) M2C_FIELD(M2C_FIELD(*M2C_FIELD(D_800AF148, void ***, 0x48C), void **, 0xB8), u16 *, 0x22) * -1));
                temp_v1 = ((rand_byte() & 0xFF) % 6) & 0xFF;
                switch (temp_v1) {
                case 0:
                    var_a1_2 = 0x87;
block_15:
                    sfx_play_voice_line(&D_800D3720, var_a1_2, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                    break;
                case 1:
                    var_a1_2 = 0xB0;
                    goto block_15;
                case 2:
                    var_a1_2 = 0x88;
                    goto block_15;
                case 3:
                    var_a1_2 = 0xC7;
                    goto block_15;
                case 4:
                    var_a1_2 = 0xB1;
                    goto block_15;
                case 5:
                    var_a1_2 = 0x81;
                    goto block_15;
                }
                M2C_FIELD(D_800AF148, s32 *, 0x318) = 0;
                if (M2C_FIELD(D_800AF148, s32 *, 0xFC) == 0) {
                    sfx_stop_owner(&D_800D3720, D_800AF148);
                }
            } else {
                ai_play_sfx(*M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), s32 **, 4), 1);
                temp_a1 = M2C_FIELD(M2C_FIELD(D_800AF148, void ***, 0x48C), void ***, 4);
                if (temp_a1 != NULL) {
                    char_anim_play(5, *temp_a1);
                }
            }
            var_a0 = M2C_FIELD(D_800AF148, void ***, 0x48C) + (arg0 * 0x4C);
            var_v1 = (u32) M2C_FIELD(var_a0, u8 *, 0xE01);
            var_a1 = M2C_FIELD(M2C_FIELD(var_a0, void **, 0xE14), u8 *, 7);
            var_v0 = 1;
block_21:
            M2C_FIELD(var_a0, s8 *, 0xE01) = (s8) (var_v1 + var_a1);
        }
    }
    return var_v0;
}

f32 collision_get_liquid_y(f32 arg0, f32 arg1) {
    s32 sp10;
    f32 temp_ft0;
    s32 *temp_s3;
    s32 *var_a1;
    s32 *var_s2;
    s32 temp_ft0_2;
    s32 temp_fv1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_v0;
    u16 *temp_v0;
    u16 temp_a1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_5;
    u16 temp_v1_6;
    void *temp_v1;
    void *temp_v1_4;
    void *var_s1;

    if (arg0 != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, arg0);
        arg0 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
    }
    if (arg1 != 0.0f) {
        temp_v1_3 = M2C_BITWISE(u16, arg1);
        arg1 = ((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F);
    }
    temp_ft0 = 1.0f / (f32) (gCollisionCellSize * gCollisionCellScale);
    temp_ft0_2 = (s32) (arg0 * temp_ft0);
    temp_fv1 = (s32) (arg1 * temp_ft0);
    if ((temp_ft0_2 >= 0) && (((temp_ft0_2 >= (s32) D_800E9DA8) | ((u32) temp_fv1 >> 0x1F)) == 0) && (temp_fv1 < (s32) D_800E9DAA)) {
        var_s1 = *(D_800E9E4C + ((temp_ft0_2 + (temp_fv1 * D_800E9DA8)) * 0x18));
        var_s0 = 0;
        if (var_s1 != NULL) {
            var_s2 = &sp10;
            temp_s3 = var_s2;
            do {
                temp_a1 = M2C_FIELD(var_s1, u16 *, 0);
                temp_v1_4 = gCollisionObjs + (temp_a1 * 0xD0);
                if (((f32) M2C_FIELD(temp_v1_4, s16 *, 0xB0) <= arg0) && ((f32) M2C_FIELD(temp_v1_4, s16 *, 0xB4) <= arg1) && (arg0 <= (f32) M2C_FIELD(temp_v1_4, s16 *, 0xB6)) && (arg1 <= (f32) M2C_FIELD(temp_v1_4, s16 *, 0xBA))) {
                    var_a0 = 0;
                    if (var_s0 > 0) {
                        var_v0 = 0 * 4;
                        do {
                            if (*(var_v0 + temp_s3) == temp_a1) {
                                var_a0 = var_s0 + 1;
                            }
                            var_a0 += 1;
                            var_v0 = var_a0 * 4;
                        } while (var_a0 < var_s0);
                    }
                    if (var_s0 >= var_a0) {
                        if (var_s0 < 4) {
                            var_s0 += 1;
                            *var_s2 = (s32) M2C_FIELD(var_s1, u16 *, 0);
                            var_s2 += 4;
                        } else {
                            debug_printf(&D_800C1710, temp_a1);
                        }
                    }
                }
                var_s1 = M2C_FIELD(var_s1, void **, 4);
            } while (var_s1 != NULL);
        }
        if (arg0 != 0.0f) {
            temp_v1_5 = M2C_BITWISE(u16, arg0);
            arg0 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
        }
        if (arg1 != 0.0f) {
            temp_v1_6 = M2C_BITWISE(u16, arg1);
            arg1 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
        }
        var_a0_2 = 0;
        if (var_s0 > 0) {
            var_a1 = &sp10;
loop_31:
            temp_v1 = gCollisionObjs + (*var_a1 * 0xD0);
            temp_v0 = M2C_FIELD(temp_v1, u16 **, 0x1C);
            var_a0_2 += 1;
            if ((temp_v0 == NULL) || ((u32) (*temp_v0 - 0x46) >= 2U)) {
                var_a1 += 4;
                if (var_a0_2 >= var_s0) {
                    goto block_34;
                }
                goto loop_31;
            }
            return M2C_FIELD(temp_v1, f32 *, 0xA4) / 8.0f;
        }
        goto block_34;
    }
block_34:
    return -10000.0f;
}

f32 collision_get_floor(f32 arg0, f32 arg1, f32 *arg2, f32 *arg3) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 sp30;                                       /* compiler-managed */
    f32 sp34;                                       /* compiler-managed */
    f32 sp38;                                       /* compiler-managed */
    f32 sp40;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    s16 sp60;
    s16 sp62;
    s16 sp68;
    s16 sp6A;
    s16 sp70;
    s16 sp72;
    f32 sp78;                                       /* compiler-managed */
    f32 sp7C;                                       /* compiler-managed */
    f32 *var_s3_2;
    f32 *var_s4;
    f32 temp_ft0;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_fv0_10;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 var_fv1;
    s16 var_s2_2;
    s16 var_s7;
    s32 temp_a3;
    s32 temp_a3_3;
    s32 temp_ft0_2;
    s32 temp_ft1_2;
    s32 temp_ft1_3;
    s32 temp_ft1_4;
    s32 temp_fv0;
    s32 temp_fv0_4;
    s32 temp_fv0_5;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 temp_fv1_4;
    s32 temp_fv1_5;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_v0_3;
    s32 var_s2;
    s32 var_s3;
    s32 var_s3_3;
    s32 var_v1;
    u16 temp_v0_4;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_2;
    u16 temp_v1_4;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u32 temp_v1_3;
    u32 temp_v1_5;
    u8 temp_v0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a3_2;
    void *temp_a3_4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_v0;
    void *var_a0;
    void *var_s1;

    var_s1 = saved_reg_s1;
    var_s7 = saved_reg_s7;
    sp7C = -10000.0f;
    if (arg0 != 0.0f) {
        temp_v1 = M2C_BITWISE(u16, arg0);
        arg0 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
    }
    if (arg1 != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, arg1);
        arg1 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
    }
    temp_lo = M2C_FIELD(&gCollisionCellSize, u16 *, 0) * gCollisionCellScale;
    temp_lo_2 = (s32) arg0 / temp_lo;
    M2C_FIELD(arg2, f32 *, 8) = 0.0f;
    M2C_FIELD(arg2, f32 *, 0) = 0.0f;
    M2C_FIELD(arg2, f32 *, 4) = 1.0f;
    temp_lo_3 = (s32) arg1 / temp_lo;
    if (!(arg0 < 0.0f) && (temp_lo_2 < (s32) D_800E9DA8) && !(arg1 < 0.0f) && (temp_lo_3 < (s32) D_800E9DAA)) {
        var_a0 = *(D_800E9E4C + ((temp_lo_2 + (temp_lo_3 * D_800E9DA8)) * 0x18));
        var_s3 = 0;
        if (var_a0 != NULL) {
            do {
                var_s1 = M2C_FIELD(&gCollisionCellSize, s32 *, -8) + (M2C_FIELD(var_a0, u16 *, 0) * 0xD0);
                if ((M2C_FIELD(var_s1, u8 *, 0xCC) & 1) && ((f32) M2C_FIELD(var_s1, s16 *, 0xB0) <= arg0) && ((f32) M2C_FIELD(var_s1, s16 *, 0xB4) <= arg1) && (arg0 <= (f32) M2C_FIELD(var_s1, s16 *, 0xB6)) && (arg1 <= (f32) M2C_FIELD(var_s1, s16 *, 0xBA))) {
                    var_s3 = 1;
                } else {
                    var_a0 = M2C_FIELD(var_a0, void **, 4);
                }
            } while ((var_a0 != NULL) & (var_s3 ^ 1));
        }
        if (var_s3 & 0xFF) {
            if (arg3 != NULL) {
                temp_v0 = M2C_FIELD(var_s1, void **, 0xC);
                if (temp_v0 != NULL) {
                    temp_v0_2 = M2C_FIELD(temp_v0, u8 *, 0x18);
                    if (temp_v0_2 != 0) {
                        *arg3 = temp_v0_2;
                    }
                }
            }
            temp_ft0 = arg0 - M2C_FIELD(var_s1, f32 *, 0xA0);
            temp_ft1 = arg1 - M2C_FIELD(var_s1, f32 *, 0xA8);
            var_s3_2 = &D_800A6E50;
            var_s4 = &D_800A6E50 - 8;
            var_s2 = 0;
            arg0 = (temp_ft0 * M2C_FIELD(var_s1, f32 *, 0x70)) + (temp_ft1 * M2C_FIELD(var_s1, f32 *, 0x78));
            arg1 = (temp_ft0 * M2C_FIELD(var_s1, f32 *, 0x90)) + (temp_ft1 * M2C_FIELD(var_s1, f32 *, 0x98));
loop_24:
            if (*(&gFloorCache + var_s2) == M2C_FIELD(var_s1, u16 *, 0xCA)) {
                temp_a0 = M2C_FIELD(var_s1, void **, 8);
                temp_v1_3 = *(M2C_FIELD(temp_a0, s32 *, 0x14) + (*(&gFloorCache + 2 + var_s2) * 4));
                temp_a3 = M2C_FIELD(temp_a0, s32 *, 0xC);
                temp_s0 = temp_a3 + ((temp_v1_3 >> 0x16) * 0x10);
                temp_fv1 = (s32) (arg0 - (f32) M2C_FIELD(temp_s0, s16 *, 0));
                sp60 = (s16) temp_fv1;
                temp_t1 = temp_a3 + ((temp_v1_3 >> 8) & 0x3FF0);
                temp_fv1_2 = (s32) (arg1 - (f32) M2C_FIELD(temp_s0, s16 *, 4));
                sp62 = (s16) temp_fv1_2;
                temp_fv1_3 = (s32) (arg0 - (f32) M2C_FIELD(temp_t1, s16 *, 0));
                sp68 = (s16) temp_fv1_3;
                temp_a3_2 = temp_a3 + ((temp_v1_3 * 4) & 0x3FF0);
                temp_fv1_4 = (s32) (arg1 - (f32) M2C_FIELD(temp_t1, s16 *, 4));
                sp6A = (s16) temp_fv1_4;
                temp_fv1_5 = (s32) (arg0 - (f32) M2C_FIELD(temp_a3_2, s16 *, 0));
                sp70 = (s16) temp_fv1_5;
                temp_fv0 = (s32) (arg1 - (f32) M2C_FIELD(temp_a3_2, s16 *, 4));
                sp72 = (s16) temp_fv0;
                if (((f32) (((s16) temp_fv1 * (s16) temp_fv1_4) - ((s16) temp_fv1_2 * (s16) temp_fv1_3)) <= 0.0f) && ((f32) (((s16) temp_fv1_3 * (s16) temp_fv0) - ((s16) temp_fv1_4 * (s16) temp_fv1_5)) <= 0.0f) && ((f32) (((s16) temp_fv1_5 * (s16) temp_fv1_2) - ((s16) temp_fv0 * (s16) temp_fv1)) <= 0.0f)) {
                    sp10 = (f32) M2C_FIELD(temp_s0, s16 *, 0);
                    sp14 = (f32) M2C_FIELD(temp_s0, s16 *, 2);
                    sp18 = (f32) M2C_FIELD(temp_s0, s16 *, 4);
                    temp_fv0_2 = plane_get_y(arg0, arg1, (s16) temp_fv1_5, (s16) temp_fv1_2, var_s2 + &D_800A6E48, &sp10);
                    M2C_FIELD(arg2, f32 *, 0) = (*var_s4 * M2C_FIELD(var_s1, f32 *, 0x70)) + (*var_s3_2 * M2C_FIELD(var_s1, f32 *, 0x90));
                    temp_fv0_3 = temp_fv0_2 + M2C_FIELD(var_s1, f32 *, 0xA4);
                    M2C_FIELD(arg2, f32 *, 8) = (f32) ((*var_s4 * M2C_FIELD(var_s1, f32 *, 0x78)) + (*var_s3_2 * M2C_FIELD(var_s1, f32 *, 0x98)));
                    sp78 = temp_fv0_3;
                    M2C_FIELD(arg2, f32 *, 4) = (f32) *(&D_800A6E4C + var_s2);
                    if (temp_fv0_3 != 0.0f) {
                        temp_v1_4 = M2C_BITWISE(u16, sp78);
                        sp78 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
                    }
                    var_fv1 = M2C_BITWISE(f32, sp78);
                    goto block_63;
                }
            }
            var_s3_2 += 0x10;
            var_s4 += 0x10;
            var_s2 += 0x10;
            if ((s32) var_s3_2 >= (s32) &gDeathCameraFrame) {
                gDebugCollisionCount += 1;
                var_s2_2 = (M2C_FIELD(M2C_FIELD(var_s1, void **, 8), u16 *, 2) & 0x7FFF) - 1;
                var_s3_3 = 0;
                if (var_s2_2 >= 0) {
                    do {
                        temp_a0_2 = M2C_FIELD(var_s1, void **, 8);
                        temp_v1_5 = *(M2C_FIELD(temp_a0_2, s32 *, 0x14) + (var_s2_2 * 4));
                        temp_a3_3 = M2C_FIELD(temp_a0_2, s32 *, 0xC);
                        temp_s0_2 = temp_a3_3 + ((temp_v1_5 >> 0x16) * 0x10);
                        temp_ft0_2 = (s32) (arg0 - (f32) M2C_FIELD(temp_s0_2, s16 *, 0));
                        sp60 = (s16) temp_ft0_2;
                        temp_t1_2 = temp_a3_3 + ((temp_v1_5 >> 8) & 0x3FF0);
                        temp_ft1_2 = (s32) (arg1 - (f32) M2C_FIELD(temp_s0_2, s16 *, 4));
                        sp62 = (s16) temp_ft1_2;
                        temp_ft1_3 = (s32) (arg0 - (f32) M2C_FIELD(temp_t1_2, s16 *, 0));
                        sp68 = (s16) temp_ft1_3;
                        temp_a3_4 = temp_a3_3 + ((temp_v1_5 * 4) & 0x3FF0);
                        temp_ft1_4 = (s32) (arg1 - (f32) M2C_FIELD(temp_t1_2, s16 *, 4));
                        sp6A = (s16) temp_ft1_4;
                        temp_fv0_4 = (s32) (arg0 - (f32) M2C_FIELD(temp_a3_4, s16 *, 0));
                        sp70 = (s16) temp_fv0_4;
                        temp_fv0_5 = (s32) (arg1 - (f32) M2C_FIELD(temp_a3_4, s16 *, 4));
                        sp72 = (s16) temp_fv0_5;
                        if (((f32) (((s16) temp_ft0_2 * (s16) temp_ft1_4) - ((s16) temp_ft1_2 * (s16) temp_ft1_3)) <= 0.0f) && ((f32) (((s16) temp_ft1_3 * (s16) temp_fv0_5) - ((s16) temp_ft1_4 * (s16) temp_fv0_4)) <= 0.0f) && ((f32) (((s16) temp_fv0_4 * (s16) temp_ft1_2) - ((s16) temp_fv0_5 * (s16) temp_ft0_2)) <= 0.0f)) {
                            temp_fv0_6 = (f32) (M2C_FIELD(temp_t1_2, s16 *, 0) - M2C_FIELD(temp_s0_2, s16 *, 0));
                            sp20 = temp_fv0_6;
                            temp_fv1_6 = (f32) (M2C_FIELD(temp_t1_2, s16 *, 2) - M2C_FIELD(temp_s0_2, s16 *, 2));
                            sp24 = temp_fv1_6;
                            temp_fv0_7 = (f32) (M2C_FIELD(temp_t1_2, s16 *, 4) - M2C_FIELD(temp_s0_2, s16 *, 4));
                            sp28 = temp_fv0_7;
                            if (temp_fv0_6 != 0.0f) {
                                temp_v1_6 = M2C_BITWISE(u16, sp20);
                                sp20 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
                            }
                            if (temp_fv1_6 != 0.0f) {
                                temp_v1_7 = M2C_BITWISE(u16, sp24);
                                sp24 = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
                            }
                            if (temp_fv0_7 != 0.0f) {
                                temp_v1_8 = M2C_BITWISE(u16, sp28);
                                sp28 = ((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F);
                            }
                            temp_fv0_8 = (f32) (M2C_FIELD(temp_a3_4, s16 *, 0) - M2C_FIELD(temp_s0_2, s16 *, 0));
                            sp30 = temp_fv0_8;
                            temp_fv1_7 = (f32) (M2C_FIELD(temp_a3_4, s16 *, 2) - M2C_FIELD(temp_s0_2, s16 *, 2));
                            sp34 = temp_fv1_7;
                            temp_fv0_9 = (f32) (M2C_FIELD(temp_a3_4, s16 *, 4) - M2C_FIELD(temp_s0_2, s16 *, 4));
                            sp38 = temp_fv0_9;
                            if (temp_fv0_8 != 0.0f) {
                                temp_v1_9 = M2C_BITWISE(u16, sp30);
                                sp30 = ((temp_v1_9 & 0xFF80) - 0x180) | (temp_v1_9 & 0x7F);
                            }
                            if (temp_fv1_7 != 0.0f) {
                                temp_v1_10 = M2C_BITWISE(u16, sp34);
                                sp34 = ((temp_v1_10 & 0xFF80) - 0x180) | (temp_v1_10 & 0x7F);
                            }
                            if (temp_fv0_9 != 0.0f) {
                                temp_v1_11 = M2C_BITWISE(u16, sp38);
                                sp38 = ((temp_v1_11 & 0xFF80) - 0x180) | (temp_v1_11 & 0x7F);
                            }
                            vec3_cross(&sp40, (f32 *) &sp20, (f32 *) &sp30, temp_a3_4);
                            vec3_normalize(&sp40);
                            if (sp44 > 0.0f) {
                                sp10 = (f32) M2C_FIELD(temp_s0_2, s16 *, 0);
                                sp14 = (f32) M2C_FIELD(temp_s0_2, s16 *, 2);
                                sp18 = (f32) M2C_FIELD(temp_s0_2, s16 *, 4);
                                temp_fv0_10 = plane_get_y(arg0, arg1, (s16) &sp40, (s16) &sp10) + M2C_FIELD(var_s1, f32 *, 0xA4);
                                var_v1 = 1;
                                sp78 = temp_fv0_10;
                                if (!(sp7C < temp_fv0_10)) {
                                    var_v1 = 0;
                                }
                                if ((var_v1 | (var_s3_3 ^ 1)) != 0) {
                                    sp50 = sp40;
                                    sp54 = sp44;
                                    sp58 = sp48;
                                    temp_ft0_3 = sp40;
                                    sp10 = temp_ft0_3;
                                    sp40 = (temp_ft0_3 * M2C_FIELD(var_s1, f32 *, 0x70)) + (sp48 * M2C_FIELD(var_s1, f32 *, 0x90));
                                    sp48 = (temp_ft0_3 * M2C_FIELD(var_s1, f32 *, 0x78)) + (sp48 * M2C_FIELD(var_s1, f32 *, 0x98));
                                    M2C_FIELD(arg2, f32 *, 0) = sp40;
                                    M2C_FIELD(arg2, f32 *, 4) = sp44;
                                    M2C_FIELD(arg2, f32 *, 8) = sp48;
                                    var_s3_3 = 1;
                                    var_s7 = var_s2_2;
                                    sp7C = sp78;
                                }
                            }
                        }
                        var_s2_2 -= 1;
                    } while (var_s2_2 >= 0);
                }
                if (!(var_s3_3 & 0xFF)) {
                    goto block_56;
                }
                temp_v0_3 = gFloorCacheNext * 0x10;
                *(&gFloorCache + temp_v0_3) = M2C_FIELD(var_s1, u16 *, 0xCA);
                *(&gFloorCache + 2 + temp_v0_3) = var_s7;
                *(&D_800A6E48 + temp_v0_3) = sp50;
                *(&D_800A6E4C + temp_v0_3) = sp54;
                *(&D_800A6E50 + temp_v0_3) = sp58;
                temp_v0_4 = gFloorCacheNext + 1;
                gFloorCacheNext = temp_v0_4;
                if ((temp_v0_4 & 0xFFFF) == 0xA) {
                    gFloorCacheNext = 0;
                }
                var_fv1 = sp7C;
                if (var_fv1 != 0.0f) {
                    temp_v1_12 = M2C_BITWISE(u16, sp7C);
                    sp7C = ((temp_v1_12 & 0xFF80) - 0x180) | (temp_v1_12 & 0x7F);
                    var_fv1 = M2C_BITWISE(f32, sp7C);
                }
block_63:
                return var_fv1 + 0.1f;
            }
            goto loop_24;
        }
        goto block_56;
    }
block_56:
    if (arg3 != NULL) {
        *arg3 = 7U;
    }
    return -10000.0f;
}

void collision_world_to_obj(void *arg0, f32 *arg1, f32 *arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp4C;
    f32 *var_a1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv0;

    if (arg1 == NULL) {
        memset(&sp10, 0, 0x40);
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x20);
        temp_ft0 = 1.0f / (temp_fv0 * temp_fv0);
        sp10 = M2C_FIELD(arg0, f32 *, 0x70) * temp_ft0;
        sp20 = M2C_FIELD(arg0, f32 *, 0x74) * temp_ft0;
        sp30 = M2C_FIELD(arg0, f32 *, 0x78) * temp_ft0;
        sp14 = M2C_FIELD(arg0, f32 *, 0x80) * temp_ft0;
        sp24 = M2C_FIELD(arg0, f32 *, 0x84) * temp_ft0;
        sp34 = M2C_FIELD(arg0, f32 *, 0x88) * temp_ft0;
        sp18 = M2C_FIELD(arg0, f32 *, 0x90) * temp_ft0;
        sp28 = M2C_FIELD(arg0, f32 *, 0x94) * temp_ft0;
        sp4C = 1.0f;
        sp38 = M2C_FIELD(arg0, f32 *, 0x98) * temp_ft0;
        M2C_FIELD(arg2, f32 *, 0) = arg3 - M2C_FIELD(arg0, f32 *, 0xA0);
        M2C_FIELD(arg2, f32 *, 4) = (f32) (arg4 - M2C_FIELD(arg0, f32 *, 0xA4));
        var_fv0 = arg5 - M2C_FIELD(arg0, f32 *, 0xA8);
        var_a1 = &sp10;
    } else {
        if (M2C_FIELD(arg1, f32 *, 0x3C) == 0.0f) {
            memset(arg1, 0, 0x40);
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x20);
            temp_ft0_2 = 1.0f / (temp_fv0_2 * temp_fv0_2);
            M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0x70) * temp_ft0_2;
            M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) * temp_ft0_2);
            M2C_FIELD(arg1, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) * temp_ft0_2);
            M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) * temp_ft0_2);
            M2C_FIELD(arg1, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) * temp_ft0_2);
            M2C_FIELD(arg1, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) * temp_ft0_2);
            M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 0x90) * temp_ft0_2);
            M2C_FIELD(arg1, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x94) * temp_ft0_2);
            M2C_FIELD(arg1, f32 *, 0x3C) = 1.0f;
            M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x98) * temp_ft0_2);
        }
        M2C_FIELD(arg2, f32 *, 0) = arg3 - M2C_FIELD(arg0, f32 *, 0xA0);
        M2C_FIELD(arg2, f32 *, 4) = (f32) (arg4 - M2C_FIELD(arg0, f32 *, 0xA4));
        var_fv0 = arg5 - M2C_FIELD(arg0, f32 *, 0xA8);
        var_a1 = arg1;
    }
    M2C_FIELD(arg2, f32 *, 8) = var_fv0;
    mtx_mul_vec3(arg2, var_a1, arg2);
}

void collision_list_add(void *arg0, s32 arg1, s16 arg2, f32 arg3, f32 arg4, f32 arg5, u8 arg6) {
    u16 temp_v1;
    void *temp_v0;

    if (arg0 != NULL) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x1C);
        if (temp_v1 >= 0x32U) {
            debug_printf(&D_800C1728, (u16) arg6);
            return;
        }
        M2C_FIELD(((temp_v1 * 4) + arg0), s32 *, 0x20) = arg1;
        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x1C) * 2) + arg0), s16 *, 0x340) = arg2;
        M2C_FIELD((arg0 + M2C_FIELD(arg0, u16 *, 0x1C)), u8 *, 0x3A4) = arg6;
        temp_v0 = arg0 + ((M2C_FIELD(arg0, u16 *, 0x1C) * 0xC) + 0xE8);
        M2C_FIELD(temp_v0, f32 *, 0) = arg3;
        M2C_FIELD(temp_v0, f32 *, 4) = arg4;
        M2C_FIELD(temp_v0, f32 *, 8) = arg5;
        M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) + 1);
    }
}

f32 plane_get_y(f32 arg0, f32 arg1, void *arg2, void *arg3) {
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;

    temp_ft2 = M2C_FIELD(arg2, f32 *, 0);
    temp_ft3 = M2C_FIELD(arg2, f32 *, 4);
    temp_ft1 = M2C_FIELD(arg2, f32 *, 8);
    return ((((temp_ft2 * M2C_FIELD(arg3, f32 *, 0)) + (temp_ft3 * M2C_FIELD(arg3, f32 *, 4)) + (temp_ft1 * M2C_FIELD(arg3, f32 *, 8))) - (temp_ft2 * arg0)) - (temp_ft1 * arg1)) / temp_ft3;
}

void collision_edge_normal(void *arg0, void *arg1, void *arg2) {
    s16 temp_v0;
    s16 var_v0;

    temp_v0 = M2C_FIELD(arg2, s16 *, 0);
    if (temp_v0 > 0) {
        M2C_FIELD(arg0, s16 *, 0) = M2C_UNALIGNED32(M2C_FIELD(arg1, u16 *, 0));
        return;
    }
    if (temp_v0 < 0) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) -(s16) M2C_FIELD(arg1, u16 *, 0);
        var_v0 = -(s16) M2C_FIELD(arg1, u16 *, 2);
    } else if (((s32) (M2C_FIELD(arg2, s32 *, 4) & 0xFFFF0000) >> 0x10) > 0) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(arg1, u16 *, 2);
        var_v0 = -(s16) M2C_FIELD(arg1, u16 *, 0);
    } else {
        M2C_FIELD(arg0, s16 *, 0) = (s16) -(s16) M2C_FIELD(arg1, u16 *, 2);
        var_v0 = (s16) M2C_FIELD(arg1, u16 *, 0);
    }
    M2C_FIELD(arg0, s16 *, 2) = var_v0;
}

u8 collision_push_from_walls(M2C_UNK *arg0, f32 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    s32 sp10;
    s16 sp20;
    s16 sp28;
    s16 sp30;                                       /* compiler-managed */
    s16 sp32;
    f32 sp3C;
    u8 sp47;
    s32 sp4C;
    s16 *sp54;
    s32 *sp68;
    M2C_UNK *sp6C;
    s32 sp70;
    s32 sp74;
    u16 *sp78;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_ft0;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fv1;
    s16 *var_s0_2;
    s16 var_v0_2;
    s32 *var_a1;
    s32 *var_fp_2;
    s32 *var_s4;
    s32 temp_a0_3;
    s32 temp_a1_2;
    s32 temp_ft0_2;
    s32 temp_s0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 var_a2;
    s32 var_a3;
    s32 var_fp;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_s7;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1;
    u16 *var_t1;
    u16 temp_a0;
    u16 temp_a0_4;
    u16 temp_a0_5;
    u16 temp_a1;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_13;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u8 temp_v0_2;
    void *temp_a0_2;
    void *temp_s0_2;
    void *temp_s4;
    void *temp_s6;
    void *temp_s6_2;
    void *temp_v0;
    void *temp_v0_5;
    void *temp_v0_7;
    void *var_s0;

    sp47 = 0;
    if (M2C_FIELD(arg1, f32 *, 0) != 0.0f) {
        temp_v1 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 0));
        M2C_FIELD(arg1, f32 *, 0) = (s16) (((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F));
    }
    if (M2C_FIELD(arg1, f32 *, 4) != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 4));
        M2C_FIELD(arg1, f32 *, 4) = (s16) (((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F));
    }
    if (M2C_FIELD(arg1, f32 *, 8) != 0.0f) {
        temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 8));
        M2C_FIELD(arg1, f32 *, 8) = (s16) (((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F));
    }
    if (arg2 != 0.0f) {
        temp_v1_4 = M2C_BITWISE(u16, arg2);
        arg2 = ((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F);
    }
    if (arg3 != 0.0f) {
        temp_v1_5 = M2C_BITWISE(u16, arg3);
        arg3 = ((temp_v1_5 & 0xFF80) + 0x180) | (temp_v1_5 & 0x7F);
    }
    if (arg4 != 0.0f) {
        temp_v1_6 = M2C_BITWISE(u16, arg4);
        arg4 = ((temp_v1_6 & 0xFF80) + 0x180) | (temp_v1_6 & 0x7F);
    }
    temp_fv0 = arg5 + 0.3f;
    arg5 = temp_fv0;
    if (temp_fv0 != 0.0f) {
        temp_v1_7 = M2C_BITWISE(u16, arg5);
        arg5 = ((temp_v1_7 & 0xFF80) + 0x180) | (temp_v1_7 & 0x7F);
    }
    temp_ft3 = 1.0f / (f32) (gCollisionCellSize * gCollisionCellScale);
    temp_fv1 = M2C_FIELD(arg1, f32 *, 0);
    temp_ft0 = M2C_FIELD(arg1, f32 *, 8);
    temp_ft0_2 = (s32) ((f32) (s32) (temp_fv1 - arg5) * temp_ft3);
    var_t0 = (s32) ((f32) (s32) (temp_ft0 - arg5) * temp_ft3);
    var_a3 = (s32) ((f32) (s32) (temp_fv1 + arg5) * temp_ft3) + 1;
    var_a2 = (s32) ((f32) (s32) (temp_ft0 + arg5) * temp_ft3) + 1;
    if (((s32) D_800E9DA8 >= var_a3) && ((((s32) D_800E9DAA < var_a2) | ((u32) temp_ft0_2 >> 0x1F)) == 0) && (var_t0 >= 0)) {
        var_fp = temp_ft0_2;
        var_s7 = 0;
        if (temp_ft0_2 < var_a3) {
            var_t1 = &gCollisionCellSize + 0xA8;
            var_a1 = &sp10;
            do {
                var_s2 = var_t0;
                if (var_s2 < var_a2) {
                    do {
                        var_s0 = *(M2C_FIELD(var_t1, s32 *, 0) + ((var_fp + (var_s2 * M2C_FIELD(var_t1, u16 *, -0xA4))) * 0x18));
                        if (var_s0 != NULL) {
                            var_s4 = &var_a1[var_s7];
                            do {
                                temp_a0 = M2C_FIELD(var_s0, u16 *, 0);
                                temp_s6 = gCollisionObjs + (temp_a0 * 0xD0);
                                if (M2C_FIELD(temp_s6, u8 *, 0xCC) & 1) {
                                    temp_ft2 = M2C_FIELD(arg1, f32 *, 0);
                                    if ((f32) M2C_FIELD(temp_s6, s16 *, 0xB0) <= (temp_ft2 + arg5)) {
                                        temp_ft1 = M2C_FIELD(arg1, f32 *, 8);
                                        if (((f32) M2C_FIELD(temp_s6, s16 *, 0xB4) <= (temp_ft1 + arg5)) && ((temp_ft2 - arg5) <= (f32) M2C_FIELD(temp_s6, s16 *, 0xB6)) && ((temp_ft1 - arg5) <= (f32) M2C_FIELD(temp_s6, s16 *, 0xBA))) {
                                            var_s5 = 0;
                                            if (var_s7 > 0) {
                                                var_v0 = 0 * 4;
                                                do {
                                                    if (*(var_v0 + var_a1) == temp_a0) {
                                                        var_s5 = var_s7 + 1;
                                                    }
                                                    var_s5 += 1;
                                                    var_v0 = var_s5 * 4;
                                                } while (var_s5 < var_s7);
                                            }
                                            if (var_s7 >= var_s5) {
                                                if (var_s7 >= 4) {
                                                    sp68 = var_a1;
                                                    sp6C = (M2C_UNK *) var_a2;
                                                    sp70 = var_a3;
                                                    sp74 = var_t0;
                                                    sp78 = var_t1;
                                                    debug_printf(&D_800C1710, (u16) var_a1, (M2C_UNK *) var_a2, var_a3);
                                                    var_a1 = sp68;
                                                } else {
                                                    var_s7 += 1;
                                                    *var_s4 = (s32) M2C_FIELD(var_s0, u16 *, 0);
                                                    var_s4 += 4;
                                                }
                                            }
                                        }
                                    }
                                }
                                var_s0 = M2C_FIELD(var_s0, void **, 4);
                            } while (var_s0 != NULL);
                        }
                        var_s2 += 1;
                    } while (var_s2 < var_a2);
                }
                var_fp += 1;
            } while (var_fp < var_a3);
        }
        sp3C = arg5 * arg5;
        if (var_s7 == 0) {
            goto block_42;
        }
        var_s5_2 = 0;
        if (var_s7 > 0) {
            var_fp_2 = &sp10;
            sp54 = &sp28;
            do {
                temp_s6_2 = gCollisionObjs + (*var_fp_2 * 0xD0);
                temp_v0 = M2C_FIELD(temp_s6_2, void **, 8);
                temp_s4 = M2C_FIELD(temp_v0, void **, 0x1C);
                sp4C = M2C_FIELD(temp_v0, s32 *, 0xC);
                if (D_800A6E40 != 0) {
                    var_s2_2 = 0;
                } else {
                    var_s2_2 = M2C_FIELD(temp_s4, s32 *, 0) - 1;
                }
                temp_v0_2 = D_800A6E40;
loop_108:
                if (temp_v0_2 != 0) {
                    if (var_s2_2 < M2C_FIELD(temp_s4, s32 *, 0)) {
                        goto block_56;
                    }
                } else if (var_s2_2 >= 0) {
block_56:
                    temp_s0 = var_s2_2 * 8;
                    mtxf_mul_vec3s(&sp20, temp_s6_2 + 0x70, sp4C + (M2C_FIELD((temp_s0 + M2C_FIELD(temp_s4, s32 *, 0x10)), u16 *, 4) * 0x10));
                    temp_a0_2 = M2C_FIELD(temp_s6_2, void **, 4);
                    temp_fs4 = (f32) sp20 - M2C_FIELD(arg1, f32 *, 0);
                    temp_fs3 = (f32) sp24 - M2C_FIELD(arg1, f32 *, 8);
                    temp_v0_3 = (s32) (M2C_FIELD(temp_a0_2, s32 *, 0) & 0xFFFF0000) >> 0x10;
                    temp_s0_2 = temp_s0 + M2C_FIELD(temp_s4, s32 *, 0x10);
                    if (temp_v0_3 > 0) {
                        sp30 = M2C_UNALIGNED32(M2C_FIELD(temp_s0_2, u16 *, 0));
                    } else {
                        if (temp_v0_3 < 0) {
                            sp30 = -(s16) M2C_FIELD(temp_s0_2, u16 *, 0);
                            var_v0_2 = -(s16) M2C_FIELD(temp_s0_2, u16 *, 2);
                        } else if ((M2C_FIELD(temp_a0_2, s32 *, 4) & 0xFFFF0000) > 0) {
                            sp30 = M2C_FIELD(temp_s0_2, u16 *, 2);
                            var_v0_2 = -(s16) M2C_FIELD(temp_s0_2, u16 *, 0);
                        } else {
                            sp30 = -(s16) M2C_FIELD(temp_s0_2, u16 *, 2);
                            var_v0_2 = (s16) M2C_FIELD(temp_s0_2, u16 *, 0);
                        }
                        sp32 = var_v0_2;
                    }
                    if ((fabs((f64) ((temp_fs4 * (f32) sp30) + (temp_fs3 * (f32) sp32))) * 0.00390625) < (f64) (arg5 - 0.008f)) {
                        mtxf_mul_vec3s(sp54, temp_s6_2 + 0x70, sp4C + (M2C_FIELD(((var_s2_2 * 8) + M2C_FIELD(temp_s4, s32 *, 0x10)), u16 *, 6) * 0x10));
                        temp_fa1 = M2C_FIELD(arg1, f32 *, 0);
                        temp_fa0 = (f32) sp28 - temp_fa1;
                        temp_ft3_2 = (f32) sp2C - M2C_FIELD(arg1, f32 *, 8);
                        temp_a0_3 = sp2C - sp24;
                        temp_fs2 = (temp_fs4 * (f32) (sp20 - sp28)) + (temp_fs3 * (f32) (sp24 - sp2C));
                        var_v0_3 = 1;
                        temp_ft0_3 = (temp_fa0 * (f32) (sp28 - sp20)) + (temp_ft3_2 * (f32) temp_a0_3);
                        if (!(temp_fs2 > 0.0f)) {
                            var_v0_3 = 0;
                        }
                        var_v1 = 1;
                        if (!(temp_ft0_3 > 0.0f)) {
                            var_v1 = 0;
                        }
                        if (!(var_v0_3 & var_v1)) {
                            var_s0_2 = NULL;
                            if (((temp_fs4 * temp_fs4) + (temp_fs3 * temp_fs3)) < sp3C) {
                                var_s0_2 = &sp20;
                            } else if (((temp_fa0 * temp_fa0) + (temp_ft3_2 * temp_ft3_2)) < sp3C) {
                                var_s0_2 = sp54;
                            }
                            if ((var_s0_2 != NULL) && ((M2C_FIELD(arg1, f32 *, 4) + 22.4f) < (f32) M2C_FIELD(var_s0_2, s16 *, 2))) {
                                temp_fs1 = arg2 - (f32) M2C_FIELD(var_s0_2, s16 *, 0);
                                temp_fs0 = arg4 - (f32) M2C_FIELD(var_s0_2, s16 *, 4);
                                temp_fa0_2 = (temp_fs1 * temp_fs1) + (temp_fs0 * temp_fs0);
                                var_fv1 = sqrtf(temp_fa0_2);
                                temp_ft0_4 = 1.0f / var_fv1;
                                temp_fs1_2 = temp_fs1 * temp_ft0_4;
                                temp_ft1_2 = M2C_FIELD(arg1, f32 *, 0);
                                temp_fs0_2 = temp_fs0 * temp_ft0_4;
                                temp_ft0_5 = (((f32) M2C_FIELD(var_s0_2, s16 *, 0) - temp_ft1_2) * temp_fs1_2) + (((f32) M2C_FIELD(var_s0_2, s16 *, 4) - M2C_FIELD(arg1, f32 *, 8)) * temp_fs0_2) + arg5 + 0.001f;
                                if (temp_ft0_5 > 0.0f) {
                                    M2C_FIELD(arg1, f32 *, 0) = temp_ft1_2 + (temp_ft0_5 * temp_fs1_2);
                                    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (temp_ft0_5 * temp_fs0_2));
                                }
                                temp_v0_4 = *var_fp_2;
                                temp_a1 = temp_v0_4 + 1;
                                if (arg0 != NULL) {
                                    temp_a0_4 = M2C_FIELD(arg0, u16 *, 0x1C);
                                    if (temp_a0_4 >= 0x32U) {
                                        debug_printf(&D_800C1728, temp_a1, (M2C_UNK *)3);
                                    } else {
                                        M2C_FIELD(((temp_a0_4 * 4) + arg0), s32 *, 0x20) = (s32) ((temp_v0_4 * 0xD0) + gCollisionObjs);
                                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x1C) * 2) + arg0), u16 *, 0x340) = temp_a1;
                                        M2C_FIELD((arg0 + M2C_FIELD(arg0, u16 *, 0x1C)), s8 *, 0x3A4) = 3;
                                        temp_v0_5 = arg0 + ((M2C_FIELD(arg0, u16 *, 0x1C) * 0xC) + 0xE8);
                                        M2C_FIELD(temp_v0_5, f32 *, 0) = temp_fs1_2;
                                        M2C_FIELD(temp_v0_5, s32 *, 4) = 0;
                                        M2C_FIELD(temp_v0_5, f32 *, 8) = temp_fs0_2;
                                        M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) + 1);
                                    }
                                }
                                sp47 = 1;
                                M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(var_s0_2, s16 *, 2);
                            }
                        } else {
                            temp_ft2_2 = (f32) sp2A;
                            temp_ft1_3 = (f32) sp22;
                            temp_fs2_2 = ((temp_fs2 * temp_ft2_2) + (temp_ft0_3 * temp_ft1_3)) / (temp_fs2 + temp_ft0_3);
                            if (((M2C_FIELD(arg1, f32 *, 4) + 22.4f) < temp_fs2_2) && ((temp_fv0_2 = arg3 + 22.4f, (temp_fv0_2 < temp_ft1_3)) || (temp_fv0_2 < temp_ft2_2))) {
                                var_fs1 = (f32) sp30;
                                var_fs0 = (f32) sp32;
                                if (((((f32) sp20 - arg2) * var_fs1) + (((f32) sp24 - arg4) * var_fs0)) > 0.0f) {
                                    var_fs1 = -var_fs1;
                                    var_fs0 = -var_fs0;
                                }
                                temp_ft1_4 = arg5 + 0.8f;
                                temp_ft0_6 = (((temp_fs4 * var_fs1) + (temp_fs3 * var_fs0)) * 0.00390625f) + temp_ft1_4;
                                if (arg5 < temp_ft0_6) {
                                    temp_ft0_7 = (((temp_fs4 * -var_fs1) + (temp_fs3 * -var_fs0)) * 0.00390625f) + temp_ft1_4;
                                    M2C_FIELD(arg1, f32 *, 0) = temp_fa1 + (temp_ft0_7 * var_fs1 * 0.00390625f);
                                    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (temp_ft0_7 * var_fs0 * 0.00390625f));
                                } else if (temp_ft0_6 > 0.0f) {
                                    M2C_FIELD(arg1, f32 *, 0) = temp_fa1 + (temp_ft0_6 * var_fs1 * 0.00390625f);
                                    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (temp_ft0_6 * var_fs0 * 0.00390625f));
                                }
                                temp_v0_6 = *var_fp_2;
                                temp_a1_2 = temp_v0_6 + 1;
                                if (arg0 != NULL) {
                                    temp_a0_5 = M2C_FIELD(arg0, u16 *, 0x1C);
                                    if (temp_a0_5 >= 0x32U) {
                                        debug_printf(M2C_BITWISE(M2C_UNK *, temp_fa0), M2C_BITWISE(u16, temp_fa1), &D_800C1728, temp_a1_2, 3);
                                    } else {
                                        M2C_FIELD(((temp_a0_5 * 4) + arg0), s32 *, 0x20) = (s32) ((temp_v0_6 * 0xD0) + gCollisionObjs);
                                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x1C) * 2) + arg0), s16 *, 0x340) = (s16) temp_a1_2;
                                        M2C_FIELD((arg0 + M2C_FIELD(arg0, u16 *, 0x1C)), s8 *, 0x3A4) = 3;
                                        temp_v0_7 = arg0 + ((M2C_FIELD(arg0, u16 *, 0x1C) * 0xC) + 0xE8);
                                        M2C_FIELD(temp_v0_7, f32 *, 0) = (f32) (var_fs1 * 0.00390625f);
                                        M2C_FIELD(temp_v0_7, s32 *, 4) = 0;
                                        M2C_FIELD(temp_v0_7, f32 *, 8) = (f32) (var_fs0 * 0.00390625f);
                                        M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) + 1);
                                    }
                                }
                                M2C_FIELD(arg0, f32 *, 0x14) = temp_fs2_2;
                                sp47 = 1;
                            }
                        }
                    }
                    if (D_800A6E40 == 0) {
                        var_s2_2 -= 1;
                    } else {
                        var_s2_2 += 1;
                    }
                    goto loop_108;
                }
                var_s5_2 += 1;
                var_fp_2 += 4;
            } while (var_s5_2 < var_s7);
        }
        if (M2C_FIELD(arg1, f32 *, 0) != 0.0f) {
            temp_v1_8 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 0));
            M2C_FIELD(arg1, f32 *, 0) = (s16) (((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F));
        }
        if (M2C_FIELD(arg1, f32 *, 4) != 0.0f) {
            temp_v1_9 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 4));
            M2C_FIELD(arg1, f32 *, 4) = (s16) (((temp_v1_9 & 0xFF80) - 0x180) | (temp_v1_9 & 0x7F));
        }
        if (M2C_FIELD(arg1, f32 *, 8) != 0.0f) {
            temp_v1_10 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 8));
            M2C_FIELD(arg1, f32 *, 8) = (s16) (((temp_v1_10 & 0xFF80) - 0x180) | (temp_v1_10 & 0x7F));
        }
        return sp47;
    }
block_42:
    if (M2C_FIELD(arg1, f32 *, 0) != 0.0f) {
        temp_v1_11 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 0));
        M2C_FIELD(arg1, f32 *, 0) = (s16) (((temp_v1_11 & 0xFF80) - 0x180) | (temp_v1_11 & 0x7F));
    }
    if (M2C_FIELD(arg1, f32 *, 4) != 0.0f) {
        temp_v1_12 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 4));
        M2C_FIELD(arg1, f32 *, 4) = (s16) (((temp_v1_12 & 0xFF80) - 0x180) | (temp_v1_12 & 0x7F));
    }
    if (M2C_FIELD(arg1, f32 *, 8) == 0.0f) {
        return 0U;
    }
    temp_v1_13 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 8));
    M2C_FIELD(arg1, f32 *, 8) = (s16) (((temp_v1_13 & 0xFF80) - 0x180) | (temp_v1_13 & 0x7F));
    return 0U;
}

s32 collision_circle_in_shape(void *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, u8 *arg5, s32 arg6) {
    f32 sp0;
    f32 sp4;
    f32 sp10;
    f32 sp14;
    f32 sp20;
    f32 sp24;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 temp_a2;
    s16 temp_a3;
    s16 temp_t0;
    s16 temp_v1_2;
    s16 var_v0_2;
    s16 var_v1_2;
    s32 temp_a1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_condition_bit;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_v0;
    u32 *temp_v1_3;
    u32 var_t1_3;
    void *temp_a1;
    void *temp_t2;
    void *temp_v0_3;
    void *temp_v1;
    void *var_a1;
    void *var_v1;

    temp_v0 = M2C_FIELD(arg1, s32 *, 8);
    var_t1 = 0;
    if (temp_v0 > 0) {
        var_v1 = M2C_FIELD(arg1, void **, 0xC);
loop_2:
        temp_fv1 = (f32) M2C_FIELD(var_v1, s16 *, 0) - arg2;
        temp_fv0 = (f32) M2C_FIELD(var_v1, s16 *, 2) - arg3;
        var_t1 += 1;
        if (!(((temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0)) < (arg4 * arg4))) {
            var_v1 += 4;
            if (var_t1 >= temp_v0) {
                goto block_4;
            }
            goto loop_2;
        }
        goto block_35;
    }
block_4:
    temp_v0_2 = M2C_FIELD(arg1, s32 *, 0);
    var_t1_2 = 0;
    if (temp_v0_2 > 0) {
        temp_t2 = M2C_FIELD(arg1, void **, 0xC);
        var_a1 = M2C_FIELD(arg1, void **, 0x10);
loop_6:
        temp_v0_3 = temp_t2 + (M2C_FIELD(var_a1, u16 *, 4) * 4);
        temp_a3 = M2C_FIELD(temp_v0_3, s16 *, 0);
        temp_ft1 = (f32) temp_a3 - arg2;
        temp_t0 = M2C_FIELD(temp_v0_3, s16 *, 2);
        temp_ft0 = (f32) temp_t0 - arg3;
        temp_v1 = temp_t2 + (M2C_FIELD(var_a1, u16 *, 6) * 4);
        if (!((fabs((f64) ((temp_ft1 * (f32) M2C_FIELD(var_a1, s16 *, 0)) + (temp_ft0 * (f32) M2C_FIELD(var_a1, s16 *, 2)))) * 0.00390625) < (f64) (arg4 - 0.008f)) || (temp_a2 = M2C_FIELD(temp_v1, s16 *, 0), temp_v1_2 = M2C_FIELD(temp_v1, s16 *, 2), !(((temp_ft1 * (f32) (temp_a3 - temp_a2)) + (temp_ft0 * (f32) (temp_t0 - temp_v1_2))) > 0.0f)) || !(((((f32) temp_a2 - arg2) * (f32) (temp_a2 - temp_a3)) + (((f32) temp_v1_2 - arg3) * (f32) (temp_v1_2 - temp_t0))) > 0.0f)) {
            var_t1_2 += 1;
            var_a1 += 8;
            if (var_t1_2 >= temp_v0_2) {
                goto block_10;
            }
            goto loop_6;
        }
block_35:
        *arg5 = 1;
        goto block_36;
    }
block_10:
    var_v0 = 1;
    if (*arg5 != 0) {
        temp_a1 = M2C_FIELD(arg0, void **, 8);
        if (M2C_FIELD(temp_a1, u16 *, 2) & 0x8000) {
            switch (arg6) {                         /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                var_v0 = 0;
                if (((f32) M2C_FIELD(temp_a1, s16 *, 0x22) < arg2) && (arg2 < (f32) M2C_FIELD(temp_a1, s16 *, 0x28)) && ((f32) M2C_FIELD(temp_a1, s16 *, 0x24) < arg3)) {
                    var_v1_2 = M2C_FIELD(temp_a1, s16 *, 0x2A);
block_32:
                    if (arg3 < (f32) var_v1_2) {
                        return 1;
                    }
                    /* Duplicate return node #65. Try simplifying control flow for better match */
                    return var_v0;
                }
                /* Duplicate return node #65. Try simplifying control flow for better match */
                return var_v0;
            case 1:                                 /* switch 1 */
                var_v0 = 0;
                if (((f32) M2C_FIELD(temp_a1, s16 *, 0x20) < arg2) && (arg2 < (f32) M2C_FIELD(temp_a1, s16 *, 0x26)) && ((f32) M2C_FIELD(temp_a1, s16 *, 0x24) < arg3)) {
                    var_v1_2 = M2C_FIELD(temp_a1, s16 *, 0x2A);
                    goto block_32;
                }
                /* Duplicate return node #65. Try simplifying control flow for better match */
                return var_v0;
            case 2:                                 /* switch 1 */
                var_v0 = 0;
                if (((f32) M2C_FIELD(temp_a1, s16 *, 0x20) < arg2) && (arg2 < (f32) M2C_FIELD(temp_a1, s16 *, 0x26)) && ((f32) M2C_FIELD(temp_a1, s16 *, 0x22) < arg3)) {
                    var_v1_2 = M2C_FIELD(temp_a1, s16 *, 0x28);
                    goto block_32;
                }
                /* Duplicate return node #65. Try simplifying control flow for better match */
                return var_v0;
            }
        } else {
            var_t1_3 = 0;
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF) {
loop_40:
                temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC);
                temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x14) + (var_t1_3 * 4);
                switch (arg6) {                     /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    sp0 = arg2 - (f32) M2C_FIELD(((((u32) *temp_v1_3 >> 0x16) * 0x10) + temp_a1_2), s16 *, 2);
                    sp4 = arg3 - (f32) M2C_FIELD(((((u32) *temp_v1_3 >> 0x16) * 0x10) + temp_a1_2), s16 *, 4);
                    sp10 = arg2 - (f32) M2C_FIELD(((((u32) *temp_v1_3 >> 8) & 0x3FF0) + temp_a1_2), s16 *, 2);
                    sp14 = arg3 - (f32) M2C_FIELD(((((u32) *temp_v1_3 >> 8) & 0x3FF0) + temp_a1_2), s16 *, 4);
                    sp20 = arg2 - (f32) M2C_FIELD((((*temp_v1_3 * 4) & 0x3FF0) + temp_a1_2), s16 *, 2);
                    var_v0_2 = M2C_FIELD((((*temp_v1_3 * 4) & 0x3FF0) + temp_a1_2), s16 *, 4);
block_51:
                    sp24 = arg3 - (f32) var_v0_2;
                    break;
                case 1:                             /* switch 2 */
                    sp0 = arg2 - (f32) *((((u32) *temp_v1_3 >> 0x16) * 0x10) + temp_a1_2);
                    sp4 = arg3 - (f32) M2C_FIELD(((((u32) *temp_v1_3 >> 0x16) * 0x10) + temp_a1_2), s16 *, 4);
                    sp10 = arg2 - (f32) *((((u32) *temp_v1_3 >> 8) & 0x3FF0) + temp_a1_2);
                    sp14 = arg3 - (f32) M2C_FIELD(((((u32) *temp_v1_3 >> 8) & 0x3FF0) + temp_a1_2), s16 *, 4);
                    sp20 = arg2 - (f32) *(((*temp_v1_3 * 4) & 0x3FF0) + temp_a1_2);
                    var_v0_2 = M2C_FIELD((((*temp_v1_3 * 4) & 0x3FF0) + temp_a1_2), s16 *, 4);
                    goto block_51;
                case 2:                             /* switch 2 */
                    sp0 = arg2 - (f32) *((((u32) *temp_v1_3 >> 0x16) * 0x10) + temp_a1_2);
                    sp4 = arg3 - (f32) M2C_FIELD(((((u32) *temp_v1_3 >> 0x16) * 0x10) + temp_a1_2), s16 *, 2);
                    sp10 = arg2 - (f32) *((((u32) *temp_v1_3 >> 8) & 0x3FF0) + temp_a1_2);
                    sp14 = arg3 - (f32) M2C_FIELD(((((u32) *temp_v1_3 >> 8) & 0x3FF0) + temp_a1_2), s16 *, 2);
                    sp20 = arg2 - (f32) *(((*temp_v1_3 * 4) & 0x3FF0) + temp_a1_2);
                    var_v0_2 = M2C_FIELD((((*temp_v1_3 * 4) & 0x3FF0) + temp_a1_2), s16 *, 2);
                    goto block_51;
                }
                if (((sp0 * sp14) - (sp4 * sp10)) <= 0.0f) {
                    if (((sp10 * sp24) - (sp14 * sp20)) <= 0.0f) {
                        var_condition_bit = ((sp20 * sp4) - (sp24 * sp0)) <= 0.0f;
                        goto block_57;
                    }
                    goto block_63;
                }
                if (((sp10 * sp24) - (sp14 * sp20)) >= 0.0f) {
                    var_condition_bit = ((sp20 * sp4) - (sp24 * sp0)) >= 0.0f;
block_57:
                    if (var_condition_bit) {
                        if (sp0 != sp10) {
                            *arg5 = 0;
                            goto block_36;
                        }
                        if (sp4 != sp14) {
                            *arg5 = 0;
block_36:
                            return 1;
                        }
                        goto block_63;
                    }
                    goto block_63;
                }
block_63:
                var_t1_3 += 1;
                if (var_t1_3 >= (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2) & 0x7FFF)) {
                    goto block_64;
                }
                goto loop_40;
            }
block_64:
            *arg5 = 2;
            var_v0 = 0;
            /* Duplicate return node #65. Try simplifying control flow for better match */
            return var_v0;
        }
    } else {
        return var_v0;
    }
}

void collision_push_from_edges(void *arg0, f32 *arg1, f32 *arg2, f32 arg3, f32 arg4, f32 arg5, s16 *arg6, u8 *arg7, s32 arg8) {
    u16 sp10;                                       /* compiler-managed */
    u16 sp12;
    u16 sp18;                                       /* compiler-managed */
    u16 sp1A;
    s16 sp20;
    s16 sp22;                                       /* compiler-managed */
    u8 sp2F;
    f32 sp34;
    f32 sp3C;
    s32 sp58;
    s32 sp5C;
    f32 sp60;
    f32 *temp_s4;
    f32 *var_a1;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs3;
    f32 temp_fs3_2;
    f32 temp_ft0;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_7;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft4;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fs0;
    f32 var_ft5;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s16 temp_a0_2;
    s16 temp_a0_6;
    s16 temp_a0_7;
    s16 temp_v1;
    s16 temp_v1_4;
    s16 var_a2;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s16 var_v0_4;
    s16 var_v0_6;
    s16 var_v0_7;
    s16 var_v1;
    s16 var_v1_2;
    s16 var_v1_3;
    s16 var_v1_4;
    s16 var_v1_5;
    s16 var_v1_6;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_ft0_2;
    s32 temp_ft0_6;
    s32 temp_fv0;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_fv1_5;
    s32 temp_fv1_6;
    s32 temp_fv1_7;
    s32 temp_fv1_8;
    s32 temp_s0;
    s32 temp_v1_2;
    s32 var_fp;
    s32 var_s0;
    s32 var_s5;
    s32 var_s6;
    s32 var_t1;
    s32 var_t2;
    s32 var_v0_5;
    u16 temp_s7;
    u16 var_s3;
    void *temp_a0_5;
    void *temp_a2;
    void *temp_a3;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1_3;

    var_a1 = arg1;
    var_ft5 = arg5;
    var_t2 = arg8;
    temp_s4 = var_a1;
    sp2F = 0;
    var_s6 = 0;
    sp34 = *temp_s4;
    var_fp = 0;
    temp_fs3 = var_ft5 * var_ft5;
    sp3C = *arg2;
    *arg7 = 0;
    sp20 = 0;
    sp22 = 0;
    do {
        var_t1 = 1;
        var_s5 = 0;
        if (M2C_FIELD(arg0, s32 *, 0) > 0) {
            do {
                temp_a2 = (var_s5 * 8) + M2C_FIELD(arg0, s32 *, 0x10);
                var_s3 = M2C_FIELD(temp_a2, u16 *, 4);
                temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
                temp_a3 = temp_a0 + (var_s3 * 4);
                temp_fa0 = *temp_s4;
                temp_ft4 = (f32) M2C_FIELD(temp_a3, s16 *, 0) - temp_fa0;
                temp_fs0 = *arg2;
                temp_ft2 = (f32) M2C_FIELD(temp_a2, s16 *, 0);
                temp_fa1 = (f32) M2C_FIELD(temp_a3, s16 *, 2) - temp_fs0;
                temp_ft1 = (f32) M2C_FIELD(temp_a2, s16 *, 2);
                temp_s7 = M2C_FIELD(temp_a2, u16 *, 6);
                temp_t0 = temp_a0 + (temp_s7 * 4);
                if ((fabs((f64) ((temp_ft4 * temp_ft2) + (temp_fa1 * temp_ft1))) * 0.00390625) < (f64) (var_ft5 - 0.008f)) {
                    var_fs0 = (((arg3 - temp_fa0) * temp_ft2) + ((arg4 - temp_fs0) * temp_ft1)) * 0.00390625f;
                    sp2F = 1;
                    sp18 = M2C_UNALIGNED32(M2C_FIELD(temp_a2, s16 *, 0));
                    var_s0 = 0;
                    if (var_fs0 < 0.0f) {
                        var_fs0 = -var_fs0;
                        sp18 = -(s16) sp18;
                        sp1A = (u16) -(s32) sp1A;
                    }
                    var_a1 = (f32 *) M2C_FIELD(temp_a3, s16 *, 0);
                    var_a2 = M2C_FIELD(temp_a3, s16 *, 2);
                    if ((((((f32) var_a1 - arg3) * (f32) sp18) + (((f32) var_a2 - arg4) * (f32) (s16) sp1A)) * 0.00390625f) <= 0.0f) {
                        temp_v1 = M2C_FIELD(temp_t0, s16 *, 0);
                        temp_a0_2 = M2C_FIELD(temp_t0, s16 *, 2);
                        if ((((temp_ft4 * (f32) (var_a1 - temp_v1)) + (temp_fa1 * (f32) (var_a2 - temp_a0_2))) > 0.0f) && (((((f32) temp_v1 - *temp_s4) * (f32) (temp_v1 - var_a1)) + (((f32) temp_a0_2 - *arg2) * (f32) (temp_a0_2 - var_a2))) > 0.0f)) {
                            var_s0 = 1;
                        }
                        temp_v1_2 = var_s0 & 0xFF;
                        if (temp_v1_2 != 0) {
                            temp_a0_3 = var_s3 * 4;
                            if (temp_v1_2 == 1) {
                                var_a1 = (f32 *) (u16) sp18;
                                sp10 = (u16) var_a1;
                                sp12 = sp1A;
                                if (var_s6 & 0xFF) {
                                    if (var_t2 == 0) {
                                        var_v1 = sp20;
                                        var_v0 = (s16) var_a1;
                                        if (var_v0 < 0) {
                                            var_v0 = -var_v0;
                                        }
                                        if (var_v1 < 0) {
                                            var_v1 = -var_v1;
                                        }
                                        if (var_v0 >= var_v1) {
                                            sp20 = (s16) var_a1;
                                        }
                                    } else {
                                        var_v1_2 = sp22;
                                        var_v0_2 = (s16) sp1A;
                                        if (var_v0_2 < 0) {
                                            var_v0_2 = -var_v0_2;
                                        }
                                        if (var_v1_2 < 0) {
                                            var_v1_2 = -var_v1_2;
                                        }
                                        if (var_v0_2 >= var_v1_2) {
                                            sp22 = sp1A;
                                        }
                                    }
                                } else {
                                    goto block_32;
                                }
                            } else {
                                temp_fv1 = (s32) (arg3 - (f32) *(temp_a0_3 + M2C_FIELD(arg0, s32 *, 0xC)));
                                sp10 = (u16) temp_fv1;
                                temp_fv1_2 = (s32) (arg4 - (f32) M2C_FIELD((temp_a0_3 + M2C_FIELD(arg0, s32 *, 0xC)), s16 *, 2));
                                temp_fa0_2 = (f32) (((s16) temp_fv1 * (s16) temp_fv1) + ((s16) temp_fv1_2 * (s16) temp_fv1_2));
                                var_fv1 = sqrtf(temp_fa0_2);
                                sp12 = (u16) temp_fv1_2;
                                if (var_fv1 != var_fv1) {
                                    sp58 = var_t1;
                                    sp5C = var_t2;
                                    sp60 = var_ft5;
                                    var_fv1 = sqrtf(temp_fa0_2, temp_fa1, temp_fv1_2, (s16) var_a1, var_a2, temp_a3);
                                }
                                temp_ft0 = 256.0f / var_fv1;
                                temp_ft0_2 = (s32) ((f32) (s16) sp10 * temp_ft0);
                                var_a2 = (s16) temp_ft0_2;
                                temp_fv0 = (s32) ((f32) (s16) sp12 * temp_ft0);
                                var_a1 = (f32 *) temp_fv0;
                                sp10 = var_a2;
                                sp12 = (u16) var_a1;
                                if (!(var_s6 & 0xFF)) {
block_32:
                                    sp20 = M2C_UNALIGNED32(sp10);
                                    var_s6 = 1;
                                } else if (var_t2 == 0) {
                                    var_v1_3 = sp20;
                                    var_v0_3 = (s16) temp_ft0_2;
                                    if (var_v0_3 < 0) {
                                        var_v0_3 = -var_v0_3;
                                    }
                                    if (var_v1_3 < 0) {
                                        var_v1_3 = -var_v1_3;
                                    }
                                    if (var_v0_3 >= var_v1_3) {
                                        sp20 = var_a2;
                                    }
                                } else {
                                    var_v1_4 = (s16) sp22;
                                    var_v0_4 = (s16) temp_fv0;
                                    if (var_v0_4 < 0) {
                                        var_v0_4 = -var_v0_4;
                                    }
                                    if (var_v1_4 < 0) {
                                        var_v1_4 = -var_v1_4;
                                    }
                                    if (var_v0_4 >= var_v1_4) {
                                        sp22 = (s16) var_a1;
                                    }
                                }
                            }
                            temp_v0 = (M2C_FIELD(((var_s5 * 8) + M2C_FIELD(arg0, s32 *, 0x10)), u16 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 0xC);
                            temp_ft2_2 = *temp_s4;
                            temp_ft1_2 = (f32) sp10;
                            temp_ft0_3 = (((f32) M2C_FIELD(temp_v0, s16 *, 0) - temp_ft2_2) * temp_ft1_2 * 0.00390625f) + (((f32) M2C_FIELD(temp_v0, s16 *, 2) - *arg2) * (f32) (s16) sp12 * 0.00390625f) + var_ft5 + 0.16f;
                            if (temp_ft0_3 > 0.0f) {
                                if (temp_ft0_3 <= (var_fs0 + 0.4f)) {
                                    *temp_s4 = temp_ft2_2 + (temp_ft0_3 * (temp_ft1_2 * 0.00390625f));
                                    *arg2 += temp_ft0_3 * ((f32) (s16) sp12 * 0.00390625f);
                                    goto block_53;
                                }
                                var_t1 = 0;
                                if ((var_s0 & 0xFF) == 2) {
                                    *temp_s4 = arg3;
                                    *arg2 = arg4;
block_53:
                                    var_t1 = 0;
                                }
                                var_fp += 1;
                            }
                            goto block_55;
                        }
                        goto block_56;
                    }
block_55:
                    if (var_s0 == 0) {
block_56:
                        temp_a0_4 = M2C_FIELD(arg0, s32 *, 0xC);
                        temp_v0_2 = (var_s3 * 4) + temp_a0_4;
                        temp_ft0_4 = *temp_s4;
                        temp_fv1_3 = (f32) M2C_FIELD(temp_v0_2, s16 *, 0) - temp_ft0_4;
                        temp_ft1_3 = *arg2;
                        temp_fv0_2 = (f32) M2C_FIELD(temp_v0_2, s16 *, 2) - temp_ft1_3;
                        if (((temp_fv1_3 * temp_fv1_3) + (temp_fv0_2 * temp_fv0_2)) < temp_fs3) {
                            var_s0 = 2;
                        } else {
                            temp_v1_3 = (temp_s7 * 4) + temp_a0_4;
                            temp_fv1_4 = (f32) M2C_FIELD(temp_v1_3, s16 *, 0) - temp_ft0_4;
                            temp_fv0_3 = (f32) M2C_FIELD(temp_v1_3, s16 *, 2) - temp_ft1_3;
                            if (((temp_fv1_4 * temp_fv1_4) + (temp_fv0_3 * temp_fv0_3)) < temp_fs3) {
                                var_s0 = 2;
                                var_s3 = temp_s7;
                            }
                        }
                        if (var_s0 != 0) {
                            *arg7 = 2;
                            temp_s0 = var_s3 * 4;
                            temp_fv1_5 = (s32) (arg3 - (f32) *(temp_s0 + M2C_FIELD(arg0, s32 *, 0xC)));
                            sp10 = (u16) temp_fv1_5;
                            temp_fv1_6 = (s32) (arg4 - (f32) M2C_FIELD((temp_s0 + M2C_FIELD(arg0, s32 *, 0xC)), s16 *, 2));
                            temp_fa0_3 = (f32) (((s16) temp_fv1_5 * (s16) temp_fv1_5) + ((s16) temp_fv1_6 * (s16) temp_fv1_6));
                            var_fv1_2 = sqrtf(temp_fa0_3);
                            sp12 = (u16) temp_fv1_6;
                            if (var_fv1_2 != var_fv1_2) {
                                sp58 = var_t1;
                                sp5C = var_t2;
                                sp60 = var_ft5;
                                var_fv1_2 = sqrtf(temp_fa0_3, M2C_BITWISE(f32, temp_fv1_6), (s32) var_a1, var_a2);
                            }
                            temp_ft0_5 = 256.0f / var_fv1_2;
                            temp_ft0_6 = (s32) ((f32) (s16) sp10 * temp_ft0_5);
                            temp_fv1_7 = (s32) ((f32) (s16) sp12 * temp_ft0_5);
                            sp10 = (u16) temp_ft0_6;
                            sp12 = (u16) temp_fv1_7;
                            temp_ft2_3 = *temp_s4;
                            temp_a0_5 = temp_s0 + M2C_FIELD(arg0, s32 *, 0xC);
                            temp_ft1_4 = (f32) (s16) temp_ft0_6;
                            var_a1 = (f32 *) (s16) temp_fv1_7;
                            temp_ft0_7 = (((f32) M2C_FIELD(temp_a0_5, s16 *, 0) - temp_ft2_3) * temp_ft1_4 * 0.00390625f) + (((f32) M2C_FIELD(temp_a0_5, s16 *, 2) - *arg2) * (f32) var_a1 * 0.00390625f) + var_ft5 + 0.001f;
                            var_v0_5 = var_s6 & 0xFF;
                            if (temp_ft0_7 > 0.0f) {
                                *temp_s4 = temp_ft2_3 + (temp_ft0_7 * temp_ft1_4 * 0.00390625f);
                                var_t1 = 0;
                                var_fp += 1;
                                *arg2 += temp_ft0_7 * (f32) (s16) sp12 * 0.00390625f;
                                var_v0_5 = var_s6 & 0xFF;
                            }
                            if (var_v0_5 == 0) {
                                sp20 = M2C_UNALIGNED32(sp10);
                                var_s6 = 1;
                            } else if (var_t2 == 0) {
                                var_v0_6 = (s16) sp10;
                                var_v1_5 = sp20;
                                temp_a0_6 = var_v0_6;
                                if (var_v0_6 < 0) {
                                    var_v0_6 = -var_v0_6;
                                }
                                if (var_v1_5 < 0) {
                                    var_v1_5 = -var_v1_5;
                                }
                                if (var_v0_6 >= var_v1_5) {
                                    sp20 = temp_a0_6;
                                }
                            } else {
                                var_v0_7 = (s16) sp12;
                                var_v1_6 = sp22;
                                temp_a0_7 = var_v0_7;
                                if (var_v0_7 < 0) {
                                    var_v0_7 = -var_v0_7;
                                }
                                if (var_v1_6 < 0) {
                                    var_v1_6 = -var_v1_6;
                                }
                                if (var_v0_7 >= var_v1_6) {
                                    sp22 = temp_a0_7;
                                }
                            }
                        }
                    } else {
                        *arg7 = 1;
                    }
                }
                var_s5 += 1;
            } while (var_s5 < M2C_FIELD(arg0, s32 *, 0));
        }
    } while ((var_t1 ^ 1) & (var_fp < 8));
    if (((var_fp >= 8) | (sp2F ^ 1)) != 0) {
        M2C_FIELD(arg6, s16 *, 0) = (s16) (s32) (sp34 - *temp_s4);
        temp_v1_4 = M2C_FIELD(arg6, s16 *, 0);
        temp_fv1_8 = (s32) (sp3C - *arg2);
        temp_fa0_4 = (f32) ((temp_v1_4 * temp_v1_4) + ((s16) temp_fv1_8 * (s16) temp_fv1_8));
        var_fv1_3 = sqrtf(temp_fa0_4);
        M2C_FIELD(arg6, s16 *, 2) = (s16) temp_fv1_8;
        if (var_fv1_3 != var_fv1_3) {
            var_fv1_3 = sqrtf(temp_fa0_4, M2C_BITWISE(f32, temp_fv1_8), (s32) var_a1);
        }
        if (var_fv1_3 > 0.01f) {
            temp_fs3_2 = 256.0f / var_fv1_3;
            M2C_FIELD(arg6, s16 *, 0) = (s16) (s32) ((f32) M2C_FIELD(arg6, s16 *, 0) * temp_fs3_2);
            M2C_FIELD(arg6, s16 *, 2) = (s16) (s32) ((f32) M2C_FIELD(arg6, s16 *, 2) * temp_fs3_2);
        } else {
            M2C_FIELD(arg6, s16 *, 0) = 0x100;
            M2C_FIELD(arg6, s16 *, 2) = 0;
        }
        *temp_s4 = arg3;
        *arg2 = arg4;
        return;
    }
    M2C_FIELD(arg6, s16 *, 0) = (s16) (u16) sp20;
    M2C_FIELD(arg6, s16 *, 2) = (s16) (u16) sp22;
}

u8 collision_sphere_hits(f32 *arg0, f32 arg1, u8 arg2, s16 *arg3, u8 arg4, s32 arg5) {
    f32 spF8;
    f32 spFC;
    f32 sp100;
    f32 sp108;
    f32 sp10C;
    f32 sp110;
    f32 sp118;
    f32 sp11C;
    f32 sp120;
    f32 sp128;
    f32 sp12C;
    f32 sp130;
    s16 sp148;                                      /* compiler-managed */
    s16 sp14A;
    s16 sp150;
    s16 sp158;
    u8 sp160;
    u8 sp16F;
    s16 *sp174;
    s32 sp17C;
    u8 sp187;
    s32 sp1B0;
    M2C_UNK *sp1B4;
    s32 sp1B8;
    s32 sp1BC;
    u16 *sp1C0;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv1;
    s16 *var_v0_8;
    s16 temp_v1_6;
    s16 var_v0_6;
    s32 *var_fp;
    s32 *var_s7;
    s32 temp_s0;
    s32 temp_s6;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_condition_bit;
    s32 var_condition_bit_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s6;
    s32 var_t0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_7;
    s32 var_v1;
    u16 *var_t1;
    u16 temp_a0;
    u16 temp_a0_3;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_13;
    u16 temp_v1_14;
    u16 temp_v1_15;
    u16 temp_v1_16;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u32 temp_a0_2;
    u8 temp_v0_2;
    u8 var_v0;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s5;
    void *temp_v0;
    void *var_s0;

    sp17C = 0;
    sp187 = 0;
    sp174 = arg3;
    sp16F = arg2;
    sp160 = 3;
    if ((arg4 == 0) || ((var_v0 = 1, !((M2C_FIELD(arg0, f32 *, 4) - arg1) < collision_get_floor(M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, f32 *, 8) + (arg1 * 0.8f), &spF8, NULL))) && (var_v0 = 1, !((M2C_FIELD(arg0, f32 *, 4) - arg1) < collision_get_floor(M2C_FIELD(arg0, f32 *, 0) - (arg1 * 0.6f), M2C_FIELD(arg0, f32 *, 8) - (arg1 * 0.4f), &spF8, NULL))) && (var_v0 = 1, !((M2C_FIELD(arg0, f32 *, 4) - arg1) < collision_get_floor(M2C_FIELD(arg0, f32 *, 0) + (arg1 * 0.6f), M2C_FIELD(arg0, f32 *, 8) - (arg1 * 0.4f), &spF8, NULL))))) {
        if (M2C_FIELD(arg0, f32 *, 0) != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
            M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 4) != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 4));
            M2C_FIELD(arg0, f32 *, 4) = (s16) (((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 8) != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 8));
            M2C_FIELD(arg0, f32 *, 8) = (s16) (((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F));
        }
        if (arg1 != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, arg1);
            arg1 = ((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F);
        }
        memset(&sp108, 0, 0x40);
        temp_fs0 = 1.0f / (f32) (gCollisionCellSize * gCollisionCellScale);
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0);
        temp_ft0 = M2C_FIELD(arg0, f32 *, 8);
        var_a1 = (s32) ((f32) (s32) (temp_fv1 - arg1) * temp_fs0);
        var_t0 = (s32) ((f32) (s32) (temp_ft0 - arg1) * temp_fs0);
        var_a3 = (s32) ((f32) (s32) (temp_fv1 + arg1) * temp_fs0) + 1;
        var_a2 = (s32) ((f32) (s32) (temp_ft0 + arg1) * temp_fs0) + 1;
        if (((s32) D_800E9DA8 >= var_a3) && ((((s32) D_800E9DAA < var_a2) | ((u32) var_a1 >> 0x1F)) == 0) && (var_t0 >= 0)) {
            var_s4 = 0;
            if (var_a1 < var_a3) {
                var_t1 = &gCollisionCellSize + 0xA8;
                do {
                    var_s6 = var_t0;
                    if (var_s6 < var_a2) {
                        do {
                            var_s0 = *(M2C_FIELD(var_t1, s32 *, 0) + ((var_a1 + (var_s6 * M2C_FIELD(var_t1, u16 *, -0xA4))) * 0x18));
                            if (var_s0 != NULL) {
                                var_fp = &(&sp20[0])[sp17C];
                                var_s7 = &(&sp20[0])[var_s4];
                                do {
                                    temp_a0 = M2C_FIELD(var_s0, u16 *, 0);
                                    temp_s1 = gCollisionObjs + (temp_a0 * 0xD0);
                                    if (!(M2C_FIELD(temp_s1, u8 *, 0xCC) & 1)) {
                                        temp_ft3 = M2C_FIELD(arg0, f32 *, 0);
                                        if ((f32) M2C_FIELD(temp_s1, s16 *, 0xB0) <= (temp_ft3 + arg1)) {
                                            temp_ft2 = M2C_FIELD(arg0, f32 *, 8);
                                            if ((f32) M2C_FIELD(temp_s1, s16 *, 0xB4) <= (temp_ft2 + arg1)) {
                                                temp_ft1 = M2C_FIELD(arg0, f32 *, 4);
                                                if (((f32) M2C_FIELD(temp_s1, s16 *, 0xB2) <= (temp_ft1 + arg1)) && ((temp_ft3 - arg1) <= (f32) M2C_FIELD(temp_s1, s16 *, 0xB6)) && ((temp_ft2 - arg1) <= (f32) M2C_FIELD(temp_s1, s16 *, 0xBA)) && ((temp_ft1 - arg1) <= (f32) M2C_FIELD(temp_s1, s16 *, 0xB8))) {
                                                    var_s2 = 0;
                                                    if (var_s4 > 0) {
                                                        var_v0_2 = 0 * 4;
                                                        do {
                                                            if (*(var_v0_2 + &sp20[0]) == temp_a0) {
                                                                var_s2 = var_s4 + 1;
                                                            }
                                                            var_s2 += 1;
                                                            var_v0_2 = var_s2 * 4;
                                                        } while (var_s2 < var_s4);
                                                    }
                                                    if (var_s4 >= var_s2) {
                                                        if (var_s4 >= 0x32) {
                                                            sp1B0 = var_a1;
                                                            sp1B4 = (M2C_UNK *) var_a2;
                                                            sp1B8 = var_a3;
                                                            sp1BC = var_t0;
                                                            sp1C0 = var_t1;
                                                            debug_printf(&D_800C1710, (u16) var_a1, (M2C_UNK *) var_a2, var_a3);
                                                            var_a1 = sp1B0;
                                                        } else {
                                                            var_s4 += 1;
                                                            *var_s7 = (s32) M2C_FIELD(var_s0, u16 *, 0);
                                                            var_s7 += 4;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        temp_ft2_2 = M2C_FIELD(arg0, f32 *, 0);
                                        if ((f32) M2C_FIELD(temp_s1, s16 *, 0xB0) <= (temp_ft2_2 + arg1)) {
                                            temp_ft1_2 = M2C_FIELD(arg0, f32 *, 8);
                                            if (((f32) M2C_FIELD(temp_s1, s16 *, 0xB4) <= (temp_ft1_2 + arg1)) && ((temp_ft2_2 - arg1) <= (f32) M2C_FIELD(temp_s1, s16 *, 0xB6)) && ((temp_ft1_2 - arg1) <= (f32) M2C_FIELD(temp_s1, s16 *, 0xBA))) {
                                                var_s2_2 = 0;
                                                if (sp17C > 0) {
                                                    var_v0_3 = 0 * 4;
                                                    do {
                                                        if (M2C_FIELD((var_v0_3 + &sp20[0]), s32 *, 0xC8) == temp_a0) {
                                                            var_s2_2 = sp17C + 1;
                                                        }
                                                        var_s2_2 += 1;
                                                        var_v0_3 = var_s2_2 * 4;
                                                    } while (var_s2_2 < sp17C);
                                                }
                                                if (sp17C >= var_s2_2) {
                                                    sp17C += 1;
                                                    M2C_FIELD(var_fp, s32 *, 0xC8) = (s32) M2C_FIELD(var_s0, u16 *, 0);
                                                    var_fp += 4;
                                                }
                                            }
                                        }
                                    }
                                    var_s0 = M2C_FIELD(var_s0, void **, 4);
                                } while (var_s0 != NULL);
                            }
                            var_s6 += 1;
                        } while (var_s6 < var_a2);
                    }
                    var_a1 += 1;
                } while (var_a1 < var_a3);
            }
            var_s2_3 = 0;
            if (var_s4 > 0) {
                var_v0_4 = 0 * 4;
loop_55:
                temp_s1_2 = gCollisionObjs + (M2C_FIELD((sp + var_v0_4), s32 *, 0x20) * 0xD0);
                temp_v1_5 = M2C_FIELD(temp_s1_2, u16 *, 0xC8);
                if (temp_v1_5 & 4) {
                    temp_a0_2 = temp_v1_5 & 0xFFFF;
                    if ((((((temp_a0_2 >> 0xB) ^ 1) & 1) | (arg5 != 2)) != 0) && (((((temp_a0_2 >> 0xD) ^ 1) & 1) | (arg5 == 3)) != 0) && ((((temp_a0_2 >> 0xF) ^ 1) | (arg5 != 3)) != 0)) {
                        temp_fs0_2 = 1.0f / M2C_FIELD(temp_s1_2, f32 *, 0x20);
                        sp108 = M2C_FIELD(temp_s1_2, f32 *, 0x70) * temp_fs0_2 * temp_fs0_2;
                        sp118 = M2C_FIELD(temp_s1_2, f32 *, 0x74) * temp_fs0_2 * temp_fs0_2;
                        sp128 = M2C_FIELD(temp_s1_2, f32 *, 0x78) * temp_fs0_2 * temp_fs0_2;
                        sp10C = M2C_FIELD(temp_s1_2, f32 *, 0x80) * temp_fs0_2 * temp_fs0_2;
                        sp11C = M2C_FIELD(temp_s1_2, f32 *, 0x84) * temp_fs0_2 * temp_fs0_2;
                        sp12C = M2C_FIELD(temp_s1_2, f32 *, 0x88) * temp_fs0_2 * temp_fs0_2;
                        sp110 = M2C_FIELD(temp_s1_2, f32 *, 0x90) * temp_fs0_2 * temp_fs0_2;
                        sp120 = M2C_FIELD(temp_s1_2, f32 *, 0x94) * temp_fs0_2 * temp_fs0_2;
                        sp130 = M2C_FIELD(temp_s1_2, f32 *, 0x98) * temp_fs0_2 * temp_fs0_2;
                        spF8 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(temp_s1_2, f32 *, 0xA0);
                        spFC = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(temp_s1_2, f32 *, 0xA4);
                        sp100 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(temp_s1_2, f32 *, 0xA8);
                        mtx_mul_vec3(&spF8, &sp108, &spF8);
                        temp_fs0_3 = arg1 * temp_fs0_2;
                        sp160 = 3;
                        if (collision_circle_in_shape(temp_s1_2, M2C_FIELD(M2C_FIELD(temp_s1_2, void **, 8), void **, 0x18), spFC, sp100, temp_fs0_3, &sp160, 0) & 0xFF) {
                            sp160 = 3;
                            if (collision_circle_in_shape(temp_s1_2, M2C_FIELD(M2C_FIELD(temp_s1_2, void **, 8), void **, 0x18) + 0x14, spF8, sp100, temp_fs0_3, &sp160, 1) & 0xFF) {
                                sp160 = 3;
                                if (collision_circle_in_shape(temp_s1_2, M2C_FIELD(M2C_FIELD(temp_s1_2, void **, 8), void **, 0x18) + 0x28, spF8, spFC, temp_fs0_3, &sp160, 2) & 0xFF) {
                                    if (sp16F != 0) {
                                        trigger_check_collide(temp_s1_2, D_800AF154, 0);
                                        temp_a1 = M2C_FIELD(temp_s1_2, void **, 0x1C);
                                        if ((temp_a1 != NULL) && ((temp_a0_3 = M2C_FIELD(temp_a1, u16 *, 0), (((temp_a0_3 == 0x15) | (temp_a0_3 == 0x45)) != 0)) || (temp_a0_3 == 0x58)) && (sp174 != NULL)) {
                                            temp_v1_6 = *sp174;
                                            if (temp_v1_6 != -1) {
                                                M2C_FIELD(temp_a1, s16 *, 0xA) = temp_v1_6;
                                                levobj_run(temp_s1_2, NULL, 1);
                                            }
                                        }
                                    }
                                    if (arg5 == 2) {
                                        sp187 = 1;
                                        goto block_78;
                                    }
                                    if (M2C_FIELD(arg0, f32 *, 0) != 0.0f) {
                                        temp_v1_7 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
                                        M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F));
                                    }
                                    if (M2C_FIELD(arg0, f32 *, 4) != 0.0f) {
                                        temp_v1_8 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 4));
                                        M2C_FIELD(arg0, f32 *, 4) = (s16) (((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F));
                                    }
                                    var_condition_bit = M2C_FIELD(arg0, f32 *, 8) == 0.0f;
                                    goto block_123;
                                }
                            }
                        }
                    }
                }
block_78:
                var_s2_3 += 1;
                var_v0_4 = var_s2_3 * 4;
                if (var_s2_3 >= var_s4) {
                    goto block_79;
                }
                goto loop_55;
            }
block_79:
            if (sp187 != 0) {
                if (M2C_FIELD(arg0, f32 *, 0) != 0.0f) {
                    temp_v1_9 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
                    M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1_9 & 0xFF80) - 0x180) | (temp_v1_9 & 0x7F));
                }
                if (M2C_FIELD(arg0, f32 *, 4) != 0.0f) {
                    temp_v1_10 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 4));
                    M2C_FIELD(arg0, f32 *, 4) = (s16) (((temp_v1_10 & 0xFF80) - 0x180) | (temp_v1_10 & 0x7F));
                }
                var_condition_bit = M2C_FIELD(arg0, f32 *, 8) == 0.0f;
                goto block_123;
            }
            if (sp17C != 0) {
                var_s2_4 = 0;
                if (sp17C > 0) {
                    var_v0_5 = 0 * 4;
loop_88:
                    temp_s1_3 = gCollisionObjs + (M2C_FIELD((sp + var_v0_5), s32 *, 0xE8) * 0xD0);
                    temp_v0 = M2C_FIELD(temp_s1_3, void **, 8);
                    temp_s5 = M2C_FIELD(temp_v0, void **, 0x1C);
                    temp_s6 = M2C_FIELD(temp_v0, s32 *, 0xC);
                    var_s4_2 = 0;
                    if (D_800A6E40 == 0) {
                        var_s4_2 = M2C_FIELD(temp_s5, s32 *, 0) - 1;
                    }
                    temp_v0_2 = D_800A6E40;
loop_132:
                    if (temp_v0_2 != 0) {
                        if (var_s4_2 >= M2C_FIELD(temp_s5, s32 *, 0)) {
                            goto block_134;
                        }
                        goto block_91;
                    }
                    if (var_s4_2 >= 0) {
block_91:
                        temp_s0 = var_s4_2 * 8;
                        mtxf_mul_vec3s(&sp150, temp_s1_3 + 0x70, temp_s6 + (M2C_FIELD((temp_s0 + M2C_FIELD(temp_s5, s32 *, 0x10)), u16 *, 4) * 0x10));
                        temp_a0_4 = M2C_FIELD(temp_s1_3, void **, 4);
                        temp_fs1 = (f32) sp150 - M2C_FIELD(arg0, f32 *, 0);
                        temp_fs0_4 = (f32) sp154 - M2C_FIELD(arg0, f32 *, 8);
                        temp_v0_3 = (s32) (M2C_FIELD(temp_a0_4, s32 *, 0) & 0xFFFF0000) >> 0x10;
                        temp_s0_2 = temp_s0 + M2C_FIELD(temp_s5, s32 *, 0x10);
                        if (temp_v0_3 > 0) {
                            sp148 = M2C_UNALIGNED32(M2C_FIELD(temp_s0_2, u16 *, 0));
                        } else {
                            if (temp_v0_3 < 0) {
                                sp148 = -(s16) M2C_FIELD(temp_s0_2, u16 *, 0);
                                var_v0_6 = -(s16) M2C_FIELD(temp_s0_2, u16 *, 2);
                            } else if ((M2C_FIELD(temp_a0_4, s32 *, 4) & 0xFFFF0000) > 0) {
                                sp148 = M2C_FIELD(temp_s0_2, u16 *, 2);
                                var_v0_6 = -(s16) M2C_FIELD(temp_s0_2, u16 *, 0);
                            } else {
                                sp148 = -(s16) M2C_FIELD(temp_s0_2, u16 *, 2);
                                var_v0_6 = (s16) M2C_FIELD(temp_s0_2, u16 *, 0);
                            }
                            sp14A = var_v0_6;
                        }
                        if (((sp148 != 0) || (sp14A != 0)) && ((fabs((f64) ((temp_fs1 * (f32) sp148) + (temp_fs0_4 * (f32) sp14A))) * 0.00390625) < (f64) (arg1 - 0.008f))) {
                            mtxf_mul_vec3s(&sp158, temp_s1_3 + 0x70, temp_s6 + (M2C_FIELD(((var_s4_2 * 8) + M2C_FIELD(temp_s5, s32 *, 0x10)), u16 *, 6) * 0x10));
                            temp_fa1 = M2C_FIELD(arg0, f32 *, 0);
                            temp_fa0 = (f32) sp158 - temp_fa1;
                            temp_ft3_2 = (f32) sp15C - M2C_FIELD(arg0, f32 *, 8);
                            temp_ft2_3 = (temp_fs1 * (f32) (sp150 - sp158)) + (temp_fs0_4 * (f32) (sp154 - sp15C));
                            var_v0_7 = 1;
                            temp_ft0_2 = (temp_fa0 * (f32) (sp158 - sp150)) + (temp_ft3_2 * (f32) (sp15C - sp154));
                            if (!(temp_ft2_3 > 0.0f)) {
                                var_v0_7 = 0;
                            }
                            var_v1 = 1;
                            if (!(temp_ft0_2 > 0.0f)) {
                                var_v1 = 0;
                            }
                            if (!(var_v0_7 & var_v1)) {
                                temp_ft1_3 = arg1 * arg1;
                                var_v0_8 = NULL;
                                if (((temp_fs1 * temp_fs1) + (temp_fs0_4 * temp_fs0_4)) < temp_ft1_3) {
                                    var_v0_8 = &sp150;
                                } else if (((temp_fa0 * temp_fa0) + (temp_ft3_2 * temp_ft3_2)) < temp_ft1_3) {
                                    var_v0_8 = &sp158;
                                }
                                if ((var_v0_8 != NULL) && (M2C_FIELD(arg0, f32 *, 4) < (f32) M2C_FIELD(var_v0_8, s16 *, 2))) {
                                    var_condition_bit_2 = M2C_FIELD(arg0, f32 *, 0) == 0.0f;
                                    goto block_118;
                                }
                                goto block_127;
                            }
                            if (M2C_FIELD(arg0, f32 *, 4) < (((temp_ft2_3 * (f32) sp15A) + (temp_ft0_2 * (f32) sp152)) / (temp_ft2_3 + temp_ft0_2))) {
                                var_condition_bit_2 = temp_fa1 == 0.0f;
block_118:
                                if (!var_condition_bit_2) {
                                    temp_v1_11 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
                                    M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1_11 & 0xFF80) - 0x180) | (temp_v1_11 & 0x7F));
                                }
                                if (M2C_FIELD(arg0, f32 *, 4) != 0.0f) {
                                    temp_v1_12 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 4));
                                    M2C_FIELD(arg0, f32 *, 4) = (s16) (((temp_v1_12 & 0xFF80) - 0x180) | (temp_v1_12 & 0x7F));
                                }
                                var_condition_bit = M2C_FIELD(arg0, f32 *, 8) == 0.0f;
block_123:
                                if (var_condition_bit) {
                                    return 1U;
                                }
                                temp_v1_13 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 8));
                                M2C_FIELD(arg0, f32 *, 8) = (s16) (((temp_v1_13 & 0xFF80) - 0x180) | (temp_v1_13 & 0x7F));
                                return 1U;
                            }
                            goto block_127;
                        }
block_127:
                        if (D_800A6E40 == 0) {
                            var_s4_2 -= 1;
                        } else {
                            var_s4_2 += 1;
                        }
                        goto loop_132;
                    }
block_134:
                    var_s2_4 += 1;
                    var_v0_5 = var_s2_4 * 4;
                    if (var_s2_4 >= sp17C) {
                        goto block_135;
                    }
                    goto loop_88;
                }
            }
            goto block_135;
        }
block_135:
        if (M2C_FIELD(arg0, f32 *, 0) != 0.0f) {
            temp_v1_14 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
            M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1_14 & 0xFF80) - 0x180) | (temp_v1_14 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 4) != 0.0f) {
            temp_v1_15 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 4));
            M2C_FIELD(arg0, f32 *, 4) = (s16) (((temp_v1_15 & 0xFF80) - 0x180) | (temp_v1_15 & 0x7F));
        }
        var_v0 = 0;
        if (M2C_FIELD(arg0, f32 *, 8) != 0.0f) {
            temp_v1_16 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 8));
            M2C_FIELD(arg0, f32 *, 8) = (s16) (((temp_v1_16 & 0xFF80) - 0x180) | (temp_v1_16 & 0x7F));
            var_v0 = 0;
        }
        /* Duplicate return node #141. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

void *collision_push_from_enemy(f32 *arg0, f32 arg2, s32 arg3, u8 arg4) {
    s32 sp14;
    s32 sp1C;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_4;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0_2;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_3;
    f64 temp_fa0_3;
    f64 var_fv1;
    s32 temp_ft0;
    s32 temp_ft1;
    s32 temp_ft2;
    s32 temp_fv1_2;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_a3;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_v1;
    void *temp_s0;
    void *temp_v1;
    void *var_fp;
    void *var_s1;
    void *var_v0;

    var_fp = NULL;
    sp14 = arg3;
    if (arg0 == NULL) {
        return NULL;
    }
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 8);
    var_v1 = gCollisionCellSize * gCollisionCellScale;
    if (var_v1 < 0) {
        var_v1 += 7;
    }
    temp_fa0 = 1.0f / (f32) (var_v1 >> 3);
    temp_ft2 = (s32) ((f32) (s32) (temp_fv0 - arg2) * temp_fa0);
    temp_ft1 = (s32) ((f32) (s32) (temp_fv1 - arg2) * temp_fa0);
    temp_ft0 = (s32) ((f32) (s32) (temp_fv0 + arg2) * temp_fa0);
    temp_fv1_2 = (s32) ((f32) (s32) (temp_fv1 + arg2) * temp_fa0);
    var_a3 = temp_ft2 & ((s32) ~temp_ft2 >> 0x1F);
    var_s7 = temp_ft1 & ((s32) ~temp_ft1 >> 0x1F);
    var_s6 = temp_ft0 & ((s32) ~temp_ft0 >> 0x1F);
    var_s5 = temp_fv1_2 & ((s32) ~temp_fv1_2 >> 0x1F);
    if (var_s6 >= (s32) D_800E9DA8) {
        var_s6 = D_800E9DA8 - 1;
    }
    if (var_s5 >= (s32) D_800E9DAA) {
        var_s5 = D_800E9DAA - 1;
    }
    if (var_a3 >= (s32) D_800E9DA8) {
        var_a3 = D_800E9DA8 - 1;
    }
    if (var_s7 >= (s32) D_800E9DAA) {
        var_s7 = D_800E9DAA - 1;
    }
    var_s4 = var_a3;
    var_v0 = NULL;
    if (var_s6 >= var_s4) {
        sp1C = arg4 != 0;
        do {
            var_s3 = var_s7;
            if (var_s5 >= var_s3) {
                do {
                    temp_v1 = D_800E9E4C + ((var_s4 + (var_s3 * D_800E9DA8)) * 0x18);
                    if (temp_v1 != NULL) {
                        var_s1 = M2C_FIELD(temp_v1, void **, 4);
                        if (var_s1 != NULL) {
                            do {
                                temp_s0 = gLevelEnemies + (M2C_FIELD(var_s1, s32 *, 0) * 0xC0);
                                temp_v1_2 = M2C_FIELD(temp_s0, s32 *, 0);
                                if ((((temp_v1_2 != sp14) | sp1C) != 0) && (M2C_FIELD(temp_s0, u16 *, 0xA8) & 1) && (M2C_FIELD(temp_v1_2, u8 *, 0x138) != 0) && (enemy_can_be_hit(temp_s0) & 0xFF)) {
                                    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0);
                                    temp_fs1 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(temp_v0, f32 *, 0x70);
                                    temp_ft0_2 = M2C_FIELD(arg0, f32 *, 4);
                                    temp_ft1_2 = M2C_FIELD(temp_v0, f32 *, 0x74);
                                    temp_fs0 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(temp_v0, f32 *, 0x78);
                                    if (((temp_ft1_2 + M2C_FIELD(temp_s0, f32 *, 0x50)) < (temp_ft0_2 + arg2)) && ((temp_ft0_2 - arg2) < (temp_ft1_2 + M2C_FIELD(temp_s0, f32 *, 0x54)))) {
                                        temp_fv1_3 = M2C_FIELD(temp_v0, f32 *, 0x124) + arg2;
                                        temp_fa0_2 = (temp_fs1 * temp_fs1) + (temp_fs0 * temp_fs0);
                                        if (temp_fa0_2 < (temp_fv1_3 * temp_fv1_3)) {
                                            temp_fa0_3 = (f64) temp_fa0_2;
                                            var_fv1 = __builtin_fsqrt(temp_fa0_3);
                                            temp_fa0_4 = (f32) var_fv1;
                                            var_fp = temp_s0;
                                            if (temp_fa0_4 != 0.0f) {
                                                temp_fv0_2 = (M2C_FIELD(M2C_FIELD(var_fp, s32 *, 0), f32 *, 0x124) + arg2) - temp_fa0_4;
                                                M2C_FIELD(arg0, f32 *, 0) += (temp_fs1 / temp_fa0_4) * temp_fv0_2 * 0.5f;
                                                M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + ((temp_fs0 / temp_fa0_4) * temp_fv0_2 * 0.5f));
                                            }
                                        }
                                    }
                                }
                                var_s1 = M2C_FIELD(var_s1, void **, 4);
                            } while (var_s1 != NULL);
                        }
                    }
                    var_s3 += 1;
                } while (var_s5 >= var_s3);
            }
            var_s4 += 1;
        } while (var_s6 >= var_s4);
        var_v0 = var_fp;
    }
    return var_v0;
}

u8 collision_gather_tris(s32 *arg0, f32 *arg1, void **arg2, f32 arg3, M2C_UNK *arg4) {
    f32 spF0;
    f32 spF4;
    f32 spF8;
    f32 sp100;
    f32 sp104;
    f32 sp108;
    f32 sp110;
    f32 sp114;
    f32 sp118;
    f32 sp120;
    f32 sp124;
    f32 sp128;
    f32 sp130;
    f32 sp134;
    f32 sp138;
    f32 sp140;
    f32 sp144;
    f32 sp148;
    s16 sp160;
    u8 sp168;
    u8 sp169;
    s32 *sp174;
    void **sp17C;
    u8 sp187;
    u16 *sp1A0;
    M2C_UNK *sp1A4;
    s32 sp1A8;
    s32 sp1AC;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_ft0;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_ft1;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    s32 *var_a3_2;
    s32 *var_s5;
    s32 temp_a2;
    s32 temp_ft0_2;
    s32 temp_v1_15;
    s32 var_a2;
    s32 var_a3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s4;
    s32 var_s7;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_6;
    u16 *var_a1;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_13;
    u16 temp_v1_14;
    u16 temp_v1_16;
    u16 temp_v1_17;
    u16 temp_v1_18;
    u16 temp_v1_19;
    u16 temp_v1_20;
    u16 temp_v1_21;
    u16 temp_v1_22;
    u16 temp_v1_23;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u8 *var_v1_3;
    u8 *var_v1_4;
    u8 *var_v1_5;
    u8 temp_v0;
    void *temp_a1;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *var_s0;
    void *var_s2;

    sp174 = arg0;
    sp17C = arg2;
    sp187 = 0;
    if (M2C_FIELD(arg1, f32 *, 0) != 0.0f) {
        temp_v1 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 0));
        M2C_FIELD(arg1, f32 *, 0) = (s16) (((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F));
    }
    if (M2C_FIELD(arg1, f32 *, 4) != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 4));
        M2C_FIELD(arg1, f32 *, 4) = (s16) (((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F));
    }
    if (M2C_FIELD(arg1, f32 *, 8) != 0.0f) {
        temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 8));
        M2C_FIELD(arg1, f32 *, 8) = (s16) (((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F));
    }
    if (M2C_FIELD(sp17C, f32 *, 0) != 0.0f) {
        temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(sp17C, f32 *, 0));
        M2C_FIELD(sp17C, f32 *, 0) = (s16) (((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F));
    }
    if (M2C_FIELD(sp17C, f32 *, 4) != 0.0f) {
        temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(sp17C, f32 *, 4));
        M2C_FIELD(sp17C, f32 *, 4) = (s16) (((temp_v1_5 & 0xFF80) + 0x180) | (temp_v1_5 & 0x7F));
    }
    if (M2C_FIELD(sp17C, f32 *, 8) != 0.0f) {
        temp_v1_6 = M2C_BITWISE(u16, M2C_FIELD(sp17C, f32 *, 8));
        M2C_FIELD(sp17C, f32 *, 8) = (s16) (((temp_v1_6 & 0xFF80) + 0x180) | (temp_v1_6 & 0x7F));
    }
    if (arg3 != 0.0f) {
        temp_v1_7 = M2C_BITWISE(u16, arg3);
        arg3 = ((temp_v1_7 & 0xFF80) + 0x180) | (temp_v1_7 & 0x7F);
    }
    memset(&sp120, 0, 0x40);
    temp_fs2 = 1.0f / (f32) (gCollisionCellSize * gCollisionCellScale);
    temp_ft1 = M2C_FIELD(arg1, f32 *, 8);
    temp_ft0 = M2C_FIELD(arg1, f32 *, 0);
    temp_ft0_2 = (s32) ((f32) (s32) ((temp_ft0 - arg3) - 1.0f) * temp_fs2);
    var_t0 = (s32) ((f32) (s32) ((temp_ft1 - arg3) - 1.0f) * temp_fs2);
    var_a3 = (s32) ((f32) (s32) (temp_ft0 + arg3 + 1.0f) * temp_fs2) + 1;
    var_a2 = (s32) ((f32) (s32) (temp_ft1 + arg3 + 1.0f) * temp_fs2) + 1;
    if (((s32) D_800E9DA8 < var_a3) || ((((s32) D_800E9DAA < var_a2) | ((u32) temp_ft0_2 >> 0x1F)) != 0) || (var_s7 = 0, (var_t0 < 0))) {
        if (M2C_FIELD(arg1, f32 *, 0) != 0.0f) {
            temp_v1_8 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 0));
            M2C_FIELD(arg1, f32 *, 0) = (s16) (((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F));
        }
        if (M2C_FIELD(arg1, f32 *, 4) != 0.0f) {
            temp_v1_9 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 4));
            M2C_FIELD(arg1, f32 *, 4) = (s16) (((temp_v1_9 & 0xFF80) - 0x180) | (temp_v1_9 & 0x7F));
        }
        if (M2C_FIELD(arg1, f32 *, 8) != 0.0f) {
            temp_v1_10 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 8));
            M2C_FIELD(arg1, f32 *, 8) = (s16) (((temp_v1_10 & 0xFF80) - 0x180) | (temp_v1_10 & 0x7F));
        }
        if (M2C_FIELD(sp17C, f32 *, 0) != 0.0f) {
            temp_v1_11 = M2C_BITWISE(u16, M2C_FIELD(sp17C, f32 *, 0));
            M2C_FIELD(sp17C, f32 *, 0) = (s16) (((temp_v1_11 & 0xFF80) - 0x180) | (temp_v1_11 & 0x7F));
        }
        if (M2C_FIELD(sp17C, f32 *, 4) != 0.0f) {
            temp_v1_12 = M2C_BITWISE(u16, M2C_FIELD(sp17C, f32 *, 4));
            M2C_FIELD(sp17C, f32 *, 4) = (s16) (((temp_v1_12 & 0xFF80) - 0x180) | (temp_v1_12 & 0x7F));
        }
        if (M2C_FIELD(sp17C, f32 *, 8) == 0.0f) {
            return 0U;
        }
        temp_v1_13 = M2C_BITWISE(u16, M2C_FIELD(sp17C, f32 *, 8));
        M2C_FIELD(sp17C, f32 *, 8) = (s16) (((temp_v1_13 & 0xFF80) - 0x180) | (temp_v1_13 & 0x7F));
        return 0U;
    }
    var_s1 = temp_ft0_2;
    temp_fs0 = arg3 + 1.6f;
    if (var_s1 < var_a3) {
        var_a1 = &gCollisionCellSize + 0xA8;
        do {
            var_s4 = var_t0;
            if (var_s4 < var_a2) {
                do {
                    var_s2 = *(M2C_FIELD(var_a1, s32 *, 0) + ((var_s1 + (var_s4 * M2C_FIELD(var_a1, u16 *, -0xA4))) * 0x18));
                    if (var_s2 != NULL) {
                        var_s5 = &(&sp28[0])[var_s7];
                        do {
                            temp_a0 = M2C_FIELD(var_s2, u16 *, 0);
                            temp_s0 = gCollisionObjs + (temp_a0 * 0xD0);
                            if (!(M2C_FIELD(temp_s0, u8 *, 0xCC) & 1)) {
                                temp_ft1_2 = M2C_FIELD(arg1, f32 *, 0);
                                if ((f32) M2C_FIELD(temp_s0, s16 *, 0xB0) <= (temp_ft1_2 + temp_fs0)) {
                                    temp_ft0_3 = M2C_FIELD(arg1, f32 *, 8);
                                    if (((f32) M2C_FIELD(temp_s0, s16 *, 0xB4) <= (temp_ft0_3 + temp_fs0)) && ((temp_ft1_2 - temp_fs0) <= (f32) M2C_FIELD(temp_s0, s16 *, 0xB6)) && ((temp_ft0_3 - temp_fs0) <= (f32) M2C_FIELD(temp_s0, s16 *, 0xBA))) {
                                        temp_ft0_4 = M2C_FIELD(arg1, f32 *, 4);
                                        if (((f32) M2C_FIELD(temp_s0, s16 *, 0xB2) <= (temp_ft0_4 + temp_fs0)) && ((temp_ft0_4 - temp_fs0) <= (f32) M2C_FIELD(temp_s0, s16 *, 0xB8))) {
                                            var_s3 = 0;
                                            if (var_s7 > 0) {
                                                var_v0 = 0 * 4;
                                                do {
                                                    if (*(var_v0 + &sp28[0]) == temp_a0) {
                                                        var_s3 = var_s7 + 1;
                                                    }
                                                    var_s3 += 1;
                                                    var_v0 = var_s3 * 4;
                                                } while (var_s3 < var_s7);
                                            }
                                            if (var_s7 >= var_s3) {
                                                if (var_s7 >= 0x32) {
                                                    sp1A0 = var_a1;
                                                    sp1A4 = (M2C_UNK *) var_a2;
                                                    sp1A8 = var_a3;
                                                    sp1AC = var_t0;
                                                    debug_printf(&D_800C1710, (u16) var_a1, (M2C_UNK *) var_a2, var_a3);
                                                    var_a1 = sp1A0;
                                                } else {
                                                    var_s7 += 1;
                                                    *var_s5 = (s32) M2C_FIELD(var_s2, u16 *, 0);
                                                    var_s5 += 4;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            var_s2 = M2C_FIELD(var_s2, void **, 4);
                        } while (var_s2 != NULL);
                    }
                    var_s4 += 1;
                } while (var_s4 < var_a2);
            }
            var_s1 += 1;
        } while (var_s1 < var_a3);
    }
    temp_v0 = D_800A6E40;
    var_s3_2 = 0;
    if (temp_v0 == 0) {
        var_s3_2 = var_s7 - 1;
    }
loop_136:
    if (temp_v0 != 0) {
        var_v1 = var_s3_2 * 4;
        if (var_s3_2 < var_s7) {
            goto block_60;
        }
    } else {
        var_v1 = var_s3_2 * 4;
        if (var_s3_2 >= 0) {
block_60:
            temp_a1 = var_v1 + &sp28[0];
            temp_a2 = M2C_FIELD(temp_a1, s32 *, 0);
            var_s0 = gCollisionObjs + (temp_a2 * 0xD0);
            temp_v0_2 = M2C_FIELD(var_s0, void **, 0xC);
            if ((temp_v0_2 != NULL) && (M2C_FIELD(temp_v0_2, u8 *, 3) == 4)) {
                if (D_800A6E40 != 0) {
                    if (var_s3_2 < (var_s7 - 1)) {
                        M2C_FIELD(temp_a1, s32 *, 0) = (s32) M2C_FIELD(temp_a1, s32 *, 4);
                        M2C_FIELD(temp_a1, s32 *, 4) = temp_a2;
                        goto block_67;
                    }
                } else if (var_s3_2 > 0) {
                    M2C_FIELD(temp_a1, s32 *, 0) = (s32) M2C_FIELD(temp_a1, s32 *, -4);
                    M2C_FIELD(temp_a1, s32 *, -4) = temp_a2;
block_67:
                    var_s0 = gCollisionObjs + (M2C_FIELD(temp_a1, s32 *, 0) * 0xD0);
                }
            }
            temp_v1_14 = M2C_FIELD(var_s0, u16 *, 0xC8);
            var_v0_2 = temp_v1_14 & 0x800;
            if (((temp_v1_14 & 2) || ((M2C_FIELD(var_s0, s32 *, 0x14) != 0) && (var_v0_2 = temp_v1_14 & 0x800, ((temp_v1_14 & 0x20) == 0)))) && ((var_v0_2 == 0) || (arg4 == NULL) || (M2C_FIELD(arg4, s32 *, 0x18) != 2)) && ((temp_a0_2 = M2C_FIELD(var_s0, u16 *, 0xC8), ((temp_a0_2 & 0x2000) == 0)) || ((arg4 != NULL) && (M2C_FIELD(arg4, s32 *, 0x18) == 3))) && (!(temp_a0_2 & 0x8000) || (arg4 == NULL) || (M2C_FIELD(arg4, s32 *, 0x18) != 3))) {
                temp_fs2_2 = 1.0f / M2C_FIELD(var_s0, f32 *, 0x20);
                var_s2_2 = -1;
                temp_fs0_2 = temp_fs2_2 * temp_fs2_2;
                if (sp174 != NULL) {
                    var_v1_2 = *sp174;
                    var_s1_2 = 0;
                    if (var_v1_2 > 0) {
                        var_v0_3 = 0 * 2;
                        do {
                            if (M2C_FIELD((sp + (var_s3_2 * 4)), s32 *, 0x28) == M2C_FIELD((sp174 + ((var_v0_3 + var_s1_2) * 2)), u16 *, 4)) {
                                var_s2_2 = var_s1_2;
                                var_s1_2 = var_v1_2;
                            }
                            var_v1_2 = *sp174;
                            var_s1_2 += 1;
                            var_v0_3 = var_s1_2 * 2;
                        } while (var_s1_2 < var_v1_2);
                    }
                    if (var_s2_2 == -1) {
                        temp_v1_15 = *sp174;
                        if (temp_v1_15 < 0xA) {
                            var_s2_2 = temp_v1_15;
                            *sp174 = temp_v1_15 + 1;
                            temp_v0_3 = sp174 + (var_s2_2 * 6);
                            M2C_FIELD(temp_v0_3, s8 *, 8) = 3;
                            M2C_FIELD(temp_v0_3, s8 *, 7) = 3;
                            M2C_FIELD(temp_v0_3, s8 *, 6) = 3;
                            M2C_FIELD(temp_v0_3, s16 *, 4) = (s16) M2C_FIELD((sp + (var_s3_2 * 4)), s32 *, 0x28);
                        }
                    }
                }
                if ((M2C_FIELD(var_s0, void **, 0x10) == NULL) & (sp174 != NULL)) {
                    M2C_FIELD((sp174 + (var_s2_2 * 6)), s8 *, 9) = 1;
                }
                sp120 = M2C_FIELD(var_s0, f32 *, 0x70) * temp_fs0_2;
                sp130 = M2C_FIELD(var_s0, f32 *, 0x74) * temp_fs0_2;
                sp140 = M2C_FIELD(var_s0, f32 *, 0x78) * temp_fs0_2;
                sp124 = M2C_FIELD(var_s0, f32 *, 0x80) * temp_fs0_2;
                sp134 = M2C_FIELD(var_s0, f32 *, 0x84) * temp_fs0_2;
                sp144 = M2C_FIELD(var_s0, f32 *, 0x88) * temp_fs0_2;
                sp128 = M2C_FIELD(var_s0, f32 *, 0x90) * temp_fs0_2;
                sp138 = M2C_FIELD(var_s0, f32 *, 0x94) * temp_fs0_2;
                sp148 = M2C_FIELD(var_s0, f32 *, 0x98) * temp_fs0_2;
                spF0 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(var_s0, f32 *, 0xA0);
                spF4 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(var_s0, f32 *, 0xA4);
                spF8 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(var_s0, f32 *, 0xA8);
                mtx_mul_vec3(&spF0, &sp120, &spF0);
                temp_fs1 = arg3 * temp_fs2_2;
                if (sp174 == NULL) {
                    var_v1_3 = &sp168;
                    sp168 = 3;
                } else {
                    var_v1_3 = (var_s2_2 * 6) + sp174 + 6;
                }
                if (collision_circle_in_shape(var_s0, M2C_FIELD(M2C_FIELD(var_s0, void **, 8), void **, 0x18), spF4, spF8, temp_fs1, var_v1_3, 0) & 0xFF) {
                    if (sp174 == NULL) {
                        var_v1_4 = &sp168;
                        sp168 = 3;
                    } else {
                        var_v1_4 = (var_s2_2 * 6) + sp174 + 7;
                    }
                    if (collision_circle_in_shape(var_s0, M2C_FIELD(M2C_FIELD(var_s0, void **, 8), void **, 0x18) + 0x14, spF0, spF8, temp_fs1, var_v1_4, 1) & 0xFF) {
                        if (sp174 == NULL) {
                            var_v1_5 = &sp168;
                            sp168 = 3;
                        } else {
                            var_v1_5 = (var_s2_2 * 6) + sp174 + 8;
                        }
                        if (collision_circle_in_shape(var_s0, M2C_FIELD(M2C_FIELD(var_s0, void **, 8), void **, 0x18) + 0x28, spF0, spF4, temp_fs1, var_v1_5, 2) & 0xFF) {
                            if ((M2C_FIELD(var_s0, void **, 0x10) != NULL) & (sp174 != NULL)) {
                                M2C_FIELD((sp174 + (var_s2_2 * 6)), s8 *, 9) = 1;
                            }
                            temp_v0_4 = M2C_FIELD(var_s0, void **, 0x10);
                            if (temp_v0_4 != NULL) {
                                sp120 = M2C_FIELD(temp_v0_4, f32 *, 0) * temp_fs0_2;
                                sp130 = M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 4) * temp_fs0_2;
                                sp140 = M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 8) * temp_fs0_2;
                                sp124 = M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 0x10) * temp_fs0_2;
                                sp134 = M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 0x14) * temp_fs0_2;
                                sp144 = M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 0x18) * temp_fs0_2;
                                sp128 = M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 0x20) * temp_fs0_2;
                                sp138 = M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 0x24) * temp_fs0_2;
                                sp148 = M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 0x28) * temp_fs0_2;
                                sp100 = M2C_FIELD(sp17C, f32 *, 0) - M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 0x30);
                                sp104 = M2C_FIELD(sp17C, f32 *, 4) - M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 0x34);
                                var_fv0 = M2C_FIELD(sp17C, f32 *, 8) - M2C_FIELD(M2C_FIELD(var_s0, void **, 0x10), f32 *, 0x38);
                            } else {
                                sp100 = M2C_FIELD(sp17C, f32 *, 0) - M2C_FIELD(var_s0, f32 *, 0xA0);
                                sp104 = M2C_FIELD(sp17C, f32 *, 4) - M2C_FIELD(var_s0, f32 *, 0xA4);
                                var_fv0 = M2C_FIELD(sp17C, f32 *, 8) - M2C_FIELD(var_s0, f32 *, 0xA8);
                            }
                            sp108 = var_fv0;
                            mtx_mul_vec3(&sp100, &sp120, &sp100);
                            if (M2C_FIELD(var_s0, u16 *, 0xC8) & 4) {
                                sp168 = 3;
                                if (collision_circle_in_shape(var_s0, M2C_FIELD(M2C_FIELD(var_s0, void **, 8), void **, 0x18), sp104, sp108, temp_fs1, &sp168, 0) & 0xFF) {
                                    sp168 = 3;
                                    if (collision_circle_in_shape(var_s0, M2C_FIELD(M2C_FIELD(var_s0, void **, 8), void **, 0x18) + 0x28, sp100, sp104, temp_fs1, &sp168, 2) & 0xFF) {
                                        sp168 = 3;
                                        if (!(collision_circle_in_shape(var_s0, M2C_FIELD(M2C_FIELD(var_s0, void **, 8), void **, 0x18) + 0x14, sp100, sp108, temp_fs1, &sp168, 1) & 0xFF)) {
                                            collision_push_from_edges(M2C_FIELD(M2C_FIELD(var_s0, void **, 8), void **, 0x18) + 0x14, &spF0, &spF8, sp100, sp108, temp_fs1, &sp160, &sp169, 0);
                                            temp_ft2 = (f32) sp160;
                                            var_ft1 = (f32) sp162;
                                            sp110 = ((M2C_FIELD(var_s0, f32 *, 0x70) * temp_ft2) + (M2C_FIELD(var_s0, f32 *, 0x90) * var_ft1)) * 0.00390625f;
                                            sp114 = ((M2C_FIELD(var_s0, f32 *, 0x74) * temp_ft2) + (M2C_FIELD(var_s0, f32 *, 0x94) * var_ft1)) * 0.00390625f;
                                            var_fv1 = M2C_FIELD(var_s0, f32 *, 0x78) * temp_ft2;
                                            goto block_119;
                                        }
                                        spF0 = sp100;
                                        spF4 = sp104;
                                        spF8 = sp108;
                                        sp118 = 0.0f;
                                        sp110 = 0.0f;
                                        sp114 = 1.0f / temp_fs2_2;
                                    } else {
                                        collision_push_from_edges(M2C_FIELD(M2C_FIELD(var_s0, void **, 8), void **, 0x18) + 0x28, &spF0, &spF4, sp100, sp104, temp_fs1, &sp160, &sp169, 1);
                                        temp_ft2_2 = (f32) sp160;
                                        var_ft1 = (f32) sp162;
                                        sp110 = ((M2C_FIELD(var_s0, f32 *, 0x70) * temp_ft2_2) + (M2C_FIELD(var_s0, f32 *, 0x80) * var_ft1)) * 0.00390625f;
                                        sp114 = ((M2C_FIELD(var_s0, f32 *, 0x74) * temp_ft2_2) + (M2C_FIELD(var_s0, f32 *, 0x84) * var_ft1)) * 0.00390625f;
                                        var_fv0_2 = M2C_FIELD(var_s0, f32 *, 0x88);
                                        var_fv1 = M2C_FIELD(var_s0, f32 *, 0x78) * temp_ft2_2;
                                        goto block_120;
                                    }
                                } else {
                                    collision_push_from_edges(M2C_FIELD(M2C_FIELD(var_s0, void **, 8), void **, 0x18), &spF4, &spF8, sp104, sp108, temp_fs1, &sp160, &sp169, 0);
                                    temp_ft2_3 = (f32) sp160;
                                    var_ft1 = (f32) sp162;
                                    sp110 = ((M2C_FIELD(var_s0, f32 *, 0x80) * temp_ft2_3) + (M2C_FIELD(var_s0, f32 *, 0x90) * var_ft1)) * 0.00390625f;
                                    sp114 = ((M2C_FIELD(var_s0, f32 *, 0x84) * temp_ft2_3) + (M2C_FIELD(var_s0, f32 *, 0x94) * var_ft1)) * 0.00390625f;
                                    var_fv1 = M2C_FIELD(var_s0, f32 *, 0x88) * temp_ft2_3;
block_119:
                                    var_fv0_2 = M2C_FIELD(var_s0, f32 *, 0x98);
block_120:
                                    sp118 = (var_fv1 + (var_fv0_2 * var_ft1)) * 0.00390625f;
                                }
                                temp_ft0_5 = sp110 * temp_fs2_2;
                                temp_fv1 = sp114 * temp_fs2_2;
                                temp_fv0 = sp118 * temp_fs2_2;
                                sp110 = temp_ft0_5;
                                sp114 = temp_fv1;
                                sp118 = temp_fv0;
                                if (arg4 != NULL) {
                                    temp_v1_16 = M2C_FIELD(arg4, u16 *, 0x1C);
                                    if (temp_v1_16 >= 0x32U) {
                                        debug_printf(&D_800C1728, (u16) sp169);
                                    } else {
                                        M2C_FIELD(((temp_v1_16 * 4) + arg4), void **, 0x20) = var_s0;
                                        M2C_FIELD(((M2C_FIELD(arg4, u16 *, 0x1C) * 2) + arg4), s16 *, 0x340) = (s16) (M2C_FIELD((sp + (var_s3_2 * 4)), s32 *, 0x28) + 1);
                                        M2C_FIELD((arg4 + M2C_FIELD(arg4, u16 *, 0x1C)), u8 *, 0x3A4) = sp169;
                                        temp_v0_5 = arg4 + ((M2C_FIELD(arg4, u16 *, 0x1C) * 0xC) + 0xE8);
                                        M2C_FIELD(temp_v0_5, f32 *, 0) = temp_ft0_5;
                                        M2C_FIELD(temp_v0_5, f32 *, 4) = temp_fv1;
                                        M2C_FIELD(temp_v0_5, f32 *, 8) = temp_fv0;
                                        M2C_FIELD(arg4, u16 *, 0x1C) = (u16) (M2C_FIELD(arg4, u16 *, 0x1C) + 1);
                                    }
                                }
                                mtx_mul_vec3(arg1, var_s0 + 0x70, &spF0);
                                sp187 = 1;
                            } else if (arg4 != NULL) {
                                temp_v1_17 = M2C_FIELD(arg4, u16 *, 0x1C);
                                if (temp_v1_17 >= 0x32U) {
                                    debug_printf(&D_800C1728);
                                } else {
                                    M2C_FIELD(((temp_v1_17 * 4) + arg4), void **, 0x20) = var_s0;
                                    M2C_FIELD(((M2C_FIELD(arg4, u16 *, 0x1C) * 2) + arg4), s16 *, 0x340) = (s16) (M2C_FIELD((sp + (var_s3_2 * 4)), s32 *, 0x28) + 1);
                                    M2C_FIELD((arg4 + M2C_FIELD(arg4, u16 *, 0x1C)), s8 *, 0x3A4) = 0;
                                    temp_v0_6 = arg4 + ((M2C_FIELD(arg4, u16 *, 0x1C) * 0xC) + 0xE8);
                                    M2C_FIELD(temp_v0_6, s32 *, 0) = 0;
                                    M2C_FIELD(temp_v0_6, s32 *, 4) = 0;
                                    M2C_FIELD(temp_v0_6, s32 *, 8) = 0;
                                    M2C_FIELD(arg4, u16 *, 0x1C) = (u16) (M2C_FIELD(arg4, u16 *, 0x1C) + 1);
                                }
                            }
                        }
                    }
                }
            }
            if (D_800A6E40 == 0) {
                var_s3_2 -= 1;
            } else {
                var_s3_2 += 1;
            }
            goto loop_136;
        }
    }
    if (sp174 != NULL) {
        var_v1_6 = *sp174;
        var_s3_3 = 0;
        if (var_v1_6 > 0) {
            var_a3_2 = sp174;
            do {
                if (M2C_FIELD(var_a3_2, u8 *, 9) != 0) {
                    M2C_FIELD(var_a3_2, u8 *, 9) = 0U;
                } else {
                    var_s3_3 -= 1;
                    *sp174 = var_v1_6 - 1;
                    temp_v0_7 = (var_v1_6 * 6) + sp174;
                    M2C_FIELD(var_a3_2, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_7, M2C_UNK *, 4));
                    M2C_FIELD(var_a3_2, s16 *, 8) = (s16) M2C_FIELD(temp_v0_7, s16 *, 8);
                    var_a3_2 -= 6;
                }
                var_v1_6 = *sp174;
                var_s3_3 += 1;
                var_a3_2 += 6;
            } while (var_s3_3 < var_v1_6);
        }
    }
    if (M2C_FIELD(arg1, f32 *, 0) != 0.0f) {
        temp_v1_18 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 0));
        M2C_FIELD(arg1, f32 *, 0) = (s16) (((temp_v1_18 & 0xFF80) - 0x180) | (temp_v1_18 & 0x7F));
    }
    if (M2C_FIELD(arg1, f32 *, 4) != 0.0f) {
        temp_v1_19 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 4));
        M2C_FIELD(arg1, f32 *, 4) = (s16) (((temp_v1_19 & 0xFF80) - 0x180) | (temp_v1_19 & 0x7F));
    }
    if (M2C_FIELD(arg1, f32 *, 8) != 0.0f) {
        temp_v1_20 = M2C_BITWISE(u16, M2C_FIELD(arg1, f32 *, 8));
        M2C_FIELD(arg1, f32 *, 8) = (s16) (((temp_v1_20 & 0xFF80) - 0x180) | (temp_v1_20 & 0x7F));
    }
    if (M2C_FIELD(sp17C, f32 *, 0) != 0.0f) {
        temp_v1_21 = M2C_BITWISE(u16, M2C_FIELD(sp17C, f32 *, 0));
        M2C_FIELD(sp17C, f32 *, 0) = (s16) (((temp_v1_21 & 0xFF80) - 0x180) | (temp_v1_21 & 0x7F));
    }
    if (M2C_FIELD(sp17C, f32 *, 4) != 0.0f) {
        temp_v1_22 = M2C_BITWISE(u16, M2C_FIELD(sp17C, f32 *, 4));
        M2C_FIELD(sp17C, f32 *, 4) = (s16) (((temp_v1_22 & 0xFF80) - 0x180) | (temp_v1_22 & 0x7F));
    }
    if (M2C_FIELD(sp17C, f32 *, 8) != 0.0f) {
        temp_v1_23 = M2C_BITWISE(u16, M2C_FIELD(sp17C, f32 *, 8));
        M2C_FIELD(sp17C, f32 *, 8) = (s16) (((temp_v1_23 & 0xFF80) - 0x180) | (temp_v1_23 & 0x7F));
    }
    return sp187;
}

s32 collision_point_is_solid(f32 arg0, f32 arg1, f32 arg2) {
    M2C_UNK sp20;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    u8 sp80;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 *temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *temp_s0;
    void *var_s1;

    var_v1 = 1;
    sp80 = 3;
    if (!(arg0 < 0.0f)) {
        var_v1 = 0;
    }
    var_v0_2 = 1;
    if (!(arg2 < 0.0f)) {
        var_v0_2 = 0;
    }
    var_v0 = 0;
    if ((var_v1 | var_v0_2) == 0) {
        var_v0 = 1;
        if (!(arg1 < collision_get_floor(arg2, M2C_BITWISE(f32, &sp20), NULL))) {
            if (arg0 != 0.0f) {
                temp_v1 = M2C_BITWISE(u16, arg0);
                arg0 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
            }
            if (arg1 != 0.0f) {
                temp_v1_2 = M2C_BITWISE(u16, arg1);
                arg1 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
            }
            if (arg2 != 0.0f) {
                temp_v1_3 = M2C_BITWISE(u16, arg2);
                arg2 = ((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F);
            }
            temp_fs0 = (f32) (gCollisionCellSize * gCollisionCellScale);
            var_v0 = 0;
            if (!((temp_fs0 * (f32) D_800E9DA8) < arg0)) {
                var_v0 = 0;
                if (!((temp_fs0 * (f32) D_800E9DAA) < arg2)) {
                    memset(&sp40, 0, 0x40);
                    temp_fs0_2 = 1.0f / temp_fs0;
                    var_s1 = *(D_800E9E4C + (((s32) (arg0 * temp_fs0_2) + ((s32) (arg2 * temp_fs0_2) * D_800E9DA8)) * 0x18));
                    var_v0 = 0;
                    if (var_s1 != NULL) {
loop_16:
                        temp_s0 = gCollisionObjs + (M2C_FIELD(var_s1, u16 *, 0) * 0xD0);
                        if ((M2C_FIELD(temp_s0, u8 *, 0xCC) & 1) || !((f32) M2C_FIELD(temp_s0, s16 *, 0xB0) <= arg0) || !((f32) M2C_FIELD(temp_s0, s16 *, 0xB4) <= arg2) || !(arg0 <= (f32) M2C_FIELD(temp_s0, s16 *, 0xB6)) || !(arg2 <= (f32) M2C_FIELD(temp_s0, s16 *, 0xBA)) || !((f32) M2C_FIELD(temp_s0, s16 *, 0xB2) <= arg1) || !(arg1 <= (f32) M2C_FIELD(temp_s0, s16 *, 0xB8)) || (temp_fs0_3 = 1.0f / M2C_FIELD(temp_s0, f32 *, 0x20), ((M2C_FIELD(temp_s0, u16 *, 0xC8) & 4) == 0)) || ((temp_v0 = M2C_FIELD(temp_s0, u16 **, 0x1C), (temp_v0 != NULL)) && (*temp_v0 == 0xB)) || (sp40 = M2C_FIELD(temp_s0, f32 *, 0x70) * temp_fs0_3 * temp_fs0_3, sp50 = M2C_FIELD(temp_s0, f32 *, 0x74) * temp_fs0_3 * temp_fs0_3, sp60 = M2C_FIELD(temp_s0, f32 *, 0x78) * temp_fs0_3 * temp_fs0_3, sp44 = M2C_FIELD(temp_s0, f32 *, 0x80) * temp_fs0_3 * temp_fs0_3, sp54 = M2C_FIELD(temp_s0, f32 *, 0x84) * temp_fs0_3 * temp_fs0_3, sp64 = M2C_FIELD(temp_s0, f32 *, 0x88) * temp_fs0_3 * temp_fs0_3, sp48 = M2C_FIELD(temp_s0, f32 *, 0x90) * temp_fs0_3 * temp_fs0_3, sp58 = M2C_FIELD(temp_s0, f32 *, 0x94) * temp_fs0_3 * temp_fs0_3, sp68 = M2C_FIELD(temp_s0, f32 *, 0x98) * temp_fs0_3 * temp_fs0_3, sp30 = arg0 - M2C_FIELD(temp_s0, f32 *, 0xA0), sp34 = arg1 - M2C_FIELD(temp_s0, f32 *, 0xA4), sp38 = arg2 - M2C_FIELD(temp_s0, f32 *, 0xA8), mtx_mul_vec3(&sp30, &sp40, &sp30), sp80 = 3, ((collision_circle_in_shape(temp_s0, M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), void **, 0x18), sp34, sp38, 0.1f, &sp80, 0) & 0xFF) == 0)) || (sp80 = 3, ((collision_circle_in_shape(temp_s0, M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), void **, 0x18) + 0x14, sp30, sp38, 0.1f, &sp80, 1) & 0xFF) == 0)) || (sp80 = 3, var_v0 = 1, ((collision_circle_in_shape(temp_s0, M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), void **, 0x18) + 0x28, sp30, sp34, 0.1f, &sp80, 2) & 0xFF) == 0))) {
                            var_s1 = M2C_FIELD(var_s1, void **, 4);
                            var_v0 = 0;
                            if (var_s1 != NULL) {
                                goto loop_16;
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

u8 collision_sweep(M2C_UNK *arg0, f32 *arg1, void **arg2, f32 arg3, s32 *arg4, u8 arg5, u8 *arg6, u8 arg7) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    u8 sp38;
    u8 sp47;
    f32 sp48;
    f32 sp4C;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_fs4;
    f32 var_fs5;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft1;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_s6;
    f32 var_s7;
    s32 temp_cond;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v1;
    void *temp_v0;

    sp47 = 0;
    M2C_FIELD(arg0, u16 *, 0x1C) = 0U;
    if (arg6 != NULL) {
        *arg6 = 0;
    }
    if (arg5 != 0) {
        M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) - arg3);
        sp38 = 0;
        M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(arg2, f32 *, 4) - arg3);
        if (collision_push_from_walls(arg0, arg1, M2C_FIELD(arg2, f32 *, 0), M2C_FIELD(arg2, f32 *, 4), M2C_FIELD(arg2, f32 *, 8), arg3) & 0xFF) {
            sp47 = 1;
        }
        M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) + arg3);
        M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(arg2, f32 *, 4) + arg3);
        if (arg7 != 0) {
            temp_fs0 = arg3 * 0.6f;
            temp_fs1 = arg3 * 0.4f;
            temp_ft0 = -arg3;
            var_fs3 = collision_get_floor(M2C_FIELD(arg1, f32 *, 0) - temp_fs0, M2C_FIELD(arg1, f32 *, 8) - temp_fs1, &sp18, (f32 *) &sp38);
            var_s6 = temp_ft0 * 0.3f;
            var_s7 = temp_ft0 * 0.2f;
            temp_fv0 = collision_get_floor(M2C_FIELD(arg1, f32 *, 0) + temp_fs0, M2C_FIELD(arg1, f32 *, 8) - temp_fs1, &sp28, (f32 *) &sp38);
            if (var_fs3 < temp_fv0) {
                var_fs3 = temp_fv0;
                sp18 = sp28;
                sp1C = sp2C;
                sp20 = sp30;
                var_s6 = -var_s6;
            }
            temp_fv0_2 = collision_get_floor(M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 8) + temp_fs0, &sp28, (f32 *) &sp38);
            if (var_fs3 < temp_fv0_2) {
                var_fs3 = temp_fv0_2;
                sp18 = sp28;
                sp1C = sp2C;
                sp20 = sp30;
                var_s7 = temp_fs1;
                var_s6 = 0.0f;
            }
        } else {
            var_s7 = 0.0f;
            var_s6 = 0.0f;
            var_fs3 = collision_get_floor(M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 8), &sp18, (f32 *) &sp38);
        }
        if ((M2C_FIELD(arg1, f32 *, 4) - arg3) < var_fs3) {
            sp47 = 1;
            if (arg6 != NULL) {
                *arg6 = sp38;
            }
            if (((M2C_FIELD(arg1, f32 *, 4) - arg3) + 2.8f) < var_fs3) {
                temp_fv0_3 = collision_get_floor(M2C_FIELD(arg2, f32 *, 0) + var_s6, M2C_FIELD(arg2, f32 *, 8) + var_s7, &sp18, (f32 *) &sp38);
                var_s0 = 0;
                if (temp_fv0_3 < ((M2C_FIELD(arg1, f32 *, 4) - arg3) + 2.8f)) {
                    var_ft0 = M2C_FIELD(arg2, f32 *, 0) + var_s6;
                    var_fs5 = M2C_FIELD(arg2, f32 *, 8) + var_s7;
                    var_ft1 = 0.5f;
                    var_fs4 = M2C_FIELD(arg1, f32 *, 0) + var_s6;
                    var_fs2 = M2C_FIELD(arg1, f32 *, 8) + var_s7;
loop_17:
                    var_v1 = 1;
                    if (!(sp1C > 0.7f)) {
                        var_v1 = 0;
                    }
                    if (var_v1 & (var_s0 < 6)) {
                        temp_fs0_2 = (var_ft0 + var_fs4) * var_ft1;
                        temp_fs1_2 = (var_fs5 + var_fs2) * var_ft1;
                        sp48 = var_ft0;
                        sp4C = var_ft1;
                        temp_cond = collision_get_floor(temp_fs0_2, temp_fs1_2, &sp18, (f32 *) &sp38) < ((M2C_FIELD(arg1, f32 *, 4) - arg3) + 2.8f);
                        var_ft0 = sp48;
                        var_ft1 = sp4C;
                        var_s0 += 1;
                        if (temp_cond) {
                            var_ft0 = temp_fs0_2;
                            var_fs5 = temp_fs1_2;
                        } else {
                            var_fs4 = temp_fs0_2;
                            var_fs2 = temp_fs1_2;
                        }
                        goto loop_17;
                    }
                    if (var_s0 == 6) {
                        sp1C = 0.0f;
                        sp18 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
                        sp20 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
                    }
                } else {
                    M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg2, f32 *, 0);
                    var_fs3 = temp_fv0_3;
                    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
                }
            }
            if (sp1C < 0.7f) {
                sp28 = sp18;
                sp2C = sp1C;
                sp30 = sp20;
                temp_fa0 = (sp28 * sp28) + (sp30 * sp30);
                var_fv0 = sqrtf(temp_fa0);
                if (fabs((f64) var_fv0) != 0.0) {
                    temp_ft0_2 = 1.0f / var_fv0;
                    temp_ft2 = sp28 * temp_ft0_2;
                    temp_ft1 = sp30 * temp_ft0_2;
                    sp28 = temp_ft2;
                    sp30 = temp_ft1;
                    temp_ft3 = M2C_FIELD(arg1, f32 *, 0);
                    var_ft0_2 = ((M2C_FIELD(arg2, f32 *, 0) - temp_ft3) * temp_ft2) + ((M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8)) * temp_ft1);
                    if (var_ft0_2 < 0.0f) {
                        var_ft0_2 = -var_ft0_2;
                    }
                    M2C_FIELD(arg1, f32 *, 0) = temp_ft3 + (temp_ft2 * var_ft0_2);
                    temp_fv0_4 = M2C_FIELD(arg1, f32 *, 8) + (sp30 * var_ft0_2);
                    M2C_FIELD(arg1, f32 *, 8) = temp_fv0_4;
                    temp_fv1 = M2C_FIELD(arg1, f32 *, 4) - arg3;
                    var_fs3 = collision_get_floor(M2C_FIELD(arg1, f32 *, 0) + var_s6, temp_fv0_4 + var_s7, &sp28, NULL);
                    if (temp_fv1 < var_fs3) {
                        if (!((var_fs3 - 1.0f) < temp_fv1)) {
                            M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg2, f32 *, 0);
                            temp_fa1 = M2C_FIELD(arg2, f32 *, 8);
                            M2C_FIELD(arg1, f32 *, 8) = temp_fa1;
                            temp_fv0_5 = collision_get_floor(M2C_FIELD(arg1, f32 *, 0), temp_fa1, &sp28, NULL);
                            if ((M2C_FIELD(arg1, f32 *, 4) - arg3) < temp_fv0_5) {
                                var_fv0_2 = temp_fv0_5 + arg3;
                                goto block_38;
                            }
                        } else {
                            goto block_37;
                        }
                    }
                }
            } else {
block_37:
                var_fv0_2 = var_fs3 + arg3;
block_38:
                M2C_FIELD(arg1, f32 *, 4) = var_fv0_2;
            }
            var_s0_2 = 0;
            if (arg0 != NULL) {
                temp_v1 = M2C_FIELD(arg0, u16 *, 0x1C);
                if (temp_v1 >= 0x32U) {
                    debug_printf(&D_800C1728);
                } else {
                    M2C_FIELD(((temp_v1 * 4) + arg0), s32 *, 0x20) = 0;
                    M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x1C) * 2) + arg0), s16 *, 0x340) = 0;
                    M2C_FIELD((arg0 + M2C_FIELD(arg0, u16 *, 0x1C)), s8 *, 0x3A4) = 0;
                    temp_v0 = arg0 + ((M2C_FIELD(arg0, u16 *, 0x1C) * 0xC) + 0xE8);
                    M2C_FIELD(temp_v0, f32 *, 0) = sp18;
                    M2C_FIELD(temp_v0, f32 *, 4) = sp1C;
                    M2C_FIELD(temp_v0, f32 *, 8) = sp20;
                    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) + 1);
                    goto block_47;
                }
            }
        } else {
            var_s0_2 = 0;
            if ((sp38 & 0xFF) == 7) {
                if (arg6 != NULL) {
                    *arg6 = sp38;
                } else {
                    goto block_47;
                }
            }
        }
    } else {
block_47:
        var_s0_2 = 0;
    }
loop_48:
    var_v0 = var_s0_2 < 6;
    if (collision_gather_tris(arg4, arg1, arg2, arg3, arg0) & 0xFF) {
        var_s0_2 += 1;
        var_v0 = var_s0_2 < 6;
        if (var_v0 != 0) {
            goto loop_48;
        }
    }
    if (var_v0 == 0) {
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    }
    return sp47;
}

void collision_update_zones(f32 *arg0, s32 arg1) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_fv0_2;
    s32 temp_fv0_3;
    s32 temp_fv0_4;
    s32 temp_fv0_5;
    s32 var_a2;
    s32 var_s0;
    s32 var_s0_2;
    u32 temp_v1;
    void *temp_s1;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_v1 = (u16) gCollisionCellSize >> 3;
    temp_ft1 = M2C_FIELD(arg0, f32 *, 0);
    temp_fv1 = (f32) (gCollisionCellScale * temp_v1);
    temp_ft0 = M2C_FIELD(arg0, f32 *, 8);
    temp_fv0 = (f32) temp_v1;
    temp_fv0_2 = (s32) (temp_ft1 / temp_fv1);
    temp_fv0_3 = (s32) (temp_ft0 / temp_fv1);
    temp_fv0_4 = (s32) (temp_ft1 / temp_fv0);
    temp_fv0_5 = (s32) (temp_ft0 / temp_fv0);
    if ((temp_fv0_2 >= 0) && ((temp_fv0_2 < (s32) D_800E9DA8) & ((u32) ~temp_fv0_3 >> 0x1F)) && (temp_fv0_3 < (s32) D_800E9DAA)) {
        temp_s1 = D_800E9E4C + ((temp_fv0_2 + (temp_fv0_3 * D_800E9DA8)) * 0x18);
        if (arg1 & 0xFF) {
            var_s0 = 0;
            if ((s32) M2C_FIELD(temp_s1, u16 *, 0x12) > 0) {
                do {
                    temp_v1_2 = *((var_s0 * 4) + M2C_FIELD(temp_s1, s32 *, 8));
                    temp_ft0_2 = M2C_FIELD(arg0, f32 *, 0);
                    if ((f32) M2C_FIELD(temp_v1_2, u16 *, 0) < temp_ft0_2) {
                        temp_fv1_2 = M2C_FIELD(arg0, f32 *, 8);
                        if (((f32) M2C_FIELD(temp_v1_2, u16 *, 4) < temp_fv1_2) && (temp_ft0_2 < (f32) M2C_FIELD(temp_v1_2, u16 *, 2)) && (temp_fv1_2 < (f32) M2C_FIELD(temp_v1_2, u16 *, 6))) {
                            M2C_FIELD(&gCameraParams, void **, 0) = temp_v1_2 + 8;
                            M2C_FIELD(&gCameraParams, void **, 8) = temp_v1_2;
                        }
                    }
                    var_s0 += 1;
                } while (var_s0 < (s32) M2C_FIELD(temp_s1, u16 *, 0x12));
            }
        }
        var_s0_2 = 0;
        if ((s32) M2C_FIELD(temp_s1, u16 *, 0x10) > 0) {
            do {
                temp_v1_3 = *((var_s0_2 * 4) + M2C_FIELD(temp_s1, s32 *, 0xC));
                var_a2 = 0;
                if ((temp_fv0_4 >= (s32) M2C_FIELD(temp_v1_3, u8 *, 2)) && (temp_fv0_5 >= (s32) M2C_FIELD(temp_v1_3, u8 *, 3)) && (temp_fv0_4 < (s32) M2C_FIELD(temp_v1_3, u8 *, 4))) {
                    var_a2 = temp_fv0_5 < (s32) M2C_FIELD(temp_v1_3, u8 *, 5);
                }
                trigger_fire(&gLevelTriggers, M2C_FIELD(temp_v1_3, s16 *, 0), var_a2, &gLevelTriggers - 0x174);
                var_s0_2 += 1;
            } while (var_s0_2 < (s32) M2C_FIELD(temp_s1, u16 *, 0x10));
        }
    }
}

void player_slip_off_edge(f32 *arg0, void **arg1) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp30;
    f32 sp38;
    f32 sp40;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_ft0;
    f32 var_fv1;
    f64 temp_fa0;
    f64 var_fv1_2;
    s32 temp_a0_2;
    s32 var_s0;
    s32 var_s3;
    u16 temp_a0;
    u16 var_v0;
    void *temp_v0;
    void *var_v1;

    sp18 = M2C_FIELD(arg0, f32 *, 0);
    sp1C = (M2C_FIELD(arg0, f32 *, 4) - 4.0f) - 0.7f;
    sp20 = M2C_FIELD(arg0, f32 *, 8);
    temp_a0 = M2C_FIELD(arg1, u16 *, 0x43E);
    gCollisionStepHit = collision_sphere_hits(&sp18, 1.0f, 0U, NULL, 1U, 0);
    var_s3 = 0;
    if (temp_a0 != 0) {
        var_v1 = M2C_FIELD(D_800AF154, s32 *, 0xC) + ((temp_a0 * 0xD0) - 0xD0);
    } else {
        var_v1 = NULL;
    }
    if ((gCollisionStepHit == 0) || ((var_v1 != NULL) && (temp_v0 = M2C_FIELD(var_v1, void **, 0xC), (temp_v0 != NULL)) && (M2C_FIELD(temp_v0, s16 *, 8) == 0xA))) {
        var_s0 = 0;
        sp30 = 0.0f;
        sp28 = 0.0f;
        do {
            sp40 = 0.0f;
            sp38 = 0.0f;
            switch (var_s0) {                       /* irregular */
            case 0:
                sp38 = 1.0f;
                break;
            case 3:
                sp40 = -1.01f;
                break;
            case 1:
                sp40 = 1.0f;
                break;
            case 2:
                sp38 = -1.01f;
                break;
            }
            sp18 = M2C_FIELD(arg0, f32 *, 0) + (sp38 * 3.5f);
            sp1C = (M2C_FIELD(arg0, f32 *, 4) - 4.0f) - 0.2f;
            sp20 = M2C_FIELD(arg0, f32 *, 8) + (sp40 * 3.5f);
            temp_a0_2 = collision_sphere_hits(&sp18, 0.2f, 0U, NULL, 1U, 0) & 0xFF;
            if ((gCollisionStepHit == 1) & (temp_a0_2 == 0)) {
                var_ft0 = sp28 - (2.0f * sp38);
                var_fv1 = sp30 - (2.0f * sp40);
                var_s3 = 1;
                var_s0 = 4;
                goto block_28;
            }
            if ((temp_a0_2 != 0) && (gCollisionStepHit == 0)) {
                var_ft0 = sp28 + sp38;
                var_fv1 = sp30 + sp40;
                var_s3 = 1;
block_28:
                sp28 = var_ft0;
                sp30 = var_fv1;
            }
            var_s0 += 1;
        } while (var_s0 < 4);
        if (var_s3 & 0xFF) {
            if (M2C_FIELD(&gFloorCacheNext, u16 *, 2) == 0) {
                if ((gCollisionStepHit == 1) || (sp18 = M2C_FIELD(arg0, f32 *, 0) - (sp28 * 4.5f), sp1C = (M2C_FIELD(arg0, f32 *, 4) - 4.0f) - 2.5f, sp20 = M2C_FIELD(arg0, f32 *, 8) - (sp30 * 4.5f), var_v0 = 1, ((collision_sphere_hits(&sp18, 0.2f, 0U, NULL, 1U, 0) & 0xFF) == 0))) {
                    var_v0 = 2;
                }
                M2C_FIELD(&gFloorCacheNext, u16 *, 2) = var_v0;
            }
            temp_fa0 = (f64) ((sp28 * sp28) + (sp30 * sp30));
            var_fv1_2 = __builtin_fsqrt(temp_fa0);
            temp_fv1 = (f32) var_fv1_2 * 3.0f;
            temp_fv0 = sp28 / temp_fv1;
            temp_ft0 = sp30 / temp_fv1;
            sp28 = temp_fv0;
            sp30 = temp_ft0;
            if (!(((temp_fv0 * M2C_FIELD(arg1, f32 *, 0x2D4)) + (temp_ft0 * M2C_FIELD(arg1, f32 *, 0x2DC))) > 0.05f)) {
                if ((M2C_FIELD(&gFloorCacheNext, u16 *, 2) == 2) && (M2C_FIELD(arg1, f32 *, 0x298) == 0.0f)) {
                    player_start_fall(arg1);
                }
                M2C_FIELD(arg1, f32 *, 0x430) = (f32) (M2C_FIELD(arg1, f32 *, 0x430) - sp28);
                M2C_FIELD(arg1, f32 *, 0x438) = (f32) (M2C_FIELD(arg1, f32 *, 0x438) - sp30);
            }
        } else {
            goto block_43;
        }
    } else {
block_43:
        M2C_FIELD(&gFloorCacheNext, u16 *, 2) = 0U;
    }
}

void collision_break_at(f32 arg0, f32 arg1) {
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    u16 temp_v1;
    u16 temp_v1_2;
    void *temp_a0;
    void *var_a1;

    if (arg0 != 0.0f) {
        temp_v1 = M2C_BITWISE(u16, arg0);
        arg0 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
    }
    if (arg1 != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, arg1);
        arg1 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
    }
    temp_lo = gCollisionCellSize * gCollisionCellScale;
    temp_lo_2 = (s32) arg0 / temp_lo;
    temp_lo_3 = (s32) arg1 / temp_lo;
    if (!(arg0 < 0.0f) && (temp_lo_2 < (s32) D_800E9DA8) && !(arg1 < 0.0f) && (temp_lo_3 < (s32) D_800E9DAA) && (var_a1 = *(D_800E9E4C + ((temp_lo_2 + (temp_lo_3 * D_800E9DA8)) * 0x18)), (var_a1 != NULL))) {
loop_9:
        temp_a0 = gCollisionObjs + (M2C_FIELD(var_a1, u16 *, 0) * 0xD0);
        if ((M2C_FIELD(temp_a0, u8 *, 0xCC) & 1) && ((f32) M2C_FIELD(temp_a0, s16 *, 0xB0) <= arg0) && ((f32) M2C_FIELD(temp_a0, s16 *, 0xB4) <= arg1) && (arg0 <= (f32) M2C_FIELD(temp_a0, s16 *, 0xB6)) && (arg1 <= (f32) M2C_FIELD(temp_a0, s16 *, 0xBA))) {
            levobj_15_breakable(temp_a0, 0, 0, 0, D_800AF154);
            return;
        }
        var_a1 = M2C_FIELD(var_a1, void **, 4);
        if (var_a1 == NULL) {

        } else {
            goto loop_9;
        }
    }
}

void level_enter_door(void *arg0) {
    s16 temp_v1;
    s32 var_a1;
    s32 var_s1;
    u16 temp_a0;
    void *temp_s2;
    void *temp_v0;

    temp_a0 = M2C_FIELD(D_800AF154, u16 *, 0x168);
    if ((temp_a0 != M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0)) && (temp_a0 >= 2U) && ((temp_a0 != 0x10) & (temp_a0 != 9)) && ((temp_a0 != 5) & (temp_a0 != 0xA))) {
        menu_open_confirm((s32) temp_a0);
    } else {
        var_s1 = 0;
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s16 *, 8);
        temp_s2 = level_find_nth_type4_obj(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 1));
        if (temp_v1 == 1) {
            player_set_anim(3, D_800AF148);
            M2C_FIELD(D_800AF148, s32 *, 0x2F0) = 0;
            D_800E03E0 = 0x1E;
            screen_wipe_start(0x1E, 1, 0);
            var_s1 = 0x3C;
            if (M2C_FIELD(D_800AF154, u16 *, 0x168) != M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0)) {
                sfx_fade_all(0x1E);
            }
            D_800E03D4 = M2C_FIELD(arg0, f32 *, 0x90);
            D_800E03DC = M2C_FIELD(arg0, f32 *, 0x98);
        } else {
            if (temp_v1 != 4) {
                var_s1 = 0x1E;
                screen_wipe_start(0xF, 3, 1);
            }
            D_800E03E0 = 0;
            if (M2C_FIELD(D_800AF154, u16 *, 0x168) != M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0)) {
                sfx_fade_all(0xF);
            }
        }
        var_a1 = var_s1 & 0xFF;
        if (temp_s2 != NULL) {
            temp_v0 = M2C_FIELD(temp_s2, void **, 0xC);
            if (temp_v0 != NULL) {
                var_a1 = var_s1 & -(M2C_FIELD(temp_v0, u8 *, 0x18) != 0xFF) & 0xFF;
            }
        }
        if (var_a1 != 0) {
            music_fade_out(0, var_a1);
        }
        D_800E03E2 = 1;
        gCameraBlend = 1.0f;
    }
    D_800E03E8 = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 1);
    D_800E03E4 = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0);
}

s32 player_physics_update(void **arg0, void *arg1) {
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 sp30;
    f32 sp34;
    f32 sp38;
    M2C_UNK sp40;
    u16 sp4C;
    u16 sp4E;
    s32 sp58;
    f32 sp418;
    f32 sp41C;
    f32 sp420;
    f32 sp428;
    f32 sp42C;
    f32 sp430;
    f32 sp438;
    f32 sp43C;
    f32 sp440;
    f32 sp448;
    f32 sp44C;
    f32 sp450;
    f32 sp458;
    f32 sp45C;
    f32 sp460;
    f32 sp474;
    u8 sp478;
    f32 sp47C;                                      /* compiler-managed */
    f32 sp480;
    f32 sp484;
    f32 sp488;
    f32 sp490;                                      /* compiler-managed */
    void *sp49C;
    u8 sp4A7;
    u8 sp4AF;
    u8 sp4B7;
    u8 sp4BF;
    f32 *sp4C4;
    s32 sp4CC;
    f32 *var_s5;
    f32 temp_a1_2;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 var_fs0;
    f32 var_fv0;
    f64 temp_ft0_4;
    f64 temp_fv1_5;
    s16 temp_a0_2;
    s16 temp_v0_8;
    s16 temp_v1_14;
    s16 temp_v1_16;
    s16 var_a0;
    s16 var_v0_3;
    s16 var_v0_4;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_v0_10;
    s32 temp_v0_5;
    s32 temp_v0_9;
    s32 temp_v1_6;
    s32 temp_v1_8;
    s32 var_a1;
    s32 var_s3;
    s32 var_s6;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 temp_a0;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_17;
    u16 temp_v1_18;
    u16 temp_v1_19;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_9;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v1_13;
    u8 temp_v1_7;
    u8 var_v0;
    void *temp_a0_3;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s3;
    void *temp_s4;
    void *temp_s4_2;
    void *temp_v0;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v1_15;
    void *var_v0_2;
    void *var_v0_5;

    sp418 = M2C_FIELD(&kZeroVec, f32 *, 0);
    sp41C = M2C_FIELD(&kZeroVec, f32 *, 4);
    sp420 = M2C_FIELD(&kZeroVec, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x295) = 0;
    sp20 = M2C_FIELD(arg0, f32 *, 0x30);
    sp49C = NULL;
    sp4A7 = 0;
    sp24 = M2C_FIELD(arg0, f32 *, 0x34);
    sp4AF = 0;
    sp4B7 = 0;
    sp28 = M2C_FIELD(arg0, f32 *, 0x38);
    if (D_800E03E0 != 0) {
        M2C_FIELD(arg0, s8 *, 0x329) = 0;
        M2C_FIELD(arg0, f32 *, 0x2D8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x35C);
        M2C_FIELD(arg0, f32 *, 0x358) = sp20;
        M2C_FIELD(arg0, f32 *, 0x360) = sp28;
        collision_update_zones(&sp20, 0);
        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0) = 0.0f;
        M2C_FIELD(arg1, f32 *, 4) = 1.0f;
        return 1;
    }
    M2C_FIELD(arg0, f32 *, 0x2E0) = (f32) M2C_FIELD(arg0, f32 *, 0x2D4);
    M2C_FIELD(arg0, f32 *, 0x2E4) = (f32) M2C_FIELD(arg0, f32 *, 0x2D8);
    M2C_FIELD(arg0, f32 *, 0x2E8) = (f32) M2C_FIELD(arg0, f32 *, 0x2DC);
    temp_a0 = M2C_FIELD(arg0, u16 *, 0x43C);
    if (temp_a0 != 0) {
        temp_s3 = M2C_FIELD(D_800AF154, s32 *, 0xC) + ((temp_a0 * 0xD0) - 0xD0);
        temp_s4 = M2C_FIELD(temp_s3, void **, 0x10);
        if ((temp_s4 != NULL) && (M2C_FIELD(temp_s4, u8 *, 0xD3) == 1) && ((temp_a1 = M2C_FIELD(temp_s4, s32 *, 0x98), (M2C_FIELD(((M2C_FIELD(temp_s4, u8 *, 0xCF) * 0x38) + temp_a1), f32 *, 0x14) != 0.0f)) || ((temp_a0_2 = M2C_FIELD(temp_s4, s16 *, 0xCA), (temp_a0_2 >= 0)) && ((temp_a0_3 = (temp_a0_2 * 0x2C) + M2C_FIELD(temp_s4, s32 *, 0x9C), (M2C_FIELD(((M2C_FIELD(temp_a0_3, u8 *, 5) * 0x38) + temp_a1), f32 *, 0x14) != 0.0f)) || (M2C_FIELD(((M2C_FIELD(temp_a0_3, u8 *, 6) * 0x38) + temp_a1), f32 *, 0x14) != 0.0f))))) {
            if (sp20 != 0.0f) {
                temp_v1 = M2C_BITWISE(u16, sp20);
                sp20 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
            }
            if (sp24 != 0.0f) {
                temp_v1_2 = M2C_BITWISE(u16, sp24);
                sp24 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
            }
            if (sp28 != 0.0f) {
                temp_v1_3 = M2C_BITWISE(u16, sp28);
                sp28 = ((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F);
            }
            memset(&sp438, 0, 0x40);
            temp_fv0 = M2C_FIELD(temp_s3, f32 *, 0x20);
            temp_ft3 = 1.0f / (temp_fv0 * temp_fv0);
            sp438 = M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), f32 *, 0) * temp_ft3;
            sp448 = M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), f32 *, 4) * temp_ft3;
            sp458 = M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), f32 *, 8) * temp_ft3;
            sp43C = M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), f32 *, 0x10) * temp_ft3;
            sp44C = M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), f32 *, 0x14) * temp_ft3;
            sp45C = M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), f32 *, 0x18) * temp_ft3;
            sp440 = M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), f32 *, 0x20) * temp_ft3;
            sp450 = M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), f32 *, 0x24) * temp_ft3;
            sp474 = 1.0f;
            sp460 = M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), f32 *, 0x28) * temp_ft3;
            sp428 = M2C_BITWISE(f32, sp20) - M2C_FIELD(temp_s3, f32 *, 0xA0);
            sp42C = M2C_BITWISE(f32, sp24) - M2C_FIELD(temp_s3, f32 *, 0xA4);
            sp430 = M2C_BITWISE(f32, sp28) - M2C_FIELD(temp_s3, f32 *, 0xA8);
            mtx_mul_vec3(&sp428, &sp438, &sp428);
            mtx_mul_vec3((f32 *) &sp20, temp_s3 + 0x70, &sp428);
            if (!(M2C_FIELD(temp_s4, u8 *, 0xCC) & 4)) {
                temp_ft2 = M2C_BITWISE(f32, sp20) - M2C_FIELD(temp_s3, f32 *, 0xA0);
                sp428 = temp_ft2;
                temp_ft1 = M2C_BITWISE(f32, sp28) - M2C_FIELD(temp_s3, f32 *, 0xA8);
                temp_ft3_2 = fabsf(M2C_FIELD(((M2C_FIELD(temp_s4, u8 *, 0xCF) * 0x38) + M2C_FIELD(temp_s4, s32 *, 0x98)), f32 *, 0x14));
                sp430 = temp_ft1;
                if ((fabs((f64) temp_ft2) + fabs((f64) temp_ft1)) > 8.0) {
                    temp_fv0_2 = temp_ft2 * temp_ft3_2;
                    sp20 = M2C_BITWISE(f32, sp20) + (temp_fv0_2 * 0.5f);
                    sp28 = M2C_BITWISE(f32, sp28) + (temp_ft1 * temp_ft3_2 * 0.5f);
                    M2C_FIELD(arg0, f32 *, 0x424) = (f32) (temp_fv0_2 / 8.0f);
                    M2C_FIELD(arg0, f32 *, 0x42C) = (f32) ((sp430 * temp_ft3_2) / 8.0f);
                }
            }
            if (sp20 != 0.0f) {
                temp_v1_4 = M2C_BITWISE(u16, sp20);
                sp20 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
            }
            if (M2C_BITWISE(f32, sp24) != 0.0f) {
                sp24 = ((sp24 & 0xFF80) - 0x180) | (sp24 & 0x7F);
            }
            if (sp28 != 0.0f) {
                temp_v1_5 = M2C_BITWISE(u16, sp28);
                sp28 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
            }
        }
    }
    if (arg1 != NULL) {
        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0) = 0.0f;
        M2C_FIELD(arg1, f32 *, 4) = 1.0f;
    }
    temp_v1_6 = M2C_FIELD(arg0, s32 *, 0x320);
    switch (temp_v1_6) {                            /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        break;
    case 1:                                         /* switch 1 */
        sp28 = M2C_BITWISE(f32, sp28) - ((M2C_BITWISE(f32, sp28) - M2C_FIELD(arg0, f32 *, 0x324)) * 0.1f);
        break;
    case 2:                                         /* switch 1 */
        sp20 = M2C_BITWISE(f32, sp20) - ((M2C_BITWISE(f32, sp20) - M2C_FIELD(arg0, f32 *, 0x324)) * 0.1f);
        break;
    }
    temp_ft0 = sp20 + M2C_FIELD(arg0, f32 *, 0x444);
    sp20 = temp_ft0;
    temp_fv1 = sp28 + M2C_FIELD(arg0, f32 *, 0x44C);
    var_fs0 = 4.0f;
    sp28 = temp_fv1;
    sp30 = M2C_FIELD(arg0, f32 *, 0x2D4);
    sp34 = M2C_FIELD(arg0, f32 *, 0x2D8);
    sp38 = M2C_FIELD(arg0, f32 *, 0x2DC);
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 9) {
        var_fs0 = 4.65f;
    }
    sp24 = M2C_BITWISE(f32, sp24) + var_fs0;
    M2C_FIELD(arg0, f32 *, 0x35C) = (f32) (M2C_FIELD(arg0, f32 *, 0x35C) + var_fs0);
    temp_v0 = collision_push_from_enemy(&sp20, M2C_BITWISE(f32, (arg0 + 0x358)), 0x40800000, 0U, 1);
    if (temp_v0 != NULL) {
        if (M2C_FIELD(temp_v0, u8 *, 0x98) != 0) {
            temp_v0_2 = M2C_FIELD(temp_v0, u8 *, 0x99);
            if (((temp_v0_2 == 2) | (temp_v0_2 == 4)) != 0) {
                M2C_FIELD(temp_v0, u8 *, 0x98) = 0x64U;
            }
        }
        if (gCheatInvincible != 0) {
            obj_hit_handler(temp_v0, -0x12C, 8, 0);
        } else if (M2C_FIELD(arg0, u8 *, 0x2F4) & 1) {
            player_release_hang(arg0, -0x12C);
            M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x358);
            M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x35C);
            M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0x360);
        }
    }
    sp58 = 0;
    temp_v0_3 = collision_sweep(&sp40, &sp20, arg0 + 0x358, 4.0f, NULL, 1U, &sp478, 1U);
    M2C_FIELD(arg0, u8 *, 0x454) = temp_v0_3;
    if (sp5C != 0) {
        player_slip_off_edge(&sp20, arg0);
    }
    M2C_FIELD(arg0, f32 *, 0x298) = 0.0f;
    if (((temp_v0_3 & 0xFF) == 1) && (sp478 == 0)) {
        M2C_FIELD(arg0, s32 *, 0x320) = 0;
    }
    M2C_FIELD(arg0, u16 *, 0x43C) = 0U;
    M2C_FIELD(arg0, u16 *, 0x440) = 0U;
    M2C_FIELD(arg0, u16 *, 0x43E) = 0U;
    M2C_FIELD(arg0, f32 *, 0x44C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x444) = 0.0f;
    sp24 -= var_fs0;
    M2C_FIELD(arg0, f32 *, 0x35C) = (f32) (M2C_FIELD(arg0, f32 *, 0x35C) - var_fs0);
    sp4E = 0;
    sp4C = 0;
    D_800A6E40 = D_800A6E40 == 0;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0xC) {
        M2C_FIELD(arg0, f32 *, 0x428) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x424) = (f32) (M2C_FIELD(arg0, f32 *, 0x424) * 0.8f);
        M2C_FIELD(arg0, f32 *, 0x42C) = (f32) (M2C_FIELD(arg0, f32 *, 0x42C) * 0.8f);
    }
    if (sp5C != 0) {
        M2C_FIELD(arg0, u8 *, 0x455) = 0U;
        if (sp478 == 7) {
            sp478 = 0;
        }
    } else if (sp478 == 7) {
        var_v0 = -0x1EU;
        if (!(M2C_FIELD(arg0, f32 *, 0x2D8) > 0.0f)) {
            var_v0 = M2C_FIELD(arg0, u8 *, 0x455) + 1;
        }
        M2C_FIELD(arg0, u8 *, 0x455) = var_v0;
        if ((s8) M2C_FIELD(arg0, u8 *, 0x455) < 0x64) {
            sp478 = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0xC) {
        M2C_FIELD(arg0, f32 *, 0x430) = (f32) (M2C_FIELD(arg0, f32 *, 0x430) * 0.8f);
        M2C_FIELD(arg0, f32 *, 0x438) = (f32) (M2C_FIELD(arg0, f32 *, 0x438) * 0.8f);
        M2C_FIELD(arg0, f32 *, 0x434) = (f32) (M2C_FIELD(arg0, f32 *, 0x434) * 0.8f);
    }
    M2C_FIELD(arg0, f32 *, 0x30) = sp20;
    M2C_FIELD(arg0, f32 *, 0x34) = sp24;
    M2C_FIELD(arg0, f32 *, 0x38) = sp28;
    if (gPlayerPushTimer != 0) {
        gPlayerPushTimer -= 1;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x2D8) > 0.0f) && (collision_point_is_solid(sp20, sp24 + 11.0f, sp28) & 0xFF)) {
        M2C_FIELD(arg0, f32 *, 0x2D8) = 0.0f;
    }
    M2C_FIELD(arg0, s8 *, 0x329) = 0;
    var_s3 = 0;
    if (sp5C != 0) {
        sp4B7 = 1;
    }
    sp4BF = 0;
    var_s6 = 0;
    if ((s32) sp5C > 0) {
        sp4C4 = &sp20;
        var_s5 = sp4C4;
        sp4CC = 0;
        do {
            temp_v0_4 = sp + ((sp4CC + var_s6) * 4);
            temp_s4_2 = temp_v0_4 + 0x128;
            temp_fv1_2 = M2C_FIELD(temp_s4_2, f32 *, 4);
            temp_s1 = M2C_FIELD(&sp4C4[var_s6], void **, 0x40);
            temp_s0 = var_s3;
            if ((temp_fv1_2 > 0.6f) && (M2C_FIELD(arg0, f32 *, 0x2D8) < 0.0f)) {
                sp4B7 = 0;
                M2C_FIELD(arg0, f32 *, 0x2D8) = 0.0f;
                if (gPlayerPushTimer == 0) {
                    sp4BF = 1;
                }
                M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_v0_4, f32 *, 0x128);
                M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_s4_2, f32 *, 4);
                M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_s4_2, f32 *, 8);
                if (temp_s1 != NULL) {
                    if (sp5C == 1) {
                        temp_ft0_2 = temp_ft0 - sp20;
                        if ((fabs((f64) temp_ft0_2) + fabs((f64) (temp_fv1 - sp28))) < 0.20000000298023224) {
                            M2C_FIELD(arg0, f32 *, 0x444) = temp_ft0_2;
                            M2C_FIELD(arg0, f32 *, 0x44C) = (f32) (temp_fv1 - sp28);
                        }
                    }
                    temp_v0_5 = M2C_FIELD(temp_s1, s32 *, 0);
                    if (temp_v0_5 != 0) {
                        gCameraParams = temp_v0_5 + 2;
                        sp4A7 = 1;
                    }
                    trigger_check_collide(temp_s1, D_800AF154, 2);
                    if (M2C_FIELD(temp_s1, void **, 0x10) != NULL) {
                        M2C_FIELD(arg0, u16 *, 0x43C) = (u16) M2C_FIELD(var_s5, u16 *, 0x360);
                        sp4C = M2C_FIELD(var_s5, u16 *, 0x360);
                    }
                    sp4E = M2C_FIELD(var_s5, u16 *, 0x360);
                    M2C_FIELD(arg0, u16 *, 0x43E) = (u16) M2C_FIELD(var_s5, u16 *, 0x360);
                } else {
                    sp4AF = 1;
                }
            } else {
                var_v1 = 1;
                if (!(temp_fv1_2 < -0.5f)) {
                    var_v1 = 0;
                }
                var_v0_2 = sp + var_s6;
                if (var_v1 & (temp_s1 != NULL)) {
                    var_v0_3 = M2C_FIELD(temp_s1, s16 *, 0xB2);
                    if (var_v0_3 < 0) {
                        var_v0_3 += 7;
                    }
                    var_v0_2 = sp + var_s6;
                    if ((sp24 + 4.0f) < (f32) (var_v0_3 >> 3)) {
                        var_v0_2 = sp + var_s6;
                        if (M2C_FIELD(arg0, u8 *, 0x328) != 0) {
                            M2C_FIELD(arg0, f32 *, 0x2D8) = 0.0f;
                            goto block_96;
                        }
                    }
                    goto block_91;
                }
block_91:
                sp4B7 &= -(M2C_FIELD(var_v0_2, u8 *, 0x3E4) != 2);
                if (((M2C_FIELD(temp_v0_4, f32 *, 0x128) != 0.0f) || (M2C_FIELD(temp_s4_2, f32 *, 4) != 0.0f) || (M2C_FIELD(temp_s4_2, f32 *, 8) != 0.0f)) && ((temp_v0_6 = M2C_FIELD(&sp4C4[var_s6], void **, 0x40), (temp_v0_6 == NULL)) || (M2C_FIELD(temp_v0_6, u16 *, 0xC8) & 4))) {
block_96:
                    sp418 = M2C_FIELD(temp_v0_4, f32 *, 0x128);
                    sp41C = M2C_FIELD(temp_s4_2, f32 *, 4);
                    sp420 = M2C_FIELD(temp_s4_2, f32 *, 8);
                }
            }
            if (temp_s1 != NULL) {
                trigger_check_collide(temp_s1, D_800AF154, 1);
                if (M2C_FIELD(temp_s1, s32 *, 0x1C) != 0) {
                    levobj_run(temp_s1, &sp40, 1);
                }
                temp_v0_7 = M2C_FIELD(temp_s1, void **, 0xC);
                if (temp_v0_7 != NULL) {
                    temp_v1_7 = M2C_FIELD(temp_v0_7, u8 *, 3);
                    switch (temp_v1_7) {            /* switch 2 */
                    case 2:                         /* switch 2 */
                    case 6:                         /* switch 2 */
                        var_s3 += 1;
                        break;
                    case 0:                         /* switch 2 */
                        temp_v0_8 = M2C_FIELD(M2C_FIELD(temp_s1, void **, 0xC), u16 *, 8) - 3;
                        switch (temp_v0_8) {        /* switch 3 */
                        case 5:                     /* switch 3 */
                            sp478 = 7;
                            break;
                        case 3:                     /* switch 3 */
                            player_set_anim(3, arg0);
                            M2C_FIELD(arg0, s8 *, 0xC0) = 1;
                            temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x30);
                            M2C_FIELD(arg0, f32 *, 0x30) = (f32) (temp_fv1_3 - ((temp_fv1_3 - (M2C_FIELD(temp_s1, f32 *, 0xA0) / 8.0f)) * 0.1f));
                            temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x38);
                            M2C_FIELD(arg0, f32 *, 0x38) = (f32) (temp_fv1_4 - ((temp_fv1_4 - (M2C_FIELD(temp_s1, f32 *, 0xA8) / 8.0f)) * 0.1f));
                            break;
                        case 4:                     /* switch 3 */
                            temp_ft1_2 = M2C_FIELD(temp_s1, f32 *, 0x70);
                            temp_fv0_3 = (temp_ft1_2 * M2C_FIELD(arg0, f32 *, 0x2D4)) + (M2C_FIELD(temp_s1, f32 *, 0x78) * M2C_FIELD(arg0, f32 *, 0x2DC));
                            var_s3 += 1;
                            if (temp_fv0_3 > 0.0f) {
                                if (fabs((f64) temp_ft1_2) > 0.10000000149011612) {
                                    M2C_FIELD(arg0, s32 *, 0x320) = 1;
                                } else {
                                    M2C_FIELD(arg0, s32 *, 0x320) = 2;
                                }
                            } else if (temp_fv0_3 < 0.0f) {
                                M2C_FIELD(arg0, s32 *, 0x320) = 0;
                            }
                            temp_v1_8 = M2C_FIELD(arg0, s32 *, 0x320);
                            switch (temp_v1_8) {    /* switch 4; irregular */
                            case 0:                 /* switch 4 */
                                break;
                            case 1:                 /* switch 4 */
                                var_fv0 = M2C_FIELD(temp_s1, f32 *, 0xA8);
block_126:
                                M2C_FIELD(arg0, f32 *, 0x324) = var_fv0;
                                if (var_fv0 != 0.0f) {
                                    temp_v1_9 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x324));
                                    M2C_FIELD(arg0, f32 *, 0x324) = (s16) (((temp_v1_9 & 0xFF80) - 0x180) | (temp_v1_9 & 0x7F));
                                }
                                break;
                            }
                            break;
                        case 14:                    /* switch 3 */
                            var_s3 += 1;
                            if (fabs((f64) M2C_FIELD(temp_s1, f32 *, 0x70)) > 0.10000000149011612) {
                                M2C_FIELD(arg0, s32 *, 0x320) = 1;
                            } else {
                                M2C_FIELD(arg0, s32 *, 0x320) = 2;
                            }
                            if (M2C_FIELD(arg0, s32 *, 0x320) != 1) {
                                if (M2C_FIELD(arg0, s32 *, 0x320) != 2) {

                                } else {
                                    var_fv0 = M2C_FIELD(temp_s1, f32 *, 0xA0);
                                    goto block_126;
                                }
                            } else {
                                var_fv0 = M2C_FIELD(temp_s1, f32 *, 0xA8);
                                goto block_126;
                            }
                            break;
                        case 8:                     /* switch 3 */
                            temp_ft0_3 = (M2C_FIELD(temp_s1, f32 *, 0x70) * M2C_FIELD(arg0, f32 *, 0x2D4)) + (M2C_FIELD(temp_s1, f32 *, 0x78) * M2C_FIELD(arg0, f32 *, 0x2DC));
                            var_s3 += 1;
                            if (!(temp_ft0_3 > 0.0f)) {
                                if (temp_ft0_3 < 0.0f) {
                                    M2C_FIELD(arg0, s32 *, 0x320) = 0;
                                }
                            } else {
block_134:
                                M2C_FIELD(arg0, s32 *, 0x320) = 3;
                            }
                            break;
                        case 11:                    /* switch 3 */
                            var_s3 += 1;
                            goto block_134;
                        case 12:                    /* switch 3 */
                            var_s3 += 1;
                            M2C_FIELD(arg0, s32 *, 0x320) = 0;
                            break;
                        case 9:                     /* switch 3 */
                            temp_ft0_4 = fabs((f64) M2C_FIELD(arg0, f32 *, 0x2D4));
                            temp_fv1_5 = fabs((f64) M2C_FIELD(arg0, f32 *, 0x2DC));
                            var_s3 += 1;
                            M2C_FIELD(arg0, s32 *, 0x320) = 3;
                            if (temp_fv1_5 < temp_ft0_4) {
                                if (temp_ft0_4 > 0.20000000298023224) {
                                    temp_fv0_4 = M2C_FIELD(temp_s1, f32 *, 0xA8);
                                    M2C_FIELD(arg0, f32 *, 0x324) = temp_fv0_4;
                                    if (temp_fv0_4 != 0.0f) {
                                        temp_v1_10 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x324));
                                        M2C_FIELD(arg0, f32 *, 0x324) = (s16) (((temp_v1_10 & 0xFF80) - 0x180) | (temp_v1_10 & 0x7F));
                                    }
                                    M2C_FIELD(arg0, f32 *, 0x438) = (f32) (M2C_FIELD(arg0, f32 *, 0x438) - ((M2C_FIELD(arg0, f32 *, 0x38) - (M2C_FIELD(temp_s1, f32 *, 0xA8) / 8.0f)) * 0.02f));
                                }
                            } else if (temp_fv1_5 > 0.20000000298023224) {
                                temp_fv0_5 = M2C_FIELD(temp_s1, f32 *, 0xA0);
                                M2C_FIELD(arg0, f32 *, 0x324) = temp_fv0_5;
                                if (temp_fv0_5 != 0.0f) {
                                    temp_v1_11 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x324));
                                    M2C_FIELD(arg0, f32 *, 0x324) = (s16) (((temp_v1_11 & 0xFF80) - 0x180) | (temp_v1_11 & 0x7F));
                                }
                                M2C_FIELD(arg0, f32 *, 0x430) = (f32) (M2C_FIELD(arg0, f32 *, 0x430) - ((M2C_FIELD(arg0, f32 *, 0x30) - (M2C_FIELD(temp_s1, f32 *, 0xA0) / 8.0f)) * 0.02f));
                            }
                            break;
                        case 16:                    /* switch 3 */
                            M2C_FIELD(arg0, u16 *, 0x440) = (u16) M2C_FIELD(var_s5, u16 *, 0x360);
                            break;
                        }
                        if (M2C_FIELD(M2C_FIELD(temp_s1, void **, 0xC), u16 *, 4) & 0x80) {
                            var_v0_4 = M2C_FIELD(temp_s1, s16 *, 0xB2);
                            if (var_v0_4 < 0) {
                                var_v0_4 += 7;
                            }
                            if ((sp24 + 4.0f) < (f32) (var_v0_4 >> 3)) {
                                temp_v0_9 = M2C_FIELD(temp_s1, s32 *, 0);
                                if (temp_v0_9 != 0) {
                                    gCameraParams = temp_v0_9 + 2;
                                    sp4A7 = 1;
                                }
                                player_ledge_grab(arg0, temp_s1);
                                M2C_FIELD(arg0, u16 *, 0x43C) = (u16) M2C_FIELD(var_s5, u16 *, 0x360);
                                M2C_FIELD(arg0, u16 *, 0x43E) = (u16) M2C_FIELD(var_s5, u16 *, 0x360);
                            }
                        }
                        temp_v1_12 = M2C_FIELD(M2C_FIELD(temp_s1, void **, 0xC), u16 *, 4);
                        if (temp_v1_12 & 1) {
                            var_s3 += var_s3 == temp_s0;
                        }
                        if (temp_v1_12 & 4) {
                            M2C_FIELD(arg0, u16 *, 0x43E) = (u16) M2C_FIELD(var_s5, u16 *, 0x360);
                            var_s3 += 1;
                            if ((sp24 + 3.0f) < (f32) M2C_FIELD(temp_s1, s16 *, 0xB2)) {
                                temp_v0_10 = M2C_FIELD(temp_s1, s32 *, 0);
                                if (temp_v0_10 != 0) {
                                    gCameraParams = temp_v0_10 + 2;
                                    sp4A7 = 1;
                                }
                                if (M2C_FIELD(arg0, s32 *, 0x2F0) != 9) {
                                    sp49C = temp_s1;
                                }
                            }
                        }
                        temp_v1_13 = M2C_FIELD(M2C_FIELD(temp_s1, void **, 0xC), u8 *, 0x18);
                        if (temp_v1_13 != 0) {
                            if (M2C_FIELD(arg0, s32 *, 0x318) == 0) {
                                sp478 = temp_v1_13;
                            }
                        }
                        break;
                    case 5:                         /* switch 2 */
                        temp_ft0_5 = 1.0f / M2C_FIELD(temp_s1, f32 *, 0x20);
                        temp_fa0 = M2C_FIELD(temp_s1, f32 *, 0xA4) / 8.0f;
                        temp_ft0_6 = temp_ft0_5 * temp_ft0_5;
                        temp_fa1 = M2C_FIELD(temp_s1, f32 *, 0x70);
                        temp_v0_11 = M2C_FIELD(temp_s1, void **, 8);
                        temp_v1_14 = M2C_FIELD(temp_v0_11, s16 *, 0x20);
                        var_a0 = temp_v1_14;
                        if (temp_v1_14 < 0) {
                            var_a0 = temp_v1_14 + 7;
                        }
                        var_v1_2 = M2C_FIELD(temp_v0_11, s16 *, 0x26) - temp_v1_14;
                        if (var_v1_2 < 0) {
                            var_v1_2 += 7;
                        }
                        temp_v1_15 = M2C_FIELD(temp_s1, void **, 0xC);
                        temp_v1_16 = (s16) M2C_FIELD(temp_v1_15, u16 *, 8);
                        temp_fs0 = ((((((temp_fa1 * temp_ft0_6 * (sp20 - (M2C_FIELD(temp_s1, f32 *, 0xA0) / 8.0f))) + (M2C_FIELD(temp_s1, f32 *, 0x74) * temp_ft0_6 * (sp24 - temp_fa0)) + (M2C_FIELD(temp_s1, f32 *, 0x78) * temp_ft0_6 * (sp28 - (M2C_FIELD(temp_s1, f32 *, 0xA8) / 8.0f)))) - (f32) (var_a0 >> 3)) / (f32) (var_v1_2 >> 3)) * (f32) (M2C_FIELD(temp_v1_15, s16 *, 0xA) - temp_v1_16)) + (f32) temp_v1_16) / 100.0f;
                        M2C_FIELD(arg0, f32 *, 0x430) = (f32) (M2C_FIELD(arg0, f32 *, 0x430) + (temp_fa1 * temp_fs0));
                        if (M2C_FIELD(temp_s1, f32 *, 0x74) > 0.0f) {
                            if (M2C_FIELD(arg0, f32 *, 0x2D8) == 0.0f) {
                                M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) + 1.125f);
                            }
                            player_start_fall(M2C_BITWISE(void **, temp_fa0), temp_fa1, arg0);
                        }
                        M2C_FIELD(arg0, f32 *, 0x2D8) = (f32) (M2C_FIELD(arg0, f32 *, 0x2D8) + (M2C_FIELD(temp_s1, f32 *, 0x74) * temp_fs0 * 2.25f));
                        temp_ft0_7 = M2C_FIELD(arg0, f32 *, 0x430);
                        M2C_FIELD(arg0, f32 *, 0x438) = (f32) (M2C_FIELD(arg0, f32 *, 0x438) + (M2C_FIELD(temp_s1, f32 *, 0x78) * temp_fs0));
                        if (fabs((f64) temp_ft0_7) > 3.0) {
                            M2C_FIELD(arg0, f32 *, 0x430) = (f32) (temp_ft0_7 * 0.8f);
                        }
                        temp_fv1_6 = M2C_FIELD(arg0, f32 *, 0x438);
                        if (fabs((f64) temp_fv1_6) > 3.0) {
                            M2C_FIELD(arg0, f32 *, 0x438) = (f32) (temp_fv1_6 * 0.8f);
                        }
                        break;
                    case 4:                         /* switch 2 */
                        if (!(M2C_FIELD(M2C_FIELD(temp_s1, void **, 0xC), u8 *, 2) & 1) && (D_800E03E2 == 0)) {
                            level_enter_door(temp_s1);
                        }
                        break;
                    }
                }
                if ((M2C_FIELD(temp_s1, u16 *, 0xC8) & 4) && !(M2C_FIELD(temp_s1, u8 *, 0xCC) & 1)) {
                    temp_fs0_2 = (M2C_FIELD(temp_v0_4, f32 *, 0x128) * M2C_FIELD(arg0, f32 *, 0x2A8)) + (M2C_FIELD(temp_s4_2, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0x2B0));
                    if (temp_fs0_2 < -0.99f) {
                        M2C_FIELD(arg0, s8 *, 0x329) = 1;
                    }
                    if (temp_fs0_2 < -0.6f) {
                        temp_fv0_6 = (f32) M2C_FIELD(temp_s1, s16 *, 0xB8);
                        sp47C = temp_fv0_6;
                        if (temp_fv0_6 != 0.0f) {
                            temp_v1_17 = M2C_BITWISE(u16, sp47C);
                            sp47C = ((temp_v1_17 & 0xFF80) - 0x180) | (temp_v1_17 & 0x7F);
                        }
                        if (((M2C_BITWISE(f32, sp47C) - 9.0f) < sp24) && (sp24 < (M2C_BITWISE(f32, sp47C) - 0.5f))) {
                            player_swing_update(arg0, temp_s1, temp_s4_2);
                        }
                    }
                    var_v1_3 = 1;
                    if (!(temp_fs0_2 < -0.8f)) {
                        var_v1_3 = 0;
                    }
                    if ((M2C_FIELD(arg0, s32 *, 0x2F0) == 0x10) & var_v1_3) {
                        player_end_b_move(arg0);
                    }
                }
                temp_v0_12 = M2C_FIELD(temp_s1, void **, 0x10);
                if (temp_v0_12 != NULL) {
                    var_v0_5 = sp + var_s6;
                    if (M2C_FIELD(temp_v0_12, u8 *, 0xCC) & 8) {
                        temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x2F0);
                        if (((u32) (temp_a0_4 - 1) >= 2U) && ((temp_a0_4 != 4) & (temp_a0_4 != 0xD)) && (temp_a0_4 != 5) && ((sp24 + 10.0f) < (f32) M2C_FIELD(temp_s1, s16 *, 0xB8))) {
                            M2C_FIELD(arg0, s8 *, 0x329) = 0;
                        }
                        temp_s0_2 = M2C_FIELD(temp_s1, void **, 0x10);
                        temp_v0_13 = (M2C_FIELD(((M2C_FIELD(temp_s0_2, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s0_2, s32 *, 0x9C)), u8 *, 6) * 0x38) + M2C_FIELD(temp_s0_2, s32 *, 0x98);
                        temp_a1_2 = M2C_FIELD(temp_v0_13, f32 *, 8);
                        sp480 = M2C_FIELD(temp_v0_13, f32 *, 0);
                        sp484 = M2C_FIELD(temp_v0_13, f32 *, 4);
                        sp488 = temp_a1_2;
                        sp480 -= *((M2C_FIELD(((M2C_FIELD(temp_s0_2, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s0_2, s32 *, 0x9C)), u8 *, 5) * 0x38) + M2C_FIELD(temp_s0_2, s32 *, 0x98));
                        sp484 -= M2C_FIELD(((M2C_FIELD(((M2C_FIELD(temp_s0_2, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s0_2, s32 *, 0x9C)), u8 *, 5) * 0x38) + M2C_FIELD(temp_s0_2, s32 *, 0x98)), f32 *, 4);
                        sp488 -= M2C_FIELD(((M2C_FIELD(((M2C_FIELD(temp_s0_2, s16 *, 0xCA) * 0x2C) + M2C_FIELD(temp_s0_2, s32 *, 0x9C)), u8 *, 5) * 0x38) + M2C_FIELD(temp_s0_2, s32 *, 0x98)), f32 *, 8);
                        vec3_normalize(&sp480, M2C_BITWISE(void *, temp_a1_2));
                        M2C_FIELD(temp_s0_2, f32 *, 0x80) = (f32) (M2C_FIELD(temp_s0_2, f32 *, 0x80) + (((sp480 * sp30) + (sp484 * sp34) + (sp488 * sp38)) * 0.003f));
                        goto block_203;
                    }
                } else {
                    goto block_203;
                }
            } else {
block_203:
                var_v0_5 = sp + var_s6;
            }
            if ((M2C_FIELD(var_v0_5, u8 *, 0x3E4) == 3) && ((temp_s1 == NULL) || (temp_v0_14 = M2C_FIELD(temp_s1, void **, 0xC), (temp_v0_14 == NULL)) || !(M2C_FIELD(temp_v0_14, u16 *, 4) & 0x1000))) {
                sp490 = sp54;
                if (sp54 != 0.0f) {
                    temp_v1_18 = M2C_BITWISE(u16, sp490);
                    sp490 = ((temp_v1_18 & 0xFF80) - 0x180) | (temp_v1_18 & 0x7F);
                }
                if (((M2C_BITWISE(f32, sp490) - 9.0f) < sp24) && (sp24 < (M2C_BITWISE(f32, sp490) + 0.5f)) && (M2C_FIELD(arg0, f32 *, 0x2D8) < 0.0f)) {
                    sp480 = M2C_FIELD(arg0, f32 *, 0x2A8);
                    sp484 = M2C_FIELD(arg0, f32 *, 0x2AC);
                    sp488 = M2C_FIELD(arg0, f32 *, 0x2B0);
                    sp484 = 0.0f;
                    vec3_normalize(&sp480);
                    if (((M2C_FIELD(temp_v0_4, f32 *, 0x128) * sp480) + (M2C_FIELD(temp_s4_2, f32 *, 8) * sp488)) < -0.6f) {
                        player_climb_update(arg0, (s32) sp490, temp_s4_2);
                    }
                }
            }
            var_s5 += 2;
            var_s6 += 1;
            sp4CC += 2;
        } while (var_s6 < (s32) sp5C);
    }
    if ((sp4BF != 0) && (sp478 != 7) && (gCollisionStepHit == 1)) {
        player_land(arg0);
        player_end_pushed(arg0);
    }
    if ((sp478 != 0) && ((M2C_FIELD(arg0, s32 *, 0x318) == 0) || (((sp478 == 3) | (sp478 == 7)) != 0))) {
        switch (sp478) {                            /* switch 5 */
        case 2:                                     /* switch 5 */
            player_add_health(arg0, -0x64);
            break;
        case 1:                                     /* switch 5 */
        case 3:                                     /* switch 5 */
            if (player_add_health(arg0, -0x19) & 0xFF) {
                player_drown(arg0, 0, 0x3FE66666, 0, 0);
            }
            break;
        case 4:                                     /* switch 5 */
            if (player_add_health(arg0, -0xA) & 0xFF) {
                player_hurt_bounce(arg0, 0, 0x40800000, 0);
            }
            break;
        case 7:                                     /* switch 5 */
            if (M2C_FIELD(D_800AF148, s32 *, 0xF4) != 2) {
                player_set_anim(6, arg0);
                M2C_FIELD(arg0, s16 *, 0x2F6) = 0xE;
                player_set_anim_frame(0xE, arg0);
            }
            gDeathCause = 3;
            sfx_play_voice_line(&D_800D3720, 0x7A, 0x7F, 0x64, &D_800E9BD0, 0, 1);
            M2C_FIELD(D_800AF148, s32 *, 0xF4) = 4;
            break;
        }
    }
    if ((sp4B7 != 0) && ((sp418 != 0.0f) || (sp420 != 0.0f)) && (M2C_FIELD(arg0, s32 *, 0x2F0) != 0xD)) {
        if (sp41C > 0.0f) {
            temp_v1_19 = M2C_FIELD(arg0, u16 *, 0xC8);
            if ((temp_v1_19 >= 2U) && (temp_v1_19 != 4)) {
                gPlayerPushTimer = 0xA;
                player_start_pushed(arg0, &sp418);
                M2C_FIELD(arg0, f32 *, 0x2D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2D4) * 0.7f);
                M2C_FIELD(arg0, f32 *, 0x2DC) = (f32) (M2C_FIELD(arg0, f32 *, 0x2DC) * 0.7f);
            }
            M2C_FIELD(arg0, f32 *, 0x430) = (f32) (M2C_FIELD(arg0, f32 *, 0x430) + (sp418 * 0.2f));
            M2C_FIELD(arg0, f32 *, 0x438) = (f32) (M2C_FIELD(arg0, f32 *, 0x438) + (sp420 * 0.2f));
        }
    } else if (gPlayerPushTimer == 0) {
        player_end_pushed(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x2F4) & 1) && ((var_s3 < (s32) sp5C) || (sp5C == 0))) {
        player_release_hang(arg0);
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x358);
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x35C);
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0x360);
    } else if ((sp49C != NULL) && (var_s3 == sp5C)) {
        M2C_FIELD(arg0, f32 *, 0x358) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
        M2C_FIELD(arg0, f32 *, 0x35C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0x360) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
        player_ledge_hang(arg0, sp49C);
        sp20 = M2C_FIELD(arg0, f32 *, 0x30);
        sp24 = M2C_FIELD(arg0, f32 *, 0x34) + 4.0f;
        sp28 = M2C_FIELD(arg0, f32 *, 0x38);
        if (collision_sphere_hits(&sp20, 4.0f, 0U, NULL, 1U, 0) & 0xFF) {
            player_release_hang(arg0);
            M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x358);
            M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x35C);
            M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0x360);
        }
        sp24 -= 4.0f;
    }
    if (sp4AF == 0) {
        M2C_FIELD(arg0, u8 *, 0x454) = 0U;
    }
    gCameraUnk1D0 = 0;
    var_a1 = 0;
    if (((sp4A7 ^ 1) & sp4AF) || (M2C_FIELD(arg0, f32 *, 0x298) > 0.0f)) {
        var_a1 = 1;
    }
    collision_update_zones(&sp20, var_a1);
    temp_fv1_7 = M2C_FIELD(arg0, f32 *, 0x428);
    if ((M2C_FIELD(arg0, f32 *, 0x2D8) + temp_fv1_7) <= -6.0f) {
        M2C_FIELD(arg0, f32 *, 0x2D8) = (f32) (-6.0f - temp_fv1_7);
    }
    M2C_FIELD(arg0, f32 *, 0x358) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x35C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x360) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
    return sp5C != 0;
}
