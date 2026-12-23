#include "common.h"

s32 cutscene_allows_input();                                /* extern */
s32 timer_is_active(s16);                             /* extern */
M2C_UNK timer_set_seconds(M2C_UNK);                     /* extern */
s32 dialog_is_open(u16);                             /* extern */
void *model_table_lookup(u16);                           /* extern */
M2C_UNK model_load(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK anim_key_lerp(u16, u16);                    /* extern */
M2C_UNK player_gfx_setup(void **, f32 *, u16);         /* extern */
M2C_UNK anim_stream_advance(void **);                     /* extern */
s32 obj_hit_handler(f32, void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK vec3_rotate_toward(M2C_UNK32, M2C_UNK32, M2C_UNK32, s32, s32, s32, f32 *, f32 *, s32); /* extern */
f32 collision_get_liquid_y(f32, f32, s32);                   /* extern */
f32 collision_get_floor(f32, M2C_UNK32, f32 *, M2C_UNK);  /* extern */
s32 collision_sphere_hits(f32 *, f32, f32 *, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 player_physics_update(f32 *, M2C_UNK32 *);              /* extern */
s32 save_get(M2C_UNK, u16);                    /* extern */
M2C_UNK save_set(M2C_UNK, u16, s32);           /* extern */
M2C_UNK player_draw_main_attachment(void **, f32 *);              /* extern */
M2C_UNK player_draw_boss_attachment(void **, f32 *);              /* extern */
M2C_UNK player_fire_weapon(f32 *, f32 *, void *);        /* extern */
M2C_UNK obj_spawn_debris(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32); /* extern */
s16 player_find_target(f32 *, void *);                   /* extern */
M2C_UNK hud_show_element(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 hud_stub();                                /* extern */
M2C_UNK music_stop_sfx();                            /* extern */
M2C_UNK music_start_level(s32);                         /* extern */
M2C_UNK levobj_find_ledge(void *, void *, M2C_UNK);     /* extern */
M2C_UNK trigger_fire_player();                            /* extern */
M2C_UNK sfx_play_if_idle(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, s32); /* extern */
s32 sfx_play(u8 *, s32, M2C_UNK, s32, f32 *, s32); /* extern */
M2C_UNK sfx_play_voice_line(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK sfx_stop_obj_id(u8 *, M2C_UNK, f32 *, M2C_UNK); /* extern */
void *obj_spawn(M2C_UNK, M2C_UNK, f32 *, f32, f32 *, s32); /* extern */
f32 sin_table(f32);                             /* extern */
f32 cos_table(f32);                             /* extern */
f32 rand_float();                                /* extern */
s32 rand_byte(u8);                              /* extern */
f32 rand_signed_float(void);
M2C_UNK mtxf_orthogonalize(f32, f32, f32 *);             /* extern */
M2C_UNK level_start();                            /* extern */
M2C_UNK mtxf_mul_vec3_affine(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* extern */
s32 mtx_get_elem(f32 *, M2C_UNK);                  /* extern */
M2C_UNK mtx_set_elem(f32 *, M2C_UNK, s32);         /* extern */
M2C_UNK mtx_mul_vec3(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);         /* extern */
f32 vec3_normalize(M2C_UNK *, void *, f32);          /* extern */
M2C_UNK MusHandleStop(s32, M2C_UNK);                /* extern */
f32 sqrtf(f32);                             /* extern */
M2C_UNK guMtxF2L(f32, f32, f32 *, f32 *, f32 *, f32 *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 rand();                                /* extern */
s32 player_stop_fire(f32 *arg0);                       /* static */
s32 player_add_ammo(f32 *arg0, s16 arg1, s32);        /* static */
void player_end_aim(f32 *arg0);                      /* static */
void player_start_b_stand(f32 *arg0);                      /* static */
void player_start_fall(f32 *arg0);                      /* static */
void player_play_hurt_voice(f32 *arg0);                      /* static */
s32 player_hurt_bounce(f32 *arg0, f32 arg1, f32 arg2, f32 arg3); /* static */
void player_switch_empty_weapon(f32 *arg0, u8);                  /* static */
s32 player_ledge_climb(f32 *arg0, M2C_UNK32 *arg1);      /* static */
s32 player_hang_move(f32 *arg0, f32 *arg1);            /* static */
s32 player_release_hang(f32 *arg0, f32 *);                /* static */
f32 player_get_move_speed(f32 *arg0, M2C_UNK);              /* static */
s32 player_camera_update(M2C_UNK *arg0, f32 arg1, f32 arg2, void *arg3); /* static */
s32 player_set_move_speed(f32 arg0, f32 *arg1);             /* static */
s32 player_ride_update(f32 *arg0);                       /* static */
s32 player_ride_end(f32 *arg0);                       /* static */
s32 player_set_anim_frame(s16 arg0, f32 *arg1);             /* static */
s32 player_nop(f32 *, f32 *);                    /* static */
s32 player_set_anim(u32, void *);
void player_build_matrix(f32 *arg0, f32 *arg1, s32 arg2); /* static */
s32 player_draw_weapon(void **arg0, f32 *arg2, f32 *);   /* static */
void player_update_footstep_sfx(f32 *arg0);                      /* static */
void player_spawn_puff(f32 *arg0);                      /* static */
void player_play_weapon_end_sfx(f32 *arg0, s16);                 /* static */
void player_spawn_sparkle(f32 *arg0);                      /* static */
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;
extern s8 gPlayerLandedOnce;
extern u16 gHangReleaseTimer;
extern u8 gIdleSwayDir;
extern f32 gIdleSwayAngle;
extern u16 gFireDelayCounter;
extern s32 gBMoveLoops;
extern u8 gHitVoiceIndex;
extern s32 gHurtVoiceCounter;
extern s32 gAmmoRegenTimer;
extern u16 gPlayerAirFrames;
extern u8 gPrevAnimMode;
extern u8 gFootstepAltCount;
extern u8 gSmellEnabled;
extern f32 *D_800AF148;
extern void *D_800AF154;
extern f32 D_800AF164;
extern M2C_UNK D_800AF1C0;
extern M2C_UNK D_800BCD40;
extern M2C_UNK D_800BCDF0;
extern M2C_UNK gPlayerAnimFrameCounts;
extern M2C_UNK D_800BCDF2;
extern M2C_UNK D_800BCDF4;
extern M2C_UNK D_800BCDF6;
extern M2C_UNK D_800BCDF8;
extern M2C_UNK D_800BCE04;
extern u8 gPlayerAnim9Len;
extern u8 gPlayerAnim11Len;
extern u8 gPlayerAnim20Len;
extern u8 gPlayerAnim32Len;
extern M2C_UNK gInitialWeapons;
extern M2C_UNK D_800C23E8;
extern f32 gPlayerDeathTimer;
extern u16 gRideAnimLoopCount;
extern f32 gFlyStartX;
extern f32 gFlyStartY;
extern f32 gFlyStartZ;
extern M2C_UNK gClimbTarget;
extern f32 D_800C62E8;
extern f32 D_800C62EC;
extern f32 gFlyDeltaX;
extern f32 gFlyDeltaY;
extern f32 gFlyDeltaZ;
extern u8 D_800D3720;
extern s32 gSfxPlayerUnk1E8;
extern s32 gSfxPlayerUnk1EC;
extern u8 gLowHealthLineReady;
extern u8 gHurtVoiceMuted;
extern s32 gBMoveSfx;
extern s32 gFootstepSfxA;
extern s32 gFootstepSfxB;
extern u8 gLandStepDelay;
extern f32 gStickX;
extern f32 gStickY;
extern s32 D_800D40E8;
extern s32 D_800D40EC;
extern u8 gMenuActive;
extern u8 gCheatAmmo;
extern u8 gCheatHealth;
extern u8 gCheatLives;
extern u8 gCheatInvincible;
extern u16 D_800E03E0;
extern s8 D_800E03E2;
extern s32 D_800E03E4;
extern s16 D_800E03E8;
extern s16 D_800E03FC;
extern s8 D_800E03FE;
extern s32 gDeathCause;
extern M2C_UNK D_800E0540;
extern M2C_UNK D_800E7482;
extern M2C_UNK D_800E7484;
extern f32 D_800E9764;
extern s32 D_800E9774;
extern M2C_UNK D_800E9BD0;
extern f32 D_800E9C00;
extern f32 D_800E9C04;
extern f32 D_800E9C08;
extern M2C_UNK *gCameraForwardX;
extern f32 gCameraForwardZ;
extern s32 gCameraBlend;
extern M2C_UNK gCameraLookAt;
extern s32 gCameraScripted;
extern s16 gCameraBlendFrames;
extern u8 gCameraMoveByCamera;
extern u16 D_800E9D98;
extern s32 gCollisionObjs;
extern M2C_UNK gCollisionCellSize;
extern u16 gCollisionCellScale;
extern u16 D_800E9DA8;
extern u16 D_800E9DAA;
extern s32 D_800E9E4C;

void player_update_idle_timer(void) {
    if ((M2C_FIELD(D_800AF148, u8 *, 0x2A3) != 0) || (dialog_is_open() & 0xFF) || (M2C_FIELD(D_800AF148, u8 *, 0xC0) != 0) || (M2C_FIELD(D_800AF148, u16 *, 0xC8) != 3) || (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x18)) {
        M2C_FIELD(D_800AF148, u16 *, 0x2A6) = 0U;
        return;
    }
    if (M2C_FIELD(D_800AF154, u8 *, 0x258) != 0) {
        M2C_FIELD(D_800AF148, u16 *, 0x2A6) = (u16) (M2C_FIELD(D_800AF148, u16 *, 0x2A6) + 1);
    }
}

s32 level_get_start_weapon(void) {
    if (D_800AF154 == NULL) {
        return 0;
    }
    return -(M2C_FIELD(D_800AF154, u16 *, 0x168) == 7) & 5;
}

void player_reset_weapon(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (D_800AF154 != NULL) {
        var_v1 = -(M2C_FIELD(D_800AF154, u16 *, 0x168) == 7) & 5;
    }
    M2C_FIELD(arg0, s32 *, 0x27C) = var_v1;
    if (var_v1 == 5) {
        M2C_FIELD(arg0, s32 *, 0x17C) = 6;
    }
    M2C_FIELD(D_800AF148, s32 *, 0x354) = 0;
}

void player_respawn(f32 *arg0, M2C_UNK arg1) {
    s32 *temp_v0;
    s32 var_a1;
    s32 var_v0;
    void *temp_v1;

    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x19) {
        M2C_FIELD(D_800AF148, s32 *, 0x350) = (s32) M2C_FIELD(D_800AF154, s32 *, 0x250);
        timer_set_seconds(arg1);
        player_set_anim(0x22U, arg0);
        M2C_FIELD(D_800AF154, s32 *, 0x268) = 0;
        var_a1 = 0;
        if (D_800E9D98 != 0) {
            var_v0 = 0 & 0xFFFF;
            do {
                temp_v1 = (var_v0 * 0xD0) + gCollisionObjs;
                temp_v0 = M2C_FIELD(temp_v1, s32 **, 0x1C);
                if ((temp_v0 != NULL) && (*temp_v0 == 0xB0021)) {
                    M2C_FIELD(temp_v1, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xC8) | 3);
                }
                var_a1 += 1;
                var_v0 = var_a1 & 0xFFFF;
            } while ((u32) (var_a1 & 0xFFFF) < (u16) D_800E9D98);
        }
        M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
        sfx_play(&D_800D3720, 0x93, 0x7F, 0x64, D_800AF148, 1);
        sfx_play_voice_line(&D_800D3720, 0x97, 0x7F, 0x64, &D_800E9BD0, 0, 1);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0x19;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x340) = (s32) M2C_FIELD(arg0, s32 *, 0x2A8);
        M2C_FIELD(arg0, s32 *, 0x344) = (s32) M2C_FIELD(arg0, s32 *, 0x2AC);
        M2C_FIELD(arg0, s32 *, 0x348) = (s32) M2C_FIELD(arg0, s32 *, 0x2B0);
    }
}

void player_idle_update(f32 *arg0) {
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 var_fv0;
    s32 temp_v1;
    u8 var_a0;
    u8 var_v1;

    var_a0 = M2C_FIELD(D_800AF148, u8 *, 0x34C);
    temp_v1 = -(M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x19) & 0xFF;
    if ((s32) var_a0 < temp_v1) {
        var_a0 += 0xA;
    }
    if (temp_v1 < (s16) var_a0) {
        var_a0 -= 0xA;
    }
    if ((s16) var_a0 < 0x100) {
        var_v1 = var_a0 & ((s32) ~(s16) var_a0 >> 0x1F);
    } else {
        var_v1 = 0xFF;
    }
    M2C_FIELD(D_800AF148, u8 *, 0x34C) = var_v1;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x19) {
        M2C_FIELD(D_800AF148, s32 *, 0x350) = (s32) M2C_FIELD(D_800AF154, s32 *, 0x250);
        if (!(timer_is_active((s16) var_a0) & 0xFF)) {
            sfx_play(&D_800D3720, 0x95, 0x7F, 0x64, D_800AF148, 1);
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
            player_start_fall(arg0);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x455) = 0;
        if (M2C_FIELD(arg0, u16 *, 0xC8) == 0x23) {
            if ((u32) (rand_byte() & 0xFF) < 2U) {
                sfx_play(&D_800D3720, 0x94, 0x7F, 0x64, D_800AF148, 1);
            }
            if ((rand_float() > 0.99f) && (fabs((f64) gIdleSwayAngle) > 0.03490658476948738)) {
                gIdleSwayDir = gIdleSwayDir == 0;
            }
            if (gIdleSwayDir != 0) {
                if (gIdleSwayAngle < 0.034906585f) {
                    var_fv0 = gIdleSwayAngle + 0.0008726646f;
                    goto block_21;
                }
            } else if (gIdleSwayAngle > -0.034906585f) {
                var_fv0 = gIdleSwayAngle - 0.0008726646f;
block_21:
                gIdleSwayAngle = var_fv0;
            }
            temp_fs0 = cos_table(gIdleSwayAngle);
            temp_fv0 = sin_table(gIdleSwayAngle);
            temp_ft0 = M2C_FIELD(arg0, f32 *, 0x340);
            M2C_FIELD(arg0, f32 *, 0x340) = (f32) ((temp_ft0 * temp_fs0) - (M2C_FIELD(arg0, f32 *, 0x348) * temp_fv0));
            M2C_FIELD(arg0, f32 *, 0x348) = (f32) ((temp_ft0 * temp_fv0) + (M2C_FIELD(arg0, f32 *, 0x348) * temp_fs0));
            return;
        }
        if ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 0xAU) {
            M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) + (D_800AF164 * 0.3f));
        }
    }
}

void *player_get_ground_obj(f32 *arg0) {
    f32 sp0;                                        /* compiler-managed */
    f32 sp4;                                        /* compiler-managed */
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 var_a1;
    void *temp_v1_3;
    void *var_a0;
    void *var_v0;

    var_a1 = M2C_FIELD(arg0, u16 *, 0x440);
    if ((var_a1 != 0) || (var_a1 = M2C_FIELD(arg0, u16 *, 0x43E), (var_a1 != 0))) {
        return M2C_FIELD(D_800AF154, s32 *, 0xC) + ((var_a1 * 0xD0) - 0xD0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0) {
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x30);
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x38);
        sp0 = temp_fv0;
        sp4 = temp_fv1;
        if (temp_fv0 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp0);
            sp0 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
        }
        if (temp_fv1 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp4);
            sp4 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
        }
        temp_lo = M2C_FIELD(&gCollisionCellSize, u16 *, 0) * gCollisionCellScale;
        temp_lo_2 = (s32) M2C_BITWISE(f32, sp0) / temp_lo;
        temp_lo_3 = (s32) M2C_BITWISE(f32, sp4) / temp_lo;
        var_v0 = NULL;
        if (temp_lo_2 >= 0) {
            var_v0 = NULL;
            if (((temp_lo_2 >= (s32) D_800E9DA8) | ((u32) temp_lo_3 >> 0x1F)) == 0) {
                var_v0 = NULL;
                if (temp_lo_3 < (s32) D_800E9DAA) {
                    var_a0 = *(D_800E9E4C + ((temp_lo_2 + (temp_lo_3 * D_800E9DA8)) * 0x18));
                    var_v0 = NULL;
                    if (var_a0 != NULL) {
loop_13:
                        temp_v1_3 = M2C_FIELD(&gCollisionCellSize, s32 *, -8) + (M2C_FIELD(var_a0, u16 *, 0) * 0xD0);
                        if (!(M2C_FIELD(temp_v1_3, u8 *, 0xCC) & 1) || !((f32) M2C_FIELD(temp_v1_3, s16 *, 0xB0) <= M2C_BITWISE(f32, sp0)) || !((f32) M2C_FIELD(temp_v1_3, s16 *, 0xB4) <= M2C_BITWISE(f32, sp4)) || !(M2C_BITWISE(f32, sp0) <= (f32) M2C_FIELD(temp_v1_3, s16 *, 0xB6)) || (var_v0 = temp_v1_3, !(M2C_BITWISE(f32, sp4) <= (f32) M2C_FIELD(temp_v1_3, s16 *, 0xBA)))) {
                            var_a0 = M2C_FIELD(var_a0, void **, 4);
                            if (!((var_a0 != NULL) & 1)) {
                                goto block_19;
                            }
                            goto loop_13;
                        }
                    }
                }
            }
        }
    } else {
block_19:
        var_v0 = NULL;
    }
    return var_v0;
}

s32 player_reset(void *arg0, s32 arg1) {
    M2C_UNK *sp10;
    f32 sp14;
    f32 sp18;
    M2C_UNK *var_a2;
    s32 var_v1;
    void *var_a3;

    var_a3 = arg0;
    var_a2 = &D_800AF1C0;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_800AF1C0 + 0x40));
    M2C_FIELD(D_800AF148, f32 *, 0x30) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x2EC);
    M2C_FIELD(D_800AF148, f32 *, 0x34) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x2F0);
    M2C_FIELD(D_800AF148, f32 *, 0x35C) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x2F0);
    M2C_FIELD(D_800AF148, f32 *, 0x38) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x2F4);
    M2C_FIELD(arg0, s32 *, 0xFC) = 0x64;
    if (arg1 & 0xFF) {
        M2C_FIELD(arg0, s32 *, 0x100) = 3;
    }
    var_v1 = 0;
    if (D_800AF154 != NULL) {
        var_v1 = -(M2C_FIELD(D_800AF154, u16 *, 0x168) == 7) & 5;
    }
    M2C_FIELD(D_800AF148, s32 *, 0x27C) = var_v1;
    if (var_v1 == 5) {
        M2C_FIELD(D_800AF148, s32 *, 0x17C) = 6;
    }
    M2C_FIELD(D_800AF148, s32 *, 0x354) = 0;
    M2C_FIELD(arg0, f32 *, 0x42C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x428) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x424) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2A8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x2AC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2B0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2B4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2B8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x2BC) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x34C) = 0;
    M2C_FIELD(arg0, s32 *, 0x350) = 0;
    M2C_FIELD(arg0, f32 *, 0x358) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x35C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x360) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
    sp10 = NULL;
    sp14 = 0.0f;
    sp18 = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, f32 *, 0x2EC) = 5.0f;
    player_camera_update(sp10, sp14, sp18, arg0);
    M2C_FIELD(arg0, s8 *, 0x28C) = -1;
    M2C_FIELD(arg0, s8 *, 0x28B) = -1;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x314) = 0;
    M2C_FIELD(arg0, f32 *, 0x2C4) = 0.0f;
    M2C_FIELD(arg0, s16 *, 0x31C) = 9;
    return 1;
}

void player_init_weapons(void *arg0) {
    M2C_UNK *var_a2;
    s32 var_a1;
    void *var_a0;
    void *var_a3;
    void *var_v1;

    var_a2 = &gInitialWeapons;
    var_a3 = sp;
    if (((s32) sp | (s32) &gInitialWeapons) & 3) {
        do {
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&gInitialWeapons + 0xD0));
        var_a1 = 0;
    } else {
        do {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&gInitialWeapons + 0xD0));
        var_a1 = 0;
    }
    var_a0 = sp;
    var_v1 = arg0;
    do {
        M2C_FIELD(var_v1, u16 *, 0x10E) = (u16) M2C_FIELD(var_a0, u16 *, 0);
        M2C_FIELD(var_v1, u16 *, 0x110) = (u16) M2C_FIELD(var_a0, u16 *, 2);
        M2C_FIELD(var_v1, u16 *, 0x112) = (u16) M2C_FIELD(var_a0, u16 *, 4);
        M2C_FIELD(var_v1, u16 *, 0x114) = (u16) M2C_FIELD(var_a0, u16 *, 6);
        M2C_FIELD(var_v1, u16 *, 0x116) = (u16) M2C_FIELD(var_a0, u16 *, 0xA);
        M2C_FIELD(var_v1, u16 *, 0x118) = (u16) M2C_FIELD(var_a0, u16 *, 0xC);
        M2C_FIELD(var_v1, u16 *, 0x11A) = (u16) M2C_FIELD(var_a0, u16 *, 0xE);
        M2C_FIELD(var_v1, s8 *, 0x10C) = 1;
        M2C_FIELD(var_v1, u16 *, 0x10A) = (u16) M2C_FIELD(var_a0, u16 *, 8);
        if (var_a1 == 0) {
            M2C_FIELD(arg0, s32 *, 0x104) = 0xFA;
        } else {
            M2C_FIELD(var_v1, s32 *, 0x104) = 0;
        }
        var_a0 += 0x10;
        var_a1 += 1;
        var_v1 += 0x18;
    } while (var_a1 < 0xD);
}

s32 player_update_fire(f32 *arg0, s32 *arg1, s32 arg2) {
    s16 temp_v0_3;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v1_5;
    s32 var_v0;
    u16 temp_s3;
    u16 temp_s3_2;
    u16 temp_v0_2;
    u16 temp_v0_5;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 var_a0;
    u16 var_v0_2;
    u16 var_v1;
    u8 temp_a0_2;
    u8 temp_a1;
    u8 temp_a1_2;
    u8 temp_v1_4;
    u8 temp_v1_6;
    void *temp_s2;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xC8);
    if (((temp_v1 == 0x21) | (temp_v1 == 0x1F)) == 0) {
        temp_s2 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x27C) * 0x18) + 0x104);
        if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
            if ((M2C_FIELD(arg0, u8 *, 0x490) == 2) && (M2C_FIELD(arg0, u8 *, 0x498) != 0)) {
                temp_a1 = M2C_FIELD(arg0, u8 *, 0x4DC);
                switch (temp_a1) {                  /* irregular */
                case 0:
                    M2C_FIELD(arg0, u8 *, 0x4DC) = 1U;
                    gFireDelayCounter = 0;
                    return 1;
                case 1:
                    M2C_FIELD(arg0, s16 *, 0x284) = -1;
                    if (M2C_FIELD(temp_s2, s32 *, 0) == 0) {
                        *arg1 = (s32) temp_a1;
                        goto block_77;
                    }
                    temp_v0 = M2C_FIELD(temp_s2, u16 *, 6) << 5;
                    temp_v1_2 = *(&D_800E7484 + temp_v0);
                    temp_s3 = *(&D_800E7482 + temp_v0);
                    if (temp_v1_2 != 0) {
                        *arg1 = (s32) temp_a1;
                    }
                    if ((((gFireDelayCounter == temp_v1_2) | (temp_s3 == 0)) != 0) && (M2C_FIELD(temp_s2, s32 *, 0) > 0)) {
                        *arg1 = (s32) temp_a1;
                        M2C_FIELD(arg0, s8 *, 0x32E) = 1;
                        M2C_FIELD(arg0, s32 *, 0x330) = (s32) M2C_FIELD(arg0, s32 *, 0x27C);
                        player_add_ammo(arg0, -1);
                    }
                    temp_v0_2 = gFireDelayCounter + 1;
                    gFireDelayCounter = temp_v0_2;
                    var_v0 = 1;
                    if ((temp_v0_2 & 0xFFFF) >= (temp_s3 + 1)) {
                        goto block_76;
                    }
                    /* Duplicate return node #78. Try simplifying control flow for better match */
                    return var_v0;
                }
            } else {
                *arg1 = 1;
                return 1;
            }
        } else {
            if ((u32) (M2C_FIELD(arg0, u16 *, 0xC8) - 0x14) >= 2U) {
                if (gPlayerAnim9Len != 0) {
                    if (!(arg2 & 0xFF)) {
                        gFireDelayCounter = 0;
                    }
                    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2F0);
                    if ((temp_a0 == 8) || (temp_a1_2 = M2C_FIELD(arg0, u8 *, 0x2F4), ((temp_a1_2 & 8) != 0))) {
                        if ((M2C_FIELD(arg0, s32 *, 0x27C) == 0) && (M2C_FIELD(arg0, s32 *, 0x104) > 0) && ((M2C_FIELD(D_800AF154, f32 *, 0x24C) + 0.02f) < M2C_FIELD(D_800AF154, f32 *, 0x244))) {
                            sfx_play(&D_800D3720, 0x66, 0x7F, 0xA5, arg0, 5);
                            M2C_FIELD(D_800AF154, f32 *, 0x24C) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x244);
                        }
                        temp_v0_3 = player_find_target(arg0, D_800AF154);
                        if (M2C_FIELD(arg0, u8 *, 0x2F4) & 8) {
                            M2C_FIELD(arg0, s16 *, 0x31C) = temp_v0_3;
                        } else {
                            player_set_anim_frame(temp_v0_3 & 0xFFFF, arg0);
                        }
                        temp_v0_4 = M2C_FIELD(temp_s2, u16 *, 6) << 5;
                        temp_v1_3 = *(&D_800E7484 + temp_v0_4);
                        temp_s3_2 = *(&D_800E7482 + temp_v0_4);
                        if (temp_v1_3 != 0) {
                            *arg1 = 1;
                        }
                        if ((((gFireDelayCounter == temp_v1_3) | (temp_s3_2 == 0)) != 0) && (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x27C) * 0x18)), s32 *, 0x104) > 0)) {
                            temp_a2 = M2C_FIELD(arg0, s32 *, 0x27C);
                            M2C_FIELD(arg0, s8 *, 0x32E) = 1;
                            M2C_FIELD(arg0, s32 *, 0x330) = temp_a2;
                            M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) | 0x40);
                            player_add_ammo(arg0, -1, temp_a2);
                            *arg1 = 1;
                        }
                        if (gFireDelayCounter == 0) {
                            temp_v1_4 = M2C_FIELD(arg0, u8 *, 0x2F4);
                            var_a0 = 0xE;
                            if (!(temp_v1_4 & 3)) {
                                var_v0_2 = 2;
                                if (temp_v1_4 & 8) {
                                    if (M2C_FIELD(temp_s2, u16 *, 6) != 2) {
                                        var_v0_2 = M2C_FIELD(arg0, u16 *, 0xC8);
                                        M2C_FIELD(arg0, s16 *, 0x31E) = 8;
                                        var_v1 = 6;
                                        goto block_44;
                                    }
                                } else {
                                    var_v1 = M2C_FIELD(temp_s2, u16 *, 6);
block_44:
                                    var_a0 = 8;
                                    if (var_v1 != var_v0_2) {
                                        goto block_45;
                                    }
                                }
                            } else {
block_45:
                                player_set_anim(var_a0, arg0);
                            }
                        }
                        temp_v0_5 = gFireDelayCounter + 1;
                        temp_v1_5 = temp_v0_5 & 0xFFFF;
                        gFireDelayCounter = temp_v0_5;
                        if ((temp_v1_5 >= (temp_s3_2 + 1)) || (var_v0 = 1, (((u32) temp_v1_5 < 3U) == 0))) {
                            temp_v1_6 = M2C_FIELD(arg0, u8 *, 0x2F4);
                            if (temp_v1_6 & 3) {
                                player_set_anim(0xDU, arg0);
                            } else if (!(temp_v1_6 & 8) || (M2C_FIELD(arg0, s16 *, 0x31E) = 7, (M2C_FIELD(arg0, u16 *, 0xC8) != 6))) {
                                player_set_anim(7U, arg0);
                                player_set_anim_frame(9, arg0);
                            }
                            var_v0 = 1;
                            if ((s32) gFireDelayCounter >= (temp_s3_2 + 1)) {
                                gFireDelayCounter = 0;
                                var_v0 = 1;
                                if (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x27C) * 0x18)), s32 *, 0x104) == 0) {
                                    player_stop_fire(arg0);
                                    return 1;
                                }
                            }
                            /* Duplicate return node #78. Try simplifying control flow for better match */
                            return var_v0;
                        }
                        /* Duplicate return node #78. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    if (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x27C) * 0x18)), s32 *, 0x104) == 0) {
                        *arg1 = 1;
                        var_v0 = 0;
                        if (M2C_FIELD(arg0, s32 *, 0x2F0) != 7) {
                            player_switch_empty_weapon(arg0, temp_a1_2);
                            return 0;
                        }
                        /* Duplicate return node #78. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    var_v0 = 0;
                    if (!(temp_a1_2 & 0x10)) {
                        if (((temp_a0 != 0) & (temp_a0 != 9)) && ((temp_a0 != 7) & (temp_a0 != 2)) && ((temp_a0 != 1) & (temp_a0 != 0xA)) && (temp_a0 != 6)) {
                            goto block_64;
                        }
                        if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0) {
                            M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
                            M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
                            M2C_FIELD(arg0, M2C_UNK32 *, 0x2CC) = 0;
                            M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
                            M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
                        }
                        temp_a0_2 = M2C_FIELD(arg0, u8 *, 0x2F4);
                        if (temp_a0_2 & 3) {
                            M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
                            M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
                            M2C_FIELD(arg0, M2C_UNK32 *, 0x2CC) = 0;
                            M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
                            M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
                            if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0) {
                                M2C_FIELD(arg0, s32 *, 0x2FC) = (s32) M2C_FIELD(arg0, s32 *, 0x2A8);
                                M2C_FIELD(arg0, s32 *, 0x300) = (s32) M2C_FIELD(arg0, s32 *, 0x2AC);
                                M2C_FIELD(arg0, s32 *, 0x304) = (s32) M2C_FIELD(arg0, s32 *, 0x2B0);
                            }
                            M2C_FIELD(arg0, s32 *, 0x2F0) = 6;
                            if (M2C_FIELD(arg0, u16 *, 0xC8) != 0xF) {
                                player_set_anim(0xFU, arg0);
                                player_set_anim_frame(0, arg0);
                            }
                        } else {
                            M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (temp_a0_2 | 0x10);
                            M2C_FIELD(arg0, s16 *, 0x31E) = 9;
                            M2C_FIELD(arg0, s16 *, 0x31C) = 0;
                            M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
                            M2C_FIELD(arg0, M2C_UNK32 *, 0x2CC) = 0x3F800000;
                            if (M2C_FIELD(arg0, u16 *, 0xC8) != 6) {
                                player_set_anim(9U, arg0);
                            }
                        }
block_76:
                        gFireDelayCounter = 0;
block_77:
                        var_v0 = 1;
                        /* Duplicate return node #78. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    return var_v0;
                }
                goto block_66;
            }
            goto block_65;
        }
    } else {
block_64:
block_65:
        *arg1 = 1;
block_66:
        return 0;
    }
}

s32 player_stop_fire(f32 *arg0) {
    s32 temp_a0;
    s32 var_v0;
    s32 var_v1;
    u8 temp_v1;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if (temp_a0 == 0x18) {
        M2C_FIELD(arg0, s8 *, 0x4DC) = 0;
        goto block_14;
    }
    var_v0 = 0;
    if (((u32) (temp_a0 - 1) >= 2U) && (!((temp_a0 != 8) & (temp_a0 != 6)) || (var_v0 = 0, ((M2C_FIELD(arg0, s32 *, 0x2F4) & 0x18000000) != 0)))) {
        player_play_weapon_end_sfx(arg0);
        temp_v1 = (u8) M2C_FIELD(arg0, s32 *, 0x2F4);
        if (temp_v1 & 8) {
            var_v1 = temp_v1 ^ 8;
            goto block_9;
        }
        if (temp_v1 & 0x10) {
            var_v1 = temp_v1 ^ 0x10;
block_9:
            M2C_FIELD(arg0, s32 *, 0x2F4) = (s8) (var_v1 | 0x20);
            M2C_FIELD(arg0, s16 *, 0x31E) = 0xA;
            M2C_FIELD(arg0, s16 *, 0x31C) = 0;
            M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
            M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
            return 1;
        }
        if (temp_v1 & 3) {
            M2C_FIELD(arg0, s32 *, 0x2F0) = 7;
            player_set_anim(0x10U, arg0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x2F0) = 7;
            player_set_anim(0xAU, arg0);
            M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
            M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
        }
        player_set_anim_frame(0, arg0);
block_14:
        var_v0 = 1;
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 player_add_ammo(f32 *arg0, s16 arg1) {
    void *temp_v0;
    void *temp_v1;

    if ((gCheatAmmo != 0) & ((u32) arg1 >> 0x1F)) {
        return 0;
    }
    temp_v0 = arg0 + (M2C_FIELD(arg0, s32 *, 0x27C) * 0x18);
    M2C_FIELD(temp_v0, s32 *, 0x104) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x104) + arg1);
    temp_v1 = arg0 + (M2C_FIELD(arg0, s32 *, 0x27C) * 0x18);
    if (M2C_FIELD(temp_v1, s32 *, 0x104) <= 0) {
        M2C_FIELD(temp_v1, s32 *, 0x104) = 0;
        player_play_weapon_end_sfx(arg0, arg1);
        player_switch_empty_weapon(arg0);
    }
    return 1;
}

s32 player_get_flag(void *arg0, s16 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x314) + arg1;
    M2C_FIELD(arg0, s32 *, 0x314) = temp_v0;
    if (temp_v0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x314) = 0;
    }
    return 1;
}

s32 player_set_health(void *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg1 & 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0xFC) = temp_a1;
    if (temp_a1 >= 0x65) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 0x64;
    }
    if (M2C_FIELD(arg0, s32 *, 0xFC) < 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
    return 1;
}

s32 player_add_health(f32 *arg0, s16 arg1) {
    s16 temp_v0;
    s16 var_s1;
    s16 var_v1;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a0;

    temp_a0 = M2C_FIELD(D_800AF154, u16 *, 0x168);
    var_s1 = arg1;
    if (temp_a0 >= 2U) {
        var_v0 = 0;
        if (((temp_a0 == 5) | (temp_a0 == 9)) == 0) {
            var_v0 = 0;
            if (temp_a0 != 0x10) {
                if (M2C_FIELD(arg0, u8 *, 0x5B0) != 0) {
                    if (arg1 < 0) {
                        var_s1 = arg1 * 2;
                    } else {
                        var_s1 = (s16) ((u32) (arg1 + ((u32) (arg1 << 0x10) >> 0x1F)) >> 1);
                    }
                }
                var_v0 = 0;
                if (M2C_FIELD(arg0, u16 *, 0xC8) != 0x21) {
                    var_v0_2 = var_s1 << 0x10;
                    if ((M2C_FIELD(D_800AF148, u8 *, 0x2A3) != 0) || (var_v0_2 = var_s1 << 0x10, ((dialog_is_open(temp_a0) & 0xFF) != 0)) || (var_v0_2 = var_s1 << 0x10, (M2C_FIELD(D_800AF148, u8 *, 0xC0) != 0))) {
                        var_v0_2 = var_s1 << 0x10;
                        if (var_v0_2 < 0) {
                            return 0;
                        }
                        goto block_14;
                    }
                    if (!(var_s1 & 0x8000)) {
block_14:
                        if ((var_v0_2 > 0) && (M2C_FIELD(arg0, s32 *, 0xFC) != 0x64)) {
                            goto block_16;
                        }
                    } else {
block_16:
                        if (M2C_FIELD(arg0, s32 *, 0xF4) != 2) {
                            hud_show_element(3, 1, 0);
                            hud_show_element(4, 1, 0);
                        }
                    }
                    var_v0 = 0;
                    if (!((M2C_FIELD(arg0, s32 *, 0x318) != 0) & ((u32) var_s1 >> 0x1F))) {
                        if (D_800E03E0 == 0) {
                            if ((var_s1 < 0) && ((gCheatInvincible != 0) || (gCheatHealth != 0))) {
                                M2C_FIELD(arg0, s32 *, 0x318) = 0x28;
                                return 1;
                            }
                            temp_v0 = var_s1 + M2C_FIELD(arg0, s32 *, 0xFC);
                            var_v1 = temp_v0;
                            if (temp_v0 >= 0x65) {
                                var_v1 = 0x64;
                            }
                            if (var_v1 > 0) {
                                M2C_FIELD(arg0, s32 *, 0xFC) = (s32) var_v1;
                                if (var_s1 < 0) {
                                    M2C_FIELD(arg0, s32 *, 0x318) = 0x28;
                                }
                                var_v0 = 1;
                                if ((M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) & ((u32) var_s1 >> 0x1F)) {
                                    player_play_hurt_voice(arg0);
                                    goto block_34;
                                }
                                /* Duplicate return node #35. Try simplifying control flow for better match */
                                return var_v0;
                            }
                            player_end_aim(arg0);
                            gDeathCause = 1;
                            M2C_FIELD(arg0, s32 *, 0xF4) = 4;
                            M2C_FIELD(D_800AF148, s8 *, 0x5CD) = 0;
                            return 0;
                        }
                        goto block_34;
                    }
                    /* Duplicate return node #35. Try simplifying control flow for better match */
                    return var_v0;
                }
                /* Duplicate return node #35. Try simplifying control flow for better match */
                return var_v0;
            }
        }
        /* Duplicate return node #35. Try simplifying control flow for better match */
        return var_v0;
    }
block_34:
    var_v0 = 0;
    return var_v0;
}

s32 player_add_lives(f32 *arg0, s32 arg1) {
    s32 temp_s0;
    s32 var_a0;
    s32 var_v0;

    if (M2C_FIELD(arg0, u8 *, 0x32A) == 2) {
        M2C_FIELD(arg0, u8 *, 0x32A) = 4U;
        goto block_17;
    }
    if (hud_stub() & 0xFF) {
        level_start();
        music_start_level(D_800E03E4);
        return 1;
    }
    if ((gCheatLives != 0) & ((u32) (arg1 << 0x10) >> 0x1F)) {
        var_v0 = M2C_FIELD(arg0, u16 *, 0x102) << 0x10;
    } else {
        var_v0 = (arg1 + M2C_FIELD(arg0, s32 *, 0x100)) << 0x10;
    }
    temp_s0 = var_v0 >> 0x10;
    if (temp_s0 < 0) {
        D_800E03E2 = 1;
        D_800E03E8 = -1;
        D_800E03E0 = 0;
        D_800E03E4 = 0;
        M2C_FIELD(D_800AF148, s32 *, 0xFC) = 0x64;
        M2C_FIELD(D_800AF148, s32 *, 0x100) = 3;
        if (D_800AF154 != NULL) {
            var_a0 = -(M2C_FIELD(D_800AF154, u16 *, 0x168) == 7) & 5;
        } else {
            var_a0 = 0;
        }
        M2C_FIELD(D_800AF148, s32 *, 0x27C) = var_a0;
        if (var_a0 == 5) {
            M2C_FIELD(D_800AF148, s32 *, 0x17C) = 6;
        }
        M2C_FIELD(D_800AF148, s32 *, 0x354) = 0;
        D_800E03FC = 0xC;
        D_800E03FE = 1;
        return 1;
    }
    if (arg1 & 0x8000) {
        level_start();
        music_start_level(D_800E03E4);
    }
    M2C_FIELD(arg0, s32 *, 0x100) = temp_s0;
block_17:
    return 0;
}

s32 player_start_pushed(void *arg0) {
    s32 var_v0;

    var_v0 = 0x19;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x19) {
        player_start_fall();
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0xC;
        var_v0 = 1;
        M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    }
    return var_v0;
}

s32 player_end_pushed(f32 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0xC) {
        player_set_anim(3U, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        var_v0 = 1;
    }
    return var_v0;
}

void player_end_aim(f32 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
        gCameraBlend = 0;
        M2C_FIELD(arg0, s32 *, 0x2A8) = (s32) M2C_FIELD(arg0, s32 *, 0x4B4);
        M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) M2C_FIELD(arg0, s32 *, 0x4B8);
        M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) M2C_FIELD(arg0, s32 *, 0x4BC);
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
        vec3_normalize(arg0 + 0x2A8);
        M2C_FIELD(arg0, s32 *, 0x2F0) = (s32) M2C_FIELD(arg0, s32 *, 0x494);
        M2C_FIELD(&gCameraLookAt, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x4C0);
        M2C_FIELD(&gCameraLookAt, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x4C4);
        M2C_FIELD(&gCameraLookAt, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x4C8);
        gCameraBlendFrames = 0x1D;
    }
}

void player_update_aim_mode(void *arg0) {
    u16 temp_a1;
    u8 temp_v0;
    u8 var_v1;

    temp_a1 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x27C) * 0x18) + arg0), u16 *, 0x10A);
    if ((((temp_a1 == 0xC) | (temp_a1 == 0xF)) != 0) || (((temp_a1 == 0xB) | (temp_a1 == 0)) != 0) || (((temp_a1 == 0xA) | (temp_a1 == 0xE)) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x498) = 1U;
    } else {
        M2C_FIELD(arg0, u8 *, 0x498) = 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0x490);
        if (((temp_v0 == 2) | (temp_v0 == 4)) != 0) {
            var_v1 = 4;
            if (M2C_FIELD(arg0, u8 *, 0x498) != 0) {
                var_v1 = 2;
            }
            M2C_FIELD(arg0, u8 *, 0x490) = var_v1;
        }
    }
}

void player_aim_update(void *arg0) {
    u16 temp_a0;
    u16 temp_a0_2;
    u8 temp_v0;
    u8 var_v1;
    void *temp_a1;

    if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x18) {
        if ((M2C_FIELD(D_800AF154, u16 *, 0x168) == 0xB) || (((M2C_FIELD(arg0, s32 *, 0x2F4) & 0x03000000) | (gCameraScripted > 0)) != 0)) {
            sfx_play_if_idle(&D_800D3720, 0xB3, 0x7F, 0x50, D_800AF148, 1);
            return;
        }
        temp_a0 = M2C_FIELD(arg0, u16 *, 0xC8);
        if ((!((temp_a0 != 3) & (temp_a0 != 0x17)) || (temp_a0 == 0x19)) && (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x10)) {
            M2C_FIELD(arg0, f32 *, 0x49C) = (f32) -D_800E9C00;
            M2C_FIELD(arg0, f32 *, 0x4A0) = (f32) -D_800E9C04;
            M2C_FIELD(arg0, s32 *, 0x494) = (s32) M2C_FIELD(arg0, s32 *, 0x2F0);
            M2C_FIELD(arg0, s8 *, 0x499) = (s8) (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x11);
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0x18;
            M2C_FIELD(arg0, f32 *, 0x4A4) = (f32) -D_800E9C08;
            M2C_FIELD(arg0, s32 *, 0x4B4) = (s32) M2C_FIELD(arg0, s32 *, 0x2A8);
            M2C_FIELD(arg0, s32 *, 0x4B8) = (s32) M2C_FIELD(arg0, s32 *, 0x2AC);
            M2C_FIELD(arg0, void **, 0x4BC) = (void *) M2C_FIELD(arg0, void **, 0x2B0);
            temp_a1 = M2C_FIELD(arg0, void **, 0x2B0);
            M2C_FIELD(arg0, s32 *, 0x4A8) = (s32) M2C_FIELD(arg0, s32 *, 0x2A8);
            M2C_FIELD(arg0, s32 *, 0x4AC) = (s32) M2C_FIELD(arg0, s32 *, 0x2AC);
            M2C_FIELD(arg0, void **, 0x4B0) = temp_a1;
            M2C_FIELD(arg0, s32 *, 0x4AC) = 0;
            vec3_normalize(arg0 + 0x4A8, temp_a1);
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
            M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
            M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
            M2C_FIELD(arg0, u8 *, 0x490) = 0U;
            M2C_FIELD(arg0, s8 *, 0x491) = 0xA;
            M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(&gCameraLookAt, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0x4C4) = (s32) M2C_FIELD(&gCameraLookAt, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x4C8) = (s32) M2C_FIELD(&gCameraLookAt, s32 *, 8);
            temp_a0_2 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x27C) * 0x18) + arg0), u16 *, 0x10A);
            if ((((temp_a0_2 == 0xC) | (temp_a0_2 == 0xF)) != 0) || (((temp_a0_2 == 0xB) | (temp_a0_2 == 0)) != 0) || (((temp_a0_2 == 0xA) | (temp_a0_2 == 0xE)) != 0)) {
                M2C_FIELD(arg0, u8 *, 0x498) = 1U;
            } else {
                M2C_FIELD(arg0, u8 *, 0x498) = 0U;
            }
            if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
                temp_v0 = M2C_FIELD(arg0, u8 *, 0x490);
                if (((temp_v0 == 2) | (temp_v0 == 4)) != 0) {
                    var_v1 = 4;
                    if (M2C_FIELD(arg0, u8 *, 0x498) != 0) {
                        var_v1 = 2;
                    }
                    M2C_FIELD(arg0, u8 *, 0x490) = var_v1;
                }
            }
        }
    }
}

void player_start_b_move(f32 *arg0) {
    f32 temp_ft1;
    s32 temp_a0;
    s32 temp_v1;

    if ((M2C_FIELD(arg0, u8 *, 0x328) == 0) && (temp_v1 = M2C_FIELD(arg0, s32 *, 0x2F0), (((u32) (temp_v1 - 0xF) < 2U) == 0)) && (M2C_FIELD(arg0, u8 *, 0x295) == 0) && ((temp_v1 != 0x15) || ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 0xAU)) && (temp_v1 != 0x17)) {
        if (D_800D40E8 & 0x2000) {
            player_start_b_stand(arg0);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x2F4) & 0x03000000) {
            sfx_play_if_idle(&D_800D3720, 0xBB, 0x32, 0x64, D_800AF148, 1);
            player_set_anim(0x1FU, arg0);
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x2F0);
            M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
            if ((((temp_a0 == 6) | (temp_a0 == 8)) != 0) || (temp_a0 == 7)) {
                temp_ft1 = M2C_FIELD(arg0, f32 *, 0x2FC);
                if (!(((temp_ft1 * M2C_FIELD(arg0, f32 *, 0x2A8)) + (M2C_FIELD(arg0, f32 *, 0x304) * M2C_FIELD(arg0, f32 *, 0x2B0))) > 0.0f)) {
                    if (!((u8) M2C_FIELD(arg0, s32 *, 0x2F4) & 2)) {
                        M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) -temp_ft1;
                        M2C_FIELD(arg0, M2C_UNK32 *, 0x2AC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x300);
                        M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) -M2C_FIELD(arg0, f32 *, 0x304);
                    } else {
                        goto block_15;
                    }
                } else {
block_15:
                    M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) M2C_FIELD(arg0, f32 *, 0x2FC);
                    M2C_FIELD(arg0, M2C_UNK32 *, 0x2AC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x300);
                    M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) M2C_FIELD(arg0, f32 *, 0x304);
                }
            }
            M2C_FIELD(arg0, s32 *, 0x2F0) = 9;
            M2C_FIELD(arg0, s32 *, 0x2F4) = (s8) ((u8) M2C_FIELD(arg0, s32 *, 0x2F4) & 0xC7);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0x10;
        M2C_FIELD(arg0, s32 *, 0x2F4) = (s8) ((u8) M2C_FIELD(arg0, s32 *, 0x2F4) & 0xC7);
        M2C_FIELD(arg0, f32 *, 0x2C0) = 4.0f;
        M2C_FIELD(arg0, f32 *, 0x2C8) = 4.0f;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
        player_set_anim(0x19U, arg0);
        M2C_FIELD(arg0, u16 *, 0xCA) = 0xDU;
        gBMoveSfx = sfx_play(&D_800D3720, 0x78, 0x7F, 0x64, arg0, 1);
    }
}

void player_end_b_move(f32 *arg0) {
    f32 temp_a2;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if (temp_v1 == 0x18) {
        M2C_FIELD(arg0, s8 *, 0x499) = 0;
        if (M2C_FIELD(arg0, u8 *, 0x490) == 3) {
            if (M2C_FIELD(arg0, u8 *, 0x498) != 0) {
                M2C_FIELD(arg0, u8 *, 0x490) = 2U;
                return;
            }
            M2C_FIELD(arg0, u8 *, 0x490) = 4U;
        }
    } else if (gStickX == 0.0f) {
        if (gStickY == 0.0f) {
            if (M2C_FIELD(arg0, f32 *, 0x2C0) > 0.0f) {
                if ((M2C_FIELD(arg0, u8 *, 0x295) == 0) && ((temp_v1 != 0x15) || ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 0xAU)) && (temp_v1 != 0x17)) {
                    if (M2C_FIELD(arg0, u8 *, 0x2F4) & 3) {
                        player_release_hang(arg0, arg0);
                    }
                    M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
                    M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
                    M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7);
                    temp_a2 = M2C_FIELD(arg0, f32 *, 0x2B0);
                    M2C_FIELD(arg0, s32 *, 0x308) = (s32) M2C_FIELD(arg0, s32 *, 0x2A8);
                    M2C_FIELD(arg0, s32 *, 0x30C) = (s32) M2C_FIELD(arg0, s32 *, 0x2AC);
                    M2C_FIELD(arg0, f32 *, 0x310) = temp_a2;
                    M2C_FIELD(arg0, f32 *, 0x2C0) = 0.0f;
                    M2C_FIELD(arg0, s32 *, 0x2F0) = 0x11;
                    player_set_anim(0x19U, arg0, temp_a2);
                    player_set_anim_frame(0, arg0);
                }
            } else {
                goto block_17;
            }
        } else {
            goto block_16;
        }
    } else {
block_16:
block_17:
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
        player_set_anim(3U, arg0);
        player_set_anim_frame(0x17, arg0);
        if (gBMoveSfx != 0) {
            MusHandleStop(gBMoveSfx, 0);
        }
        gBMoveSfx = 0;
        if (M2C_FIELD(arg0, f32 *, 0x2C0) > 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x2A8) = (s32) M2C_FIELD(arg0, s32 *, 0x308);
            M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) M2C_FIELD(arg0, s32 *, 0x30C);
            M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) M2C_FIELD(arg0, f32 *, 0x310);
        }
    }
}

void player_start_b_stand(f32 *arg0) {
    f32 temp_a2;
    f32 temp_ft1;
    s32 temp_a0;
    s32 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if (temp_v1 == 0x18) {
        temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x490);
        if ((((u32) (temp_v1_2 - 2) < 2U) || ((temp_v1_2 & 0xFF) == 4)) && (M2C_FIELD(D_800AF148, u8 *, 0x295) == 0)) {
            M2C_FIELD(arg0, s8 *, 0x499) = 1;
            M2C_FIELD(arg0, u8 *, 0x490) = 3U;
        }
    } else if ((M2C_FIELD(arg0, u8 *, 0x295) == 0) && ((temp_v1 != 0x15) || ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 0xAU)) && (temp_v1 != 0x17)) {
        temp_v1_3 = M2C_FIELD(arg0, u8 *, 0x2F4);
        if ((temp_v1_3 & 1) || (temp_v1_3 & 2)) {
            sfx_play_if_idle(&D_800D3720, 0xBB, 0x32, 0x64, D_800AF148, 1);
            player_set_anim(0x1FU, arg0);
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x2F0);
            M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
            if ((((temp_a0 == 6) | (temp_a0 == 8)) != 0) || (temp_a0 == 7)) {
                temp_ft1 = M2C_FIELD(arg0, f32 *, 0x2FC);
                if (!(((temp_ft1 * M2C_FIELD(arg0, f32 *, 0x2A8)) + (M2C_FIELD(arg0, f32 *, 0x304) * M2C_FIELD(arg0, f32 *, 0x2B0))) > 0.0f)) {
                    if (!(M2C_FIELD(arg0, u8 *, 0x2F4) & 2)) {
                        M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) -temp_ft1;
                        M2C_FIELD(arg0, M2C_UNK32 *, 0x2AC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x300);
                        M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) -M2C_FIELD(arg0, f32 *, 0x304);
                    } else {
                        goto block_17;
                    }
                } else {
block_17:
                    M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) M2C_FIELD(arg0, f32 *, 0x2FC);
                    M2C_FIELD(arg0, M2C_UNK32 *, 0x2AC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x300);
                    M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) M2C_FIELD(arg0, f32 *, 0x304);
                }
            }
            M2C_FIELD(arg0, s32 *, 0x2F0) = 9;
            M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
        M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7);
        temp_a2 = M2C_FIELD(arg0, f32 *, 0x2B0);
        M2C_FIELD(arg0, f32 *, 0x308) = (f32) M2C_FIELD(arg0, f32 *, 0x2A8);
        M2C_FIELD(arg0, M2C_UNK32 *, 0x30C) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x2AC);
        M2C_FIELD(arg0, f32 *, 0x310) = temp_a2;
        M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0x11;
        player_set_anim(0x19U, arg0, temp_a2);
        player_set_anim_frame(0, arg0);
    }
}

void player_start_glide(f32 *arg0) {
    s32 temp_v1;

    if (((M2C_FIELD(arg0, u16 *, 0xC8) != 6) || ((u16) M2C_FIELD(arg0, u16 *, 0xCA) < 0x14U)) && ((temp_v1 = M2C_FIELD(arg0, s32 *, 0x2F0), (((u32) (temp_v1 - 1) < 2U) != 0)) || ((temp_v1 == 0xE) && (M2C_FIELD(arg0, f32 *, 0x2D8) < 0.0f))) && (M2C_FIELD(arg0, u8 *, 0x33C) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x33C) = 1U;
        M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7);
        M2C_FIELD(arg0, f32 *, 0x338) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0x2D8) = 0.375f;
        player_set_anim(0x1DU, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0x14;
        player_set_anim_frame(0, arg0);
        sfx_play(&D_800D3720, 0x6B, 0x7F, 0x64, arg0, 1);
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
    }
}

void player_set_glide_velocity(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x2D8) = 0.375f;
}

void player_start_whip(f32 *arg0) {
    s32 temp_v0;
    s32 var_v0;
    u16 var_a0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if (((temp_v0 == 0) | (temp_v0 == 8)) != 0) {
        M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7);
        sfx_play(&D_800D3720, 0x6C, 0x7F, 0x64, arg0, 1);
        var_a0 = 0x1B;
        var_v0 = 0x12;
        goto block_5;
    }
    if ((M2C_FIELD(arg0, u16 *, 0xC8) == 6) && ((u16) M2C_FIELD(arg0, u16 *, 0xCA) < 0x13U)) {
        M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7);
        sfx_play(&D_800D3720, 0x6C, 0x7F, 0x64, arg0, 1);
        var_a0 = 0x1C;
        var_v0 = 0x13;
block_5:
        M2C_FIELD(arg0, s32 *, 0x2F0) = var_v0;
        player_set_anim(var_a0, arg0);
        player_set_anim_frame(0, arg0);
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2F0) == 0x12) && ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 0xBU)) {
        M2C_FIELD(arg0, u16 *, 0xCA) = 3U;
        sfx_play(&D_800D3720, 0x6C, 0x7F, 0x64, arg0, 1);
    }
}

void player_whip_update(f32 *arg0) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp38;
    f32 sp40;
    f32 sp48;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv1;
    f32 var_ft0;
    f32 var_fv1;
    s32 var_s2;
    s32 var_v0;
    void *temp_a0;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;

    if ((((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 6U) || (M2C_FIELD(&gFireDelayCounter, u8 *, 2) = 0U, (((u16) M2C_FIELD(arg0, u16 *, 0xCA) < 6U) == 0))) && (M2C_FIELD(&gFireDelayCounter, u8 *, 2) == 0)) {
        M2C_FIELD(&gFireDelayCounter, u8 *, 2) = 1U;
        if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x13) {
            var_ft0 = 10.68f;
            var_fv1 = 14.26f;
            sp20 = M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(arg0, f32 *, 0) * 10.68f);
        } else {
            var_ft0 = 15.9f;
            var_fv1 = 2.5f;
            sp20 = M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(arg0, f32 *, 0) * 15.9f);
        }
        sp24 = M2C_FIELD(arg0, f32 *, 0x34) + var_fv1;
        sp28 = M2C_FIELD(arg0, f32 *, 0x38) + (M2C_FIELD(arg0, f32 *, 8) * var_ft0);
        obj_spawn(0x0D080114, 5, &sp20, 1.0f, NULL, 0);
        temp_a0 = D_800AF154;
        var_s2 = 0;
        if (M2C_FIELD(temp_a0, s32 *, 0x15C) > 0) {
            var_v0 = 0 * 4;
            do {
                temp_s0 = M2C_FIELD(temp_a0, s32 *, 0x108) + (M2C_FIELD((var_v0 + temp_a0), s32 *, 0x10C) * 0xC0);
                temp_v0 = M2C_FIELD(temp_s0, void **, 0);
                temp_ft1 = M2C_FIELD(temp_v0, f32 *, 0x74);
                temp_ft0 = M2C_FIELD(D_800AF148, f32 *, 0x34) + 2.5f;
                if ((temp_ft0 < (temp_ft1 + M2C_FIELD(temp_s0, f32 *, 0x54))) && ((temp_ft1 + M2C_FIELD(temp_s0, f32 *, 0x50)) < temp_ft0) && ((temp_ft2 = M2C_FIELD(temp_v0, f32 *, 0x70) - (M2C_FIELD(D_800AF148, f32 *, 0x30) + (M2C_FIELD(D_800AF148, f32 *, 0) * 17.9f)), sp30 = temp_ft2, temp_ft1_2 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), f32 *, 0x78) - (M2C_FIELD(D_800AF148, f32 *, 0x38) + (M2C_FIELD(D_800AF148, f32 *, 8) * 17.9f)), temp_ft3 = M2C_FIELD(temp_v0, f32 *, 0x124) * 3.0f, sp38 = temp_ft1_2, temp_fa0 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), f32 *, 0x70) - (M2C_FIELD(D_800AF148, f32 *, 0x30) + (M2C_FIELD(D_800AF148, f32 *, 0) * 7.8999996f)), sp40 = temp_fa0, temp_ft3_2 = temp_ft3 * temp_ft3, temp_fv1 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), f32 *, 0x78) - (M2C_FIELD(D_800AF148, f32 *, 0x38) + (M2C_FIELD(D_800AF148, f32 *, 8) * 7.8999996f)), sp48 = temp_fv1, (((temp_ft2 * temp_ft2) + (temp_ft1_2 * temp_ft1_2)) < temp_ft3_2)) || (((temp_fa0 * temp_fa0) + (temp_fv1 * temp_fv1)) < temp_ft3_2)) && (obj_hit_handler(temp_fa0, temp_s0, -0x64, 7, 0) & 0xFF)) {
                    temp_v0_2 = M2C_FIELD(temp_s0, void **, 0);
                    obj_spawn_debris(M2C_FIELD(temp_v0_2, s32 *, 0xD8) + 0x1115, 2, 0x14, 2, M2C_FIELD(temp_v0_2, f32 *, 0x70), M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), f32 *, 0x74) + ((M2C_FIELD(temp_s0, f32 *, 0x50) + M2C_FIELD(temp_s0, f32 *, 0x54)) * 0.5f), M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), f32 *, 0x78), 0.4f);
                    obj_spawn_debris(0, 0xA, 0x1E, 0xF5084D, M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), f32 *, 0x70), M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), f32 *, 0x74) + ((M2C_FIELD(temp_s0, f32 *, 0x50) + M2C_FIELD(temp_s0, f32 *, 0x54)) * 0.5f), M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), f32 *, 0x78), 0.3f);
                }
                var_s2 += 1;
                var_v0 = var_s2 * 4;
            } while (var_s2 < M2C_FIELD(D_800AF154, s32 *, 0x15C));
        }
    }
    if ((M2C_FIELD(arg0, u16 *, 0xCA) == 7) && (M2C_FIELD(arg0, u8 *, 0x33D) != 0)) {
        player_set_anim(0x1BU, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0x12;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, u8 *, 0x33D) = 0U;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
    }
}

s32 player_whip_draw(void *arg0, void *arg1) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_fv1;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_fv0;
    s32 var_v0;

    if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x12) {
        if (M2C_FIELD(D_800AF148, u16 *, 0xCA) == 6) {
            var_ft1 = 2.5f;
            M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x30);
            var_ft0 = 15.9f;
            var_fv0 = M2C_FIELD(D_800AF148, f32 *, 0x34) + 2.5f;
            goto block_7;
        }
        goto block_4;
    }
block_4:
    var_v0 = 0;
    if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x13) {
        var_v0 = 0;
        if (M2C_FIELD(D_800AF148, u16 *, 0xCA) == 6) {
            var_ft1 = 14.26f;
            M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x30);
            var_fv0 = M2C_FIELD(D_800AF148, f32 *, 0x34) + 14.26f;
            var_ft0 = 10.68f;
block_7:
            M2C_FIELD(arg0, f32 *, 4) = var_fv0;
            M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x38);
            temp_fv1 = M2C_FIELD(D_800AF148, f32 *, 0) * var_ft0;
            sp4 = var_ft1;
            sp0 = temp_fv1;
            sp8 = M2C_FIELD(D_800AF148, f32 *, 8) * var_ft0;
            M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x30) + temp_fv1);
            M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x34) + sp4);
            var_v0 = 1;
            M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x38) + sp8);
        }
    }
    return var_v0;
}

void player_update_b_move(f32 *arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    s32 temp_v0;

    if ((u16) M2C_FIELD(arg0, u16 *, 0xCA) < 0x12U) {
        gBMoveLoops = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x2C0) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C0) - 0.5f);
    M2C_FIELD(arg0, f32 *, 0x2C8) = 0.5f;
    if (M2C_FIELD(arg0, f32 *, 0x2C0) < 2.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C0) = 2.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x2C8) < 2.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C8) = 2.0f;
    }
    if (M2C_FIELD(arg0, u16 *, 0xCA) == 0x16) {
        temp_v0 = gBMoveLoops + 1;
        gBMoveLoops = temp_v0;
        if (temp_v0 < 2) {
            M2C_FIELD(arg0, u16 *, 0xCA) = 0x11U;
        }
    }
    sp18 = M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(arg0, f32 *, 0) * 4.0f);
    sp1C = M2C_FIELD(arg0, f32 *, 0x34) - 2.0f;
    sp20 = M2C_FIELD(arg0, f32 *, 0x38) + (M2C_FIELD(arg0, f32 *, 8) * 4.0f);
    if ((D_800D40EC & 0x4000) && ((u32) (M2C_FIELD(arg0, u16 *, 0xCA) - 0x12) < 5U)) {
        M2C_FIELD(arg0, u16 *, 0xCA) = 0x17U;
    }
    if (!(collision_sphere_hits(&sp18, 2.0f, NULL, 0, 1, 0) & 0xFF) && ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 0x13U)) {
        M2C_FIELD(arg0, u16 *, 0xCA) = 0x17U;
        M2C_FIELD(arg0, f32 *, 0x2C0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x2C8) = 0.0f;
        memset(arg0 + 0x2D4, 0, 0xC);
        player_end_b_move(arg0);
    }
}

void player_bounce_obj(f32 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2A8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2B0) = arg2;
    vec3_normalize(arg0 + 0x2A8);
    player_start_b_move(arg0);
    M2C_FIELD(arg0, f32 *, 0x2C0) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x2C8) = 2.0f;
    player_update_b_move(arg0);
    M2C_FIELD(arg0, s16 *, 0xCA) = 0x11;
}

void player_bounce_input(f32 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2A8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2B0) = arg2;
    vec3_normalize(arg0 + 0x2A8);
    player_start_b_move(arg0);
    M2C_FIELD(arg0, s16 *, 0xCA) = 0x11;
    player_update_b_move(arg0);
}

s32 player_start_jump(f32 *arg0, M2C_UNK *arg1) {
    M2C_UNK *var_a1;
    f32 var_fv0;
    s32 temp_a0;
    s32 var_v0;
    u8 temp_v0;

    var_a1 = arg1;
    var_v0 = (u16) gHangReleaseTimer < 0xAU;
    if (var_v0 == 0) {
        var_v0 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x295) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
                temp_v0 = M2C_FIELD(D_800AF148, u8 *, 0x490);
                if (((temp_v0 == 2) | (temp_v0 == 4)) != 0) {
                    gCameraBlend = 0;
                    M2C_FIELD(arg0, s32 *, 0x2A8) = (s32) M2C_FIELD(arg0, s32 *, 0x4B4);
                    M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) M2C_FIELD(arg0, s32 *, 0x4B8);
                    M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) M2C_FIELD(arg0, s32 *, 0x4BC);
                    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
                    vec3_normalize(arg0 + 0x2A8);
                    M2C_FIELD(arg0, s32 *, 0x2F0) = (s32) M2C_FIELD(arg0, s32 *, 0x494);
                    var_a1 = &gCameraLookAt;
                    M2C_FIELD(&gCameraLookAt, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x4C0);
                    M2C_FIELD(&gCameraLookAt, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x4C4);
                    M2C_FIELD(&gCameraLookAt, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x4C8);
                    gCameraBlendFrames = 0x1D;
                }
            }
            M2C_FIELD(arg0, s8 *, 0x33C) = 0;
            if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x10) {
                player_end_b_move(arg0, var_a1);
            }
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x2F0);
            M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xCF);
            if ((temp_a0 != 0xC) && (M2C_FIELD(arg0, u8 *, 0xC0) != 1) && (M2C_FIELD(arg0, u16 *, 0xC8) != 0x14)) {
                var_v0 = 0;
                if ((((temp_a0 == 0xF) | (temp_a0 == 0x17)) == 0) && ((temp_a0 != 0x15) || (var_v0 = 0, (((u16) M2C_FIELD(arg0, u16 *, 0xCA) < 0xAU) == 0)))) {
                    if (M2C_FIELD(arg0, s16 *, 0x286) > 0) {
                        return 0;
                    }
                    if (temp_a0 != 1) {
                        if ((temp_a0 != 2) || (var_v0 = 0, (((u16) M2C_FIELD(arg0, u16 *, 0xCA) < 0x14U) == 0))) {
                            if (M2C_FIELD(arg0, u8 *, 0x2F4) & 3) {
                                player_release_hang(arg0, (f32 *)1);
                                goto block_22;
                            }
                            if (player_get_move_speed(arg0, 1) > 0.8f) {
                                player_set_anim(6U, arg0);
                                M2C_FIELD(arg0, s16 *, 0x2F6) = 0xE;
                                player_set_anim_frame(0, arg0);
                                M2C_FIELD(arg0, s32 *, 0x2F0) = 1;
                                M2C_FIELD(arg0, s8 *, 0x328) = 1;
                                M2C_FIELD(arg0, f32 *, 0x2CC) = 0.53333336f;
                                M2C_FIELD(arg0, f32 *, 0x2D8) = 4.8f;
                            } else {
                                M2C_FIELD(arg0, s16 *, 0x2F6) = 0xE;
                                M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
                                M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
                                M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
                                M2C_FIELD(arg0, s32 *, 0x2F0) = 2;
                                M2C_FIELD(arg0, f32 *, 0x2CC) = 0.53333336f;
                                player_set_anim_frame(0, arg0);
                                if (M2C_FIELD(arg0, u16 *, 0xC8) != 0x19) {
                                    M2C_FIELD(arg0, s8 *, 0x294) = 0;
                                    var_fv0 = 4.6499996f;
                                } else {
                                    sfx_play(&D_800D3720, 0x6A, 0x7F, 0x64, arg0, 1);
                                    var_fv0 = 5.7f;
                                    M2C_FIELD(arg0, s8 *, 0x294) = 1;
                                }
                                M2C_FIELD(arg0, f32 *, 0x2D8) = var_fv0;
                                player_set_anim(6U, arg0);
                                M2C_FIELD(arg0, s8 *, 0x328) = 1;
                                M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) + (D_800AF164 * 1.0125f));
                            }
                            M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
                            var_v0 = 1;
                            /* Duplicate return node #32. Try simplifying control flow for better match */
                            return var_v0;
                        }
                        /* Duplicate return node #32. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    goto block_22;
                }
                /* Duplicate return node #32. Try simplifying control flow for better match */
                return var_v0;
            }
block_22:
            return 0;
        }
    }
    return var_v0;
}

s32 player_start_knockback(f32 *arg0, f32 arg1, f32 arg2) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if ((((temp_v0 == 0x15) | (temp_v0 == 0x18)) != 0) || (M2C_FIELD(arg0, u8 *, 0x2F4) & 3)) {
        player_play_hurt_voice(arg0);
        return 0;
    }
    if (!(player_set_anim(0x15U, arg0) & 0xFF)) {
        return 0;
    }
    var_v0 = 1;
    if (arg1 == 0.0f) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (arg2 == 0.0f) {
        var_v1 = 0;
    }
    if ((var_v0 | var_v1) != 0) {
        M2C_FIELD(arg0, f32 *, 0x2AC) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) -arg1;
        M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) -arg2;
        vec3_normalize((M2C_UNK *) (arg0 + 0x2A8));
    }
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0x15;
    M2C_FIELD(arg0, s16 *, 0xCA) = 0;
    M2C_FIELD(arg0, f32 *, 0x2D4) = arg1;
    M2C_FIELD(arg0, f32 *, 0x2D8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2DC) = arg2;
    M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
    M2C_FIELD(arg0, f32 *, 0x2CC) = 0.9f;
    M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xF7);
    player_play_hurt_voice(arg0);
    return 1;
}

s32 player_hit_react(f32 *arg0) {
    M2C_UNK var_a1;

    if ((M2C_FIELD(arg0, s32 *, 0x2F0) == 0x17) || (M2C_FIELD(arg0, u16 *, 0xC8) == 0x21) || !(player_set_anim(0x1EU, arg0) & 0xFF)) {
        return 0;
    }
    sfx_play(&D_800D3720, 0x74, 0x7F, 0x64, arg0, 1);
    switch (gHitVoiceIndex) {                           /* irregular */
    case 0:
        var_a1 = 0x80;
block_15:
        sfx_play_voice_line(&D_800D3720, var_a1, 0x7F, 0x64, &D_800E9BD0, 0, 1);
        break;
    case 1:
        var_a1 = 0x81;
        goto block_15;
    case 2:
        var_a1 = 0x82;
        goto block_15;
    }
    M2C_FIELD(arg0, s16 *, 0xCA) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
    gHitVoiceIndex = (gHitVoiceIndex + 1) % 3;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0x17;
    M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
    M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xF7);
    return 1;
}

void player_state_stub_a(f32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x318) = 0x28;
    if (M2C_FIELD(arg0, u16 *, 0xCA) == (*(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
        player_set_anim(3U, arg0);
        player_set_anim_frame(4, arg0);
    }
}

void player_state_stub_b(f32 *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xCA) == 5) && (D_800D40E8 & 0x4000)) {
        M2C_FIELD(arg0, u16 *, 0xCA) = 4U;
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0xCA) == (*(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
        player_set_anim(0xBU, arg0);
        player_set_anim_frame(0, arg0);
    }
}

s32 player_land(f32 *arg0) {
    f32 temp_ft0;
    f32 temp_fv1;
    f32 var_fv0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v1;
    u8 temp_v1_3;
    void *temp_v0;
    void *temp_v0_2;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xC8);
    var_v0 = 0x14;
    if ((temp_v1 != 0x14) || !(M2C_FIELD(arg0, f32 *, 0x2D8) > 0.0f)) {
        M2C_FIELD(arg0, s8 *, 0x33C) = 0;
        if ((temp_v1 == 6) && (M2C_FIELD(arg0, u8 *, 0x2F4) & 0x38)) {
            if (!(D_800D40E8 & 0x2000)) {
                player_stop_fire(arg0);
                player_set_anim(3U, arg0);
                M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            }
            M2C_FIELD(arg0, f32 *, 0x2C0) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
            M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
            M2C_FIELD(arg0, f32 *, 0x2D8) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
        }
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0x338);
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x34);
        if (temp_fv1 < (temp_ft0 - 60.0f)) {
            var_fv0 = ((temp_ft0 - temp_fv1) - 60.0f) / 90.0f;
            if (var_fv0 > 1.0f) {
                var_fv0 = 1.0f;
            }
            if ((var_fv0 > 0.0f) && (player_add_health(arg0, (s16) (s32) (-var_fv0 * 25.0f)) & 0xFF)) {
                player_hurt_bounce(arg0, 0.0f, 4.5f, 0.0f);
                M2C_FIELD(&gHitVoiceIndex, u8 *, 1) = 1U;
                M2C_FIELD(arg0, f32 *, 0x338) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
                return 0;
            }
            goto block_13;
        }
block_13:
        M2C_FIELD(arg0, f32 *, 0x338) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        if ((M2C_FIELD(arg0, u8 *, 0x328) != 0) && (rand_byte() & 1)) {
            player_spawn_puff(arg0);
        }
        M2C_FIELD(arg0, u8 *, 0x328) = 0U;
        if (M2C_FIELD(arg0, u16 *, 0x2F6) == 0) {
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x2F0);
            if (((temp_a0 == 0x16) | (temp_a0 == 0xE)) != 0) {
                M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            } else if (temp_a0 == 0x14) {
                M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            }
            goto block_34;
        }
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x2F0);
        if (((u32) (temp_a0_2 - 1) < 2U) || !((temp_a0_2 != 3) & (temp_a0_2 != 0x13)) || !((temp_a0_2 != 0x14) & (temp_a0_2 != 0x16)) || (temp_a0_2 == 0xE)) {
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x2F0);
            if (temp_v1_2 == 0x13) {
                if ((u32) (M2C_FIELD(arg0, u16 *, 0xCA) - 5) < 2U) {
                    M2C_FIELD(arg0, s8 *, 0x33D) = 1;
                } else {
                    player_set_anim(0x1BU, arg0);
                    M2C_FIELD(arg0, s32 *, 0x2F0) = 0x12;
                    M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
                    M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
                }
                goto block_34;
            }
            if ((temp_v1_2 == 2) && ((u16) M2C_FIELD(arg0, u16 *, 0xCA) < 5U)) {
block_34:
                goto block_35;
            }
            if (D_800D40E8 & 0x4000) {
                player_start_b_stand(arg0);
            }
            if ((M2C_FIELD(&gHitVoiceIndex, u8 *, 1) != 0) && (M2C_FIELD(arg0, f32 *, 0x2E4) < -1.0f)) {
                temp_v0 = player_get_ground_obj(arg0);
                if ((temp_v0 != NULL) && (temp_v0_2 = M2C_FIELD(temp_v0, void **, 0xC), (temp_v0_2 != NULL))) {
                    temp_v1_3 = M2C_FIELD(temp_v0_2, u8 *, 0x1A);
                    switch (temp_v1_3) {
                    case 1:
                        var_v0_2 = 0x181;
                        goto block_51;
                    case 2:
                        var_v0_2 = 0x10A;
                        goto block_51;
                    case 3:
                        var_v0_2 = 7;
                        goto block_51;
                    case 5:
                        var_v0_2 = 0x121;
                        goto block_51;
                    case 6:
                        gFootstepSfxA = 0x146;
                        /* fallthrough */
                    case 4:
                        var_v0_2 = 9;
                        goto block_51;
                    }
                } else {
                case 0:
                    var_v0_2 = 1;
block_51:
                    gFootstepSfxA = var_v0_2;
                }
                sfx_play(&D_800D3720, gFootstepSfxA, 0x7F, 0x64, arg0, 1);
                gLandStepDelay = 1;
            }
            gPlayerLandedOnce = 1;
            M2C_FIELD(&gHitVoiceIndex, u8 *, 1) = 0U;
            if ((M2C_FIELD(arg0, s32 *, 0x2F0) != 0x14) && (M2C_FIELD(arg0, u16 *, 0xC8) == 6)) {
                M2C_FIELD(arg0, u16 *, 0xCA) = 0x14U;
            }
            M2C_FIELD(arg0, u16 *, 0x2F6) = 0U;
            if (M2C_FIELD(arg0, f32 *, 0x2C0) > 0.5f) {
                M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
                M2C_FIELD(arg0, M2C_UNK32 *, 0x2C4) = 0;
            } else {
                M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
                M2C_FIELD(arg0, M2C_UNK32 *, 0x2C4) = 0x40A00000;
            }
            var_v0 = 1;
            /* Duplicate return node #60. Try simplifying control flow for better match */
            return var_v0;
        }
block_35:
        M2C_FIELD(&gHitVoiceIndex, u8 *, 1) = 1U;
        return 0;
    }
    return var_v0;
}

void player_start_fall(f32 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x19) {
        player_set_anim(6U, arg0);
        M2C_FIELD(arg0, s16 *, 0x2F6) = 0xE;
        player_set_anim_frame(6, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 2;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.6f;
    }
}

s32 player_stop_slide(f32 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0) {
        var_v0 = 0;
        if (!(player_get_move_speed() > 0.2f)) {
            M2C_FIELD(arg0, s32 *, 0x2F0) = 3;
            M2C_FIELD(arg0, s16 *, 0x2F6) = 0x1E;
            player_set_anim_frame(0, arg0);
            var_v0 = 1;
        }
    }
    return var_v0;
}

void player_ledge_grab(f32 *arg0, void *arg1) {
    M2C_UNK32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv1;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;

    M2C_FIELD(arg0, s8 *, 0x328) = 0;
    if ((gPlayerAnim11Len != 0) && !(M2C_FIELD(arg0, u8 *, 0x2F4) & 2) && ((u16) gHangReleaseTimer >= 0xAU) && (M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s16 *, 0xCA) == -1)) {
        temp_fv1 = (f32) (M2C_FIELD(arg1, s16 *, 0xB0) + M2C_FIELD(arg1, s16 *, 0xB6)) * 0.5f;
        sp20 = temp_fv1;
        temp_ft1 = (f32) M2C_FIELD(arg1, s16 *, 0xB2);
        sp24 = temp_ft1;
        temp_ft2 = (f32) (M2C_FIELD(arg1, s16 *, 0xB4) + M2C_FIELD(arg1, s16 *, 0xBA)) * 0.5f;
        sp28 = temp_ft2;
        if (temp_fv1 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
        }
        if (temp_ft1 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp24);
            sp24 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        sp24 = M2C_BITWISE(f32, sp24) - 6.5f;
        if (temp_ft2 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp28);
            sp28 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) sp20;
        M2C_FIELD(arg0, f32 *, 0x34) = sp24;
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) sp28;
        sp10 = M2C_FIELD(arg1, M2C_UNK32 *, 0x70);
        sp14 = M2C_FIELD(arg1, f32 *, 0x74);
        sp18 = M2C_FIELD(arg1, f32 *, 0x78);
        levobj_find_ledge(D_800AF154, M2C_FIELD(arg1, void **, 0x10), -1);
        player_ledge_climb(arg0, &sp10);
    }
}

void player_ledge_hang(void *arg0, void *arg1) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_ft0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;

    M2C_FIELD(arg0, s8 *, 0x328) = 0;
    if ((gPlayerAnim11Len != 0) && !(M2C_FIELD(arg0, u8 *, 0x2F4) & 1) && ((u16) gHangReleaseTimer >= 0xAU)) {
        temp_fv1 = (f32) (M2C_FIELD(arg1, s16 *, 0xB0) + M2C_FIELD(arg1, s16 *, 0xB6)) * 0.5f;
        sp20 = temp_fv1;
        temp_ft1 = (f32) M2C_FIELD(arg1, s16 *, 0xB2);
        sp24 = temp_ft1;
        temp_ft0 = (f32) (M2C_FIELD(arg1, s16 *, 0xB4) + M2C_FIELD(arg1, s16 *, 0xBA)) * 0.5f;
        sp28 = temp_ft0;
        if (temp_fv1 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
        }
        if (temp_ft1 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp24);
            sp24 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        temp_fv1_2 = M2C_BITWISE(f32, sp24) - 6.65f;
        sp24 = temp_fv1_2;
        if (temp_ft0 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp28);
            sp28 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        M2C_FIELD(arg0, f32 *, 0x34) = temp_fv1_2;
        temp_ft2 = M2C_FIELD(arg0, f32 *, 0x30) - M2C_BITWISE(f32, sp20);
        sp10 = temp_ft2;
        temp_ft3 = M2C_FIELD(arg0, f32 *, 0x38) - M2C_BITWISE(f32, sp28);
        sp18 = temp_ft3;
        temp_ft1_2 = 1.0f / M2C_FIELD(arg1, f32 *, 0x20);
        if (M2C_FIELD(arg1, f32 *, 0x74) != 0.0f) {
            temp_fv1_3 = M2C_FIELD(arg1, f32 *, 0x90);
            temp_ft0_2 = -(((temp_ft2 * temp_fv1_3) + (temp_ft3 * M2C_FIELD(arg1, f32 *, 0x98))) * temp_ft1_2);
            M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + (temp_ft0_2 * temp_fv1_3 * temp_ft1_2));
            var_ft0 = temp_ft0_2 * M2C_FIELD(arg1, f32 *, 0x98);
        } else {
            temp_fv1_4 = M2C_FIELD(arg1, f32 *, 0x70);
            temp_ft0_3 = -(((temp_ft2 * temp_fv1_4) + (temp_ft3 * M2C_FIELD(arg1, f32 *, 0x78))) * temp_ft1_2);
            M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + (temp_ft0_3 * temp_fv1_4 * temp_ft1_2));
            var_ft0 = temp_ft0_3 * M2C_FIELD(arg1, f32 *, 0x78);
        }
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) + (var_ft0 * temp_ft1_2));
        sp10 = M2C_FIELD(arg1, f32 *, 0x80) * temp_ft1_2;
        sp14 = M2C_FIELD(arg1, f32 *, 0x84) * temp_ft1_2;
        sp18 = M2C_FIELD(arg1, f32 *, 0x88) * temp_ft1_2;
        player_hang_move(NULL, &sp10);
    }
}

void player_state_stub_c(f32 *arg0) {
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xCA);
    if (temp_v1 == (*(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
        player_set_anim(3U, arg0);
        player_set_anim_frame(4, arg0);
        M2C_FIELD(arg0, f32 *, 0x2D4) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
        M2C_FIELD(arg0, f32 *, 0x2DC) = 0.0f;
        return;
    }
    if (temp_v1 >= 0xAU) {
        M2C_FIELD(arg0, f32 *, 0x2D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2D4) * 0.0f);
        M2C_FIELD(arg0, f32 *, 0x2DC) = (f32) (M2C_FIELD(arg0, f32 *, 0x2DC) * 0.0f);
    }
}

void player_play_hurt_voice(f32 *arg0) {
    M2C_UNK var_a1;
    u32 temp_v1;

    if ((gHurtVoiceMuted == 0) && ((M2C_FIELD(arg0, s32 *, 0xFC) >= 0x14) || (gLowHealthLineReady != 1))) {
        temp_v1 = rand_byte() & 7;
        switch (temp_v1) {
        case 0:
            var_a1 = 0x6D;
block_13:
            sfx_play_voice_line(&D_800D3720, var_a1, 0x7F, 0x64, &D_800E9BD0, 0, 1);
            break;
        case 1:
            var_a1 = 0x6E;
            goto block_13;
        case 2:
            var_a1 = 0xAD;
            goto block_13;
        case 3:
            var_a1 = 0xAE;
            goto block_13;
        case 4:
            var_a1 = 0xAF;
            goto block_13;
        case 5:
            var_a1 = 0x7C;
            goto block_13;
        case 6:
            var_a1 = 0xB0;
            goto block_13;
        case 7:
            var_a1 = 0xB1;
            goto block_13;
        }
    }
}

s32 player_drown(f32 *arg0, f32 arg1, f32 arg2, f32 arg3, u8 arg4) {
    M2C_UNK var_a1;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_v0;
    u8 temp_v1;

    memset(arg0 + 0x2D4, 0, 0xC);
    temp_v1 = M2C_FIELD(arg0, u8 *, 0x2F4);
    M2C_FIELD(arg0, f32 *, 0x2C8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2C0) = 0.0f;
    if (!(temp_v1 & 1) && !(temp_v1 & 2)) {
        if (arg4 == 0) {
            M2C_FIELD(arg0, s32 *, 0x318) = 0xA;
        }
        var_v0 = 0;
        if (player_set_anim(0x18U, arg0) & 0xFF) {
            M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7);
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0x16;
            M2C_FIELD(arg0, f32 *, 0x2CC) = 1.3333334f;
            M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
            M2C_FIELD(arg0, s16 *, 0xCA) = 0;
            M2C_FIELD(arg0, s8 *, 0x33C) = 0;
            M2C_FIELD(arg0, s8 *, 0x328) = 0;
            M2C_FIELD(arg0, s16 *, 0x2F6) = (s16) (*(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1);
            M2C_FIELD(arg0, f32 *, 0x424) = (f32) (M2C_FIELD(arg0, f32 *, 0x424) + arg1);
            M2C_FIELD(arg0, f32 *, 0x42C) = (f32) (M2C_FIELD(arg0, f32 *, 0x42C) + arg3);
            M2C_FIELD(arg0, f32 *, 0x2D8) = (f32) (arg2 * 1.5f);
            goto block_6;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return var_v0;
    }
block_6:
    if (arg4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0xE;
        temp_v0 = gHurtVoiceCounter + 1;
        gHurtVoiceCounter = temp_v0;
        var_v0 = 1;
        if (temp_v0 >= 3) {
            temp_v1_2 = rand_byte() & 7;
            if (temp_v1_2 != 1) {
                if (temp_v1_2 >= 2) {
                    var_a1 = 0x9B;
                    if (temp_v1_2 != 2) {
                        return 1;
                    }
                    goto block_19;
                }
                if (temp_v1_2 != 0) {
                    return 1;
                }
                var_a1 = 0x9A;
                goto block_19;
            }
            var_a1 = 0x99;
block_19:
            sfx_play_voice_line(&D_800D3720, var_a1, 0x7F, 0x64, &D_800E9BD0, 0, 1);
            gHurtVoiceCounter = 0;
            return 1;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return var_v0;
    }
    player_play_hurt_voice(arg0);
    var_v0 = 1;
    return var_v0;
}

s32 player_hurt_bounce(f32 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 var_fv0;
    s32 var_v0;
    u8 var_a0;

    M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7);
    player_play_weapon_end_sfx();
    if (!(M2C_FIELD(arg0, u8 *, 0x2F4) & 3)) {
        var_a0 = 0x14;
        if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x18) {
            player_set_anim(0x14U, arg0);
            var_a0 = M2C_FIELD(arg0, u8 *, 0x328);
            M2C_FIELD(arg0, s32 *, 0x2F0) = 1;
            M2C_FIELD(arg0, s16 *, 0x2F6) = (s16) (gPlayerAnim20Len - 1);
            M2C_FIELD(arg0, f32 *, 0x2CC) = 0.6666667f;
            if (var_a0 == 1) {
                var_fv0 = arg2 * 1.5f * 0.4f;
            } else {
                var_fv0 = arg2 * 1.5f;
            }
            M2C_FIELD(arg0, f32 *, 0x2D8) = var_fv0;
            M2C_FIELD(arg0, u8 *, 0x328) = 1U;
            M2C_FIELD(arg0, f32 *, 0x424) = (f32) (M2C_FIELD(arg0, f32 *, 0x424) + arg1);
            M2C_FIELD(arg0, f32 *, 0x42C) = (f32) (M2C_FIELD(arg0, f32 *, 0x42C) + arg3);
        }
        if ((u32) (rand_byte(var_a0) & 0xFF) >= 0xF1U) {
            gHurtVoiceMuted = 1;
        }
        goto block_9;
    }
    var_v0 = 0;
    if (player_set_anim(0x20U, arg0) & 0xFF) {
block_9:
        var_v0 = 1;
        if (M2C_FIELD(arg0, s32 *, 0xF4) != 4) {
            player_play_hurt_voice(arg0);
            var_v0 = 1;
        }
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, s16 *, 0xCA) = 0;
    }
    return var_v0;
}

void player_regen_ammo(void *arg0) {
    f32 temp_fv1;
    s32 temp_v0;
    u16 temp_a1;
    void *temp_a2;

    temp_a2 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x27C) * 0x18) + 0x104);
    temp_a1 = M2C_FIELD(temp_a2, u16 *, 6);
    if (((temp_a1 == 0xF) | (temp_a1 == 0xA)) != 0) {
        if (M2C_FIELD(temp_a2, s32 *, 0) < 6) {
            temp_fv1 = M2C_FIELD(D_800AF154, f32 *, 0x23C);
            if ((M2C_FIELD(D_800AF148, f32 *, 0x354) + 0.2f) < temp_fv1) {
                M2C_FIELD(D_800AF148, f32 *, 0x354) = temp_fv1;
                M2C_FIELD(temp_a2, s32 *, 0) = (s32) (M2C_FIELD(temp_a2, s32 *, 0) + 1);
            }
        }
    } else if ((temp_a1 == 1) && (M2C_FIELD(arg0, s32 *, 0x104) < 0x64)) {
        temp_v0 = gAmmoRegenTimer + 1;
        gAmmoRegenTimer = temp_v0;
        if (temp_v0 >= 0xB) {
            gAmmoRegenTimer = 0;
            M2C_FIELD(arg0, s32 *, 0x104) = (s32) (M2C_FIELD(arg0, s32 *, 0x104) + 1);
        }
    }
}

void player_cycle_weapon(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_s1;
    s32 var_v0_2;
    u16 temp_a0_3;
    u8 temp_v0;
    u8 var_v0;
    u8 var_v1_2;
    void *var_v1;

    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
    player_play_weapon_end_sfx();
    temp_a0 = (M2C_FIELD(arg0, s32 *, 0x27C) + 1) % 13;
    M2C_FIELD(arg0, s32 *, 0x27C) = temp_a0;
    var_s1 = 0;
    if (gCheatAmmo != 0) {
        M2C_FIELD((arg0 + (temp_a0 * 0x18)), s32 *, 0x104) = 0xC8;
    }
    var_v1 = arg0 + (M2C_FIELD(arg0, s32 *, 0x27C) * 0x18);
    var_v0 = M2C_FIELD(var_v1, u8 *, 0x10C);
loop_5:
    var_v0_2 = var_s1 < 0xD;
    if ((var_v0 == 0) || (var_v0_2 = var_s1 < 0xD, (M2C_FIELD(var_v1, s32 *, 0x104) <= 0))) {
        if (var_v0_2 != 0) {
            temp_a0_2 = (M2C_FIELD(arg0, s32 *, 0x27C) + 1) % 13;
            var_v1 = arg0 + (temp_a0_2 * 0x18);
            M2C_FIELD(arg0, s32 *, 0x27C) = temp_a0_2;
            var_v0 = M2C_FIELD(var_v1, u8 *, 0x10C);
            var_s1 += 1;
            goto loop_5;
        }
    }
    if (var_s1 == 0xD) {
        M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    }
    temp_a0_3 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x27C) * 0x18) + arg0), u16 *, 0x10A);
    if ((((temp_a0_3 == 0xC) | (temp_a0_3 == 0xF)) != 0) || (((temp_a0_3 == 0xB) | (temp_a0_3 == 0)) != 0) || (((temp_a0_3 == 0xA) | (temp_a0_3 == 0xE)) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x498) = 1U;
    } else {
        M2C_FIELD(arg0, u8 *, 0x498) = 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0x490);
        if (((temp_v0 == 2) | (temp_v0 == 4)) != 0) {
            var_v1_2 = 4;
            if (M2C_FIELD(arg0, u8 *, 0x498) != 0) {
                var_v1_2 = 2;
            }
            M2C_FIELD(arg0, u8 *, 0x490) = var_v1_2;
        }
    }
    if (M2C_FIELD(D_800AF148, s32 *, 0x280) != M2C_FIELD(D_800AF148, s32 *, 0x27C)) {
        D_800E9774 = 0;
        D_800E9764 = 1.0f;
    }
}

void player_switch_empty_weapon(f32 *arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s1;
    s32 var_v0_2;
    u16 temp_a0_2;
    u8 temp_v0;
    u8 var_v0;
    u8 var_v1_2;
    void *var_v1;

    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x27C);
    var_s1 = 0;
    if (((u32) (temp_v1 - 0xA) >= 2U) && (temp_v1 != 5)) {
        player_play_weapon_end_sfx();
        temp_v1_2 = (M2C_FIELD(arg0, s32 *, 0x27C) + 1) % 13;
        M2C_FIELD(arg0, s32 *, 0x27C) = temp_v1_2;
        var_v1 = arg0 + (temp_v1_2 * 0x18);
        var_v0 = M2C_FIELD(var_v1, u8 *, 0x10C);
loop_5:
        var_v0_2 = var_s1 < 0xD;
        if ((var_v0 == 0) || (var_v0_2 = var_s1 < 0xD, (M2C_FIELD(var_v1, s32 *, 0x104) <= 0))) {
            if (var_v0_2 != 0) {
                temp_a0 = (M2C_FIELD(arg0, s32 *, 0x27C) + 1) % 13;
                var_v1 = arg0 + (temp_a0 * 0x18);
                M2C_FIELD(arg0, s32 *, 0x27C) = temp_a0;
                var_v0 = M2C_FIELD(var_v1, u8 *, 0x10C);
                var_s1 += 1;
                goto loop_5;
            }
        }
        if (var_s1 == 0xD) {
            M2C_FIELD(arg0, s32 *, 0x27C) = 0;
        }
        temp_a0_2 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x27C) * 0x18) + arg0), u16 *, 0x10A);
        if ((((temp_a0_2 == 0xC) | (temp_a0_2 == 0xF)) != 0) || (((temp_a0_2 == 0xB) | (temp_a0_2 == 0)) != 0) || (((temp_a0_2 == 0xA) | (temp_a0_2 == 0xE)) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x498) = 1U;
        } else {
            M2C_FIELD(arg0, u8 *, 0x498) = 0U;
        }
        if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
            temp_v0 = M2C_FIELD(arg0, u8 *, 0x490);
            if (((temp_v0 == 2) | (temp_v0 == 4)) != 0) {
                var_v1_2 = 4;
                if (M2C_FIELD(arg0, u8 *, 0x498) != 0) {
                    var_v1_2 = 2;
                }
                M2C_FIELD(arg0, u8 *, 0x490) = var_v1_2;
            }
        }
        if (M2C_FIELD(D_800AF148, s32 *, 0x280) != M2C_FIELD(D_800AF148, s32 *, 0x27C)) {
            D_800E9774 = 0;
            D_800E9764 = 1.0f;
        }
    }
}

void player_climb_update(f32 *arg0, f32 arg1, void *arg2) {
    f32 sp18;
    f32 sp1C;
    M2C_UNK32 sp20;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if ((((temp_a0 == 0) | (temp_a0 == 0xF)) == 0) && (((temp_a0 == 0xD) | (temp_a0 == 8)) == 0) && (((temp_a0 == 7) | (temp_a0 == 0x19)) == 0) && !(M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 0x38)) {
        M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) -M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
        M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) -M2C_FIELD(arg2, f32 *, 8);
        vec3_normalize(arg0 + 0x2A8);
        temp_fs0 = arg1 - 4.0f;
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(arg0, f32 *, 0x2A8) * 3.0f);
        gFlyStartY = temp_fs0;
        gFlyStartX = temp_ft0;
        temp_ft3 = M2C_FIELD(arg0, f32 *, 0x38) + (M2C_FIELD(arg0, f32 *, 0x2B0) * 3.0f);
        gFlyStartZ = temp_ft3;
        temp_ft2 = arg1 + 0.25f;
        temp_ft1 = M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(arg0, f32 *, 0x2A8) * 5.0f);
        D_800C62E8 = temp_ft2;
        M2C_FIELD(&gClimbTarget, f32 *, 0) = temp_ft1;
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x38) + (M2C_FIELD(arg0, f32 *, 0x2B0) * 5.0f);
        D_800C62EC = temp_fv1;
        sp18 = M2C_FIELD(&gClimbTarget, f32 *, 0);
        sp1C = M2C_FIELD(&gClimbTarget, f32 *, 4);
        sp20 = M2C_FIELD(&gClimbTarget, M2C_UNK32 *, 8);
        gFlyDeltaY = temp_ft2 - temp_fs0;
        gFlyDeltaX = temp_ft1 - temp_ft0;
        gFlyDeltaZ = temp_fv1 - temp_ft3;
        sp1C += 6.0f;
        if (!(collision_sphere_hits(&sp18, 4.0f, NULL, 0, 1, 0) & 0xFF)) {
            temp_fv1_2 = collision_get_floor(sp18, sp20, &sp18, 0) - 1.0f;
            if ((temp_fv1_2 < arg1) && (temp_fs0 < temp_fv1_2)) {
                gFlyStartY = temp_fv1_2 - 4.0f;
                D_800C62E8 = temp_fv1_2 + 0.25f;
            }
            if (player_set_anim(0x13U, arg0) & 0xFF) {
                M2C_FIELD(arg0, s32 *, 0x2F0) = 0xD;
                player_set_anim_frame(0, arg0);
                M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
                M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
                M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
                M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
            }
        }
    }
}

s32 player_swing_update(f32 *arg0, void *arg1, void *arg2) {
    f32 sp18;
    f32 sp1C;
    s32 sp20;
    f32 sp28;                                       /* compiler-managed */
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_a0;
    s32 var_v0;
    u16 temp_v1;
    void *temp_v0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2F0);
    var_v0 = temp_a0 == 0xF;
    if (((temp_a0 == 0) | var_v0) == 0) {
        var_v0 = temp_a0 == 8;
        if (((temp_a0 == 0xD) | var_v0) == 0) {
            var_v0 = temp_a0 == 0x19;
            if (((temp_a0 == 7) | var_v0) == 0) {
                var_v0 = M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 0x38;
                if (var_v0 == 0) {
                    temp_v0 = M2C_FIELD(arg1, void **, 0xC);
                    if (temp_v0 != NULL) {
                        var_v0 = 0;
                        if (M2C_FIELD(temp_v0, u16 *, 4) & 0x1000) {
                            temp_fv0 = (f32) M2C_FIELD(arg1, s16 *, 0xB8);
                            sp28 = temp_fv0;
                            if (temp_fv0 != 0.0f) {
                                temp_v1 = M2C_BITWISE(u16, sp28);
                                sp28 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
                            }
                            temp_fa1 = M2C_BITWISE(f32, sp28) - 4.0f;
                            temp_ft3 = M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(arg0, f32 *, 0x2A8) * 3.0f);
                            gFlyStartY = temp_fa1;
                            gFlyStartX = temp_ft3;
                            temp_ft2 = M2C_FIELD(arg0, f32 *, 0x38) + (M2C_FIELD(arg0, f32 *, 0x2B0) * 3.0f);
                            gFlyStartZ = temp_ft2;
                            temp_ft1 = M2C_BITWISE(f32, sp28) + 0.25f;
                            temp_ft0 = M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(arg0, f32 *, 0x2A8) * 5.0f);
                            D_800C62E8 = temp_ft1;
                            M2C_FIELD(&gClimbTarget, f32 *, 0) = temp_ft0;
                            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x38) + (M2C_FIELD(arg0, f32 *, 0x2B0) * 5.0f);
                            D_800C62EC = temp_fv1;
                            sp18 = M2C_FIELD(&gClimbTarget, f32 *, 0);
                            sp1C = M2C_FIELD(&gClimbTarget, f32 *, 4);
                            sp20 = M2C_FIELD(&gClimbTarget, s32 *, 8);
                            gFlyDeltaY = temp_ft1 - temp_fa1;
                            gFlyDeltaX = temp_ft0 - temp_ft3;
                            gFlyDeltaZ = temp_fv1 - temp_ft2;
                            sp1C += 4.0f;
                            var_v0 = 0;
                            if (!(collision_sphere_hits((f32 *)0x40A00000, temp_fa1, &sp18, 0x40800000, 0, 0, 1, 0) & 0xFF)) {
                                if (player_set_anim(0x13U, arg0) & 0xFF) {
                                    M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) -M2C_FIELD(arg2, f32 *, 0);
                                    M2C_FIELD(arg0, f32 *, 0x2AC) = 0.0f;
                                    M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) -M2C_FIELD(arg2, f32 *, 8);
                                    vec3_normalize((M2C_UNK *) (arg0 + 0x2A8));
                                    M2C_FIELD(arg0, s32 *, 0x2F0) = 0xD;
                                    player_set_anim_frame(0, arg0);
                                    M2C_FIELD(arg0, f32 *, 0x2D8) = 0.0f;
                                    M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
                                    M2C_FIELD(arg0, f32 *, 0x2C0) = 0.0f;
                                    M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
                                    return 1;
                                }
                                goto block_11;
                            }
                            /* Duplicate return node #12. Try simplifying control flow for better match */
                            return var_v0;
                        }
                        /* Duplicate return node #12. Try simplifying control flow for better match */
                        return var_v0;
                    }
block_11:
                    var_v0 = 0;
                    /* Duplicate return node #12. Try simplifying control flow for better match */
                    return var_v0;
                }
            }
        }
    }
    return var_v0;
}

s32 player_fly_update(f32 *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv1;
    u16 temp_v1;
    u32 temp_a0;

    sp0 = M2C_FIELD(&D_800C23E8, f32 *, 0);
    sp4 = M2C_FIELD(&D_800C23E8, f32 *, 4);
    sp8 = M2C_FIELD(&D_800C23E8, f32 *, 8);
    if (M2C_FIELD(arg0, u16 *, 0xC8) == 0x13) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xCA);
        temp_a0 = temp_v1 & 0xFFFF;
        switch (temp_a0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            temp_fv0 = (f32) temp_v1;
            sp0 = temp_fv0;
            sp8 = temp_fv0;
            sp4 = 0.0f;
            break;
        case 8:
            var_fv1 = 1.0f;
block_10:
            temp_fv0_2 = (f32) temp_v1;
            sp0 = temp_fv0_2;
            sp8 = temp_fv0_2;
            sp4 = var_fv1;
            break;
        case 9:
            var_fv1 = 4.0f;
            goto block_10;
        case 10:
            var_fv1 = 7.0f;
            goto block_10;
        case 11:
            var_fv1 = 10.0f;
            goto block_10;
        case 12:
            var_fv1 = 12.0f;
            goto block_10;
        case 13:
            var_fv1 = 14.0f;
            goto block_10;
        }
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) (gFlyStartX + (gFlyDeltaX * 0.071428575f * sp0));
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) (gFlyStartY + (gFlyDeltaY * 0.071428575f * sp4));
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) (gFlyStartZ + (gFlyDeltaZ * 0.071428575f * sp8));
    }
    return 0;
}

s32 player_ledge_climb(f32 *arg0, M2C_UNK32 *arg1) {
    if (!(M2C_FIELD(arg0, u8 *, 0x2F4) & 2)) {
        player_set_anim(0xBU, arg0);
        player_set_anim_frame(0, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0xA;
        M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
        M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
        M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
        M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2F4) | 2) & 0xF7);
        M2C_FIELD(arg0, s32 *, 0x2A8) = (s32) M2C_FIELD(arg1, M2C_UNK32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(arg0, M2C_UNK32 *, 0x2FC) = (M2C_UNK32) M2C_FIELD(arg1, M2C_UNK32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x300) = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x304) = (s32) M2C_FIELD(arg1, s32 *, 8);
        sfx_play(&D_800D3720, 0x63, 0x7F, 0x64, arg0, 1);
        return 1;
    }
    return 0;
}

s32 player_ledge_lerp(f32 *arg0, s32 arg1) {
    f32 temp_ft0;

    M2C_FIELD(arg0, s32 *, 0x2F8) = arg1;
    player_set_anim_frame(0, arg0);
    M2C_FIELD(arg0, f32 *, 0x2C0) = 0.0f;
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x2C0);
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0xB;
    M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
    M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
    if (temp_ft0 < M2C_FIELD(arg0, f32 *, 0x2D8)) {
        M2C_FIELD(arg0, f32 *, 0x2D8) = temp_ft0;
    }
    M2C_FIELD(arg0, f32 *, 0x424) = (f32) M2C_FIELD(arg0, f32 *, 0x2D4);
    M2C_FIELD(arg0, f32 *, 0x42C) = (f32) M2C_FIELD(arg0, f32 *, 0x2DC);
    return 1;
}

s32 player_hang_move(f32 *arg0, f32 *arg1) {
    f32 temp_ft1;
    s32 var_v0;
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x2F4);
    if (!(temp_v1 & 1)) {
        if (temp_v1 & 8) {
            player_set_anim(0xDU, arg0);
            player_set_anim_frame(0, arg0);
            var_v0 = 8;
        } else {
            player_set_anim(0xBU, arg0);
            var_v0 = 9;
        }
        M2C_FIELD(arg0, s32 *, 0x2F0) = var_v0;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
        M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
        M2C_FIELD(arg0, f32 *, 0x2DC) = 0.0f;
        M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7) | 1);
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
        temp_ft1 = M2C_FIELD(arg1, f32 *, 0);
        if (!(M2C_FIELD(arg0, f32 *, 0x2DC) < ((temp_ft1 * M2C_FIELD(arg0, f32 *, 0x2A8)) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0x2B0))))) {
            M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) -temp_ft1;
            M2C_FIELD(arg0, M2C_UNK32 *, 0x2AC) = (M2C_UNK32) M2C_FIELD(arg1, M2C_UNK32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) -M2C_FIELD(arg1, f32 *, 8);
        } else {
            M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) M2C_FIELD(arg1, f32 *, 0);
            M2C_FIELD(arg0, M2C_UNK32 *, 0x2AC) = (M2C_UNK32) M2C_FIELD(arg1, M2C_UNK32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) M2C_FIELD(arg1, f32 *, 8);
        }
        M2C_FIELD(arg0, f32 *, 0x2FC) = (f32) M2C_FIELD(arg0, f32 *, 0x2A8);
        M2C_FIELD(arg0, M2C_UNK32 *, 0x300) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x2AC);
        M2C_FIELD(arg0, f32 *, 0x304) = (f32) M2C_FIELD(arg0, f32 *, 0x2B0);
    }
    return 1;
}

s32 player_release_hang(f32 *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x2F4);
    if ((temp_v1 & 1) || (temp_v1 & 2)) {
        M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xFC);
        player_set_anim(6U, arg0);
        player_set_anim_frame(0xE, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 2;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x2CC) = 0;
        gHangReleaseTimer = 0;
        M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
        M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
        M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
        sfx_stop_obj_id(&D_800D3720, 0x63, arg0, 1);
        sfx_stop_obj_id(&D_800D3720, 0x9D, arg0, 1);
        if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x19) {
            player_set_anim(6U, arg0);
            M2C_FIELD(arg0, s16 *, 0x2F6) = 0xE;
            player_set_anim_frame(6, arg0);
            M2C_FIELD(arg0, s32 *, 0x2F0) = 2;
            M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
            M2C_FIELD(arg0, M2C_UNK32 *, 0x2CC) = 0x3FCCCCCD;
        }
    }
    return 1;
}

f32 player_get_move_speed(f32 *arg0) {
    return fabsf(M2C_FIELD(arg0, f32 *, 0x2D4)) + fabsf(M2C_FIELD(arg0, f32 *, 0x2DC));
}

s32 player_stand(f32 *arg0) {
    player_set_anim(0U, arg0);
    player_set_move_speed(0.0f, arg0);
    M2C_FIELD(arg0, f32 *, 0x2C4) = 0.0f;
    return player_set_anim_frame(0, arg0) & 0xFF;
}

s32 player_camera_update(M2C_UNK *arg0, f32 arg1, f32 arg2, void *arg3) {
    f32 sp14;
    f32 sp18;
    M2C_UNK *temp_ft3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    f32 var_fv0;
    s32 temp_a0;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v1;

    if (D_800E03E0 != 0) {
        vec3_normalize(&arg0);
        M2C_FIELD(arg3, M2C_UNK **, 0x2A8) = arg0;
        M2C_FIELD(arg3, f32 *, 0x2AC) = arg1;
        M2C_FIELD(arg3, f32 *, 0x2B0) = arg2;
        M2C_FIELD(arg3, f32 *, 0x338) = (f32) M2C_FIELD(arg3, f32 *, 0x34);
        return 1;
    }
    if (((M2C_FIELD(arg3, s32 *, 0x2F0) != 0x15) || (var_v0 = 1, (((u16) M2C_FIELD(arg3, u16 *, 0xCA) < 0xAU) == 0))) && (temp_a0 = M2C_FIELD(arg3, s32 *, 0x2F0), var_v0 = 1, (((u32) (temp_a0 - 0x17) < 2U) == 0)) && (temp_v1 = M2C_FIELD(arg3, u16 *, 0xC8), var_v0 = 1, (((u32) (temp_v1 - 0x1F) < 2U) == 0))) {
        if ((temp_v1 & 0xFFFF) != 0x21) {
            var_v1 = temp_a0 ^ 5;
            if (temp_a0 == 0xC) {
                M2C_FIELD(arg3, f32 *, 0x2DC) = 0.0f;
                M2C_FIELD(arg3, f32 *, 0x2D4) = 0.0f;
                var_v1 = M2C_FIELD(arg3, s32 *, 0x2F0) ^ 5;
            }
            var_v0 = 1;
            if (((var_v1 == 0) | (M2C_FIELD(arg3, s32 *, 0x2F0) == 0xA)) == 0) {
                switch (M2C_FIELD(arg3, s32 *, 0x2F0)) { /* switch 1; irregular */
                case 18:                            /* switch 1 */
                    if ((u16) M2C_FIELD(arg3, u16 *, 0xCA) < 8U) {
                        switch (M2C_FIELD(arg3, s32 *, 0x2F0)) { /* switch 2; irregular */
                        case 19:                    /* switch 1 */
                        case 19:                    /* switch 2 */
                            if ((u16) M2C_FIELD(arg3, u16 *, 0xCA) < 8U) {
                                switch (M2C_FIELD(arg3, s32 *, 0x2F0)) { /* switch 3; irregular */
                                case 16:            /* switch 1 */
                                case 16:            /* switch 2 */
                                case 16:            /* switch 3 */
                                    if ((u16) M2C_FIELD(arg3, u16 *, 0xCA) < 6U) {
                                        if (M2C_FIELD(arg3, s32 *, 0x2F0) != 0xD) {
                                            if ((M2C_FIELD(arg3, s32 *, 0x2F0) == 2) && ((u16) M2C_FIELD(arg3, u16 *, 0xCA) >= 0xFU)) {
                                                M2C_FIELD(arg3, s32 *, 0x2C0) = 0;
                                                goto block_46;
                                            }
                                        default:    /* switch 1 */
                                        default:    /* switch 2 */
                                        default:    /* switch 3 */
                                            if ((M2C_BITWISE(f32, arg0) != 0.0f) || (arg1 != 0.0f) || (var_v0 = 0, (arg2 != 0.0f))) {
                                                temp_ft3 = M2C_FIELD(arg3, M2C_UNK **, 0x2A8);
                                                temp_ft2 = M2C_FIELD(arg3, f32 *, 0x2B0);
                                                temp_ft1 = (M2C_BITWISE(f32, arg0) * M2C_BITWISE(f32, temp_ft3)) + (arg2 * temp_ft2);
                                                temp_fv1 = vec3_normalize(&arg0);
                                                if ((f64) temp_ft1 < -0.8) {
                                                    if (M2C_FIELD(arg3, s32 *, 0x2F0) == 9) {
                                                        M2C_FIELD(arg3, f32 *, 0x2FC) = (f32) -M2C_FIELD(arg3, f32 *, 0x2FC);
                                                        M2C_FIELD(arg3, f32 *, 0x304) = (f32) -M2C_FIELD(arg3, f32 *, 0x304);
                                                        M2C_FIELD(arg3, M2C_UNK **, 0x2A8) = M2C_BITWISE(M2C_UNK *, M2C_FIELD(arg3, f32 *, 0x2FC));
                                                        M2C_FIELD(arg3, f32 *, 0x2AC) = (f32) M2C_FIELD(arg3, f32 *, 0x300);
                                                        M2C_FIELD(arg3, f32 *, 0x2B0) = (f32) M2C_FIELD(arg3, f32 *, 0x304);
                                                        return 1;
                                                    }
                                                    if (temp_fv1 < 0.2f) {
                                                        M2C_FIELD(arg3, M2C_UNK **, 0x2A8) = M2C_BITWISE(M2C_UNK *, ((M2C_BITWISE(f32, temp_ft3) * 0.99619f) - (temp_ft2 * 0.087155f)));
                                                        M2C_FIELD(arg3, f32 *, 0x2B0) = (f32) ((M2C_BITWISE(f32, temp_ft3) * 0.087155f) + (M2C_FIELD(arg3, f32 *, 0x2B0) * 0.99619f));
                                                    } else {
                                                        temp_ft1_2 = M2C_BITWISE(f32, temp_ft3) * 0.707107f;
                                                        M2C_FIELD(arg3, M2C_UNK **, 0x2A8) = M2C_BITWISE(M2C_UNK *, (temp_ft1_2 - (temp_ft2 * 0.707107f)));
                                                        M2C_FIELD(arg3, f32 *, 0x2B0) = (f32) (temp_ft1_2 + (M2C_FIELD(arg3, f32 *, 0x2B0) * 0.707107f));
                                                    }
                                                    goto block_46;
                                                }
                                                if (M2C_FIELD(arg3, s32 *, 0x2F0) != 9) {
                                                    if ((M2C_FIELD(arg3, u16 *, 0xC8) == 3) && ((u32) (M2C_FIELD(arg3, s32 *, 0x320) - 1) >= 2U)) {
                                                        M2C_FIELD(arg3, M2C_UNK **, 0x2A8) = M2C_BITWISE(M2C_UNK *, (M2C_BITWISE(f32, temp_ft3) + ((M2C_BITWISE(f32, arg0) - M2C_BITWISE(f32, temp_ft3)) * 0.1f)));
                                                        var_fv0 = (arg2 - M2C_FIELD(arg3, f32 *, 0x2B0)) * 0.1f;
                                                    } else {
                                                        var_fs0 = 0.8f;
                                                        if (M2C_FIELD(arg3, s32 *, 0x2F0) == 0) {
                                                            var_fs0 = 0.5f;
                                                        }
                                                        if (M2C_FIELD(D_800AF148, u8 *, 0xC0) != 0) {
                                                            var_fs0 = 10.0f;
                                                        }
                                                        if (M2C_FIELD(arg3, u16 *, 0xC8) == 1) {
                                                            sp14 = 1.0f;
                                                            temp_fv1_2 = M2C_BITWISE(f32, arg0) - M2C_BITWISE(f32, M2C_FIELD(arg3, M2C_UNK **, 0x2A8));
                                                            temp_fv0 = arg2 - M2C_FIELD(arg3, f32 *, 0x2B0);
                                                            sp18 = temp_fv0;
                                                            M2C_FIELD(arg3, f32 *, 0x2B4) = (f32) (M2C_FIELD(arg3, f32 *, 0x2B4) + (temp_fv1_2 * 0.2f));
                                                            M2C_FIELD(arg3, f32 *, 0x2B8) = (f32) (M2C_FIELD(arg3, f32 *, 0x2B8) + (sp14 * 0.2f));
                                                            M2C_FIELD(arg3, f32 *, 0x2BC) = (f32) (M2C_FIELD(arg3, f32 *, 0x2BC) + (temp_fv0 * 0.2f));
                                                            vec3_normalize(arg0, arg3 + 0x2B4, temp_fv1_2);
                                                        }
                                                        M2C_FIELD(arg3, M2C_UNK **, 0x2A8) = M2C_BITWISE(M2C_UNK *, (M2C_BITWISE(f32, M2C_FIELD(arg3, M2C_UNK **, 0x2A8)) + (M2C_BITWISE(f32, arg0) * var_fs0)));
                                                        M2C_FIELD(arg3, f32 *, 0x2AC) = (f32) (M2C_FIELD(arg3, f32 *, 0x2AC) + (arg1 * var_fs0));
                                                        var_fv0 = arg2 * var_fs0;
                                                    }
                                                    M2C_FIELD(arg3, f32 *, 0x2B0) = (f32) (M2C_FIELD(arg3, f32 *, 0x2B0) + var_fv0);
                                                    vec3_normalize(arg3 + 0x2A8);
                                                    goto block_46;
                                                }
                                                var_v0 = 1;
                                                if (temp_ft1 < 0.0f) {
                                                    M2C_FIELD(arg3, f32 *, 0x2FC) = (f32) -M2C_FIELD(arg3, f32 *, 0x2FC);
                                                    M2C_FIELD(arg3, f32 *, 0x304) = (f32) -M2C_FIELD(arg3, f32 *, 0x304);
                                                    M2C_FIELD(arg3, M2C_UNK **, 0x2A8) = M2C_BITWISE(M2C_UNK *, M2C_FIELD(arg3, f32 *, 0x2FC));
                                                    M2C_FIELD(arg3, f32 *, 0x2AC) = (f32) M2C_FIELD(arg3, f32 *, 0x300);
                                                    M2C_FIELD(arg3, f32 *, 0x2B0) = (f32) M2C_FIELD(arg3, f32 *, 0x304);
                                                    return 1;
                                                }
                                                /* Duplicate return node #47. Try simplifying control flow for better match */
                                                return var_v0;
                                            }
                                            /* Duplicate return node #47. Try simplifying control flow for better match */
                                            return var_v0;
                                        }
                                        goto block_46;
                                    }
                                    goto block_46;
                                }
                            } else {
                                goto block_46;
                            }
                            break;
                        }
                    } else {
                        goto block_46;
                    }
                    break;
                }
            } else {
                /* Duplicate return node #47. Try simplifying control flow for better match */
                return var_v0;
            }
        } else {
        case 11:                                    /* switch 1 */
        case 13:                                    /* switch 1 */
        case 13:                                    /* switch 2 */
        case 13:                                    /* switch 3 */
block_46:
            var_v0 = 1;
            /* Duplicate return node #47. Try simplifying control flow for better match */
            return var_v0;
        }
    } else {
        return var_v0;
    }
}

s32 player_set_move_speed(f32 arg0, f32 *arg1) {
    M2C_UNK32 var_fv0;
    M2C_UNK32 var_fv0_2;
    f32 temp_fv0;
    f32 var_fs0;
    s32 var_v1;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 var_a0;
    u16 var_a0_2;
    u32 temp_v1;
    u32 temp_v1_3;
    u8 temp_v1_2;
    u8 temp_v1_6;

    var_fs0 = arg0;
    if (var_fs0 < 0.0f) {
        var_fs0 = 0.0f;
    }
    if (var_fs0 > 2.0f) {
        var_fs0 = 2.0f;
    }
    temp_v1 = M2C_FIELD(arg1, u32 *, 0x2F0);
    if ((u32) (temp_v1 - 0x17) < 2U) {
        var_fs0 = 0.0f;
    }
    if (temp_v1 == 0x19) {
        M2C_FIELD(arg1, f32 *, 0x2C0) = (f32) (var_fs0 * 0.5f);
        return 0x19;
    }
    if (M2C_FIELD(arg1, u8 *, 0x295) != 0) {
        temp_fv0 = M2C_FIELD(arg1, f32 *, 0x29C);
        if (temp_fv0 < var_fs0) {
            var_fs0 = temp_fv0;
        }
    } else {
        sfx_stop_obj_id(&D_800D3720, 0x19, arg1, 1);
    }
    var_a0 = M2C_FIELD(arg1, u16 *, 0xC8);
    if (((var_a0 == 0x21) | (var_a0 == 0x1A)) != 0) {
        M2C_FIELD(arg1, f32 *, 0x2C0) = 0.0f;
        goto block_35;
    }
    if (var_a0 == 0x27) {
        M2C_FIELD(arg1, f32 *, 0x2C0) = 0.0f;
        goto block_35;
    }
    temp_v1_2 = M2C_FIELD(arg1, u8 *, 0x2F4);
    if (temp_v1_2 & 0x20) {
        if (var_fs0 <= 0.2f) {
            M2C_FIELD(arg1, f32 *, 0x2C0) = 0.0f;
            goto block_35;
        }
        M2C_FIELD(arg1, u8 *, 0x2F4) = (u8) (temp_v1_2 & 0xDF);
        goto block_25;
    }
block_25:
    if (!(M2C_FIELD(arg1, u8 *, 0x2F4) & 0x10) && (!(M2C_FIELD(arg1, u8 *, 0x2F4) & 8) || ((u32) (M2C_FIELD(arg1, u32 *, 0x2F0) - 1) < 2U))) {
        temp_v1_3 = M2C_FIELD(arg1, u32 *, 0x2F0);
        switch (temp_v1_3) {
        case 18:
            var_v1 = 1;
            if (!(var_fs0 < 1.0f)) {
                var_v1 = 0;
            }
            if ((((u16) M2C_FIELD(arg1, u16 *, 0xCA) < 7U) | var_v1) != 0) {
                M2C_FIELD(arg1, f32 *, 0x2C0) = 0.0f;
            case 4:
            case 5:
            case 6:
            case 8:
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
            case 16:
            case 23:
            case 24:
block_35:
                return 1;
            }
        default:
block_58:
            if (M2C_FIELD(arg1, s16 *, 0x286) <= 0) {
                M2C_FIELD(arg1, f32 *, 0x2C0) = var_fs0;
                if ((var_fs0 == 0.0f) && (M2C_FIELD(arg1, u16 *, 0xC8) == 1)) {
                    var_a0 = 5;
                    if ((u16) M2C_FIELD(arg1, u16 *, 0xF8) >= 0x1FU) {
                        M2C_FIELD(arg1, u32 *, 0x2F0) = 4U;
                        M2C_FIELD(arg1, s8 *, 0x2D0) = 0;
                        M2C_FIELD(arg1, f32 *, 0x2C0) = 0.0f;
                        M2C_FIELD(arg1, M2C_UNK32 *, 0x2CC) = 0x3F800000;
                        player_set_anim(5U, arg1);
                        player_spawn_puff(arg1);
                        player_set_anim_frame(0, arg1);
                        return 1;
                    }
                }
                if ((var_fs0 <= 0.0f) || ((var_fs0 <= 0.2f) && (M2C_FIELD(arg1, u16 *, 0xC8) == 3))) {
                    if (M2C_FIELD(arg1, u16 *, 0xC8) != 0x17) {
                        var_a0_2 = 3;
                        if (dialog_is_open(var_a0) & 0xFF) {
                            var_a0_2 = 0x2B;
                        }
                        player_set_anim(var_a0_2, arg1);
                        var_fv0 = 0x3F800000;
                        M2C_FIELD(arg1, s8 *, 0x2D0) = 0;
                        M2C_FIELD(arg1, f32 *, 0x2C0) = 0.0f;
                        M2C_FIELD(arg1, u32 *, 0x2F0) = 0U;
                        goto block_89;
                    }
                } else {
                    if ((var_fs0 <= 0.3f) || ((var_fs0 <= 0.5f) && (M2C_FIELD(arg1, u16 *, 0xC8) == 4))) {
                        M2C_FIELD(arg1, u32 *, 0x2F0) = 0U;
                        if (M2C_FIELD(arg1, u8 *, 0x329) != 0) {
                            player_set_anim(3U, arg1);
                            var_fv0 = 0x3F800000;
                            M2C_FIELD(arg1, s8 *, 0x2D0) = 0;
                        } else {
                            player_set_anim(4U, arg1);
                            var_fv0 = 0x3E800000;
                            goto block_88;
                        }
                        goto block_89;
                    }
                    if ((var_fs0 <= 0.8f) || ((var_fs0 <= 1.0f) && (M2C_FIELD(arg1, u16 *, 0xC8) == 0))) {
                        M2C_FIELD(arg1, u32 *, 0x2F0) = 0U;
                        if (M2C_FIELD(arg1, u8 *, 0x329) != 0) {
                            player_set_anim(3U, arg1);
                            var_fv0 = 0x3F800000;
                            M2C_FIELD(arg1, s8 *, 0x2D0) = 0;
                        } else {
                            player_set_anim(0U, arg1);
                            var_fv0 = 0x3ECCCCCD;
                            goto block_88;
                        }
                        goto block_89;
                    }
                    M2C_FIELD(arg1, u32 *, 0x2F0) = 0U;
                    if (M2C_FIELD(arg1, u8 *, 0x329) != 0) {
                        player_set_anim(3U, arg1);
                        var_fv0 = 0x3F800000;
                        M2C_FIELD(arg1, s8 *, 0x2D0) = 0;
                        goto block_89;
                    }
                    temp_v1_4 = M2C_FIELD(arg1, u16 *, 0xC8);
                    if (temp_v1_4 != 2) {
                        if (((temp_v1_4 == 3) | (temp_v1_4 == 0)) != 0) {
                            player_set_anim(2U, arg1);
                            var_fv0 = 0x3F800000;
                            M2C_FIELD(arg1, s8 *, 0x2D0) = 0;
                            M2C_FIELD(arg1, u16 *, 0xCA) = 0U;
                        } else {
                            player_set_anim(1U, arg1);
                            var_fv0 = 0x3F800000;
block_88:
                            M2C_FIELD(arg1, s8 *, 0x2D0) = 1;
                        }
block_89:
                        M2C_FIELD(arg1, M2C_UNK32 *, 0x2CC) = var_fv0;
                    }
                }
                /* Duplicate return node #91. Try simplifying control flow for better match */
                return 1;
            }
block_90:
            /* Duplicate return node #91. Try simplifying control flow for better match */
            return 1;
        case 21:
            if ((u16) M2C_FIELD(arg1, u16 *, 0xCA) < 0xAU) {
                goto block_35;
            }
            goto block_58;
        case 2:
            temp_v1_5 = M2C_FIELD(arg1, u16 *, 0xCA);
            if (temp_v1_5 < 0x14U) {
                if (temp_v1_5 < 2U) {
                    M2C_FIELD(arg1, f32 *, 0x2C0) = 0.0f;
                } else {
                case 1:
                case 3:
                case 19:
                case 20:
                    M2C_FIELD(arg1, f32 *, 0x2C0) = var_fs0;
                }
                goto block_35;
            }
            if (var_fs0 < 0.2f) {
                M2C_FIELD(arg1, f32 *, 0x2C0) = var_fs0;
                goto block_35;
            }
            goto block_58;
        case 7:
            temp_v1_6 = M2C_FIELD(arg1, u8 *, 0x2F4);
            if (!(temp_v1_6 & 1)) {
                if (!(temp_v1_6 & 2)) {
                    if (var_fs0 <= 0.2f) {
                        M2C_FIELD(arg1, f32 *, 0x2C0) = 0.0f;
                        goto block_35;
                    }
                    goto block_58;
                }
                goto block_90;
            }
            /* Duplicate return node #91. Try simplifying control flow for better match */
            return 1;
        case 9:
            if ((u32) (M2C_FIELD(arg1, u16 *, 0xC8) - 0x1F) >= 2U) {
                if ((f64) var_fs0 > 0.3) {
                    M2C_FIELD(arg1, f32 *, 0x2C0) = (f32) (var_fs0 * 0.45f);
                    player_set_anim(0xCU, arg1);
                    var_fv0_2 = 0x3F19999A;
                    M2C_FIELD(arg1, s8 *, 0x2D0) = 1;
                } else {
                    M2C_FIELD(arg1, f32 *, 0x2C0) = 0.0f;
                    M2C_FIELD(arg1, M2C_UNK32 *, 0x2CC) = 0;
                    player_set_anim(0xBU, arg1);
                    var_fv0_2 = 0x3F800000;
                    M2C_FIELD(arg1, s8 *, 0x2D0) = 0;
                }
                M2C_FIELD(arg1, M2C_UNK32 *, 0x2CC) = var_fv0_2;
            } else {
            case 17:
                M2C_FIELD(arg1, f32 *, 0x2C0) = 0.0f;
            }
            goto block_35;
        case 14:
        case 22:
            M2C_FIELD(arg1, f32 *, 0x2C0) = (f32) (var_fs0 * 0.8f);
            return 1;
        }
    } else {
        return 1;
    }
}

s32 player_update_velocity(f32 *arg0) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_a1;
    s32 temp_v1_2;
    u16 temp_v1_3;
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x2F4);
    if (!(temp_v1 & 1) && !(temp_v1 & 2)) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x2F0);
        if ((temp_a1 != 0xD) & (temp_a1 != 0x19)) {
            if (M2C_FIELD(arg0, s32 *, 0x290) == 0) {
                if ((temp_a1 != 0x16) & (temp_a1 != 0xE)) {
                    var_fv1 = D_800AF164 * 0.3f * 2.25f;
                } else {
                    var_fv1 = D_800AF164 * 0.3f * 2.25f * 0.4f;
                }
                M2C_FIELD(arg0, f32 *, 0x2D8) = (f32) (M2C_FIELD(arg0, f32 *, 0x2D8) - var_fv1);
            }
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x298);
            if (temp_fv1 > 0.0f) {
                temp_fv1_2 = -temp_fv1;
                if (M2C_FIELD(arg0, f32 *, 0x2D8) < temp_fv1_2) {
                    M2C_FIELD(arg0, f32 *, 0x2D8) = temp_fv1_2;
                }
            }
        }
    }
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x2C8);
    var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C0);
    if ((temp_ft0 < var_fv0) && (M2C_FIELD(arg0, u8 *, 0x328) == 0)) {
        var_fv0 = temp_ft0 + ((var_fv0 - temp_ft0) * 0.3f);
    }
    M2C_FIELD(arg0, f32 *, 0x2C8) = var_fv0;
    if (M2C_FIELD(arg0, s32 *, 0x290) != 0) {
        temp_ft1 = M2C_FIELD(arg0, f32 *, 0x2D4);
        temp_ft0_2 = M2C_FIELD(arg0, f32 *, 0x2DC);
        M2C_FIELD(arg0, f32 *, 0x2D4) = (f32) (temp_ft1 + (((M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2A8)) - temp_ft1) * 0.5f));
        M2C_FIELD(arg0, f32 *, 0x2DC) = (f32) (temp_ft0_2 + (((M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2B0)) - temp_ft0_2) * 0.5f));
        return 1;
    }
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if (temp_v1_2 != 0xC) {
        if (temp_v1_2 == 0x15) {
            if ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 0xAU) {
                goto block_20;
            }
        } else {
block_20:
            if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x17) {
                if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x19) {
                    var_fv0_2 = M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2B0);
                    var_ft2 = 0.05f;
                    var_fv1_2 = (M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2A8)) - M2C_FIELD(arg0, f32 *, 0x2D4);
                    goto block_36;
                }
                temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xC8);
                if (temp_v1_3 == 3) {
                    var_fv0_2 = M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2B0);
                    var_ft2 = 0.4f;
                    var_fv1_2 = (M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2A8)) - M2C_FIELD(arg0, f32 *, 0x2D4);
                    goto block_36;
                }
                if (temp_v1_3 == 5) {
                    var_fv0_2 = M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2B0);
                    var_ft2 = 0.2f;
                    var_fv1_2 = (M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2A8)) - M2C_FIELD(arg0, f32 *, 0x2D4);
                    goto block_36;
                }
                if (M2C_FIELD(arg0, u8 *, 0x2F4) & 8) {
                    if (temp_v1_3 != 6) {
                        M2C_FIELD(arg0, f32 *, 0x2D4) = 0.0f;
                        M2C_FIELD(arg0, f32 *, 0x2DC) = 0.0f;
                    } else {
                        var_fv0_2 = M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2B0);
                        var_ft2 = 0.2f;
                        var_fv1_2 = (M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2A8)) - M2C_FIELD(arg0, f32 *, 0x2D4);
                        goto block_36;
                    }
                } else {
                    if (temp_v1_3 == 6) {
                        var_fv0_2 = M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2B0);
                        var_ft2 = 0.2f;
                        var_fv1_2 = (M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2A8)) - M2C_FIELD(arg0, f32 *, 0x2D4);
                    } else {
                        var_fv0_2 = M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2B0);
                        var_fv1_2 = (M2C_FIELD(arg0, f32 *, 0x2C8) * M2C_FIELD(arg0, f32 *, 0x2A8)) - M2C_FIELD(arg0, f32 *, 0x2D4);
                        var_ft2 = 0.6f;
                    }
block_36:
                    temp_ft0_3 = M2C_FIELD(arg0, f32 *, 0x2DC);
                    M2C_FIELD(arg0, f32 *, 0x2D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2D4) + (var_fv1_2 * var_ft2));
                    M2C_FIELD(arg0, f32 *, 0x2DC) = (f32) (temp_ft0_3 + ((var_fv0_2 - temp_ft0_3) * var_ft2));
                }
            }
        }
    }
    return 1;
}

void player_spawn_damage_sparks(f32 *arg0) {
    f32 sp18;                                       /* compiler-managed */
    f32 sp1C;                                       /* compiler-managed */
    f32 sp20;                                       /* compiler-managed */
    M2C_UNK var_a0;
    s32 temp_s1;
    s32 temp_v1_5;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    void *temp_s0;
    void *temp_v1;

    if ((M2C_FIELD(D_800AF148, s32 *, 0x318) != 0) && (gMenuActive == 0)) {
        temp_s0 = (*(&D_800BCDF0 + (M2C_FIELD(D_800AF148, u16 *, 0xC8) * 0x18)) * 0x1C) + &D_800BCD40;
        temp_s1 = M2C_FIELD(temp_s0, s32 *, 0x18);
        temp_v1 = ((rand() % (s32) M2C_FIELD(temp_s0, u16 *, 0xC)) * 0x10) + temp_s1;
        sp18 = (f32) M2C_FIELD(temp_v1, s16 *, 0);
        sp1C = (f32) M2C_FIELD(temp_v1, s16 *, 2);
        sp20 = (f32) M2C_FIELD(temp_v1, s16 *, 4);
        mtx_mul_vec3(&sp18, arg0, &sp18);
        if (sp18 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp18);
            sp18 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        if (sp1C != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp1C);
            sp1C = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        if (sp20 != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
        }
        if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x17) {
            temp_v1_5 = rand_byte() & 1;
            if ((temp_v1_5 < 2) && (temp_v1_5 >= 0)) {
                var_a0 = 0x09840019;
                goto block_14;
            }
        } else if ((rand_byte() & 1) == 1) {
            var_a0 = 0x840019;
block_14:
            obj_spawn(var_a0, 0x14, (f32 *) &sp18, 1.5f, NULL, 0);
        }
    }
}

void player_update_death(f32 *arg0) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 temp_fv1;
    s32 temp_fv0;
    void *temp_s0;

    if (M2C_FIELD(arg0, u16 *, 0xC8) == 0x21) {
        if ((u16) M2C_FIELD(arg0, u16 *, 0xCA) < 4U) {
            gPlayerDeathTimer = 0.0f;
        } else {
            sfx_play_voice_line(&D_800D3720, 0x148, 0x7F, 0x64, &D_800E9BD0, 0, 1);
            gPlayerDeathTimer += D_800AF164;
            M2C_FIELD(arg0, f32 *, 0x34) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x34) - ((f64) D_800AF164 * 0.1));
            if (M2C_FIELD(arg0, u16 *, 0xCA) == 7) {
                M2C_FIELD(arg0, u16 *, 0xCA) = 4U;
            }
        }
        temp_fv1 = gPlayerDeathTimer;
        if (temp_fv1 >= 50.0f) {
            player_add_lives(arg0, -1);
        }
        if (temp_fv1 <= 40.0f) {
            temp_fv0 = (s32) temp_fv1;
            if (temp_fv0 == (((s32) temp_fv1 / 20) * 0x14)) {
                sp20 = M2C_FIELD(arg0, f32 *, 0x30);
                sp24 = collision_get_liquid_y(M2C_FIELD(arg0, f32 *, 0x30), M2C_FIELD(arg0, f32 *, 0x38), temp_fv0) + 1.0f;
                sp28 = M2C_FIELD(arg0, f32 *, 0x38);
                temp_s0 = obj_spawn(0x098D0458, 0x14, &sp20, 0.0f, NULL, 0);
                M2C_FIELD(temp_s0, s16 *, 0x5C) = (s16) ((rand_byte() & 3) + 5);
            }
        }
    }
}

s32 player_tick(f32 *arg0) {
    M2C_UNK32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp58;                                       /* compiler-managed */
    f32 sp5C;                                       /* compiler-managed */
    f32 sp60;                                       /* compiler-managed */
    M2C_UNK *sp68;
    s32 sp6C;
    f32 sp70;
    f32 sp78;
    f32 sp7C;
    f32 sp80;
    f32 temp_a0;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_7;
    s32 var_a3;
    s32 var_s3;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    void *temp_s2;
    void *temp_v0_3;

    var_s3 = 0;
    if (M2C_FIELD(arg0, f32 *, 0x34) < -3000.0f) {
        player_add_lives((f32 *)-1);
    }
    player_idle_update(arg0);
    player_update_death(arg0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x318);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x318) = (s32) (temp_v0 - 1);
    }
    if ((u32) (M2C_FIELD(arg0, u16 *, 0xC8) - 3) >= 2U) {
        trigger_fire_player();
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if (((temp_v0_2 != 0x16) & (temp_v0_2 != 0xE)) && (M2C_FIELD(arg0, u8 *, 0x328) != 0) && !(D_800D40E8 & 0x8000)) {
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x2D8);
        if (temp_fv1 > 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x2D8) = (f32) (temp_fv1 * 0.8f);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0x5B0) != 0) && (gSmellEnabled != 0) && !(rand() & 0x1FF)) {
        sp4C = -0.1f;
        sp48 = -M2C_FIELD(arg0, f32 *, 0) * 0.3f;
        sp50 = -M2C_FIELD(arg0, f32 *, 8) * 0.3f;
        temp_a0 = M2C_FIELD(arg0, f32 *, 0x38);
        sp38 = M2C_FIELD(arg0, f32 *, 0x30);
        sp3C = M2C_FIELD(arg0, f32 *, 0x34);
        sp40 = temp_a0;
        sp3C += 3.0f;
        M2C_FIELD(obj_spawn(0x094D04B0, 0x14, &sp38, (rand_signed_float(temp_a0) * 0.5f) + 1.0f, &sp48, 0), s16 *, 0x5C) = 1;
        temp_fv1_2 = (rand_signed_float() * 30.0f) + 160.0f;
        if (temp_fv1_2 >= 2.1474836e9f) {
            var_a3 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
        } else {
            var_a3 = (s32) temp_fv1_2;
        }
        sfx_play(&D_800D3720, 0x5E, 0x7F, var_a3, arg0, 1);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2F0) != 0xD) && (M2C_FIELD(arg0, u16 *, 0xC8) != 0x21)) {
        player_update_velocity(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x328) != 0) {
            sp58 = (((M2C_FIELD(arg0, f32 *, 0x2D4) * 1.1f) + M2C_FIELD(arg0, f32 *, 0x430)) * D_800AF164) + M2C_FIELD(arg0, f32 *, 0x424);
            sp5C = ((M2C_FIELD(arg0, f32 *, 0x2D8) + M2C_FIELD(arg0, f32 *, 0x434)) * D_800AF164) + M2C_FIELD(arg0, f32 *, 0x428);
            var_fv0 = M2C_FIELD(arg0, f32 *, 0x2DC) * 1.1f;
        } else {
            sp58 = ((M2C_FIELD(arg0, f32 *, 0x2D4) + M2C_FIELD(arg0, f32 *, 0x430)) * D_800AF164) + M2C_FIELD(arg0, f32 *, 0x424);
            sp5C = ((M2C_FIELD(arg0, f32 *, 0x2D8) + M2C_FIELD(arg0, f32 *, 0x434)) * D_800AF164) + M2C_FIELD(arg0, f32 *, 0x428);
            var_fv0 = M2C_FIELD(arg0, f32 *, 0x2DC);
        }
        sp60 = ((var_fv0 + M2C_FIELD(arg0, f32 *, 0x438)) * D_800AF164) + M2C_FIELD(arg0, f32 *, 0x42C);
        if ((gCameraMoveByCamera != 0) && !(M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 2)) {
            sp6C = 0;
            sp68 = gCameraForwardX;
            sp70 = gCameraForwardZ;
            vec3_normalize(&sp68);
            temp_fv1_3 = (sp58 * M2C_BITWISE(f32, sp68)) + (sp60 * sp70);
            if (temp_fv1_3 < 0.0f) {
                sp58 -= temp_fv1_3 * M2C_BITWISE(f32, sp68);
                sp60 -= temp_fv1_3 * sp70;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + sp58);
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) + sp5C);
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) + sp60);
    }
    if (gPrevAnimMode != M2C_FIELD(arg0, u8 *, 0x2D0)) {
        M2C_FIELD(arg0, f32 *, 0x2C4) = 0.0f;
    }
    gPrevAnimMode = M2C_FIELD(arg0, u8 *, 0x2D0);
    if (M2C_FIELD(arg0, u8 *, 0x2D0) == 0) {
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x2C4) + D_800AF164;
        temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x2CC);
        M2C_FIELD(arg0, f32 *, 0x2C4) = temp_fv0;
        if (temp_fv1_4 <= temp_fv0) {
            var_s3 = 1;
            M2C_FIELD(arg0, f32 *, 0x2C4) = (f32) (temp_fv0 - temp_fv1_4);
            goto block_49;
        }
    } else {
        temp_fv1_5 = M2C_FIELD(arg0, f32 *, 0x2D4);
        temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x2DC);
        temp_fa0 = (temp_fv1_5 * temp_fv1_5) + (temp_fv0_2 * temp_fv0_2);
        var_fv0_2 = sqrtf(temp_fa0);
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0x2C0);
        if (temp_ft0 < var_fv0_2) {
            var_fv1 = var_fv0_2 * D_800AF164;
        } else {
            var_fv1 = temp_ft0 * D_800AF164;
        }
        M2C_FIELD(arg0, f32 *, 0x2C4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C4) + var_fv1);
        if ((2.0f * M2C_FIELD(arg0, f32 *, 0x2CC)) <= M2C_FIELD(arg0, f32 *, 0x2C4)) {
loop_42:
            if (M2C_FIELD(arg0, f32 *, 0x2CC) != 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x2C4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C4) - M2C_FIELD(arg0, f32 *, 0x2CC));
                player_ride_update(arg0);
                if ((2.0f * M2C_FIELD(arg0, f32 *, 0x2CC)) <= M2C_FIELD(arg0, f32 *, 0x2C4)) {
                    goto loop_42;
                }
            }
        }
        if (!(M2C_FIELD(arg0, f32 *, 0x2CC) <= M2C_FIELD(arg0, f32 *, 0x2C4)) && (temp_v1 = M2C_FIELD(arg0, s32 *, 0x2F0), (((u32) (temp_v1 - 2) < 2U) == 0))) {
            if (temp_v1 == 1) {
                goto block_48;
            }
        } else {
block_48:
            var_s3 = 1;
            M2C_FIELD(arg0, f32 *, 0x2C4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C4) - M2C_FIELD(arg0, f32 *, 0x2CC));
block_49:
            player_ride_end(arg0);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2F0) != 0xD) && (M2C_FIELD(arg0, u16 *, 0xC8) != 0x21) && (M2C_FIELD(D_800AF148, s32 *, 0x290) == 0)) {
        if (player_physics_update(arg0, &sp28) & 0xFF) {
            gPlayerAirFrames = 0;
        } else {
            gPlayerAirFrames += 1;
        }
    } else {
        sp30 = 0;
        sp28 = 0;
        sp2C = 0x3F800000;
    }
    gHangReleaseTimer += 1;
    if (gPlayerAirFrames == 6) {
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x2F0);
        if (((temp_a0_2 != 2) & (temp_a0_2 != 0xB)) && ((temp_a0_2 != 1) & (temp_a0_2 != 0x14)) && ((temp_a0_2 != 0x16) & (temp_a0_2 != 0xE)) && (temp_a0_2 != 0x13) && (M2C_FIELD(arg0, f32 *, 0x298) == 0.0f) && (temp_a0_2 != 0x19)) {
            player_set_anim(6U, arg0);
            M2C_FIELD(arg0, s16 *, 0x2F6) = 0xE;
            player_set_anim_frame(6, arg0);
            M2C_FIELD(arg0, s32 *, 0x2F0) = 2;
            M2C_FIELD(arg0, u8 *, 0x2D0) = 0U;
            M2C_FIELD(arg0, f32 *, 0x2CC) = 1.6f;
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0xC8) != 1) {
        M2C_FIELD(arg0, u16 *, 0xF8) = 0U;
        sp28 = 0;
        sp30 = 0;
        sp2C = 0x3F800000;
    } else {
        temp_v1_2 = M2C_FIELD(arg0, u16 *, 0xF8);
        if (temp_v1_2 < 0x64U) {
            M2C_FIELD(arg0, u16 *, 0xF8) = (u16) (temp_v1_2 + 1);
        }
    }
    vec3_rotate_toward(sp28, sp2C, sp30, M2C_FIELD(arg0, s32 *, 0x2A8), M2C_FIELD(arg0, s32 *, 0x2AC), M2C_FIELD(arg0, s32 *, 0x2B0), arg0 + 0x2B4, arg0, 0);
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0xD) {
        player_fly_update(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x10) {
        player_update_b_move(arg0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2F0) == 0xE) && (M2C_FIELD(arg0, f32 *, 0x2D8) > 0.0f)) {
        player_spawn_sparkle(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x11) {
        if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
            if (M2C_FIELD(arg0, u8 *, 0x490) == 3) {
                goto block_80;
            }
            goto block_86;
        }
    } else {
block_80:
        if ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 0xDU) {
            M2C_FIELD(arg0, u16 *, 0xCA) = 5U;
        }
        if ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 5U) {
            M2C_FIELD(arg0, f32 *, 0x2CC) = 2.0f;
        }
        if (!(D_800D40E8 & 0x4000)) {
            player_end_b_move(arg0);
        }
block_86:
        if ((M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) && ((M2C_FIELD(arg0, u8 *, 0x490) == 3) || (M2C_FIELD(arg0, u16 *, 0xC8) == 0x19))) {
            if ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 0xDU) {
                M2C_FIELD(arg0, u16 *, 0xCA) = 5U;
            }
            if (!(D_800D40E8 & 0x4000)) {
                player_end_b_move(arg0);
            }
        }
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x2F0) - 0x12) < 2U) {
        player_whip_update(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x14) {
        M2C_FIELD(arg0, f32 *, 0x2D8) = 0.375f;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x15) {
        temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xCA);
        if (temp_v1_3 == (*(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            M2C_FIELD(arg0, u8 *, 0x2D0) = 1U;
            player_set_anim(3U, arg0);
            player_set_anim_frame(4, arg0);
            M2C_FIELD(arg0, f32 *, 0x2D4) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x2D8) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x2DC) = 0.0f;
        } else if (temp_v1_3 >= 0xAU) {
            M2C_FIELD(arg0, f32 *, 0x2D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2D4) * 0.0f);
            M2C_FIELD(arg0, f32 *, 0x2DC) = (f32) (M2C_FIELD(arg0, f32 *, 0x2DC) * 0.0f);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x17) {
        M2C_FIELD(arg0, s32 *, 0x318) = 0x28;
        if (M2C_FIELD(arg0, u16 *, 0xCA) == (*(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            M2C_FIELD(arg0, u8 *, 0x2D0) = 1U;
            player_set_anim(3U, arg0);
            player_set_anim_frame(4, arg0);
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0xC8) == 0x1F) {
        if ((M2C_FIELD(arg0, u16 *, 0xCA) == 5) && (D_800D40E8 & 0x4000)) {
            M2C_FIELD(arg0, u16 *, 0xCA) = 4U;
        } else if (M2C_FIELD(arg0, u16 *, 0xCA) == (*(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
            player_set_anim(0xBU, arg0);
            player_set_anim_frame(0, arg0);
        }
    }
    if ((M2C_FIELD(arg0, u16 *, 0xC8) == 0x20) && (M2C_FIELD(arg0, u16 *, 0xCA) == (gPlayerAnim32Len - 1))) {
        player_set_anim(0xBU, arg0);
        player_set_anim_frame(0, arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x32E) != 0) || ((M2C_FIELD(arg0, s32 *, 0x330) == 9) && (M2C_FIELD(arg0, u8 *, 0x2F4) & 0x20) && (M2C_FIELD(arg0, u16 *, 0x31C) == 6))) {
        temp_s2 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x330) * 0x18) + 0x104);
        if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
            sp58 = M2C_FIELD(arg0, f32 *, 0x30);
            sp5C = M2C_FIELD(arg0, f32 *, 0x34) + 8.0f;
            sp60 = M2C_FIELD(arg0, f32 *, 0x38);
            goto block_129;
        }
        player_build_matrix(NULL, arg0, 0);
        sp58 = (f32) M2C_FIELD(temp_s2, s16 *, 0x12);
        sp5C = (f32) M2C_FIELD(temp_s2, s16 *, 0x14);
        sp60 = (f32) M2C_FIELD(temp_s2, s16 *, 0x16);
        mtxf_mul_vec3_affine(&sp58, &sp58, arg0 + 0x23C);
        if (sp58 != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, sp58);
            sp58 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
        }
        if (sp5C != 0.0f) {
            temp_v1_5 = M2C_BITWISE(u16, sp5C);
            sp5C = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
        }
        if (sp60 != 0.0f) {
            temp_v1_6 = M2C_BITWISE(u16, sp60);
            sp60 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
        }
        if (M2C_FIELD(arg0, u8 *, 0x32E) != 0) {
block_129:
            player_fire_weapon(arg0, &sp58, temp_s2);
            M2C_FIELD(arg0, u8 *, 0x32E) = 0U;
        } else if (var_s3 & 0xFF) {
            sp80 = 0.0f;
            sp78 = 0.0f;
            sp7C = 0.3f;
            temp_v0_3 = obj_spawn(0x08AD04B0, 0x14, &sp58, 0.5f, &sp78, 0);
            if (temp_v0_3 != NULL) {
                M2C_FIELD(temp_v0_3, s16 *, 0x5C) = 1;
            }
        }
    }
    temp_v1_7 = gLandStepDelay & 0xFF;
    if (temp_v1_7 == 4) {
        gLandStepDelay = 0;
        sfx_play(&gLandStepDelay - 0x518, gFootstepSfxB, 0x7F, 0x64, arg0, 1);
        return 1;
    }
    if (temp_v1_7 != 0) {
        gLandStepDelay += 1;
    }
    return 1;
}

s32 player_ride_update(f32 *arg0) {
    f32 temp_ft1;
    f32 var_fv0;
    s16 var_a0;
    s16 var_a0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a2;
    s32 var_v0;
    u16 temp_s1;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v1_3;
    u16 var_a0_3;
    u16 var_v0_2;
    u8 temp_v1_2;
    u8 temp_v1_4;

    temp_s1 = M2C_FIELD(arg0, u16 *, 0xC8);
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x17) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xCA) & 0xFFFF;
        if (temp_v1 == 5) {
            gRideAnimLoopCount = 0xA;
        }
        if (temp_v1 == 9) {
            temp_v0 = gRideAnimLoopCount - 1;
            gRideAnimLoopCount = temp_v0;
            if ((temp_v0 & 0xFFFF) != 0xFFFF) {
                M2C_FIELD(arg0, u16 *, 0xCA) = 7U;
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 8) {
        M2C_FIELD(arg0, u16 *, 0xCA) = (u16) (M2C_FIELD(arg0, u16 *, 0xCA) + 1);
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x2F4) & 8)) {
        M2C_FIELD(arg0, u16 *, 0x31C) = (u16) (M2C_FIELD(arg0, u16 *, 0x31C) + 1);
    }
    if (((u16) M2C_FIELD(arg0, u16 *, 0x31C) >= (u8) *(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0x31E) * 0x18))) || ((M2C_FIELD(arg0, s32 *, 0x27C) == 4) && (M2C_FIELD(arg0, u8 *, 0x2F4) & 0x20))) {
        temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x2F4);
        if (temp_v1_2 & 0x10) {
            M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) ((temp_v1_2 ^ 0x10) | 8);
            M2C_FIELD(arg0, u16 *, 0x31E) = 7U;
            M2C_FIELD(arg0, u16 *, 0x31C) = 9U;
        }
        if (M2C_FIELD(arg0, u8 *, 0x2F4) & 0x20) {
            M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) ^ 0x20);
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            player_set_anim(3U, arg0);
            M2C_FIELD(arg0, u16 *, 0x31C) = 9U;
        }
    }
    if ((s32) M2C_FIELD(arg0, u16 *, 0xC8) == 0x10018) {
        var_a0 = 0;
        goto block_23;
    }
    if ((M2C_FIELD(arg0, u16 *, 0xC8) == 6) && ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= 0x13U)) {
        var_a0 = 0xE;
        if (M2C_FIELD(arg0, u16 *, 0x2F6) != 0) {
block_23:
            player_set_anim_frame(var_a0, arg0);
        }
    }
    var_v0 = temp_s1 * 2;
    if (M2C_FIELD(arg0, u16 *, 0xC8) == 1) {
        temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xCA);
        if (temp_v1_3 == 0x1B) {
            var_v0_2 = 0x13;
            goto block_31;
        }
        var_v0 = temp_s1 * 2;
        if (temp_v1_3 == 0x10) {
            var_v0 = temp_s1 * 2;
            if (!(rand_byte() & 0x11)) {
                var_v0_2 = 0x18;
block_31:
                M2C_FIELD(arg0, u16 *, 0xCA) = var_v0_2;
                var_v0 = temp_s1 * 2;
            }
        }
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0xCA) >= (u8) *(&gPlayerAnimFrameCounts + ((var_v0 + temp_s1) * 8))) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xC8);
        M2C_FIELD(arg0, u16 *, 0xCA) = 0U;
        switch (temp_v0_2) {                        /* switch 1 */
        case 34:                                    /* switch 1 */
            player_set_anim(0x23U, arg0);
            /* fallthrough */
        case 1:                                     /* switch 1 */
            player_set_anim_frame(0, arg0);
            break;
        case 2:                                     /* switch 1 */
            player_set_anim(1U, arg0);
            var_fv0 = 1.0f;
            M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
block_46:
            M2C_FIELD(arg0, f32 *, 0x2CC) = var_fv0;
            break;
        case 3:                                     /* switch 1 */
            if ((u16) M2C_FIELD(D_800AF148, u16 *, 0x2A6) >= 0x1F4U) {
                player_set_anim(0x17U, arg0);
                player_set_anim_frame(0, arg0);
                var_fv0 = 2.0f;
                M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
                goto block_46;
            }
block_41:
            player_set_anim(3U, arg0);
            M2C_FIELD(arg0, u16 *, 0xCA) = 4U;
            break;
        case 23:                                    /* switch 1 */
            goto block_41;
        case 20:                                    /* switch 1 */
            if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x19) {
                player_set_anim(6U, arg0);
                M2C_FIELD(arg0, u16 *, 0x2F6) = 0xEU;
                player_set_anim_frame(6, arg0);
                var_fv0 = 1.6f;
                M2C_FIELD(arg0, s32 *, 0x2F0) = 2;
block_45:
                M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
                goto block_46;
            }
            break;
        case 26:                                    /* switch 1 */
            player_set_anim(3U, arg0);
            var_fv0 = 1.0f;
            goto block_45;
        }
        temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x2F0);
        switch (temp_v0_3) {                        /* switch 2 */
        case 19:                                    /* switch 2 */
        case 20:                                    /* switch 2 */
            if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x19) {
                player_set_anim(6U, arg0);
                M2C_FIELD(arg0, u16 *, 0x2F6) = 0xEU;
                player_set_anim_frame(6, arg0);
                M2C_FIELD(arg0, s32 *, 0x2F0) = 2;
                M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
                M2C_FIELD(arg0, f32 *, 0x2CC) = 1.6f;
            }
            break;
        case 1:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            player_set_anim(1U, arg0);
            var_a0_2 = 4;
block_59:
            player_set_anim_frame(var_a0_2, arg0);
            break;
        case 2:                                     /* switch 2 */
        case 3:                                     /* switch 2 */
        case 13:                                    /* switch 2 */
        case 18:                                    /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
            player_set_anim(3U, arg0);
            var_a0_2 = 4;
            goto block_59;
        case 5:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
            M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
            M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) -M2C_FIELD(arg0, f32 *, 0x2A8);
            M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) -M2C_FIELD(arg0, f32 *, 0x2B0);
            player_set_anim(1U, arg0);
            var_a0_2 = 0xC;
            goto block_59;
        case 16:                                    /* switch 2 */
            player_end_b_move(arg0);
            break;
        case 4:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
            M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
            M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
            player_set_anim(3U, arg0);
            var_a0_2 = 0xC;
            goto block_59;
        case 6:                                     /* switch 2 */
            var_a0_3 = 7;
            M2C_FIELD(arg0, s32 *, 0x2F0) = 8;
            if (M2C_FIELD(arg0, u8 *, 0x2F4) & 3) {
                var_a0_3 = 0xD;
            }
            player_set_anim(var_a0_3, arg0);
            var_a0_2 = 9;
            goto block_59;
        case 7:                                     /* switch 2 */
            temp_v1_4 = M2C_FIELD(arg0, u8 *, 0x2F4);
            if (temp_v1_4 & 3) {
                var_a2 = 0xA;
                if (temp_v1_4 & 1) {
                    var_a2 = 9;
                }
                M2C_FIELD(arg0, s32 *, 0x2F0) = var_a2;
                player_set_anim(0xBU, arg0, M2C_BITWISE(f32, var_a2));
                temp_ft1 = M2C_FIELD(arg0, f32 *, 0x2FC);
                if (!(((temp_ft1 * M2C_FIELD(arg0, f32 *, 0x2A8)) + (M2C_FIELD(arg0, f32 *, 0x304) * M2C_FIELD(arg0, f32 *, 0x2B0))) > 0.0f)) {
                    if (!(M2C_FIELD(arg0, u8 *, 0x2F4) & 2)) {
                        M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) -temp_ft1;
                        M2C_FIELD(arg0, M2C_UNK32 *, 0x2AC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x300);
                        M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) -M2C_FIELD(arg0, f32 *, 0x304);
                    } else {
                        goto block_67;
                    }
                } else {
block_67:
                    M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) M2C_FIELD(arg0, f32 *, 0x2FC);
                    M2C_FIELD(arg0, M2C_UNK32 *, 0x2AC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x300);
                    M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) M2C_FIELD(arg0, f32 *, 0x304);
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
                player_set_anim(3U, arg0);
            }
            break;
        }
    }
    player_update_footstep_sfx(arg0);
    return 1;
}

s32 player_advance_anim_frame(f32 *arg0) {
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xCA) + 1;
    M2C_FIELD(arg0, u16 *, 0xCA) = temp_v1;
    if ((u32) (temp_v1 & 0xFFFF) >= (u8) *(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18))) {
        M2C_FIELD(arg0, u16 *, 0xCA) = 0U;
    }
    return player_nop(arg0, arg0) & 0xFF;
}

s32 player_ride_end(f32 *arg0) {
    player_ride_update();
    return player_nop(arg0) & 0xFF;
}

s32 player_set_anim_frame(s16 arg0, f32 *arg1) {
    if ((u32) (arg0 & 0xFFFF) < (u8) *(&gPlayerAnimFrameCounts + (M2C_FIELD(arg1, u16 *, 0xC8) * 0x18))) {
        M2C_FIELD(arg1, s16 *, 0xCA) = arg0;
        return 1;
    }
    return 0;
}

s32 player_nop(void) {
    return 1;
}

s32 player_set_anim(u32, void *);
    u16 temp_v1;

    if ((arg0 >= 0x2CU) || (*(&gPlayerAnimFrameCounts + (arg0 * 0x18)) == 0)) {
        return 0;
    }
    temp_v1 = M2C_FIELD(arg1, u16 *, 0xC8);
    if ((temp_v1 != arg0) && (arg0 == 3)) {
        if (temp_v1 == 1) {
            M2C_FIELD(arg1, u16 *, 0xCA) = 0U;
        } else {
            M2C_FIELD(arg1, u16 *, 0xCA) = 4U;
        }
    }
    M2C_FIELD(arg1, u16 *, 0xC8) = arg0;
    if ((u16) M2C_FIELD(arg1, u16 *, 0xCA) >= (u8) *(&gPlayerAnimFrameCounts + ((arg0 & 0xFFFF) * 0x18))) {
        M2C_FIELD(arg1, u16 *, 0xCA) = 0U;
    }
    return 1;
}

s32 player_draw(void **arg0, f32 *arg1, s32 arg2) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp58;                                       /* compiler-managed */
    f32 sp5C;                                       /* compiler-managed */
    f32 sp60;                                       /* compiler-managed */
    M2C_UNK sp68;
    M2C_UNK32 spA8;
    M2C_UNK32 spAC;
    M2C_UNK32 spB0;
    f32 spB8;                                       /* compiler-managed */
    M2C_UNK *var_a3;
    M2C_UNK *var_a3_4;
    f32 *temp_s0;
    f32 *var_a2;
    f32 *var_a2_2;
    f32 *var_a2_3;
    f32 *var_a2_4;
    f32 *var_a3_2;
    f32 *var_a3_3;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs3;
    f32 temp_fs3_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u8 temp_v1;

    if ((M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x18) || (M2C_FIELD(D_800AF148, u8 *, 0x2A3) != 0) || ((temp_v1 = M2C_FIELD(D_800AF148, u8 *, 0x490), (((u32) (temp_v1 - 2) < 2U) == 0)) && (temp_v0 = temp_v1 & 0xFF, (((temp_v0 == 4) | (temp_v0 == 1)) == 0)))) {
        var_a3 = &sp68;
        if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x19) {
            var_a2 = arg1;
            do {
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, f32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != (arg1 + 0x40));
            spA8 = 0;
            spB0 = 0;
            spAC = 0x3F800000;
            vec3_rotate_toward(spA8, spAC, spB0, M2C_FIELD(D_800AF148, s32 *, 0x340), M2C_FIELD(D_800AF148, s32 *, 0x344), M2C_FIELD(D_800AF148, s32 *, 0x348), D_800AF148 + 0x2B4, arg1, 0);
        }
        if (M2C_FIELD(arg1, u16 *, 0xC8) == 0x1B) {
            spB8 = 1.0f;
        }
        if (arg2 & 0xFF) {
            osRecvMesg(&D_800E0540, 0, 1);
        }
        anim_key_lerp(M2C_FIELD(arg1, u16 *, 0xC8), M2C_FIELD(arg1, u16 *, 0xCA));
        var_a3_2 = &sp28;
        var_a2_2 = arg1;
        do {
            M2C_FIELD(var_a3_2, f32 *, 0) = M2C_FIELD(var_a2_2, f32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != (arg1 + 0x40));
        temp_fv0 = *(&D_800BCDF8 + (M2C_FIELD(arg1, u16 *, 0xC8) * 0x18));
        spB8 = temp_fv0;
        if (temp_fv0 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, spB8);
            spB8 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
        }
        temp_ft2 = sp28 * M2C_BITWISE(f32, spB8);
        temp_ft5 = sp50 * M2C_BITWISE(f32, spB8);
        temp_ft3 = sp38 * M2C_BITWISE(f32, spB8);
        temp_fs2 = sp48 * M2C_BITWISE(f32, spB8);
        temp_fs0 = sp2C * M2C_BITWISE(f32, spB8);
        temp_fa0 = sp3C * M2C_BITWISE(f32, spB8);
        temp_ft4 = sp4C * M2C_BITWISE(f32, spB8);
        temp_fs1 = sp30 * M2C_BITWISE(f32, spB8);
        temp_fs3 = sp40 * M2C_BITWISE(f32, spB8);
        sp28 = temp_ft2;
        sp50 = temp_ft5;
        sp38 = temp_ft3;
        sp48 = temp_fs2;
        sp2C = temp_fs0;
        sp3C = temp_fa0;
        sp4C = temp_ft4;
        sp30 = temp_fs1;
        sp40 = temp_fs3;
        if (sp58 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp58);
            sp58 = ((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F);
        }
        if (sp5C != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, sp5C);
            sp5C = ((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F);
        }
        if (sp60 != 0.0f) {
            temp_v1_5 = M2C_BITWISE(u16, sp60);
            sp60 = ((temp_v1_5 & 0xFF80) + 0x180) | (temp_v1_5 & 0x7F);
        }
        temp_v0_2 = M2C_FIELD(arg1, u16 *, 0xC8) * 0x18;
        temp_fv1 = (f32) -*(&D_800BCDF2 + temp_v0_2);
        temp_ft2_2 = (f32) -*(&D_800BCDF4 + temp_v0_2);
        temp_fa1 = temp_ft2_2 * temp_ft3;
        temp_ft1 = (f32) -*(&D_800BCDF6 + temp_v0_2);
        temp_fa0_2 = temp_ft2_2 * temp_fa0;
        temp_s0 = arg1 + 0x40;
        sp58 += (temp_fv1 * temp_ft2) + temp_fa1 + (temp_ft1 * temp_fs2);
        sp5C += (temp_fv1 * temp_fs0) + temp_fa0_2 + (temp_ft1 * temp_ft4);
        sp60 += (temp_fv1 * temp_fs1) + (temp_ft2_2 * temp_fs3) + (temp_ft1 * temp_ft5);
        guMtxF2L(temp_fa0_2, temp_fa1, &sp28, temp_s0, var_a2_2, var_a3_2);
        mtx_set_elem(temp_s0, 0xC, mtx_get_elem(temp_s0, 0xC) + D_800A6F08);
        mtx_set_elem(temp_s0, 0xD, mtx_get_elem(temp_s0, 0xD) + D_800A6F0C);
        mtx_set_elem(temp_s0, 0xE, mtx_get_elem(temp_s0, 0xE) + D_800A6F10);
        player_gfx_setup(arg0, temp_s0, M2C_FIELD(arg1, u16 *, 0xC8));
        if (cutscene_allows_input() & 0xFF) {
            player_draw_main_attachment(arg0, &sp28);
        }
        player_spawn_damage_sparks(&sp28);
        var_a3_3 = &sp28;
        if (M2C_FIELD(D_800AF148, u8 *, 0x5CC) != 0) {
            var_a2_3 = D_800AF148 + 0x570;
            do {
                M2C_FIELD(var_a3_3, f32 *, 0) = M2C_FIELD(var_a2_3, f32 *, 0);
                M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
                M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
                M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
                var_a2_3 += 0x10;
                var_a3_3 += 0x10;
            } while (var_a2_3 != (D_800AF148 + 0x5B0));
            temp_fv0_2 = *(&D_800BCDF8 + (M2C_FIELD(D_800AF148, u16 *, 0x56C) * 0x18));
            spB8 = temp_fv0_2;
            if (temp_fv0_2 != 0.0f) {
                temp_v1_6 = M2C_BITWISE(u16, spB8);
                spB8 = ((temp_v1_6 & 0xFF80) + 0x180) | (temp_v1_6 & 0x7F);
            }
            temp_ft2_3 = sp28 * M2C_BITWISE(f32, spB8);
            temp_ft5_2 = sp50 * M2C_BITWISE(f32, spB8);
            temp_ft3_2 = sp38 * M2C_BITWISE(f32, spB8);
            temp_fs2_2 = sp48 * M2C_BITWISE(f32, spB8);
            temp_fs0_2 = sp2C * M2C_BITWISE(f32, spB8);
            temp_fa0_3 = sp3C * M2C_BITWISE(f32, spB8);
            temp_ft4_2 = sp4C * M2C_BITWISE(f32, spB8);
            temp_fs1_2 = sp30 * M2C_BITWISE(f32, spB8);
            temp_fs3_2 = sp40 * M2C_BITWISE(f32, spB8);
            sp28 = temp_ft2_3;
            sp50 = temp_ft5_2;
            sp38 = temp_ft3_2;
            sp48 = temp_fs2_2;
            sp2C = temp_fs0_2;
            sp3C = temp_fa0_3;
            sp4C = temp_ft4_2;
            sp30 = temp_fs1_2;
            sp40 = temp_fs3_2;
            if (sp58 != 0.0f) {
                temp_v1_7 = M2C_BITWISE(u16, sp58);
                sp58 = ((temp_v1_7 & 0xFF80) + 0x180) | (temp_v1_7 & 0x7F);
            }
            if (sp5C != 0.0f) {
                temp_v1_8 = M2C_BITWISE(u16, sp5C);
                sp5C = ((temp_v1_8 & 0xFF80) + 0x180) | (temp_v1_8 & 0x7F);
            }
            if (sp60 != 0.0f) {
                temp_v1_9 = M2C_BITWISE(u16, sp60);
                sp60 = ((temp_v1_9 & 0xFF80) + 0x180) | (temp_v1_9 & 0x7F);
            }
            temp_v0_3 = M2C_FIELD(D_800AF148, u16 *, 0x56C) * 0x18;
            temp_fv1_2 = (f32) -*(&D_800BCDF2 + temp_v0_3);
            temp_ft2_4 = (f32) -*(&D_800BCDF4 + temp_v0_3);
            temp_fa1_2 = temp_ft2_4 * temp_ft3_2;
            temp_ft1_2 = (f32) -*(&D_800BCDF6 + temp_v0_3);
            temp_fa0_4 = temp_ft2_4 * temp_fa0_3;
            sp58 = M2C_BITWISE(f32, sp58) + ((temp_fv1_2 * temp_ft2_3) + temp_fa1_2 + (temp_ft1_2 * temp_fs2_2));
            sp5C = M2C_BITWISE(f32, sp5C) + ((temp_fv1_2 * temp_fs0_2) + temp_fa0_4 + (temp_ft1_2 * temp_ft4_2));
            sp60 = M2C_BITWISE(f32, sp60) + ((temp_fv1_2 * temp_fs1_2) + (temp_ft2_4 * temp_fs3_2) + (temp_ft1_2 * temp_ft5_2));
            guMtxF2L(temp_fa0_4, temp_fa1_2, &sp28, D_800AF148 + 0x4E0, var_a2_3, var_a3_3);
            mtx_set_elem(D_800AF148 + 0x4E0, 0xC, mtx_get_elem(D_800AF148 + 0x4E0, 0xC) + D_800A6F08);
            mtx_set_elem(D_800AF148 + 0x4E0, 0xD, mtx_get_elem(D_800AF148 + 0x4E0, 0xD) + D_800A6F0C);
            mtx_set_elem(D_800AF148 + 0x4E0, 0xE, mtx_get_elem(D_800AF148 + 0x4E0, 0xE) + D_800A6F10);
            anim_stream_advance(arg0);
            player_draw_boss_attachment(arg0, &sp28);
        }
        M2C_FIELD(D_800AF148, f32 *, 0x458) = (f32) *((M2C_FIELD(arg1, u16 *, 0xCA) * 8) + *(&D_800BCE04 + (M2C_FIELD(arg1, u16 *, 0xC8) * 0x18)));
        M2C_FIELD(D_800AF148, f32 *, 0x45C) = (f32) M2C_FIELD(((M2C_FIELD(arg1, u16 *, 0xCA) * 8) + *(&D_800BCE04 + (M2C_FIELD(arg1, u16 *, 0xC8) * 0x18))), f32 *, 4);
        if ((((u32) (M2C_FIELD(D_800AF148, s32 *, 0x2F0) - 7) < 2U) || (M2C_FIELD(D_800AF148, s32 *, 0x2F4) & 0x38000000)) && (M2C_FIELD(D_800AF148, s32 *, 0xF4) != 4)) {
            player_draw_weapon(arg0, &sp28, arg1);
        }
        if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x19) {
            var_a2_4 = arg1;
            var_a3_4 = &sp68;
            do {
                M2C_FIELD(var_a2_4, f32 *, 0) = M2C_FIELD(var_a3_4, f32 *, 0);
                M2C_FIELD(var_a2_4, s32 *, 4) = (s32) M2C_FIELD(var_a3_4, s32 *, 4);
                M2C_FIELD(var_a2_4, s32 *, 8) = (s32) M2C_FIELD(var_a3_4, s32 *, 8);
                M2C_FIELD(var_a2_4, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_4, s32 *, 0xC);
                var_a3_4 += 0x10;
                var_a2_4 += 0x10;
            } while (var_a3_4 != &spA8);
        }
    }
    return 1;
}

void player_build_matrix(f32 *arg0, f32 *arg1, s32 arg2) {
    f32 sp10;
    f32 sp1C;
    f32 sp28;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp58;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    f32 sp78;
    f32 sp7C;
    f32 sp80;
    f32 sp88;
    f32 sp8C;
    f32 sp90;
    f32 sp94;
    f32 sp98;
    f32 sp9C;
    f32 spA0;
    f32 spA4;
    f32 spA8;
    f32 spAC;
    f32 spB0;
    f32 spB4;
    f32 spB8;
    f32 spBC;
    f32 spC0;
    f32 spC4;
    f32 spC8;
    f32 spCC;
    f32 spD0;
    f32 spD8;
    f32 spDC;
    f32 spE0;
    f32 spE8;
    f32 spEC;
    f32 spF0;
    f32 spF8;
    f32 spFC;
    f32 sp100;
    f32 sp108;                                      /* compiler-managed */
    f32 *var_a2;
    f32 *var_a2_2;
    f32 *var_a3;
    f32 *var_a3_2;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_ft4_3;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_v1_5;
    s32 var_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 var_v1;
    void *temp_s0;
    void *var_t0;
    void *var_t0_2;

    if (arg2 & 0xFF) {
        var_a3 = &spC8;
        var_a2 = arg1;
        do {
            M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2, f32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (arg1 + 0x40));
    } else {
        var_a3 = &spC8;
        var_a2_2 = arg1;
        do {
            M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2_2, f32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
            var_a2_2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2_2 != (arg1 + 0x40));
    }
    temp_fv0 = *(&D_800BCDF8 + (M2C_FIELD(arg1, u16 *, 0xC8) * 0x18));
    sp108 = temp_fv0;
    if (temp_fv0 != 0.0f) {
        temp_v1 = M2C_BITWISE(u16, sp108);
        sp108 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
    }
    temp_ft2 = spC8 * M2C_BITWISE(f32, sp108);
    temp_ft5 = spF0 * M2C_BITWISE(f32, sp108);
    temp_ft3 = spD8 * M2C_BITWISE(f32, sp108);
    temp_fs2 = spE8 * M2C_BITWISE(f32, sp108);
    temp_fs0 = spCC * M2C_BITWISE(f32, sp108);
    temp_fa0 = spDC * M2C_BITWISE(f32, sp108);
    temp_ft4 = spEC * M2C_BITWISE(f32, sp108);
    temp_fs1 = spD0 * M2C_BITWISE(f32, sp108);
    temp_fs3 = spE0 * M2C_BITWISE(f32, sp108);
    spC8 = temp_ft2;
    spF0 = temp_ft5;
    spD8 = temp_ft3;
    spE8 = temp_fs2;
    spCC = temp_fs0;
    spDC = temp_fa0;
    spEC = temp_ft4;
    spD0 = temp_fs1;
    spE0 = temp_fs3;
    if (spF8 != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, spF8);
        spF8 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
    }
    if (spFC != 0.0f) {
        temp_v1_3 = M2C_BITWISE(u16, spFC);
        spFC = ((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F);
    }
    if (sp100 != 0.0f) {
        temp_v1_4 = M2C_BITWISE(u16, sp100);
        sp100 = ((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F);
    }
    temp_v1_5 = M2C_FIELD(arg1, u16 *, 0xC8) * 0x18;
    temp_fv1 = (f32) -*(&D_800BCDF2 + temp_v1_5);
    temp_ft2_2 = (f32) -*(&D_800BCDF4 + temp_v1_5);
    temp_fa1 = temp_ft2_2 * temp_ft3;
    temp_fa0_2 = temp_ft2_2 * temp_fa0;
    temp_ft1 = (f32) -*(&D_800BCDF6 + temp_v1_5);
    spF8 += (temp_fv1 * temp_ft2) + temp_fa1 + (temp_ft1 * temp_fs2);
    spFC += (temp_fv1 * temp_fs0) + temp_fa0_2 + (temp_ft1 * temp_ft4);
    sp100 += (temp_fv1 * temp_fs1) + (temp_ft2_2 * temp_fs3) + (temp_ft1 * temp_ft5);
    if (M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 8) {
        var_v1 = M2C_FIELD(D_800AF148, u16 *, 0x31E);
        var_v0 = var_v1 * 2;
    } else {
        var_v1 = M2C_FIELD(arg1, u16 *, 0xC8);
        var_v0 = var_v1 * 2;
    }
    temp_s0 = M2C_FIELD(((*(&D_800BCDF0 + ((var_v0 + var_v1) * 8)) * 0x1C) + &D_800BCD40), void **, 0x18);
    sp68 = (f32) M2C_FIELD(temp_s0, s16 *, 0x40);
    sp6C = (f32) M2C_FIELD(temp_s0, s16 *, 0x42);
    sp70 = (f32) M2C_FIELD(temp_s0, s16 *, 0x44);
    mtxf_mul_vec3_affine(M2C_BITWISE(f32 *, temp_fa0_2), M2C_BITWISE(f32 *, temp_fa1), &sp10, &sp68, &spC8, var_a3);
    sp68 = (f32) M2C_FIELD(temp_s0, s16 *, 0x60);
    sp6C = (f32) M2C_FIELD(temp_s0, s16 *, 0x62);
    sp70 = (f32) M2C_FIELD(temp_s0, s16 *, 0x64);
    mtxf_mul_vec3_affine(&sp1C, &sp68, &spC8);
    sp68 = (f32) M2C_FIELD(temp_s0, s16 *, 0x50);
    sp6C = (f32) M2C_FIELD(temp_s0, s16 *, 0x52);
    sp70 = (f32) M2C_FIELD(temp_s0, s16 *, 0x54);
    mtxf_mul_vec3_affine(&sp28, &sp68, &spC8);
    sp48 = sp1C - sp10;
    sp4C = sp20 - sp14;
    sp50 = sp24 - sp18;
    sp38 = sp28 - sp1C;
    sp40 = sp30 - sp24;
    sp3C = sp2C - sp20;
    vec3_normalize(M2C_BITWISE(M2C_UNK *, sp20), M2C_BITWISE(void *, sp24), M2C_BITWISE(f32, &sp38));
    vec3_normalize((M2C_UNK *) &sp48);
    vec3_cross(&sp58, &sp38, &sp48);
    sp88 = sp38;
    sp8C = sp3C;
    sp90 = sp40;
    spA8 = sp48;
    spAC = sp4C;
    spB0 = sp50;
    sp98 = -sp58;
    sp9C = -sp5C;
    spA0 = -sp60;
    mtxf_orthogonalize(sp38, sp3C, &sp88);
    spB4 = 0.0f;
    spA4 = 0.0f;
    sp94 = 0.0f;
    spC4 = 1.0f;
    temp_fs0_2 = (f32) M2C_FIELD((arg1 + (M2C_FIELD(arg1, s32 *, 0x27C) * 0x18)), s16 *, 0x110);
    sp78 = temp_fs0_2;
    temp_fs0_3 = temp_fs0_2 + 7.0f;
    temp_ft4_2 = (f32) M2C_FIELD((arg1 + (M2C_FIELD(arg1, s32 *, 0x27C) * 0x18)), s16 *, 0x112);
    sp7C = temp_ft4_2;
    temp_ft4_3 = temp_ft4_2 + 2.0f;
    temp_fa1_2 = sp9C * temp_ft4_3;
    temp_fs1_2 = (f32) M2C_FIELD((arg1 + (M2C_FIELD(arg1, s32 *, 0x27C) * 0x18)), s16 *, 0x114);
    temp_fa0_3 = spAC * temp_fs1_2;
    sp78 = temp_fs0_3;
    sp7C = temp_ft4_3;
    sp80 = temp_fs1_2;
    spB8 = ((sp10 + sp1C) * 0.5f) + (sp88 * temp_fs0_3) + (spA8 * temp_fs1_2) + (sp98 * temp_ft4_3);
    spBC = ((sp14 + sp20) * 0.5f) + (sp8C * temp_fs0_3) + temp_fa0_3 + temp_fa1_2;
    spC0 = ((sp18 + sp24) * 0.5f) + (sp90 * temp_fs0_3) + (spB0 * temp_fs1_2) + (spA0 * temp_ft4_3);
    if (arg2 & 0xFF) {
        var_t0 = arg1 + 0x23C;
        var_a3_2 = &sp88;
        do {
            M2C_FIELD(var_t0, f32 *, 0) = (f32) M2C_FIELD(var_a3_2, f32 *, 0);
            M2C_FIELD(var_t0, s32 *, 4) = (s32) M2C_FIELD(var_a3_2, s32 *, 4);
            M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(var_a3_2, s32 *, 8);
            M2C_FIELD(var_t0, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_2, s32 *, 0xC);
            var_a3_2 += 0x10;
            var_t0 += 0x10;
        } while (var_a3_2 != &spC8);
    } else {
        var_t0_2 = arg1 + 0x23C;
        var_a3_2 = &sp88;
        do {
            M2C_FIELD(var_t0_2, f32 *, 0) = (f32) M2C_FIELD(var_a3_2, f32 *, 0);
            M2C_FIELD(var_t0_2, s32 *, 4) = (s32) M2C_FIELD(var_a3_2, s32 *, 4);
            M2C_FIELD(var_t0_2, s32 *, 8) = (s32) M2C_FIELD(var_a3_2, s32 *, 8);
            M2C_FIELD(var_t0_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_2, s32 *, 0xC);
            var_a3_2 += 0x10;
            var_t0_2 += 0x10;
        } while (var_a3_2 != &spC8);
    }
    if (arg0 != NULL) {
        guMtxF2L(temp_fa0_3, temp_fa1_2, &sp88, arg0, &spC8, var_a3_2);
        mtx_set_elem(arg0, 0xC, mtx_get_elem(arg0, 0xC) + D_800A6F08);
        mtx_set_elem(arg0, 0xD, mtx_get_elem(arg0, 0xD) + D_800A6F0C);
        mtx_set_elem(arg0, 0xE, mtx_get_elem(arg0, 0xE) + D_800A6F10);
    }
}

s32 player_draw_weapon(void **arg0, f32 *arg2) {
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_v1;
    void *var_s0;

    temp_s0 = *arg0;
    if (M2C_FIELD(arg2, s32 *, 0x27C) != 4) {
        M2C_FIELD(temp_s0, s32 *, 0) = 0x01020040;
        M2C_FIELD(temp_s0, void **, 4) = (void *) (arg2 + 0x80000080);
        var_s0 = temp_s0 + 8;
        temp_s1 = M2C_FIELD(model_table_lookup(M2C_FIELD((arg2 + (M2C_FIELD(arg2, s32 *, 0x27C) * 0x18)), u16 *, 0x10E)), void **, 0xC);
        model_load(M2C_FIELD((arg2 + (M2C_FIELD(arg2, s32 *, 0x27C) * 0x18)), u16 *, 0x10E), 0, 0);
        if ((temp_s1 != NULL) && (M2C_FIELD(temp_s1, s32 *, 8) != 0)) {
            M2C_FIELD(temp_s0, s32 *, 8) = 0xBC000C06;
            temp_s0_2 = var_s0 + 8;
            M2C_FIELD(var_s0, s32 *, 4) = (s32) M2C_FIELD(temp_s1, s32 *, 0xC);
            temp_v1 = temp_s0_2;
            M2C_FIELD(var_s0, s32 *, 8) = 0x06000000;
            var_s0 = temp_s0_2 + 8;
            M2C_FIELD(temp_v1, s32 *, 4) = (s32) M2C_FIELD(temp_s1, s32 *, 8);
        }
        *arg0 = var_s0;
    }
    return 1;
}

void player_update_footstep_sfx(f32 *arg0) {
    s32 temp_a1;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s2_2;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u16 temp_s0;
    u16 temp_s2;
    u32 var_v1;
    u8 temp_v1;
    u8 var_v0_3;
    void *temp_v0;
    void *temp_v0_2;

    temp_s2 = M2C_FIELD(arg0, u16 *, 0xC8);
    temp_s0 = M2C_FIELD(arg0, u16 *, 0xCA);
    var_s3 = 0;
    temp_v0 = player_get_ground_obj();
    if (M2C_FIELD(arg0, u8 *, 0x295) == 0) {
        if (temp_v0 == NULL) {
            goto block_17;
        }
        temp_v0_2 = M2C_FIELD(temp_v0, void **, 0xC);
        if (temp_v0_2 == NULL) {
block_17:
            gFootstepSfxA = 1;
            var_v0 = 2;
            goto block_19;
        }
        temp_v1 = M2C_FIELD(temp_v0_2, u8 *, 0x1A);
        switch (temp_v1) {                          /* switch 1 */
        case 0:                                     /* switch 1 */
            gFootstepSfxA = 1;
            var_v0 = 2;
            goto block_19;
        case 1:                                     /* switch 1 */
            gFootstepSfxA = 0x181;
            var_v0 = 0x182;
            goto block_19;
        case 2:                                     /* switch 1 */
            gFootstepSfxA = 0x10A;
            if (gFootstepAltCount == 0) {
                var_v0 = 0x79;
                goto block_19;
            }
            gFootstepSfxB = 0x10B;
            gFootstepAltCount -= 1;
            var_v1 = temp_s2 & 0xFFFF;
            break;
        case 3:                                     /* switch 1 */
            gFootstepSfxA = 7;
            var_v0 = 8;
            goto block_19;
        case 5:                                     /* switch 1 */
            gFootstepSfxA = 0x121;
            var_v0 = 0x122;
            goto block_19;
        case 6:                                     /* switch 1 */
            gFootstepSfxA = 0x146;
            var_v0 = 0x147;
            goto block_19;
        }
    } else {
    case 4:                                         /* switch 1 */
        gFootstepSfxA = 9;
        var_v0 = 0xA;
block_19:
        gFootstepSfxB = var_v0;
    default:                                        /* switch 1 */
        var_v1 = temp_s2 & 0xFFFF;
    }
    switch (var_v1) {                               /* switch 2 */
    case 23:                                        /* switch 2 */
        temp_s0_2 = temp_s0 & 0xFFFF;
        if (temp_s0_2 == 0xA) {
            sfx_play_if_idle(&D_800D3720, 0x5C, 0x7F, 0x64, arg0, 1);
        }
        var_v0_2 = 0 & 0xFF;
        if (temp_s0_2 == 0x27) {
            sfx_play_if_idle(&D_800D3720, 0x5D, 0x7F, 0x64, arg0, 1);
            var_v0_2 = 0 & 0xFF;
        }
        break;
    case 9:                                         /* switch 2 */
        temp_v1_2 = temp_s0 == 1;
        temp_a1 = M2C_FIELD(&gPrevAnimMode, u8 *, 1) & 0xFF;
        var_v0_3 = M2C_FIELD(&gPrevAnimMode, u8 *, 1) + 1;
        if (((temp_a1 == 0) & temp_v1_2) || (var_v0_3 = M2C_FIELD(&gPrevAnimMode, u8 *, 1) + 1, (((temp_a1 == 6) & temp_v1_2) != 0))) {
            M2C_FIELD(&gPrevAnimMode, u8 *, 1) = var_v0_3;
            var_v0_2 = 0 & 0xFF;
        } else {
        default:                                    /* switch 2 */
block_62:
            var_v0_2 = var_s3 & 0xFF;
        }
        break;
    case 10:                                        /* switch 2 */
        if ((M2C_FIELD(&gPrevAnimMode, u8 *, 1) & 0xFF) == 9) {
            M2C_FIELD(&gPrevAnimMode, u8 *, 1) = 0U;
        } else if ((temp_s0 & 0xFFFF) == 1) {
            M2C_FIELD(&gPrevAnimMode, u8 *, 1) = (u8) (M2C_FIELD(&gPrevAnimMode, u8 *, 1) + 1);
        }
        gSfxPlayerUnk1E8 = -1;
        gSfxPlayerUnk1EC = -1;
        var_v0_2 = 0 & 0xFF;
        break;
    case 0:                                         /* switch 2 */
        temp_s2_2 = temp_s0 & 0xFFFF;
        if (temp_s2_2 == 5) {
            sfx_play(&D_800D3720, gFootstepSfxA, 0x7F, 0x64, arg0, 1);
        }
        var_v0_4 = temp_s0 & 0xFFFF;
        if (temp_s2_2 == 0x11) {
            sfx_play(&D_800D3720, gFootstepSfxB, 0x7F, 0x64, arg0, 1);
            if (gFootstepSfxB == 0x79) {
                gFootstepAltCount = 0xC8;
            }
            var_v0_4 = temp_s0 & 0xFFFF;
        }
        var_v1_2 = var_v0_4 == 5;
        var_v0_5 = var_v0_4 ^ 0x11;
block_60:
        var_v0_2 = 0 & 0xFF;
        if ((var_v1_2 | (var_v0_5 == 0)) != 0) {
            var_s3 = 1;
            goto block_62;
        }
        break;
    case 1:                                         /* switch 2 */
        temp_s0_3 = temp_s0 & 0xFFFF;
        var_v1_3 = temp_s0_3 ^ 0x11;
        if (temp_s0_3 == 5) {
            var_s3 = 1;
            sfx_play(&D_800D3720, gFootstepSfxA, 0x7F, 0x64, arg0, 1);
            var_v1_3 = temp_s0_3 ^ 0x11;
        }
        if ((((var_v1_3 == 0) | (temp_s0_3 == 0x19)) != 0) && (sfx_play(&D_800D3720, gFootstepSfxB, 0x7F, 0x64, arg0, 1), var_s3 = 1, (gFootstepSfxB == 0x79))) {
            gFootstepAltCount = 0xC8;
            var_v0_2 = 1 & 0xFF;
        } else {
            goto block_62;
        }
        break;
    case 22:                                        /* switch 2 */
        var_v0_2 = 0 & 0xFF;
        if (temp_s0 == 0) {
            music_stop_sfx();
            sfx_play_voice_line(&D_800D3720, 0x77, 0x7F, 0x64, &D_800E9BD0, 0, 1);
            var_v0_2 = 0 & 0xFF;
        }
        break;
    case 12:                                        /* switch 2 */
        temp_s0_4 = temp_s0 & 0xFFFF;
        if (temp_s0_4 == 9) {
            sfx_play(&D_800D3720, 0x62, 0x7F, 0x64, arg0, 1);
        }
        var_v0_2 = 0 & 0xFF;
        if (temp_s0_4 == 0xF) {
            sfx_play(&D_800D3720, 0x62, 0x7F, 0x64, arg0, 1);
            var_v0_2 = 0 & 0xFF;
        }
        break;
    case 6:                                         /* switch 2 */
        temp_v1_3 = temp_s0 & 0xFFFF;
        var_v0_2 = 0 & 0xFF;
        if (temp_v1_3 == 1) {
            sfx_play(&D_800D3720, 0x7B, 0x7F, 0x64, arg0, temp_v1_3);
            var_v0_2 = 0 & 0xFF;
        }
        break;
    case 4:                                         /* switch 2 */
        temp_s0_5 = temp_s0 & 0xFFFF;
        if (temp_s0_5 == 4) {
            sfx_play(&D_800D3720, 0x72, 0x7F, 0x64, arg0, 1);
        }
        var_v1_4 = temp_s0_5 ^ 4;
        if (temp_s0_5 == 0x10) {
            sfx_play(&D_800D3720, 0x73, 0x7F, 0x64, arg0, 1);
            var_v1_4 = temp_s0_5 ^ 4;
        }
        var_v1_2 = var_v1_4 == 0;
        var_v0_5 = temp_s0_5 ^ 0x10;
        goto block_60;
    }
    if (var_v0_2 != 0) {
        save_set(6, M2C_FIELD(D_800AF154, u16 *, 0x168), save_get(6, M2C_FIELD(D_800AF154, u16 *, 0x168)) + 1);
    }
}

void player_spawn_puff(f32 *arg0) {
    f32 sp18;
    s32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 temp_a0;
    f32 temp_fv1;
    s32 var_s1;

    var_s1 = 0;
    do {
        temp_a0 = M2C_FIELD(arg0, f32 *, 0x38);
        sp18 = M2C_FIELD(arg0, f32 *, 0x30);
        sp1C = M2C_FIELD(arg0, s32 *, 0x34);
        sp20 = temp_a0;
        var_s1 += 1;
        temp_fv1 = (-M2C_FIELD(arg0, f32 *, 0) * 0.1f) + (rand_signed_float(temp_a0) * 0.07f);
        sp2C = 0.1f;
        sp28 = temp_fv1;
        sp30 = (-M2C_FIELD(arg0, f32 *, 0x20) * 0.1f) + (rand_signed_float() * 0.07f);
        M2C_FIELD(obj_spawn(0x8C0819, 0x1E, &sp18, 1.5f, &sp28, 0), s16 *, 0x60) = 8;
    } while (var_s1 < 3);
}

void player_play_weapon_end_sfx(f32 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x27C) == 3) {
        sfx_stop_obj_id(&D_800D3720, 0x19B, arg0, 1);
    }
}

s32 player_is_invulnerable(void *arg0) {
    s32 temp_a1;
    s32 var_v0;

    var_v0 = 1;
    if (M2C_FIELD(D_800AF148, u8 *, 0x2A3) == 0) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x2F0);
        var_v0 = 1;
        if (((u32) (temp_a1 - 0x10) >= 2U) && ((M2C_FIELD(arg0, u16 *, 0xC8) == 0x1F) || ((var_v0 = 0, (temp_a1 == 0x18)) && (var_v0 = 0, (M2C_FIELD(arg0, u8 *, 0x490) == 3))))) {
            var_v0 = 1;
        }
    }
    return var_v0;
}

void player_spawn_sparkle(f32 *arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 temp_a1;
    void *temp_v0;

    temp_a1 = M2C_FIELD(arg0, f32 *, 0x38);
    sp18 = M2C_FIELD(arg0, f32 *, 0x30);
    sp1C = M2C_FIELD(arg0, f32 *, 0x34);
    sp20 = temp_a1;
    sp1C += 3.0f;
    temp_v0 = obj_spawn(0x094D04B0, 0x14, &sp18, rand_signed_float(temp_a1) + 4.0f, NULL, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x5C) = 1;
    }
}
