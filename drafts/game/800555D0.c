#include "common.h"

M2C_UNK music_stream_init(M2C_UNK *);                   /* extern */
M2C_UNK music_stream_play(s8);                          /* extern */
s32 dialog_is_open(u8 *);                            /* extern */
void *model_table_lookup(u16);                           /* extern */
M2C_UNK asset_load(u16, M2C_UNK, u8 *);          /* extern */
M2C_UNK model_load(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK enemy_resolve_params(s32);                         /* extern */
M2C_UNK char_anim_stream(M2C_UNK *, u16);              /* extern */
M2C_UNK char_anim_update_bones(void *);                      /* extern */
void *char_create_at(f32, f32, void *, s32, M2C_UNK *); /* extern */
M2C_UNK shadow_volume_build(void *, u16);                 /* extern */
M2C_UNK save_write();                            /* extern */
s32 save_get(M2C_UNK, s32);                    /* extern */
M2C_UNK save_set(M2C_UNK, s32, s32);           /* extern */
M2C_UNK save_restore_level_flags(void *);                      /* extern */
s32 level_get_start_weapon();                                /* extern */
s32 levobj_props_has_flag800(s32, M2C_UNK);                    /* extern */
s32 levobj_props_has_flagC000(s32, s32);                        /* extern */
void *mover_create(void *, s32);                   /* extern */
M2C_UNK levobj_load_props(void *, s32);                 /* extern */
M2C_UNK trigger_fire(void *, s16, u8, void *);     /* extern */
s32 rle_read_byte(M2C_UNK *);                       /* extern */
M2C_UNK rle_init(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
s32 sfx_obj_is_playing_id(M2C_UNK *, void *, u16);          /* extern */
M2C_UNK sfx_play(u8 *, u16, M2C_UNK, u8, void *, s32); /* extern */
M2C_UNK sfx_stop_obj_id(u8 *, u16, void *, M2C_UNK);  /* extern */
M2C_UNK sfx_set_volume(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK shadow_find_ground(M2C_UNK *, f32, f32, f32, s32); /* extern */
s32 rand_range(M2C_UNK);                         /* extern */
M2C_UNK mtxf_orthogonalize(void *);                      /* extern */
M2C_UNK debug_printf(M2C_UNK *, u16, u32, s16);    /* extern */
f32 mtx_get_elem_f(void *, M2C_UNK);                 /* extern */
M2C_UNK mtx_mul_vec3s(s16 *, s32, s32);             /* extern */
M2C_UNK *heap_reserve(f32, f32, s32, s32);         /* extern */
s32 heap_reserve_aligned(s32);                             /* extern */
M2C_UNK mtx_mul_vec3(f32 *, void *, s32);          /* extern */
M2C_UNK vec3_normalize(f32 *, f32, f32 *, M2C_UNK);  /* extern */
M2C_UNK MusInitialize(s32 *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK MusStop(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK MusHandleStop(s32, M2C_UNK);                /* extern */
M2C_UNK MusHandleSetVolume(s32, s32);                    /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, f32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(M2C_UNK *, f32);              /* extern */
f32 sqrtf(f32);               /* extern */
M2C_UNK guMtxF2L(f32 *, s32, f32 *, M2C_UNK *); /* extern */
M2C_UNK guMtxL2F(void *, s32, void *, M2C_UNK *); /* extern */
s32 strlen(s32);                             /* extern */
M2C_UNK memcpy(s32, s32, s32);               /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
f64 floor(f64);                             /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
f64 sqrt(f64, u8, s32);                    /* extern */
M2C_UNK strcpy(s32, s32);                    /* extern */
s16 lights_update(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg6, f32 arg7, void *, void *); /* static */
s32 level_set_light(s32 arg0, u8 arg1, u8 arg2, u8 arg3, f32 *arg4, f32 *); /* static */
void gamma_correct_rgb8_alt(void *arg0);                     /* static */
void music_fade_out(f32 arg0, s32 arg1);             /* static */
void music_set_track_volume(f32 arg0);                       /* static */
void music_reset();                               /* static */
void music_switch_track();                               /* static */
void music_update_ambient();                               /* static */
extern M2C_UNK romLevels;
extern M2C_UNK romText;
extern M2C_UNK romMusicWaveBank;
extern s32 D_80000300;
extern M2C_UNK D_800A6F98;
extern M2C_UNK D_800A6FC0;
extern u8 gPlayerLightingOn;
extern f32 gDynLightScale;
extern u16 D_800A87E8;
extern u16 gDynLightCount;
extern s16 gPlayerLightCount;
extern M2C_UNK gGammaTable;
extern M2C_UNK gGammaTableAlt;
extern f32 gDynLightTimer;
extern M2C_UNK D_800A8A00;
extern M2C_UNK D_800A8A04;
extern M2C_UNK D_800A8A0C;
extern M2C_UNK D_800A8A10;
extern M2C_UNK D_800A8A14;
extern M2C_UNK D_800A8A18;
extern M2C_UNK D_800A8A1C;
extern M2C_UNK D_800A8A20;
extern M2C_UNK D_800A8A24;
extern M2C_UNK D_800A8A28;
extern M2C_UNK D_800A8A2C;
extern M2C_UNK D_800A8A30;
extern M2C_UNK D_800A8A34;
extern M2C_UNK D_800A8A38;
extern M2C_UNK D_800A8A3C;
extern M2C_UNK gLevelFogGreen;
extern M2C_UNK gLevelFogBlue;
extern M2C_UNK D_800A8A40;
extern M2C_UNK D_800A8A48;
extern M2C_UNK D_800A8A4C;
extern M2C_UNK D_800A8A50;
extern M2C_UNK D_800A8A54;
extern M2C_UNK D_800A8A58;
extern M2C_UNK D_800A8A5C;
extern M2C_UNK D_800A8A60;
extern M2C_UNK D_800A8A64;
extern s32 gLevelAssetBase;
extern s32 gLevelAssetCurrent;
extern f32 gLevelTracks;
extern f32 D_800A93D8;
extern f32 D_800A93DC;
extern f32 D_800A93E0;
extern f32 D_800A93E8;
extern f32 D_800A940C;
extern f32 D_800A9410;
extern s32 D_800A9CB8;
extern s16 D_800A9CBC;
extern s8 gCurTrack;
extern u8 gStreamPlaying;
extern M2C_UNK gSfxTable;
extern void *D_800AF148;
extern void *D_800AF154;
extern u8 gVideoGamma;
extern f32 D_800AF164;
extern f32 D_800AF1C0;
extern M2C_UNK D_800AF200;
extern M2C_UNK gLitVtxList;
extern M2C_UNK D_800D2974;
extern M2C_UNK D_800D2976;
extern M2C_UNK D_800D2977;
extern M2C_UNK D_800D2978;
extern M2C_UNK D_800D2979;
extern M2C_UNK D_800D3720;
extern s8 gLowHealthLineReady;
extern s8 gHurtVoiceMuted;
extern f32 D_800D3BEC;
extern f32 D_800D3BF0;
extern f32 gMusicTrackVolume;
extern f32 D_800D3BF8;
extern f32 D_800D3BFC;
extern f32 D_800D3C00;
extern f32 D_800D3C04;
extern f32 D_800D3C08;
extern f32 gMusicOutVolume;
extern u8 gMusicFadeFrames;
extern s8 gNextTrack;
extern f32 gMusicVolumeOverride;
extern s8 gSfxEnabled;
extern u8 gMusicEnabled;
extern s32 gAmbientIndex;
extern u16 D_800D3C24;
extern u8 gAmbientPitch;
extern u8 gAmbientDelay;
extern u8 gAmbientActive;
extern u8 gAmbientStarted;
extern u8 gAmbientRestartsMusic;
extern M2C_UNK D_800D6208;
extern M2C_UNK D_800DFB58;
extern M2C_UNK gDynLights;
extern M2C_UNK D_800DFDE8;
extern M2C_UNK D_800DFDEC;
extern M2C_UNK D_800DFDF0;
extern M2C_UNK D_800DFDF1;
extern M2C_UNK D_800DFDF2;
extern M2C_UNK D_800DFDF3;
extern M2C_UNK D_800DFDF4;
extern u8 gFlashLightTimer;
extern s32 gFlashLightState;
extern u8 D_800E01B4;
extern void *D_800E03D0;
extern s16 D_800E03E8;
extern s32 gDeathCause;
extern M2C_UNK D_800E0540;
extern M2C_UNK *gMusicFxBank;
extern M2C_UNK gMusicFxBankBuf;
extern s32 gCollisionObjs;
extern M2C_UNK gCollisionCellSize;
extern u16 gCollisionCellScale;
extern u16 D_800E9DA8;
extern u16 D_800E9DAA;
extern M2C_UNK *gMusicPtrBank;
extern M2C_UNK gMusConfigHeap;
extern M2C_UNK gMusicPtrBankBuf;
extern M2C_UNK romMusicPtrBank;
extern M2C_UNK romMusicPtrBankEnd;
extern M2C_UNK romMusicFxBankEnd;

void color_rgb_to_hsv(f32 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;

    var_v0 = 1;
    var_ft1 = 0.0f;
    var_ft2 = 0.0f;
    if (!(arg1 <= arg0)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(arg2 <= arg0)) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        var_ft1 = arg0;
    } else {
        var_v0_2 = 1;
        if (!(arg0 <= arg1)) {
            var_v0_2 = 0;
        }
        var_v1_2 = 1;
        if (!(arg2 <= arg1)) {
            var_v1_2 = 0;
        }
        if (var_v0_2 & var_v1_2) {
            var_ft1 = arg1;
        } else {
            var_v0_3 = 1;
            if (!(arg0 <= arg2)) {
                var_v0_3 = 0;
            }
            var_v1_3 = 1;
            if (!(arg1 <= arg2)) {
                var_v1_3 = 0;
            }
            if (var_v0_3 & var_v1_3) {
                var_ft1 = arg2;
            }
        }
    }
    var_v0_4 = 1;
    if (!(arg0 <= arg1)) {
        var_v0_4 = 0;
    }
    var_v1_4 = 1;
    if (!(arg0 <= arg2)) {
        var_v1_4 = 0;
    }
    if (var_v0_4 & var_v1_4) {
        var_ft2 = arg0;
    } else {
        var_v0_5 = 1;
        if (!(arg1 <= arg0)) {
            var_v0_5 = 0;
        }
        var_v1_5 = 1;
        if (!(arg1 <= arg2)) {
            var_v1_5 = 0;
        }
        if (var_v0_5 & var_v1_5) {
            var_ft2 = arg1;
        } else {
            var_v0_6 = 1;
            if (!(arg2 <= arg0)) {
                var_v0_6 = 0;
            }
            var_v1_6 = 1;
            if (!(arg2 <= arg1)) {
                var_v1_6 = 0;
            }
            if (var_v0_6 & var_v1_6) {
                var_ft2 = arg2;
            }
        }
    }
    var_fv0 = 0.0f;
    *arg5 = var_ft1;
    if (var_ft1 != 0.0f) {
        var_fv0 = (var_ft1 - var_ft2) / var_ft1;
    }
    *arg4 = var_fv0;
    if (*arg4 == 0.0f) {
        *arg3 = 0.0f;
        return;
    }
    temp_fv1 = var_ft1 - var_ft2;
    if (arg0 == var_ft1) {
        var_fv0_2 = (arg1 - arg2) / temp_fv1;
    } else if (arg1 != var_ft1) {
        var_fv0_2 = ((arg0 - arg1) / temp_fv1) + 4.0f;
    } else {
        var_fv0_2 = ((arg2 - arg0) / temp_fv1) + 2.0f;
    }
    *arg3 = var_fv0_2;
    temp_fv1_2 = *arg3 * 60.0f;
    *arg3 = temp_fv1_2;
    if (temp_fv1_2 < 0.0f) {
        *arg3 = temp_fv1_2 + 360.0f;
    }
}

void color_hsv_to_rgb(f32 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fs1;
    s32 temp_fv1_2;

    var_fs1 = arg0;
    if (arg1 == 0.0f) {
        *arg5 = arg2;
        *arg4 = arg2;
        *arg3 = arg2;
        return;
    }
    if (var_fs1 >= 360.0f) {
        var_fs1 = 0.0f;
    }
    temp_fs1 = var_fs1 / 60.0f;
    temp_ft2 = arg2 * (1.0f - arg1);
    temp_fv0 = (f32) floor((f64) temp_fs1);
    temp_fv1 = temp_fs1 - temp_fv0;
    temp_ft0 = arg2 * (1.0f - (arg1 * temp_fv1));
    temp_fv1_2 = (s32) temp_fv0;
    temp_fv0_2 = arg2 * (1.0f - (arg1 * (1.0f - temp_fv1)));
    switch (temp_fv1_2) {
    case 0:
        *arg3 = arg2;
        *arg4 = temp_fv0_2;
        *arg5 = temp_ft2;
        return;
    case 1:
        *arg3 = temp_ft0;
        *arg4 = arg2;
        *arg5 = temp_ft2;
        return;
    case 2:
        *arg3 = temp_ft2;
        *arg4 = arg2;
        *arg5 = temp_fv0_2;
        return;
    case 3:
        *arg3 = temp_ft2;
        *arg4 = temp_ft0;
        *arg5 = arg2;
        return;
    case 4:
        *arg3 = temp_fv0_2;
        *arg4 = temp_ft2;
        *arg5 = arg2;
        return;
    case 5:
        *arg3 = arg2;
        *arg4 = temp_ft2;
        *arg5 = temp_ft0;
        /* fallthrough */
    default:
        return;
    }
}

void color_to_hsv(void *arg0) {
    color_rgb_to_hsv(M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, f32 *, 4), M2C_FIELD(arg0, f32 *, 8), arg0 + 0xC, arg0 + 0x10, arg0 + 0x14);
}

void color_from_hsv(f32 *arg0) {
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fs1;
    s32 temp_fv1_2;

    temp_fs2 = M2C_FIELD(arg0, f32 *, 0x10);
    var_fs1 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_fs0 = M2C_FIELD(arg0, f32 *, 0x14);
    if (temp_fs2 == 0.0f) {
        M2C_FIELD(arg0, f32 *, 8) = temp_fs0;
        M2C_FIELD(arg0, f32 *, 4) = temp_fs0;
        M2C_FIELD(arg0, f32 *, 0) = temp_fs0;
        return;
    }
    if (var_fs1 >= 360.0f) {
        var_fs1 = 0.0f;
    }
    temp_fs1 = var_fs1 / 60.0f;
    temp_ft2 = temp_fs0 * (1.0f - temp_fs2);
    temp_fv0 = (f32) floor((f64) temp_fs1);
    temp_fv1 = temp_fs1 - temp_fv0;
    temp_ft0 = temp_fs0 * (1.0f - (temp_fs2 * temp_fv1));
    temp_fv1_2 = (s32) temp_fv0;
    temp_fv0_2 = temp_fs0 * (1.0f - (temp_fs2 * (1.0f - temp_fv1)));
    switch (temp_fv1_2) {
    case 0:
        M2C_FIELD(arg0, f32 *, 0) = temp_fs0;
        M2C_FIELD(arg0, f32 *, 4) = temp_fv0_2;
        M2C_FIELD(arg0, f32 *, 8) = temp_ft2;
        return;
    case 1:
        M2C_FIELD(arg0, f32 *, 0) = temp_ft0;
        M2C_FIELD(arg0, f32 *, 4) = temp_fs0;
        M2C_FIELD(arg0, f32 *, 8) = temp_ft2;
        return;
    case 2:
        M2C_FIELD(arg0, f32 *, 0) = temp_ft2;
        M2C_FIELD(arg0, f32 *, 4) = temp_fs0;
        M2C_FIELD(arg0, f32 *, 8) = temp_fv0_2;
        return;
    case 3:
        M2C_FIELD(arg0, f32 *, 0) = temp_ft2;
        M2C_FIELD(arg0, f32 *, 4) = temp_ft0;
        M2C_FIELD(arg0, f32 *, 8) = temp_fs0;
        return;
    case 4:
        M2C_FIELD(arg0, f32 *, 0) = temp_fv0_2;
        M2C_FIELD(arg0, f32 *, 4) = temp_ft2;
        M2C_FIELD(arg0, f32 *, 8) = temp_fs0;
        return;
    case 5:
        M2C_FIELD(arg0, f32 *, 0) = temp_fs0;
        M2C_FIELD(arg0, f32 *, 4) = temp_ft2;
        M2C_FIELD(arg0, f32 *, 8) = temp_ft0;
        /* fallthrough */
    default:
        return;
    }
}

void color_clamp_rgb(s32 *arg0, s32 *arg1, s32 *arg2) {
    f32 temp_ft0;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_ft3;
    f32 var_fv0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;

    var_ft2 = (f32) *arg0;
    var_ft1 = (f32) *arg1;
    var_ft3 = (f32) *arg2;
    if (var_ft2 < 0.0f) {
        var_ft2 = 0.0f;
    }
    if (var_ft1 < 0.0f) {
        var_ft1 = 0.0f;
    }
    if (var_ft3 < 0.0f) {
        var_ft3 = 0.0f;
    }
    var_v0 = 1;
    if (!(var_ft1 <= var_ft2)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(var_ft3 <= var_ft2)) {
        var_v1 = 0;
    }
    var_fv0 = var_ft2;
    if (!(var_v0 & var_v1)) {
        var_v0_2 = 1;
        if (!(var_ft2 <= var_ft1)) {
            var_v0_2 = 0;
        }
        var_v1_2 = 1;
        if (!(var_ft3 <= var_ft1)) {
            var_v1_2 = 0;
        }
        var_fv0 = var_ft3;
        if (var_v0_2 & var_v1_2) {
            var_fv0 = var_ft1;
        }
    }
    if (var_fv0 > 255.0f) {
        temp_ft0 = 255.0f / var_fv0;
        *arg0 = (s32) (temp_ft0 * (var_ft2 + 0.5f));
        *arg1 = (s32) (temp_ft0 * (var_ft1 + 0.5f));
        *arg2 = (s32) (temp_ft0 * (var_ft3 + 0.5f));
    }
}

void vec3_normalize_s8(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_ft1;

    sp10 = arg1;
    sp14 = arg2;
    sp18 = arg3;
    vec3_normalize(&sp10);
    temp_ft1 = sp10 * 127.0f;
    sp10 = temp_ft1;
    sp14 *= 127.0f;
    sp18 *= 127.0f;
    M2C_FIELD(arg0, s8 *, 0) = (s8) (s32) temp_ft1;
    M2C_FIELD(arg0, s8 *, 1) = (s8) (s32) sp14;
    M2C_FIELD(arg0, s8 *, 2) = (s8) (s32) sp18;
}

f32 vec3_dot_s8(void *arg0, void *arg1) {
    f32 var_fv0;
    f32 var_fv1;

    var_fv0 = (f32) (s16) (((s8) M2C_FIELD(arg0, u8 *, 0) * (s8) M2C_FIELD(arg1, u8 *, 0)) + ((s8) M2C_FIELD(arg0, u8 *, 1) * (s8) M2C_FIELD(arg1, u8 *, 1)) + ((s8) M2C_FIELD(arg0, u8 *, 2) * (s8) M2C_FIELD(arg1, u8 *, 2))) / 16384.0f;
    var_fv1 = 1.0f;
    if ((var_fv0 > 1.0f) || (var_fv1 = -1.0f, (var_fv0 < -1.0f))) {
        var_fv0 = var_fv1;
    }
    return var_fv0;
}

void vtx_transform(void *arg0, void *arg1) {
    s16 sp10;
    s16 sp14;
    M2C_UNK sp18;
    s8 sp1C;
    s8 sp20;
    u8 sp21;
    u8 sp22;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    M2C_UNK temp_a2;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_fv1;
    s32 temp_fv0;
    s32 temp_v0;

    temp_v0 = M2C_UNALIGNED32(M2C_FIELD(arg0, s16 *, 0));
    temp_a2 = M2C_UNALIGNED32(M2C_FIELD(arg0, s8 *, 0xC));
    sp10 = temp_v0;
    sp14 = M2C_UNALIGNED32(M2C_FIELD(arg0, s16 *, 4));
    sp18 = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 8));
    sp1C = temp_a2;
    M2C_FIELD(arg0, s16 *, 0) = (s16) (s32) (((f32) temp_v0 * M2C_FIELD(arg1, f32 *, 0)) + ((f32) sp12 * M2C_FIELD(arg1, f32 *, 0x10)) + ((f32) sp14 * M2C_FIELD(arg1, f32 *, 0x20)) + M2C_FIELD(arg1, f32 *, 0x30));
    M2C_FIELD(arg0, s16 *, 2) = (s16) (s32) (((f32) temp_v0 * M2C_FIELD(arg1, f32 *, 4)) + ((f32) sp12 * M2C_FIELD(arg1, f32 *, 0x14)) + ((f32) sp14 * M2C_FIELD(arg1, f32 *, 0x24)) + M2C_FIELD(arg1, f32 *, 0x34));
    M2C_FIELD(arg0, s16 *, 4) = (s16) (s32) (((f32) temp_v0 * M2C_FIELD(arg1, f32 *, 8)) + ((f32) sp12 * M2C_FIELD(arg1, f32 *, 0x18)) + ((f32) sp14 * M2C_FIELD(arg1, f32 *, 0x28)) + M2C_FIELD(arg1, f32 *, 0x38));
    temp_ft0 = (f32) sp1C;
    temp_fa1 = (f32) sp1D;
    temp_fa1_2 = temp_fa1 * M2C_FIELD(arg1, f32 *, 0x18);
    temp_ft3 = (f32) sp1E;
    temp_fa0 = temp_ft3 * M2C_FIELD(arg1, f32 *, 0x20);
    sp28 = (temp_ft0 * M2C_FIELD(arg1, f32 *, 0)) + (temp_fa1 * M2C_FIELD(arg1, f32 *, 0x10)) + temp_fa0;
    sp2C = (temp_ft0 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fa1 * M2C_FIELD(arg1, f32 *, 0x14)) + (temp_ft3 * M2C_FIELD(arg1, f32 *, 0x24));
    sp30 = (temp_ft0 * M2C_FIELD(arg1, f32 *, 8)) + temp_fa1_2 + (temp_ft3 * M2C_FIELD(arg1, f32 *, 0x28));
    vec3_normalize(M2C_BITWISE(f32 *, temp_fa0), temp_fa1_2, &sp28, temp_a2);
    temp_ft1 = sp28 * 127.0f;
    temp_ft0_2 = sp2C * 127.0f;
    temp_fv1 = sp30 * 127.0f;
    temp_fv0 = (s32) temp_ft1;
    sp28 = temp_ft1;
    sp2C = temp_ft0_2;
    sp30 = temp_fv1;
    sp20 = (s8) temp_fv0;
    sp21 = (u8) (s32) temp_ft0_2;
    sp22 = (u8) (s32) temp_fv1;
    M2C_FIELD(arg0, s8 *, 0xC) = (s8) temp_fv0;
    M2C_FIELD(arg0, u8 *, 0xD) = sp21;
    M2C_FIELD(arg0, u8 *, 0xE) = sp22;
}

void vtx_apply_lights(void *arg0, void *arg1, void *arg2) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    u8 sp20;
    u8 sp21;
    u8 sp22;
    s8 sp28;
    s8 sp29;
    s8 sp2A;
    f32 sp30;                                       /* compiler-managed */
    f32 sp34;                                       /* compiler-managed */
    f32 sp38;                                       /* compiler-managed */
    f32 sp40;
    f32 sp44;
    f32 sp48;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    f32 sp68;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa1;
    f32 var_fs3;
    f32 var_fs4;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_ft3;
    f32 var_ft3_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 temp_fv0_3;
    s32 temp_fv0_6;
    s32 temp_fv0_7;
    s32 temp_fv0_8;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s8 temp_a1;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u8 temp_s4;
    u8 temp_s4_2;
    void *temp_v0;
    void *temp_v1_4;
    void *var_s0;

    sp10 = ((f32) M2C_FIELD(arg0, s16 *, 0) * M2C_FIELD(arg1, f32 *, 0)) + ((f32) M2C_FIELD(arg0, s16 *, 2) * M2C_FIELD(arg1, f32 *, 0x10)) + ((f32) M2C_FIELD(arg0, s16 *, 4) * M2C_FIELD(arg1, f32 *, 0x20)) + M2C_FIELD(arg1, f32 *, 0x30);
    sp14 = ((f32) M2C_FIELD(arg0, s16 *, 0) * M2C_FIELD(arg1, f32 *, 4)) + ((f32) M2C_FIELD(arg0, s16 *, 2) * M2C_FIELD(arg1, f32 *, 0x14)) + ((f32) M2C_FIELD(arg0, s16 *, 4) * M2C_FIELD(arg1, f32 *, 0x24)) + M2C_FIELD(arg1, f32 *, 0x34);
    sp50 = 0;
    sp54 = 0;
    sp58 = 0;
    sp18 = ((f32) M2C_FIELD(arg0, s16 *, 0) * M2C_FIELD(arg1, f32 *, 8)) + ((f32) M2C_FIELD(arg0, s16 *, 2) * M2C_FIELD(arg1, f32 *, 0x18)) + ((f32) M2C_FIELD(arg0, s16 *, 4) * M2C_FIELD(arg1, f32 *, 0x28)) + M2C_FIELD(arg1, f32 *, 0x38);
    temp_fv1 = (f32) M2C_FIELD(arg0, s8 *, 0xC);
    temp_ft4 = (f32) M2C_FIELD(arg0, s8 *, 0xD);
    temp_ft3 = (f32) M2C_FIELD(arg0, s8 *, 0xE);
    temp_fa0 = temp_ft3 * M2C_FIELD(arg1, f32 *, 0x20);
    temp_fa1 = (temp_fv1 * M2C_FIELD(arg1, f32 *, 0)) + (temp_ft4 * M2C_FIELD(arg1, f32 *, 0x10));
    sp40 = temp_fa1 + temp_fa0;
    sp44 = (temp_fv1 * M2C_FIELD(arg1, f32 *, 4)) + (temp_ft4 * M2C_FIELD(arg1, f32 *, 0x14)) + (temp_ft3 * M2C_FIELD(arg1, f32 *, 0x24));
    sp48 = (temp_fv1 * M2C_FIELD(arg1, f32 *, 8)) + (temp_ft4 * M2C_FIELD(arg1, f32 *, 0x18)) + (temp_ft3 * M2C_FIELD(arg1, f32 *, 0x28));
    vec3_normalize(M2C_BITWISE(f32 *, temp_fa0), temp_fa1, &sp40);
    temp_ft1 = sp40 * 127.0f;
    temp_ft0 = sp44 * 127.0f;
    temp_fv1_2 = sp48 * 127.0f;
    sp40 = temp_ft1;
    sp44 = temp_ft0;
    sp48 = temp_fv1_2;
    sp20 = (u8) (s32) temp_ft1;
    sp21 = (u8) (s32) temp_ft0;
    sp22 = (u8) (s32) temp_fv1_2;
    if (gVideoGamma != 0) {
        sp50 = 0x28;
        sp54 = 0x28;
        sp58 = 0x28;
    } else {
        sp50 = 0;
        sp54 = 0;
        sp58 = 0;
    }
    sp50 += M2C_FIELD(arg2, u8 *, 0x4C0);
    sp54 += M2C_FIELD(arg2, u8 *, 0x4C1);
    sp58 += M2C_FIELD(arg2, u8 *, 0x4C2);
    temp_s4 = M2C_FIELD(arg2, u8 *, 0x4BC);
    if ((s32) temp_s4 > 1) {
        var_s0 = arg2 + 0x10;
        do {
            temp_a1 = M2C_FIELD(var_s0, s8 *, 0x4CA);
            sp40 = (f32) M2C_FIELD(var_s0, s8 *, 0x4C8);
            sp44 = (f32) M2C_FIELD(var_s0, s8 *, 0x4C9);
            sp48 = (f32) temp_a1;
            vec3_normalize(&sp40, M2C_BITWISE(f32, temp_a1));
            temp_ft2 = sp40 * 127.0f;
            temp_ft1_2 = sp44 * 127.0f;
            temp_fv0 = (s32) temp_ft2;
            temp_ft0_2 = sp48 * 127.0f;
            temp_fv0_2 = (s32) temp_ft1_2;
            temp_fv0_3 = (s32) temp_ft0_2;
            var_fv1 = (f32) (s16) (((s8) temp_fv0 * (s8) sp20) + ((s8) temp_fv0_2 * (s8) sp21) + ((s8) temp_fv0_3 * (s8) sp22)) / 16384.0f;
            sp40 = temp_ft2;
            sp44 = temp_ft1_2;
            sp48 = temp_ft0_2;
            sp28 = (s8) temp_fv0;
            sp29 = (s8) temp_fv0_2;
            sp2A = (s8) temp_fv0_3;
            if (var_fv1 > 1.0f) {
                var_fv1 = 1.0f;
            } else if (var_fv1 < -1.0f) {
                var_fv1 = -1.0f;
            }
            if (var_fv1 > 0.0f) {
                sp50 = (s32) ((f32) sp50 + ((f32) M2C_FIELD(var_s0, u8 *, 0x4C0) * var_fv1));
                sp54 = (s32) ((f32) sp54 + ((f32) M2C_FIELD(var_s0, u8 *, 0x4C1) * var_fv1));
                sp58 = (s32) ((f32) sp58 + ((f32) M2C_FIELD(var_s0, u8 *, 0x4C2) * var_fv1));
            }
            var_s0 += 0x10;
        } while ((s32) var_s0 < (s32) ((temp_s4 * 0x10) + arg2));
    }
    temp_s4_2 = M2C_FIELD(arg2, u8 *, 0x5C8);
    var_s2 = 0;
    if (temp_s4_2 != 0) {
        var_s0_2 = 0;
        var_fa1 = 0.0f;
        do {
            sp30 = sp10;
            sp34 = sp14;
            temp_fs5 = (f32) M2C_FIELD((var_s0_2 + M2C_FIELD(arg2, s32 *, 0x5DC)), u8 *, 5);
            sp38 = sp18;
            if (sp10 != var_fa1) {
                temp_v1 = M2C_BITWISE(u16, sp30);
                sp30 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
            }
            if (sp14 != var_fa1) {
                temp_v1_2 = M2C_BITWISE(u16, sp34);
                sp34 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
            }
            if (sp18 != var_fa1) {
                temp_v1_3 = M2C_BITWISE(u16, sp38);
                sp38 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
            }
            temp_v0 = var_s0_2 + M2C_FIELD(arg2, s32 *, 0x5DC);
            temp_fs2 = M2C_FIELD(temp_v0, f32 *, 0x14) - M2C_BITWISE(f32, sp30);
            temp_fs1 = M2C_FIELD(temp_v0, f32 *, 0x18) - M2C_BITWISE(f32, sp34);
            temp_fs0 = M2C_FIELD(temp_v0, f32 *, 0x1C) - M2C_BITWISE(f32, sp38);
            temp_fs4 = (temp_fs2 * temp_fs2) + (temp_fs1 * temp_fs1) + (temp_fs0 * temp_fs0);
            temp_fv0_4 = sqrtf(temp_fs4);
            var_fs3 = temp_fv0_4;
            if (temp_fv0_4 != temp_fv0_4) {
                sp68 = var_fa1;
                temp_fv0_5 = sqrtf(temp_fs4, var_fa1);
                var_fs3 = temp_fv0_5;
            }
            var_fs4 = var_fa1;
            if (var_fs3 < temp_fs5) {
                temp_fs3 = (temp_fs5 - var_fs3) / temp_fs5;
                if (var_fa1 < M2C_FIELD((var_s0_2 + M2C_FIELD(arg2, s32 *, 0x5DC)), f32 *, 0x10)) {
                    var_fs4 = temp_fs3 * temp_fs3;
                }
                sp40 = temp_fs2;
                sp44 = temp_fs1;
                sp48 = temp_fs0;
                sp68 = var_fa1;
                vec3_normalize(&sp40);
                temp_ft2_2 = sp40 * 127.0f;
                temp_ft1_3 = sp44 * 127.0f;
                temp_fv0_6 = (s32) temp_ft2_2;
                temp_ft0_3 = sp48 * 127.0f;
                temp_fv0_7 = (s32) temp_ft1_3;
                temp_fv0_8 = (s32) temp_ft0_3;
                var_ft3 = (f32) (s16) (((s8) temp_fv0_6 * (s8) sp20) + ((s8) temp_fv0_7 * (s8) sp21) + ((s8) temp_fv0_8 * (s8) sp22)) / 16384.0f;
                var_fa1 = sp68;
                var_fv0 = 1.0f;
                sp40 = temp_ft2_2;
                sp44 = temp_ft1_3;
                sp48 = temp_ft0_3;
                sp28 = (s8) temp_fv0_6;
                sp29 = (s8) temp_fv0_7;
                sp2A = (s8) temp_fv0_8;
                if ((var_ft3 > 1.0f) || (var_fv0 = -1.0f, (var_ft3 < -1.0f))) {
                    var_ft3 = var_fv0;
                }
                temp_v1_4 = var_s0_2 + M2C_FIELD(arg2, s32 *, 0x5DC);
                temp_ft0_4 = (M2C_FIELD(temp_v1_4, f32 *, 8) + (M2C_FIELD(temp_v1_4, f32 *, 0xC) * temp_fs3) + (M2C_FIELD(temp_v1_4, f32 *, 0x10) * var_fs4)) * var_ft3;
                if (var_fa1 < temp_ft0_4) {
                    temp_ft0_5 = temp_ft0_4 * ((f32) M2C_FIELD(temp_v1_4, s16 *, 0) / 255.0f);
                    sp50 += (s32) ((f32) M2C_FIELD(temp_v1_4, u8 *, 2) * temp_ft0_5);
                    sp54 += (s32) ((f32) M2C_FIELD((var_s0_2 + M2C_FIELD(arg2, s32 *, 0x5DC)), u8 *, 3) * temp_ft0_5);
                    sp58 += (s32) ((f32) M2C_FIELD((var_s0_2 + M2C_FIELD(arg2, s32 *, 0x5DC)), u8 *, 4) * temp_ft0_5);
                }
            }
            var_s2 += 1;
            var_s0_2 += 0x24;
        } while (var_s2 < (s32) temp_s4_2);
    }
    var_ft2 = (f32) sp50;
    var_ft1 = (f32) sp54;
    var_ft3_2 = (f32) sp58;
    if (var_ft2 < 0.0f) {
        var_ft2 = 0.0f;
    }
    if (var_ft1 < 0.0f) {
        var_ft1 = 0.0f;
    }
    if (var_ft3_2 < 0.0f) {
        var_ft3_2 = 0.0f;
    }
    var_v0 = 1;
    if (!(var_ft1 <= var_ft2)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(var_ft3_2 <= var_ft2)) {
        var_v1 = 0;
    }
    var_fv0_2 = var_ft2;
    if (!(var_v0 & var_v1)) {
        var_v0_2 = 1;
        if (!(var_ft2 <= var_ft1)) {
            var_v0_2 = 0;
        }
        var_v1_2 = 1;
        if (!(var_ft3_2 <= var_ft1)) {
            var_v1_2 = 0;
        }
        var_fv0_2 = var_ft3_2;
        if (var_v0_2 & var_v1_2) {
            var_fv0_2 = var_ft1;
        }
    }
    if (var_fv0_2 > 255.0f) {
        temp_ft0_6 = 255.0f / var_fv0_2;
        sp50 = (s32) (temp_ft0_6 * (var_ft2 + 0.5f));
        sp54 = (s32) (temp_ft0_6 * (var_ft1 + 0.5f));
        sp58 = (s32) (temp_ft0_6 * (var_ft3_2 + 0.5f));
    }
    M2C_FIELD(arg0, s8 *, 0xC) = (s8) sp50;
    M2C_FIELD(arg0, s8 *, 0xD) = (s8) sp54;
    M2C_FIELD(arg0, s8 *, 0xE) = (s8) sp58;
}

void light_point_color(u8 *arg0, u8 *arg1, u8 *arg2, f32 *arg3, void *arg4) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_ft3;
    f32 var_fv0;
    f32 var_fv1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1_2;
    s32 var_v1_3;
    u8 temp_s3;
    u8 temp_s3_2;
    void *temp_v0;
    void *temp_v1;
    void *var_v1;

    sp20 = 0;
    sp24 = 0;
    sp28 = 0;
    if (gVideoGamma != 0) {
        sp20 = 0x28;
        sp24 = 0x28;
        sp28 = 0x28;
    } else {
        sp20 = 0;
        sp24 = 0;
        sp28 = 0;
    }
    sp20 += M2C_FIELD(arg4, u8 *, 0x4C0);
    sp24 += M2C_FIELD(arg4, u8 *, 0x4C1);
    sp28 += M2C_FIELD(arg4, u8 *, 0x4C2);
    temp_s3 = M2C_FIELD(arg4, u8 *, 0x4BC);
    var_s0 = 1;
    if ((s32) temp_s3 > 1) {
        var_v1 = arg4 + 0x10;
        do {
            sp20 = (s32) ((f32) sp20 + ((f32) M2C_FIELD(var_v1, u8 *, 0x4C0) * 0.1f));
            sp24 = (s32) ((f32) sp24 + ((f32) M2C_FIELD(var_v1, u8 *, 0x4C1) * 0.1f));
            var_s0 += 1;
            sp28 = (s32) ((f32) sp28 + ((f32) M2C_FIELD(var_v1, u8 *, 0x4C2) * 0.1f));
            var_v1 += 0x10;
        } while (var_s0 < (s32) temp_s3);
    }
    temp_s3_2 = M2C_FIELD(arg4, u8 *, 0x5C8);
    var_s0_2 = 0;
    if (temp_s3_2 != 0) {
        var_s1 = 0;
        do {
            temp_v0 = var_s1 + M2C_FIELD(arg4, s32 *, 0x5DC);
            temp_fv1 = M2C_FIELD(temp_v0, f32 *, 0x14) - M2C_FIELD(arg3, f32 *, 0);
            temp_ft0 = M2C_FIELD(temp_v0, f32 *, 0x18) - M2C_FIELD(arg3, f32 *, 4);
            temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x1C) - M2C_FIELD(arg3, f32 *, 8);
            temp_fa0 = (temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0);
            temp_fv0_2 = sqrtf(temp_fa0);
            temp_fs0 = (f32) M2C_FIELD((var_s1 + M2C_FIELD(arg4, s32 *, 0x5DC)), u8 *, 5);
            var_fv1 = temp_fv0_2;
            if (temp_fv0_2 != temp_fv0_2) {
                var_fv1 = sqrtf(temp_fa0);
            }
            var_fa0 = 0.0f;
            if (var_fv1 < temp_fs0) {
                temp_v1 = var_s1 + M2C_FIELD(arg4, s32 *, 0x5DC);
                temp_ft0_2 = M2C_FIELD(temp_v1, f32 *, 0x10);
                temp_fv1_2 = (temp_fs0 - var_fv1) / temp_fs0;
                if (temp_ft0_2 > 0.0f) {
                    var_fa0 = temp_fv1_2 * temp_fv1_2;
                }
                temp_ft0_3 = M2C_FIELD(temp_v1, f32 *, 8) + (M2C_FIELD(temp_v1, f32 *, 0xC) * temp_fv1_2) + (temp_ft0_2 * var_fa0);
                if (temp_ft0_3 > 0.0f) {
                    temp_ft0_4 = temp_ft0_3 * ((f32) M2C_FIELD(temp_v1, s16 *, 0) / 255.0f);
                    sp20 += (s32) ((f32) M2C_FIELD(temp_v1, u8 *, 2) * temp_ft0_4);
                    sp24 += (s32) ((f32) M2C_FIELD((var_s1 + M2C_FIELD(arg4, s32 *, 0x5DC)), u8 *, 3) * temp_ft0_4);
                    sp28 += (s32) ((f32) M2C_FIELD((var_s1 + M2C_FIELD(arg4, s32 *, 0x5DC)), u8 *, 4) * temp_ft0_4);
                }
            }
            var_s0_2 += 1;
            var_s1 += 0x24;
        } while (var_s0_2 < (s32) temp_s3_2);
    }
    var_ft2 = (f32) sp20;
    var_ft1 = (f32) sp24;
    var_ft3 = (f32) sp28;
    if (var_ft2 < 0.0f) {
        var_ft2 = 0.0f;
    }
    if (var_ft1 < 0.0f) {
        var_ft1 = 0.0f;
    }
    if (var_ft3 < 0.0f) {
        var_ft3 = 0.0f;
    }
    var_v0 = 1;
    if (!(var_ft1 <= var_ft2)) {
        var_v0 = 0;
    }
    var_v1_2 = 1;
    if (!(var_ft3 <= var_ft2)) {
        var_v1_2 = 0;
    }
    var_fv0 = var_ft2;
    if (!(var_v0 & var_v1_2)) {
        var_v0_2 = 1;
        if (!(var_ft2 <= var_ft1)) {
            var_v0_2 = 0;
        }
        var_v1_3 = 1;
        if (!(var_ft3 <= var_ft1)) {
            var_v1_3 = 0;
        }
        var_fv0 = var_ft3;
        if (var_v0_2 & var_v1_3) {
            var_fv0 = var_ft1;
        }
    }
    if (var_fv0 > 255.0f) {
        temp_ft0_5 = 255.0f / var_fv0;
        sp20 = (s32) (temp_ft0_5 * (var_ft2 + 0.5f));
        sp24 = (s32) (temp_ft0_5 * (var_ft1 + 0.5f));
        sp28 = (s32) (temp_ft0_5 * (var_ft3 + 0.5f));
    }
    *arg0 = (u8) sp20;
    *arg2 = (u8) sp24;
    *arg1 = (u8) sp28;
}

void obj_init_vtx_shade(void *arg0) {
    u16 *temp_v1;
    u32 var_a1;
    void *temp_a0;
    void *temp_v0;

    temp_v1 = M2C_FIELD(arg0, u16 **, 8);
    if (temp_v1 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0xC);
        if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, u16 *, 4) & 0x8000)) {
            var_a1 = 0;
            if (*temp_v1 & 0x3FF) {
                do {
                    temp_a0 = (var_a1 * 0x10) + M2C_FIELD(arg0, s32 *, 0x18);
                    M2C_FIELD(temp_a0, s8 *, 0xF) = (s8) ((u32) ((((s32) (M2C_FIELD(temp_a0, u16 *, 0xA) << 0x10) >> 0x15) * 0xF) & 0xFF) >> 1);
                    var_a1 += 1;
                } while (var_a1 < (u32) (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF));
            }
        }
    }
}

void obj_reset_vtx_colors(void *arg0, void *arg1) {
    s32 temp_a0_2;
    s32 temp_v1_2;
    u16 *temp_a0;
    u16 temp_a1;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    void *temp_a0_3;
    void *temp_v1;

    temp_a0 = M2C_FIELD(arg0, u16 **, 8);
    if (temp_a0 != NULL) {
        temp_v1 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_v1 != NULL) {
            temp_a1 = M2C_FIELD(temp_v1, u16 *, 4);
            if ((temp_a1 & 0x202) || (M2C_FIELD(temp_v1, u8 *, 3) == 2)) {
                var_s0 = 0;
                if (*temp_a0 & 0x3FF) {
loop_6:
                    temp_v1_2 = var_s0 * 0x10;
                    M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xC) = 0xFF;
                    M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xD) = 0xFF;
                    M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xE) = 0xFF;
                    var_s0 += 1;
                    if (var_s0 < (u32) (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF)) {
                        goto loop_6;
                    }
                }
            } else if (temp_a1 & 0x8000) {
                var_s0_2 = 0;
                if (*temp_a0 & 0x3FF) {
loop_11:
                    temp_a0_2 = var_s0_2 * 0x10;
                    M2C_FIELD((temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xC) = 0xFF;
                    M2C_FIELD((temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xD) = 0xFF;
                    M2C_FIELD((temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xE) = 0xFF;
                    temp_a0_3 = temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18);
                    M2C_FIELD(temp_a0_3, s8 *, 0xF) = (s8) ((u32) ((((s32) (M2C_FIELD(temp_a0_3, u16 *, 0xA) << 0x10) >> 0x15) * 0xF) & 0xFF) >> 1);
                    var_s0_2 += 1;
                    if (var_s0_2 < (u32) (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF)) {
                        goto loop_11;
                    }
                }
            } else {
                goto block_13;
            }
        } else {
block_13:
            var_s0_3 = 0;
            if (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF) {
                do {
                    vtx_apply_lights(M2C_FIELD(arg0, s32 *, 0x18) + (var_s0_3 * 0x10), arg0 + 0x70, arg1);
                    var_s0_3 += 1;
                } while (var_s0_3 < (u32) (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF));
            }
        }
    }
}

void level_init_vtx_shade(void *arg0) {
    s32 var_t0;
    u16 *temp_v1;
    u32 var_a1;
    u32 var_a3;
    void *temp_a0;
    void *temp_a2;
    void *temp_v0;

    var_a3 = 0;
    if (M2C_FIELD(arg0, u16 *, 8) != 0) {
        var_t0 = 0;
        do {
            temp_a2 = M2C_FIELD(arg0, s32 *, 0xC) + var_t0;
            if (M2C_FIELD(temp_a2, s32 *, 0x18) != 0) {
                temp_v1 = M2C_FIELD(temp_a2, u16 **, 8);
                if (temp_v1 != NULL) {
                    temp_v0 = M2C_FIELD(temp_a2, void **, 0xC);
                    if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, u16 *, 4) & 0x8000)) {
                        var_a1 = 0;
                        if (*temp_v1 & 0x3FF) {
                            do {
                                temp_a0 = (var_a1 * 0x10) + M2C_FIELD(temp_a2, s32 *, 0x18);
                                M2C_FIELD(temp_a0, s8 *, 0xF) = (s8) ((u32) ((((s32) (M2C_FIELD(temp_a0, u16 *, 0xA) << 0x10) >> 0x15) * 0xF) & 0xFF) >> 1);
                                var_a1 += 1;
                            } while (var_a1 < (u32) (*M2C_FIELD(temp_a2, u16 **, 8) & 0x3FF));
                        }
                    }
                }
            }
            var_a3 += 1;
            var_t0 += 0xD0;
        } while (var_a3 < (u16) M2C_FIELD(arg0, u16 *, 8));
    }
}

void vtx_copy_brightened(void *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    f32 temp_fv1;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_fv0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u8 temp_v0;
    void *var_a2;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0x4BC);
    var_a3 = 0;
    M2C_FIELD(arg0, u8 *, 0x540) = temp_v0;
    if (temp_v0 != 0) {
        var_a2 = arg0;
        do {
            M2C_FIELD(var_a2, s32 *, 0x548) = (s32) M2C_FIELD(var_a2, s32 *, 0x4C0);
            M2C_FIELD(var_a2, s32 *, 0x54C) = (s32) M2C_FIELD(var_a2, s32 *, 0x4C4);
            M2C_FIELD(var_a2, s32 *, 0x550) = (s32) M2C_FIELD(var_a2, s32 *, 0x4C8);
            M2C_FIELD(var_a2, s32 *, 0x554) = (s32) M2C_FIELD(var_a2, s32 *, 0x4CC);
            temp_v0_2 = (u8) M2C_FIELD(var_a2, s32 *, 0x548) + 0x14;
            sp0 = temp_v0_2;
            var_ft1 = (f32) temp_v0_2;
            temp_v1 = M2C_FIELD(var_a2, u8 *, 0x549) + 0x14;
            sp4 = temp_v1;
            var_ft0 = (f32) temp_v1;
            temp_v0_3 = M2C_FIELD(var_a2, u8 *, 0x54A) + 0x14;
            var_ft2 = (f32) temp_v0_3;
            sp8 = temp_v0_3;
            if (var_ft1 < 0.0f) {
                var_ft1 = 0.0f;
            }
            if (var_ft0 < 0.0f) {
                var_ft0 = 0.0f;
            }
            if (var_ft2 < 0.0f) {
                var_ft2 = 0.0f;
            }
            var_v0 = 1;
            if (!(var_ft0 <= var_ft1)) {
                var_v0 = 0;
            }
            var_v1 = 1;
            if (!(var_ft2 <= var_ft1)) {
                var_v1 = 0;
            }
            var_fv0 = var_ft1;
            if (!(var_v0 & var_v1)) {
                var_v0_2 = 1;
                if (!(var_ft1 <= var_ft0)) {
                    var_v0_2 = 0;
                }
                var_v1_2 = 1;
                if (!(var_ft2 <= var_ft0)) {
                    var_v1_2 = 0;
                }
                var_fv0 = var_ft2;
                if (var_v0_2 & var_v1_2) {
                    var_fv0 = var_ft0;
                }
            }
            if (var_fv0 > 255.0f) {
                temp_fv1 = 255.0f / var_fv0;
                *sp = (s32) (temp_fv1 * (var_ft1 + 0.5f));
                sp4 = (s32) (temp_fv1 * (var_ft0 + 0.5f));
                sp8 = (s32) (temp_fv1 * (var_ft2 + 0.5f));
            }
            M2C_FIELD(var_a2, s32 *, 0x548) = (s8) sp0;
            M2C_FIELD(var_a2, u8 *, 0x549) = (u8) sp4;
            M2C_FIELD(var_a2, u8 *, 0x54A) = (u8) sp8;
            M2C_FIELD(var_a2, s32 *, 0x54C) = (s8) sp0;
            M2C_FIELD(var_a2, s8 *, 0x54D) = (s8) sp4;
            M2C_FIELD(var_a2, s8 *, 0x54E) = (s8) sp8;
            var_a3 += 1;
            var_a2 += 0x10;
        } while (var_a3 < (s32) M2C_FIELD(arg0, u8 *, 0x540));
    }
}

void light_transform_dir(u8 *arg0, s8 *arg1, void *arg2) {
    s8 sp10;
    u8 sp11;
    u8 sp12;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_fv1;
    s32 temp_fv0;

    if (((arg1 == NULL) | (arg0 == NULL)) == 0) {
        if (arg2 != NULL) {
            temp_ft0 = (f32) M2C_FIELD(arg1, s8 *, 0);
            temp_fa1 = (f32) M2C_FIELD(arg1, s8 *, 1);
            temp_fa1_2 = temp_fa1 * M2C_FIELD(arg2, f32 *, 0x18);
            temp_ft3 = (f32) M2C_FIELD(arg1, s8 *, 2);
            temp_fa0 = temp_ft3 * M2C_FIELD(arg2, f32 *, 0x20);
            sp18 = (temp_ft0 * M2C_FIELD(arg2, f32 *, 0)) + (temp_fa1 * M2C_FIELD(arg2, f32 *, 0x10)) + temp_fa0;
            sp1C = (temp_ft0 * M2C_FIELD(arg2, f32 *, 4)) + (temp_fa1 * M2C_FIELD(arg2, f32 *, 0x14)) + (temp_ft3 * M2C_FIELD(arg2, f32 *, 0x24));
            sp20 = (temp_ft0 * M2C_FIELD(arg2, f32 *, 8)) + temp_fa1_2 + (temp_ft3 * M2C_FIELD(arg2, f32 *, 0x28));
            vec3_normalize(M2C_BITWISE(f32 *, temp_fa0), temp_fa1_2, &sp18);
            temp_ft1 = sp18 * 127.0f;
            temp_ft0_2 = sp1C * 127.0f;
            temp_fv1 = sp20 * 127.0f;
            temp_fv0 = (s32) temp_ft1;
            sp18 = temp_ft1;
            sp1C = temp_ft0_2;
            sp20 = temp_fv1;
            sp10 = (s8) temp_fv0;
            sp11 = (u8) (s32) temp_ft0_2;
            sp12 = (u8) (s32) temp_fv1;
            M2C_FIELD(arg0, u8 *, 0) = (u8) temp_fv0;
            M2C_FIELD(arg0, u8 *, 1) = sp11;
            M2C_FIELD(arg0, u8 *, 2) = sp12;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0) = (u8) M2C_FIELD(arg1, s8 *, 0);
        M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD(arg1, s8 *, 1);
        M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg1, s8 *, 2);
    }
}

void light_tint(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 var_v1;

    sp18 = (f32) M2C_FIELD(arg1, u8 *, 0) / 255.0f;
    sp1C = (f32) M2C_FIELD(arg1, u8 *, 1) / 255.0f;
    sp20 = (f32) M2C_FIELD(arg1, u8 *, 2) / 255.0f;
    color_rgb_to_hsv(sp18, sp1C, sp20, &sp24, &sp28, &sp2C);
    sp2C *= M2C_FIELD(arg2, f32 *, 0x14);
    sp24 = M2C_FIELD(arg2, f32 *, 0xC);
    sp28 = M2C_FIELD(arg2, f32 *, 0x10);
    color_from_hsv(&sp18);
    temp_fv1 = sp18 * 255.0f;
    if (temp_fv1 >= 2.1474836e9f) {
        M2C_FIELD(arg0, u8 *, 0) = (u8) ((s32) (temp_fv1 - 2.1474836e9f) | 0x80000000);
    } else {
        M2C_FIELD(arg0, u8 *, 0) = (u8) (s32) temp_fv1;
    }
    temp_fv1_2 = sp1C * 255.0f;
    if (temp_fv1_2 >= 2.1474836e9f) {
        M2C_FIELD(arg0, u8 *, 1) = (u8) ((s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000);
    } else {
        M2C_FIELD(arg0, u8 *, 1) = (u8) (s32) temp_fv1_2;
    }
    temp_fv1_3 = sp20 * 255.0f;
    if (temp_fv1_3 >= 2.1474836e9f) {
        var_v1 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
    } else {
        var_v1 = (s32) temp_fv1_3;
    }
    M2C_FIELD(arg0, u8 *, 2) = (u8) var_v1;
    M2C_FIELD(arg0, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 1);
    light_transform_dir(arg0 + 8, arg1 + 8, arg3);
}

void light_tint_color(void *arg0, void *arg1, void *arg2, s32 arg3) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 var_v1;

    sp18 = (f32) M2C_FIELD(arg1, u8 *, 0) / 255.0f;
    sp1C = (f32) M2C_FIELD(arg1, u8 *, 1) / 255.0f;
    sp20 = (f32) M2C_FIELD(arg1, u8 *, 2) / 255.0f;
    color_rgb_to_hsv(sp18, sp1C, sp20, &sp24, &sp28, &sp2C);
    sp2C *= M2C_FIELD(arg2, f32 *, 0x14);
    if (arg3 & 0xFF) {
        sp28 *= M2C_FIELD(arg2, f32 *, 0x10);
    }
    color_from_hsv(&sp18);
    temp_fv1 = sp18 * 255.0f;
    if (temp_fv1 >= 2.1474836e9f) {
        M2C_FIELD(arg0, u8 *, 0) = (u8) ((s32) (temp_fv1 - 2.1474836e9f) | 0x80000000);
    } else {
        M2C_FIELD(arg0, u8 *, 0) = (u8) (s32) temp_fv1;
    }
    temp_fv1_2 = sp1C * 255.0f;
    if (temp_fv1_2 >= 2.1474836e9f) {
        M2C_FIELD(arg0, u8 *, 1) = (u8) ((s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000);
    } else {
        M2C_FIELD(arg0, u8 *, 1) = (u8) (s32) temp_fv1_2;
    }
    temp_fv1_3 = sp20 * 255.0f;
    if (temp_fv1_3 >= 2.1474836e9f) {
        var_v1 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
    } else {
        var_v1 = (s32) temp_fv1_3;
    }
    M2C_FIELD(arg0, u8 *, 2) = (u8) var_v1;
    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 2);
}

void gfx_set_lights(void **arg0, void *arg1) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    u8 sp48;
    u8 sp49;
    u8 sp4A;
    void **sp54;
    s16 temp_v0;
    s32 temp_v0_2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s2;
    void *temp_s2_10;
    void *temp_s2_11;
    void *temp_s2_12;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_s2_4;
    void *temp_s2_5;
    void *temp_s2_6;
    void *temp_s2_7;
    void *temp_s2_8;
    void *temp_s2_9;
    void *var_s1;
    void *var_s2;
    void *var_s2_2;

    sp54 = arg0;
    temp_s2 = *arg0;
    if (((M2C_FIELD(D_800AF148, s32 *, 0xF4) == 4) && (gDeathCause < 3)) || (gPlayerLightingOn == 0)) {
        temp_s2_2 = temp_s2 + 8;
        temp_s2_3 = temp_s2_2 + 8;
        temp_s2_4 = temp_s2_3 + 8;
        var_s2 = temp_s2_4 + 8;
        M2C_FIELD(temp_s2, s32 *, 0) = 0xBC000002;
        M2C_FIELD(temp_s2, s32 *, 4) = 0x80000060;
        M2C_FIELD(temp_s2, s32 *, 8) = 0x03860010;
        M2C_FIELD(temp_s2_2, M2C_UNK **, 4) = &D_800A6F98;
        M2C_FIELD(temp_s2_2, s32 *, 8) = 0x03880010;
        M2C_FIELD(temp_s2_3, void **, 4) = (void *) (&D_800A6F98 + 0x10);
        M2C_FIELD(temp_s2_3, s32 *, 8) = 0x038A0010;
        M2C_FIELD(temp_s2_4, void **, 4) = (void *) (&D_800A6F98 - 8);
        M2C_FIELD(temp_s2_4, s32 *, 8) = 0xBC000002;
        M2C_FIELD(var_s2, s32 *, 4) = 0x80000060;
        goto block_13;
    }
    if (M2C_FIELD(arg1, u8 *, 0x5C8) == 0) {
        if (M2C_FIELD(arg1, u8 *, 0x610) != 0) {
            temp_s2_5 = temp_s2 + 8;
            temp_s2_6 = temp_s2_5 + 8;
            temp_s2_7 = temp_s2_6 + 8;
            temp_s2_8 = temp_s2_7 + 8;
            var_s2_2 = temp_s2_8 + 8;
            M2C_FIELD(temp_s2, s32 *, 0) = 0xBC000002;
            M2C_FIELD(temp_s2, void **, 4) = (void *)0x80000040;
            M2C_FIELD(temp_s2_5, M2C_UNK **, 4) = &D_800A6FC0;
            M2C_FIELD(temp_s2, s32 *, 8) = 0x03860010;
            M2C_FIELD(temp_s2_6, void **, 4) = (void *) (&D_800A6FC0 - 8);
            M2C_FIELD(temp_s2_5, s32 *, 8) = 0x03880010;
            M2C_FIELD(temp_s2_6, s32 *, 8) = 0x03860010;
            M2C_FIELD(temp_s2_7, void **, 4) = (void *) (arg1 + 0x5E0);
            M2C_FIELD(temp_s2_7, s32 *, 8) = 0xBC000002;
            M2C_FIELD(temp_s2_8, s32 *, 4) = 0x80000040;
        } else {
            temp_s2_9 = temp_s2 + 8;
            temp_s2_10 = temp_s2_9 + 8;
            temp_s2_11 = temp_s2_10 + 8;
            temp_s2_12 = temp_s2_11 + 8;
            var_s2_2 = temp_s2_12 + 8;
            M2C_FIELD(temp_s2, s32 *, 0) = 0xBC000002;
            M2C_FIELD(temp_s2, void **, 4) = (void *)0x80000060;
            M2C_FIELD(temp_s2, s32 *, 8) = 0x03860010;
            M2C_FIELD(temp_s2_9, M2C_UNK **, 4) = &D_800A6F98;
            M2C_FIELD(temp_s2_9, s32 *, 8) = 0x03880010;
            M2C_FIELD(temp_s2_10, void **, 4) = (void *) (&D_800A6F98 + 0x10);
            M2C_FIELD(temp_s2_10, s32 *, 8) = 0x038A0010;
            M2C_FIELD(temp_s2_11, void **, 4) = (void *) (&D_800A6F98 - 8);
            M2C_FIELD(temp_s2_11, s32 *, 8) = 0xBC000002;
            M2C_FIELD(temp_s2_12, s32 *, 4) = 0x80000060;
        }
        *sp54 = var_s2_2;
        return;
    }
    sp38 = M2C_FIELD(D_800AF148, f32 *, 0x30);
    sp3C = M2C_FIELD(D_800AF148, f32 *, 0x34) + 5.0f;
    sp40 = M2C_FIELD(D_800AF148, f32 *, 0x38);
    light_point_color(&sp48, &sp49, &sp4A, &sp38, arg1);
    sp20 = (f32) sp48 / 255.0f;
    sp24 = (f32) sp4A / 255.0f;
    sp28 = (f32) sp49 / 255.0f;
    color_rgb_to_hsv(sp20, sp24, sp28, &sp2C, &sp30, &sp34);
    var_s5 = 1;
    temp_v0 = lights_update(sp20, sp24, sp28, sp2C, sp30, sp34, D_800AF148, arg1);
    temp_s0 = arg1 + 0x548;
    gPlayerLightCount = temp_v0;
    gamma_correct_rgb8_alt(temp_s0);
    gamma_correct_rgb8_alt(arg1 + 0x54C);
    var_s2 = temp_s2 + 8;
    M2C_FIELD(temp_s2, s32 *, 0) = (s32) (((((temp_v0 * 2) + 0x84) & 0xFF) << 0x10) | 0x03000010);
    M2C_FIELD(temp_s2, void **, 4) = temp_s0;
    if (temp_v0 > 1) {
        var_s4 = 0x86;
        var_s3 = 0x558;
        var_s1 = var_s2 - 4;
        do {
            temp_s0_2 = arg1 + var_s3;
            gamma_correct_rgb8_alt(temp_s0_2);
            gamma_correct_rgb8_alt(temp_s0_2 + 4);
            var_s1 += 8;
            var_s2 += 8;
            temp_v0_2 = var_s4 & 0xFF;
            var_s4 += 2;
            var_s3 += 0x10;
            var_s5 += 1;
            M2C_FIELD(var_s1, s32 *, -4) = (s32) ((temp_v0_2 << 0x10) | 0x03000010);
            M2C_FIELD(var_s1, void **, 0) = temp_s0_2;
        } while (var_s5 < temp_v0);
    }
    M2C_FIELD(var_s2, s32 *, 0) = 0xBC000002;
    M2C_FIELD(var_s2, s32 *, 4) = (s32) ((temp_v0 << 5) - 0x80000000);
block_13:
    *sp54 = var_s2 + 8;
}

void dyn_light_apply(M2C_UNK *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4, f32 arg5) {
    f32 spC8;
    f32 spCC;
    f32 spD0;
    f32 spD8;
    f32 spDC;
    f32 spE0;
    f32 temp_ft0;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_fv1;
    s16 var_t6_2;
    s32 *var_t6;
    s32 *var_t9;
    s32 temp_ft0_2;
    s32 temp_ft0_3;
    s32 temp_t7;
    s32 temp_t8;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_condition_bit;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t3;
    s32 var_t3_2;
    s32 var_t5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 *temp_a0;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_13;
    u16 temp_v1_14;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_6;
    u8 temp_v1_7;
    u8 temp_v1_8;
    u8 temp_v1_9;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_v0;
    void *var_a1;

    if ((u16) D_800A87E8 < 0x78U) {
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
        if (arg5 != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, arg5);
            arg5 = ((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F);
        }
        temp_ft2 = 1.0f / (f32) (M2C_FIELD(&gCollisionCellSize, u16 *, 0) * gCollisionCellScale);
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0);
        temp_ft0 = M2C_FIELD(arg0, f32 *, 8);
        temp_ft0_2 = (s32) ((f32) (s32) (temp_fv1 - arg5) * temp_ft2);
        temp_ft0_3 = (s32) ((f32) (s32) (temp_ft0 - arg5) * temp_ft2);
        temp_t8 = (s32) ((f32) (s32) (temp_fv1 + arg5) * temp_ft2) + 1;
        temp_t7 = (s32) ((f32) (s32) (temp_ft0 + arg5) * temp_ft2) + 1;
        if (((s32) D_800E9DA8 >= temp_t8) && ((((s32) D_800E9DAA < temp_t7) | ((u32) temp_ft0_2 >> 0x1F)) == 0) && (var_t1 = temp_ft0_2, (temp_ft0_3 >= 0))) {
            var_t5 = 0;
            if (var_t1 < temp_t8) {
                do {
                    var_t3 = temp_ft0_3;
                    if (var_t3 < temp_t7) {
                        do {
                            var_a1 = *(M2C_FIELD(&gCollisionCellSize, s32 *, 0xA8) + ((var_t1 + (var_t3 * M2C_FIELD((&gCollisionCellSize + 0xA8), u16 *, -0xA4))) * 0x18));
                            if (var_a1 != NULL) {
                                var_t6 = (var_t5 * 4) + sp;
                                do {
                                    temp_t0 = *(&gCollisionCellSize - 8) + (M2C_FIELD(var_a1, u16 *, 0) * 0xD0);
                                    temp_v0 = M2C_FIELD(temp_t0, void **, 0xC);
                                    if ((temp_v0 == NULL) || !(M2C_FIELD(temp_v0, u16 *, 4) & 0x800)) {
                                        temp_ft2_2 = M2C_FIELD(arg0, f32 *, 0);
                                        if ((f32) M2C_FIELD(temp_t0, s16 *, 0xB0) <= (temp_ft2_2 + arg5)) {
                                            temp_ft1 = M2C_FIELD(arg0, f32 *, 8);
                                            if ((f32) M2C_FIELD(temp_t0, s16 *, 0xB4) <= (temp_ft1 + arg5)) {
                                                temp_ft0_4 = M2C_FIELD(arg0, f32 *, 4);
                                                if (((f32) M2C_FIELD(temp_t0, s16 *, 0xB2) <= (temp_ft0_4 + arg5)) && ((temp_ft2_2 - arg5) <= (f32) M2C_FIELD(temp_t0, s16 *, 0xB6)) && ((temp_ft1 - arg5) <= (f32) M2C_FIELD(temp_t0, s16 *, 0xBA)) && ((temp_ft0_4 - arg5) <= (f32) M2C_FIELD(temp_t0, s16 *, 0xB8)) && ((temp_a0 = M2C_FIELD(temp_t0, u16 **, 0x1C), (temp_a0 == NULL)) || (temp_v0_2 = *temp_a0, (((temp_v0_2 != 0x31) & (temp_v0_2 != 0x4E)) != 0)))) {
                                                    var_t2 = 0;
                                                    if (var_t5 > 0) {
                                                        var_v0 = 0 * 4;
                                                        do {
                                                            if (*(var_v0 + sp) == M2C_FIELD(var_a1, u16 *, 0)) {
                                                                var_t2 = var_t5 + 1;
                                                            }
                                                            var_t2 += 1;
                                                            var_v0 = var_t2 * 4;
                                                        } while (var_t2 < var_t5);
                                                    }
                                                    if ((var_t5 >= var_t2) && (var_t5 < 0x32)) {
                                                        var_t5 += 1;
                                                        *var_t6 = (s32) M2C_FIELD(var_a1, u16 *, 0);
                                                        var_t6 += 4;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    var_a1 = M2C_FIELD(var_a1, void **, 4);
                                } while (var_a1 != NULL);
                            }
                            var_t3 += 1;
                        } while (var_t3 < temp_t7);
                    }
                    var_t1 += 1;
                } while (var_t1 < temp_t8);
            }
            var_t2_2 = 0;
            arg5 *= arg5;
            if (var_t5 > 0) {
                var_t9 = sp;
loop_40:
                temp_t0_2 = gCollisionObjs + (*var_t9 * 0xD0);
                if ((M2C_FIELD(temp_t0_2, u16 *, 0xC8) & 1) && (M2C_FIELD(temp_t0_2, s32 *, 0x18) != 0) && (var_t6_2 = 0, ((*M2C_FIELD(temp_t0_2, u16 **, 8) & 0x3FF) > 0))) {
                    var_t3_2 = 0;
loop_44:
                    var_a0 = 0;
                    var_t1_2 = 0;
                    if (D_800A87E8 != 0) {
                        var_v1 = 0;
                        do {
                            var_t1_2 += 1;
                            if (temp_t0_2 == *(&gLitVtxList + var_v1)) {
                                var_v0_2 = var_t1_2 < (s32) D_800A87E8;
                                if (var_t6_2 == *(&D_800D2974 + var_v1)) {
                                    var_a0 = 1;
                                    var_v1 = D_800A87E8 * 0xC;
                                    var_t1_2 = D_800A87E8 + 1;
                                    goto block_49;
                                }
                            } else {
block_49:
                                var_v0_2 = var_t1_2 < (s32) D_800A87E8;
                            }
                            var_v1 += 0xC;
                        } while (var_v0_2 != 0);
                    }
                    if (!(var_a0 & 0xFF) && (spC8 = (f32) *(var_t3_2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), spCC = (f32) M2C_FIELD((var_t3_2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), s16 *, 2), spD0 = (f32) M2C_FIELD((var_t3_2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), s16 *, 4), spD8 = spC8, spDC = spCC, spE0 = spD0, temp_ft1_2 = (spD8 * M2C_FIELD(temp_t0_2, f32 *, 0x70)) + (spDC * M2C_FIELD(temp_t0_2, f32 *, 0x80)) + (spE0 * M2C_FIELD(temp_t0_2, f32 *, 0x90)) + M2C_FIELD(temp_t0_2, f32 *, 0xA0), spC8 = temp_ft1_2, temp_ft0_5 = (spD8 * M2C_FIELD(temp_t0_2, f32 *, 0x74)) + (spDC * M2C_FIELD(temp_t0_2, f32 *, 0x84)) + (spE0 * M2C_FIELD(temp_t0_2, f32 *, 0x94)) + M2C_FIELD(temp_t0_2, f32 *, 0xA4), spCC = temp_ft0_5, temp_ft2_3 = (spD8 * M2C_FIELD(temp_t0_2, f32 *, 0x78)) + (spDC * M2C_FIELD(temp_t0_2, f32 *, 0x88)) + (spE0 * M2C_FIELD(temp_t0_2, f32 *, 0x98)) + M2C_FIELD(temp_t0_2, f32 *, 0xA8), spD0 = temp_ft2_3, temp_ft1_3 = temp_ft1_2 - M2C_FIELD(arg0, f32 *, 0), temp_ft0_6 = temp_ft0_5 - M2C_FIELD(arg0, f32 *, 4), temp_ft2_4 = temp_ft2_3 - M2C_FIELD(arg0, f32 *, 8), (((temp_ft1_3 * temp_ft1_3) + (temp_ft0_6 * temp_ft0_6) + (temp_ft2_4 * temp_ft2_4)) <= arg5))) {
                        temp_v1_5 = D_800A87E8 * 0xC;
                        *(&gLitVtxList + temp_v1_5) = temp_t0_2;
                        *(&D_800D2974 + temp_v1_5) = var_t6_2;
                        *(&D_800D2976 + temp_v1_5) = M2C_FIELD((var_t3_2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), u8 *, 0xC);
                        *(&D_800D2977 + (D_800A87E8 * 0xC)) = M2C_FIELD((var_t3_2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), u8 *, 0xD);
                        *(&D_800D2978 + (D_800A87E8 * 0xC)) = M2C_FIELD((var_t3_2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), u8 *, 0xE);
                        temp_v1_6 = D_800A87E8;
                        D_800A87E8 = temp_v1_6 + 1;
                        *(&D_800D2979 + (temp_v1_6 * 0xC)) = arg4;
                        temp_a0_2 = var_t3_2 + M2C_FIELD(temp_t0_2, s32 *, 0x18);
                        temp_v1_7 = M2C_FIELD(temp_a0_2, u8 *, 0xC);
                        if ((temp_v1_7 + (arg1 & 0xFF)) >= 0x100) {
                            M2C_FIELD(temp_a0_2, u8 *, 0xC) = 0xFFU;
                        } else {
                            M2C_FIELD(temp_a0_2, u8 *, 0xC) = (u8) (temp_v1_7 + arg1);
                        }
                        temp_a0_3 = var_t3_2 + M2C_FIELD(temp_t0_2, s32 *, 0x18);
                        temp_v1_8 = M2C_FIELD(temp_a0_3, u8 *, 0xD);
                        if ((temp_v1_8 + (arg2 & 0xFF)) >= 0x100) {
                            M2C_FIELD(temp_a0_3, u8 *, 0xD) = 0xFFU;
                        } else {
                            M2C_FIELD(temp_a0_3, u8 *, 0xD) = (u8) (temp_v1_8 + arg2);
                        }
                        temp_a0_4 = var_t3_2 + M2C_FIELD(temp_t0_2, s32 *, 0x18);
                        temp_v1_9 = M2C_FIELD(temp_a0_4, u8 *, 0xE);
                        if ((temp_v1_9 + (arg3 & 0xFF)) >= 0x100) {
                            M2C_FIELD(temp_a0_4, u8 *, 0xE) = 0xFFU;
                        } else {
                            M2C_FIELD(temp_a0_4, u8 *, 0xE) = (u8) (temp_v1_9 + arg3);
                        }
                        if ((u16) D_800A87E8 >= 0x78U) {
                            if (M2C_FIELD(arg0, f32 *, 0) != 0.0f) {
                                temp_v1_10 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
                                M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1_10 & 0xFF80) - 0x180) | (temp_v1_10 & 0x7F));
                            }
                            if (M2C_FIELD(arg0, f32 *, 4) != 0.0f) {
                                temp_v1_11 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 4));
                                M2C_FIELD(arg0, f32 *, 4) = (s16) (((temp_v1_11 & 0xFF80) - 0x180) | (temp_v1_11 & 0x7F));
                            }
                            var_condition_bit = M2C_FIELD(arg0, f32 *, 8) == 0.0f;
                        } else {
                            goto block_68;
                        }
                    } else {
block_68:
                        var_t6_2 += 1;
                        var_t3_2 += 0x10;
                        if (var_t6_2 >= (*M2C_FIELD(temp_t0_2, u16 **, 8) & 0x3FF)) {
                            goto block_69;
                        }
                        goto loop_44;
                    }
                } else {
block_69:
                    var_t2_2 += 1;
                    var_t9 += 4;
                    if (var_t2_2 >= var_t5) {
                        goto block_70;
                    }
                    goto loop_40;
                }
            } else {
                goto block_70;
            }
        } else {
block_70:
            if (M2C_FIELD(arg0, f32 *, 0) != 0.0f) {
                temp_v1_12 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
                M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1_12 & 0xFF80) - 0x180) | (temp_v1_12 & 0x7F));
            }
            if (M2C_FIELD(arg0, f32 *, 4) != 0.0f) {
                temp_v1_13 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 4));
                M2C_FIELD(arg0, f32 *, 4) = (s16) (((temp_v1_13 & 0xFF80) - 0x180) | (temp_v1_13 & 0x7F));
            }
            var_condition_bit = M2C_FIELD(arg0, f32 *, 8) == 0.0f;
        }
        if (!var_condition_bit) {
            temp_v1_14 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 8));
            M2C_FIELD(arg0, f32 *, 8) = (s16) (((temp_v1_14 & 0xFF80) - 0x180) | (temp_v1_14 & 0x7F));
        }
    }
}

void vtx_paint_sphere(void *arg0, s8 arg1, s8 arg2, s8 arg3, f32 arg4) {
    f32 spC8;
    f32 spCC;
    f32 spD0;
    f32 spD8;
    f32 spDC;
    f32 spE0;
    f32 temp_ft0;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_fv1;
    s32 *var_t4;
    s32 *var_t6_2;
    s32 temp_ft0_2;
    s32 temp_ft0_3;
    s32 temp_t2;
    s32 temp_t7;
    s32 temp_t8;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t2;
    s32 var_t3;
    s32 var_t4_2;
    s32 var_t6;
    s32 var_v0;
    u16 *temp_a0;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_v0;
    void *var_a1;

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
    if (arg4 != 0.0f) {
        temp_v1_4 = M2C_BITWISE(u16, arg4);
        arg4 = ((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F);
    }
    temp_ft2 = 1.0f / (f32) (M2C_FIELD(&gCollisionCellSize, u16 *, 0) * gCollisionCellScale);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0);
    temp_ft0 = M2C_FIELD(arg0, f32 *, 8);
    temp_ft0_2 = (s32) ((f32) (s32) (temp_fv1 - arg4) * temp_ft2);
    temp_ft0_3 = (s32) ((f32) (s32) (temp_ft0 - arg4) * temp_ft2);
    temp_t8 = (s32) ((f32) (s32) (temp_fv1 + arg4) * temp_ft2) + 1;
    temp_t7 = (s32) ((f32) (s32) (temp_ft0 + arg4) * temp_ft2) + 1;
    if (((s32) D_800E9DA8 >= temp_t8) && ((((s32) D_800E9DAA < temp_t7) | ((u32) temp_ft0_2 >> 0x1F)) == 0) && (temp_ft0_3 >= 0)) {
        var_t6 = temp_ft0_2;
        var_t3 = 0;
        if (temp_ft0_2 < temp_t8) {
            do {
                var_t2 = temp_ft0_3;
                if (var_t2 < temp_t7) {
                    do {
                        var_a1 = *(M2C_FIELD(&gCollisionCellSize, s32 *, 0xA8) + ((var_t6 + (var_t2 * M2C_FIELD((&gCollisionCellSize + 0xA8), u16 *, -0xA4))) * 0x18));
                        if (var_a1 != NULL) {
                            var_t4 = (var_t3 * 4) + sp;
                            do {
                                temp_t0 = *(&gCollisionCellSize - 8) + (M2C_FIELD(var_a1, u16 *, 0) * 0xD0);
                                temp_v0 = M2C_FIELD(temp_t0, void **, 0xC);
                                if ((temp_v0 == NULL) || !(M2C_FIELD(temp_v0, u16 *, 4) & 0x800)) {
                                    temp_ft2_2 = M2C_FIELD(arg0, f32 *, 0);
                                    if ((f32) M2C_FIELD(temp_t0, s16 *, 0xB0) <= (temp_ft2_2 + arg4)) {
                                        temp_ft1 = M2C_FIELD(arg0, f32 *, 8);
                                        if ((f32) M2C_FIELD(temp_t0, s16 *, 0xB4) <= (temp_ft1 + arg4)) {
                                            temp_ft0_4 = M2C_FIELD(arg0, f32 *, 4);
                                            if (((f32) M2C_FIELD(temp_t0, s16 *, 0xB2) <= (temp_ft0_4 + arg4)) && ((temp_ft2_2 - arg4) <= (f32) M2C_FIELD(temp_t0, s16 *, 0xB6)) && ((temp_ft1 - arg4) <= (f32) M2C_FIELD(temp_t0, s16 *, 0xBA)) && ((temp_ft0_4 - arg4) <= (f32) M2C_FIELD(temp_t0, s16 *, 0xB8)) && ((temp_a0 = M2C_FIELD(temp_t0, u16 **, 0x1C), (temp_a0 == NULL)) || (temp_v0_2 = *temp_a0, (((temp_v0_2 != 0x31) & (temp_v0_2 != 0x4E)) != 0)))) {
                                                var_t1 = 0;
                                                if (var_t3 > 0) {
                                                    var_v0 = 0 * 4;
                                                    do {
                                                        if (*(var_v0 + sp) == M2C_FIELD(var_a1, u16 *, 0)) {
                                                            var_t1 = var_t3 + 1;
                                                        }
                                                        var_t1 += 1;
                                                        var_v0 = var_t1 * 4;
                                                    } while (var_t1 < var_t3);
                                                }
                                                if ((var_t3 >= var_t1) && (var_t3 < 0x32)) {
                                                    var_t3 += 1;
                                                    *var_t4 = (s32) M2C_FIELD(var_a1, u16 *, 0);
                                                    var_t4 += 4;
                                                }
                                            }
                                        }
                                    }
                                }
                                var_a1 = M2C_FIELD(var_a1, void **, 4);
                            } while (var_a1 != NULL);
                        }
                        var_t2 += 1;
                    } while (var_t2 < temp_t7);
                }
                var_t6 += 1;
            } while (var_t6 < temp_t8);
        }
        var_t1_2 = 0;
        arg4 *= arg4;
        if (var_t3 > 0) {
            var_t6_2 = sp;
            do {
                temp_t0_2 = gCollisionObjs + (*var_t6_2 * 0xD0);
                if ((M2C_FIELD(temp_t0_2, u16 *, 0xC8) & 1) && (M2C_FIELD(temp_t0_2, s32 *, 0x18) != 0)) {
                    var_t4_2 = 0;
                    if ((*M2C_FIELD(temp_t0_2, u16 **, 8) & 0x3FF) > 0) {
                        do {
                            temp_t2 = var_t4_2 * 0x10;
                            spC8 = (f32) *(temp_t2 + M2C_FIELD(temp_t0_2, s32 *, 0x18));
                            spCC = (f32) M2C_FIELD((temp_t2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), s16 *, 2);
                            spD0 = (f32) M2C_FIELD((temp_t2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), s16 *, 4);
                            spD8 = spC8;
                            spDC = spCC;
                            spE0 = spD0;
                            temp_ft1_2 = (spD8 * M2C_FIELD(temp_t0_2, f32 *, 0x70)) + (spDC * M2C_FIELD(temp_t0_2, f32 *, 0x80)) + (spE0 * M2C_FIELD(temp_t0_2, f32 *, 0x90)) + M2C_FIELD(temp_t0_2, f32 *, 0xA0);
                            spC8 = temp_ft1_2;
                            temp_ft0_5 = (spD8 * M2C_FIELD(temp_t0_2, f32 *, 0x74)) + (spDC * M2C_FIELD(temp_t0_2, f32 *, 0x84)) + (spE0 * M2C_FIELD(temp_t0_2, f32 *, 0x94)) + M2C_FIELD(temp_t0_2, f32 *, 0xA4);
                            spCC = temp_ft0_5;
                            temp_ft2_3 = (spD8 * M2C_FIELD(temp_t0_2, f32 *, 0x78)) + (spDC * M2C_FIELD(temp_t0_2, f32 *, 0x88)) + (spE0 * M2C_FIELD(temp_t0_2, f32 *, 0x98)) + M2C_FIELD(temp_t0_2, f32 *, 0xA8);
                            spD0 = temp_ft2_3;
                            temp_ft1_3 = temp_ft1_2 - M2C_FIELD(arg0, f32 *, 0);
                            temp_ft0_6 = temp_ft0_5 - M2C_FIELD(arg0, f32 *, 4);
                            temp_ft2_4 = temp_ft2_3 - M2C_FIELD(arg0, f32 *, 8);
                            if (((temp_ft1_3 * temp_ft1_3) + (temp_ft0_6 * temp_ft0_6) + (temp_ft2_4 * temp_ft2_4)) <= arg4) {
                                M2C_FIELD((temp_t2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), s8 *, 0xC) = arg1;
                                M2C_FIELD((temp_t2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), s8 *, 0xD) = arg2;
                                M2C_FIELD((temp_t2 + M2C_FIELD(temp_t0_2, s32 *, 0x18)), s8 *, 0xE) = arg3;
                            }
                            var_t4_2 += 1;
                        } while (var_t4_2 < (*M2C_FIELD(temp_t0_2, u16 **, 8) & 0x3FF));
                    }
                }
                var_t1_2 += 1;
                var_t6_2 += 4;
            } while (var_t1_2 < var_t3);
        }
    }
    if (M2C_FIELD(arg0, f32 *, 0) != 0.0f) {
        temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0));
        M2C_FIELD(arg0, f32 *, 0) = (s16) (((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F));
    }
    if (M2C_FIELD(arg0, f32 *, 4) != 0.0f) {
        temp_v1_6 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 4));
        M2C_FIELD(arg0, f32 *, 4) = (s16) (((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F));
    }
    if (M2C_FIELD(arg0, f32 *, 8) != 0.0f) {
        temp_v1_7 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 8));
        M2C_FIELD(arg0, f32 *, 8) = (s16) (((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F));
    }
}

void dyn_light_add(void *arg0, s8 arg1, s8 arg2, s8 arg3, u8 arg4, f32 arg5) {
    s32 temp_v0;
    u16 temp_v1;

    if ((u16) gDynLightCount < 5U) {
        temp_v0 = gDynLightCount * 0x14;
        *(&gDynLights + temp_v0) = M2C_FIELD(arg0, s32 *, 0);
        *(&D_800DFDE8 + temp_v0) = M2C_FIELD(arg0, s32 *, 4);
        *(&D_800DFDEC + temp_v0) = M2C_FIELD(arg0, s32 *, 8);
        *(&D_800DFDF0 + (gDynLightCount * 0x14)) = arg1;
        *(&D_800DFDF1 + (gDynLightCount * 0x14)) = arg2;
        *(&D_800DFDF2 + (gDynLightCount * 0x14)) = arg3;
        *(&D_800DFDF3 + (gDynLightCount * 0x14)) = arg4;
        temp_v1 = gDynLightCount;
        gDynLightCount = temp_v1 + 1;
        *(&D_800DFDF4 + (temp_v1 * 0x14)) = arg5;
    }
}

void dyn_lights_update(void) {
    M2C_UNK *temp_a0_4;
    M2C_UNK *var_s1;
    M2C_UNK *var_t5;
    f32 temp_fv1;
    f32 var_fv0;
    s32 temp_t2;
    s32 var_a3;
    s32 var_s0;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_t4;
    u16 temp_v1_7;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_v1;
    u32 temp_v1_3;
    u32 temp_v1_5;
    u8 temp_a1_2;
    u8 temp_a1_3;
    u8 temp_a2;
    u8 temp_a2_2;
    u8 temp_a2_3;
    u8 temp_t1;
    u8 temp_t3;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v1_2;
    u8 temp_v1_4;
    u8 temp_v1_6;
    void *temp_a1;
    void *temp_t0;
    void *temp_v0_4;

    temp_fv1 = gDynLightTimer + D_800AF164;
    gDynLightTimer = temp_fv1;
    if (!(temp_fv1 < 1.0f)) {
        gDynLightTimer = temp_fv1 - 1.0f;
        if ((f64) D_800A87E8 > 96.0) {
            var_fv0 = gDynLightScale - 0.01f;
            goto block_5;
        }
        if (gDynLightScale < 1.0f) {
            var_fv0 = gDynLightScale + 0.01f;
block_5:
            gDynLightScale = var_fv0;
        }
        var_s2 = 0;
        if ((s32) D_800A87E8 > 0) {
            var_t5 = &gLitVtxList;
            var_a3 = 0;
            do {
                temp_t1 = *(&D_800D2979 + var_a3);
                temp_t2 = temp_t1 & 0xFF;
                temp_a1 = M2C_FIELD(*(&gLitVtxList + var_a3), s32 *, 0x18) + (*(&D_800D2974 + var_a3) * 0x10);
                temp_t0 = temp_a1 + 0xC;
                if (temp_t2 == 0) {
                    M2C_FIELD(temp_a1, u8 *, 0xC) = (u8) *(&D_800D2976 + var_a3);
                    M2C_FIELD(temp_a1, u8 *, 0xD) = (u8) *(&D_800D2977 + var_a3);
                    var_t4 = 3;
                    M2C_FIELD(temp_a1, u8 *, 0xE) = (u8) *(&D_800D2978 + var_a3);
                } else {
                    temp_a2 = M2C_FIELD(temp_a1, u8 *, 0xC);
                    temp_t3 = *(&D_800D2976 + var_a3);
                    temp_v1 = temp_a2 & 0xFF;
                    temp_a0 = temp_t3 & 0xFF;
                    var_t4 = 0;
                    if (temp_v1 < temp_a0) {
                        temp_v0 = temp_a2 + temp_t1;
                        M2C_FIELD(temp_a1, u8 *, 0xC) = temp_v0;
                        temp_v1_2 = *(&D_800D2976 + var_a3);
                        if (temp_v1_2 < (u32) (temp_v0 & 0xFF)) {
                            M2C_FIELD(temp_a1, u8 *, 0xC) = temp_v1_2;
                        }
                    } else if (temp_a0 < temp_v1) {
                        if ((temp_v1 - temp_t2) < (s32) temp_a0) {
                            M2C_FIELD(temp_a1, u8 *, 0xC) = temp_t3;
                        } else {
                            M2C_FIELD(temp_a1, u8 *, 0xC) = (u8) (temp_a2 - temp_t1);
                        }
                    } else {
                        var_t4 = 1;
                    }
                    temp_a1_2 = M2C_FIELD(temp_t0, u8 *, 1);
                    temp_a2_2 = *(&D_800D2977 + var_a3);
                    temp_v1_3 = temp_a1_2 & 0xFF;
                    temp_a0_2 = temp_a2_2 & 0xFF;
                    temp_v0_2 = temp_a1_2 + temp_t1;
                    if (temp_v1_3 < temp_a0_2) {
                        M2C_FIELD(temp_t0, u8 *, 1) = temp_v0_2;
                        temp_v1_4 = *(&D_800D2977 + var_a3);
                        if (temp_v1_4 < (u32) (temp_v0_2 & 0xFF)) {
                            M2C_FIELD(temp_t0, u8 *, 1) = temp_v1_4;
                        }
                    } else if (temp_a0_2 < temp_v1_3) {
                        if ((temp_v1_3 - temp_t1) < (s32) temp_a0_2) {
                            M2C_FIELD(temp_t0, u8 *, 1) = temp_a2_2;
                        } else {
                            M2C_FIELD(temp_t0, u8 *, 1) = (u8) (temp_a1_2 - temp_t1);
                        }
                    } else {
                        var_t4 += 1;
                    }
                    temp_a1_3 = M2C_FIELD(temp_t0, u8 *, 2);
                    temp_a2_3 = *(&D_800D2978 + var_a3);
                    temp_v1_5 = temp_a1_3 & 0xFF;
                    temp_a0_3 = temp_a2_3 & 0xFF;
                    temp_v0_3 = temp_a1_3 + temp_t1;
                    if (temp_v1_5 < temp_a0_3) {
                        M2C_FIELD(temp_t0, u8 *, 2) = temp_v0_3;
                        temp_v1_6 = *(&D_800D2978 + var_a3);
                        if (temp_v1_6 < (u32) (temp_v0_3 & 0xFF)) {
                            M2C_FIELD(temp_t0, u8 *, 2) = temp_v1_6;
                        }
                    } else if (temp_a0_3 < temp_v1_5) {
                        if ((temp_v1_5 - temp_t1) < (s32) temp_a0_3) {
                            M2C_FIELD(temp_t0, u8 *, 2) = temp_a2_3;
                        } else {
                            M2C_FIELD(temp_t0, u8 *, 2) = (u8) (temp_a1_3 - temp_t1);
                        }
                    } else {
                        var_t4 += 1;
                    }
                }
                if (var_t4 == 3) {
                    var_a3 -= 0xC;
                    var_s2 -= 1;
                    temp_v1_7 = D_800A87E8 - 1;
                    D_800A87E8 = temp_v1_7;
                    temp_v0_4 = ((temp_v1_7 & 0xFFFF) * 0xC) + &gLitVtxList;
                    M2C_FIELD(var_t5, s32 *, 0) = (s32) M2C_FIELD(temp_v0_4, s32 *, 0);
                    M2C_FIELD(var_t5, s32 *, 4) = (s32) M2C_FIELD(temp_v0_4, s32 *, 4);
                    M2C_FIELD(var_t5, s32 *, 8) = (s32) M2C_FIELD(temp_v0_4, s32 *, 8);
                    var_t5 -= 0xC;
                }
                var_t5 += 0xC;
                var_s2 += 1;
                var_a3 += 0xC;
            } while (var_s2 < (s32) D_800A87E8);
        }
        var_s2_2 = 0;
        if ((s32) gDynLightCount > 0) {
            var_s1 = &gDynLights;
            var_s0 = 0;
            do {
                temp_a0_4 = var_s1;
                var_s1 += 0x14;
                dyn_light_apply(temp_a0_4, *(&D_800DFDF0 + var_s0), *(&D_800DFDF1 + var_s0), *(&D_800DFDF2 + var_s0), (u8) (s32) *(&D_800DFDF3 + var_s0), *(&D_800DFDF4 + var_s0) * gDynLightScale);
                var_s2_2 += 1;
                var_s0 += 0x14;
            } while (var_s2_2 < (s32) gDynLightCount);
        }
        gDynLightCount = 0;
    }
}

void flash_light_reset(void) {
    gFlashLightTimer = 0;
}

void flash_light_set(s32 arg0) {
    u8 var_v0;

    if ((gFlashLightTimer == 0) || (arg0 != gFlashLightState)) {
        var_v0 = 1;
        switch (arg0) {                             /* irregular */
        case 0:
            gFlashLightTimer = 1;
            gFlashLightState = 0;
            var_v0 = 2;
            break;
        case 2:
            gFlashLightTimer = 1;
            gFlashLightState = arg0;
            var_v0 = 2;
            break;
        case 1:
            gFlashLightTimer = 1;
            gFlashLightState = arg0;
            break;
        default:
            gFlashLightState = 1;
            var_v0 = 1;
            gFlashLightTimer = 0;
            break;
        }
        D_800E01B4 = var_v0;
    }
}

s16 lights_update(s32 arg0, f32 arg1, f32 arg2, f32 arg3, void *arg6, void *arg7) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;
    u8 sp20;
    f32 sp28;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;                                       /* compiler-managed */
    f32 sp64;                                       /* compiler-managed */
    f32 sp68;                                       /* compiler-managed */
    f32 temp_a0_2;
    f32 temp_a2_2;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_fa0;
    f32 var_fv0;
    f32 var_fv1;
    f64 temp_fv1_4;
    f64 var_ft0;
    s16 var_s3;
    s16 var_v0;
    s32 temp_a0;
    s32 temp_cond;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_v1;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u8 temp_a1;
    u8 temp_a1_2;
    u8 temp_a2;
    u8 temp_a3;
    u8 temp_s1;
    u8 temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *var_s0;

    var_s3 = 1;
    if (gFlashLightTimer != 0) {
        sp18 = 0x7F;
        sp19 = 0;
        sp1A = 0;
        light_transform_dir(&sp20, &sp18, arg6);
        temp_v0 = D_800E01B4 - 1;
        temp_a0 = temp_v0 & 0xFF;
        D_800E01B4 = temp_v0;
        if (temp_a0 == 0) {
            gFlashLightTimer = 0;
        }
        switch (gFlashLightState) {                       /* irregular */
        case 1:
            sp38 = 0.75f;
            sp3C = 0.75f;
            temp_v0_2 = rand_range(0x3C);
            var_ft0 = (f64) temp_v0_2;
            if (temp_v0_2 < 0) {
                var_ft0 += 4294967296.0;
            }
            sp34 = (f32) var_ft0 + 20.0f;
            color_from_hsv(&sp28);
            M2C_FIELD(arg7, u8 *, 0x560) = sp20;
            M2C_FIELD(arg7, u8 *, 0x561) = sp21;
            M2C_FIELD(arg7, u8 *, 0x562) = sp22;
            temp_fv1 = sp28 * 255.0f;
            if (temp_fv1 >= 2.1474836e9f) {
                M2C_FIELD(arg7, u8 *, 0x558) = (u8) ((s32) (temp_fv1 - 2.1474836e9f) | 0x80000000);
            } else {
                M2C_FIELD(arg7, u8 *, 0x558) = (u8) (s32) temp_fv1;
            }
            temp_fv1_2 = sp2C * 255.0f;
            if (temp_fv1_2 >= 2.1474836e9f) {
                M2C_FIELD(arg7, u8 *, 0x559) = (u8) ((s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000);
            } else {
                M2C_FIELD(arg7, u8 *, 0x559) = (u8) (s32) temp_fv1_2;
            }
            temp_fv1_3 = sp30 * 255.0f;
            if (temp_fv1_3 >= 2.1474836e9f) {
                var_v1 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
            } else {
                var_v1 = (s32) temp_fv1_3;
            }
            M2C_FIELD(arg7, u8 *, 0x55A) = (u8) var_v1;
            var_s3 = 2;
            M2C_FIELD(arg7, u8 *, 0x55C) = (u8) M2C_FIELD(arg7, u8 *, 0x558);
            M2C_FIELD(arg7, u8 *, 0x55D) = (u8) M2C_FIELD(arg7, u8 *, 0x559);
            M2C_FIELD(arg7, u8 *, 0x55E) = (u8) M2C_FIELD(arg7, u8 *, 0x55A);
            break;
        case 2:
            if (temp_a0 != 1) {
                M2C_FIELD(arg7, u8 *, 0x560) = sp20;
                M2C_FIELD(arg7, u8 *, 0x561) = sp21;
                var_s3 = 2;
                M2C_FIELD(arg7, u8 *, 0x558) = 0U;
                M2C_FIELD(arg7, u8 *, 0x559) = 0U;
                M2C_FIELD(arg7, u8 *, 0x55A) = 0xFFU;
                M2C_FIELD(arg7, u8 *, 0x55C) = 0U;
                M2C_FIELD(arg7, u8 *, 0x55D) = 0U;
                M2C_FIELD(arg7, u8 *, 0x55E) = 0xFFU;
                M2C_FIELD(arg7, u8 *, 0x562) = sp22;
            }
            break;
        case 0:
            if (temp_a0 != 1) {
                M2C_FIELD(arg7, u8 *, 0x560) = sp20;
                M2C_FIELD(arg7, u8 *, 0x561) = sp21;
                var_s3 = 2;
                M2C_FIELD(arg7, u8 *, 0x558) = 0xFFU;
                M2C_FIELD(arg7, u8 *, 0x559) = 0xFFU;
                M2C_FIELD(arg7, u8 *, 0x55A) = 0U;
                M2C_FIELD(arg7, u8 *, 0x55C) = 0xFFU;
                M2C_FIELD(arg7, u8 *, 0x55D) = 0xFFU;
                M2C_FIELD(arg7, u8 *, 0x55E) = 0U;
                M2C_FIELD(arg7, u8 *, 0x562) = sp22;
            }
            break;
        }
    }
    sp50 = M2C_FIELD(arg6, f32 *, 0x30);
    sp54 = M2C_FIELD(arg6, f32 *, 0x34);
    sp58 = M2C_FIELD(arg6, f32 *, 0x38);
    sp54 += 5.0f;
    level_set_light(0, M2C_FIELD(arg7, u8 *, 0x4C0), M2C_FIELD(arg7, u8 *, 0x4C1), M2C_FIELD(arg7, u8 *, 0x4C2), NULL);
    var_s1 = 1;
    if ((s32) M2C_FIELD(arg7, u8 *, 0x4BC) > 1) {
        var_s0 = arg7 + 0x10;
        do {
            sp40 = (f32) -M2C_FIELD(var_s0, s8 *, 0x4C8);
            sp44 = (f32) -M2C_FIELD(var_s0, s8 *, 0x4C9);
            sp48 = (f32) -M2C_FIELD(var_s0, s8 *, 0x4CA);
            temp_a1 = M2C_FIELD(var_s0, u8 *, 0x4C0);
            temp_a2 = M2C_FIELD(var_s0, u8 *, 0x4C1);
            temp_a3 = M2C_FIELD(var_s0, u8 *, 0x4C2);
            var_s1 += 1;
            var_s0 += 0x10;
            var_s3 += (level_set_light(var_s3 & 0xFF, temp_a1, temp_a2, temp_a3, &sp40) & 0xFF) != 0;
        } while (var_s1 < (s32) M2C_FIELD(arg7, u8 *, 0x4BC));
    }
    temp_s1 = M2C_FIELD(arg7, u8 *, 0x5C8);
    var_v0 = var_s3;
    if (temp_s1 != 0) {
        var_s0_2 = 0;
        do {
            temp_v0_3 = var_s0_2 + M2C_FIELD(arg7, s32 *, 0x5DC);
            temp_a1_2 = M2C_FIELD(temp_v0_3, u8 *, 5);
            temp_v0_4 = (M2C_FIELD(temp_v0_3, u16 *, 0x20) * 0xD0) + M2C_FIELD(D_800AF154, s32 *, 0xC);
            temp_a0_2 = M2C_FIELD(temp_v0_4, f32 *, 0xA4);
            temp_a2_2 = M2C_FIELD(temp_v0_4, f32 *, 0xA8);
            sp60 = M2C_FIELD(temp_v0_4, f32 *, 0xA0);
            sp64 = temp_a0_2;
            sp68 = temp_a2_2;
            temp_fs0 = (f32) temp_a1_2;
            if (sp60 != 0.0f) {
                temp_v1 = M2C_BITWISE(u16, sp60);
                sp60 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
            }
            if (sp64 != 0.0f) {
                temp_v1_2 = M2C_BITWISE(u16, sp64);
                sp64 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
            }
            if (sp68 != 0.0f) {
                temp_v1_3 = M2C_BITWISE(u16, sp68);
                sp68 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
            }
            temp_ft2 = M2C_BITWISE(f32, sp60) - sp50;
            temp_ft1 = M2C_BITWISE(f32, sp64) - sp54;
            temp_ft0 = M2C_BITWISE(f32, sp68) - sp58;
            sp40 = temp_ft2;
            temp_fv1_4 = (f64) temp_fs0;
            temp_cond = temp_fv1_4 < fabs((f64) temp_ft2);
            sp44 = temp_ft1;
            sp48 = temp_ft0;
            if (!temp_cond && !(temp_fv1_4 < fabs((f64) temp_ft1)) && !(temp_fv1_4 < fabs((f64) temp_ft0))) {
                temp_fa0 = (temp_ft2 * temp_ft2) + (temp_ft1 * temp_ft1) + (temp_ft0 * temp_ft0);
                if (temp_fa0 < (temp_fs0 * temp_fs0)) {
                    var_fv0 = sqrtf(temp_fa0);
                    temp_v0_5 = var_s0_2 + M2C_FIELD(arg7, s32 *, 0x5DC);
                    temp_ft0_2 = M2C_FIELD(temp_v0_5, f32 *, 0x10);
                    var_fa0 = 0.0f;
                    temp_fv1_5 = (temp_fs0 - var_fv0) / temp_fs0;
                    if (temp_ft0_2 > 0.0f) {
                        var_fa0 = temp_fv1_5 * temp_fv1_5;
                    }
                    temp_ft0_3 = M2C_FIELD(temp_v0_5, f32 *, 8) + (M2C_FIELD(temp_v0_5, f32 *, 0xC) * temp_fv1_5) + (temp_ft0_2 * var_fa0);
                    var_fv1 = temp_ft0_3;
                    if (temp_ft0_3 > 1.0f) {
                        var_fv1 = 1.0f;
                    }
                    if (var_fv1 > 0.0f) {
                        temp_fv1_6 = (f32) M2C_FIELD(temp_v0_5, u8 *, 2) * var_fv1;
                        if (!(temp_fv1_6 >= 2.1474836e9f)) {
                            var_a1 = (s32) temp_fv1_6;
                        } else {
                            var_a1 = (s32) (temp_fv1_6 - 2.1474836e9f) | 0x80000000;
                        }
                        temp_fv1_7 = (f32) M2C_FIELD((var_s0_2 + M2C_FIELD(arg7, s32 *, 0x5DC)), u8 *, 3) * var_fv1;
                        if (!(temp_fv1_7 >= 2.1474836e9f)) {
                            var_a2 = (s32) temp_fv1_7;
                        } else {
                            var_a2 = (s32) (temp_fv1_7 - 2.1474836e9f) | 0x80000000;
                        }
                        temp_fv1_8 = (f32) M2C_FIELD((var_s0_2 + M2C_FIELD(arg7, s32 *, 0x5DC)), u8 *, 4) * var_fv1;
                        if (!(temp_fv1_8 >= 2.1474836e9f)) {
                            var_a3 = (s32) temp_fv1_8;
                        } else {
                            var_a3 = (s32) (temp_fv1_8 - 2.1474836e9f) | 0x80000000;
                        }
                        var_s3 += (level_set_light(M2C_BITWISE(s32, var_fa0), var_s3 & 0xFF, var_a1 & 0xFF, var_a2 & 0xFF, (f32 *) (var_a3 & 0xFF), &sp40) & 0xFF) != 0;
                    }
                }
            }
            var_s0_2 += 0x24;
            var_v0 = var_s3;
        } while (var_s0_2 < (temp_s1 * 0x24));
    }
    return var_v0;
}

s32 level_set_light(s32 arg0, u8 arg1, u8 arg2, u8 arg3, f32 *arg4) {
    s8 sp10;
    u8 sp11;
    u8 sp12;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv1;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 temp_s0;
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 >= 8U) {
        return 0;
    }
    temp_s0 = temp_a0 * 0x10;
    M2C_FIELD((D_800AF154 + temp_s0), u8 *, 0x548) = arg1;
    M2C_FIELD((D_800AF154 + temp_s0), u8 *, 0x549) = arg2;
    M2C_FIELD((D_800AF154 + temp_s0), u8 *, 0x54A) = arg3;
    if (temp_a0 != 0) {
        sp18 = M2C_FIELD(arg4, f32 *, 0);
        sp1C = M2C_FIELD(arg4, f32 *, 4);
        sp20 = M2C_FIELD(arg4, f32 *, 8);
        vec3_normalize(&sp18);
        temp_ft1 = sp18 * 127.0f;
        temp_ft0 = sp1C * 127.0f;
        temp_fv1 = sp20 * 127.0f;
        temp_fv0 = (s32) temp_ft1;
        temp_fv0_2 = (s32) temp_ft0;
        sp18 = temp_ft1;
        sp1C = temp_ft0;
        sp20 = temp_fv1;
        sp10 = (s8) temp_fv0;
        sp11 = (u8) temp_fv0_2;
        sp12 = (u8) (s32) temp_fv1;
        M2C_FIELD((D_800AF154 + temp_s0), s8 *, 0x550) = (s8) temp_fv0;
        M2C_FIELD((D_800AF154 + temp_s0), s8 *, 0x551) = (s8) temp_fv0_2;
        M2C_FIELD((D_800AF154 + temp_s0), u8 *, 0x552) = sp12;
    }
    M2C_FIELD((D_800AF154 + temp_s0), u8 *, 0x54C) = arg1;
    M2C_FIELD((D_800AF154 + temp_s0), u8 *, 0x54D) = arg2;
    M2C_FIELD((D_800AF154 + temp_s0), u8 *, 0x54E) = arg3;
    return 1;
}

void gamma_correct_rgba5551(u16 *arg0) {
    u16 temp_a1;

    if (D_80000300 == 1) {
        temp_a1 = *arg0;
        if (temp_a1 & 1) {
            *arg0 = (((u8) *(&gGammaTable + ((u32) (temp_a1 & 0xF800) >> 8)) >> 3) << 0xB) | (((u8) *(&gGammaTable + ((u32) (temp_a1 & 0x7C0) >> 3)) >> 3) << 6) | (((u8) *(&gGammaTable + ((temp_a1 & 0x3E) * 4)) >> 3) * 2) | 1;
        }
    }
}

void gamma_correct_rgb8(void *arg0) {
    if (D_80000300 == 1) {
        M2C_FIELD(arg0, u8 *, 0) = (u8) *(&gGammaTable + M2C_FIELD(arg0, u8 *, 0));
        M2C_FIELD(arg0, u8 *, 1) = (u8) *(&gGammaTable + M2C_FIELD(arg0, u8 *, 1));
        M2C_FIELD(arg0, u8 *, 2) = (u8) *(&gGammaTable + M2C_FIELD(arg0, u8 *, 2));
    }
}

void gamma_correct_rgb16(u16 *arg0, u16 *arg1, u16 *arg2) {
    if (D_80000300 == 1) {
        *arg0 = (u16) *(&gGammaTable + *arg0);
        *arg1 = (u16) *(&gGammaTable + *arg1);
        *arg2 = (u16) *(&gGammaTable + *arg2);
    }
}

void gamma_correct_rgb8_alt(void *arg0) {
    if (D_80000300 == 1) {
        M2C_FIELD(arg0, u8 *, 0) = (u8) *(&gGammaTableAlt + M2C_FIELD(arg0, u8 *, 0));
        M2C_FIELD(arg0, u8 *, 1) = (u8) *(&gGammaTableAlt + M2C_FIELD(arg0, u8 *, 1));
        M2C_FIELD(arg0, u8 *, 2) = (u8) *(&gGammaTableAlt + M2C_FIELD(arg0, u8 *, 2));
    }
}

void level_grid_insert_obj(void *arg0, void *arg1) {
    s16 temp_a1;
    s16 temp_a2;
    s16 var_a3;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t3;
    s32 var_t3_2;
    s32 var_t4;
    s32 var_t6;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u32 temp_a0_2;
    void **temp_a2_2;
    void *temp_a1_2;
    void *temp_v1;

    if (!(M2C_FIELD(arg1, u16 *, 0xC8) & 0x200)) {
        temp_a2 = M2C_FIELD(arg1, s16 *, 0xB0);
        temp_a0 = (M2C_FIELD(arg0, u16 *, 0x14) * M2C_FIELD(arg0, u16 *, 0x16)) & 0xFFFF;
        var_t1 = temp_a2 / temp_a0;
        temp_a1 = M2C_FIELD(arg1, s16 *, 0xB4);
        var_t0 = temp_a1 / temp_a0;
        var_t4 = (s32) (M2C_FIELD(arg1, s16 *, 0xB6) - 1) / temp_a0;
        var_t3 = (s32) (M2C_FIELD(arg1, s16 *, 0xBA) - 1) / temp_a0;
        var_t6 = 0;
        var_a3 = temp_a2;
        if ((((var_t4 - var_t1) + 1) * ((var_t3 - var_t0) + 1)) >= 7) {
            var_t1 = (s32) (temp_a2 + 1) / temp_a0;
            var_t0 = (s32) (temp_a1 + 1) / temp_a0;
        }
        if (var_t4 < var_t1) {
            var_t1 -= 1;
            var_t4 += 1;
            M2C_FIELD(arg1, s16 *, 0xB0) = var_a3;
        }
        if (var_t3 < var_t0) {
            var_t0 -= 1;
            var_t3 += 1;
            M2C_FIELD(arg1, s16 *, 0xB4) = (s16) (u16) M2C_FIELD(arg1, s16 *, 0xB4);
        }
        var_v1 = 0;
        if (var_t1 >= 0) {
            var_v1 = M2C_FIELD(arg0, u16 *, 0x18) - 1;
            if (var_v1 >= var_t1) {
                var_v1 = var_t1;
            }
        }
        var_t1_2 = var_v1;
        if (var_t0 >= 0) {
            var_v1_2 = M2C_FIELD(arg0, u16 *, 0x1A) - 1;
            if (var_v1_2 >= var_t0) {
                var_v1_2 = var_t0;
            }
        } else {
            var_v1_2 = 0;
        }
        if (var_t4 >= 0) {
            var_v1_3 = M2C_FIELD(arg0, u16 *, 0x18) - 1;
            if (var_v1_3 >= var_t4) {
                var_v1_3 = var_t4;
            }
        } else {
            var_v1_3 = 0;
        }
        if (var_t3 >= 0) {
            temp_v0 = M2C_FIELD(arg0, u16 *, 0x1A) - 1;
            if (temp_v0 >= var_t3) {
                var_v1_4 = var_t3;
                goto block_29;
            }
            var_t3_2 = temp_v0;
        } else {
            var_v1_4 = 0;
block_29:
            var_t3_2 = var_v1_4;
        }
        if (var_v1_3 >= var_t1_2) {
            var_t0_2 = var_v1_2;
loop_32:
            if (var_t3_2 >= var_t0_2) {
loop_33:
                temp_a0_2 = var_t6 & 0xFFFF;
                if (temp_a0_2 < 6U) {
                    var_a3 = temp_a0_2 * 0xC;
                    temp_a1_2 = arg1 + var_a3;
                    M2C_FIELD(temp_a1_2, u16 *, 0x28) = (u16) M2C_FIELD(arg1, u16 *, 0xCA);
                    temp_a2_2 = M2C_FIELD(arg0, s32 *, 0xBC) + ((var_t1_2 + (var_t0_2 * M2C_FIELD(arg0, u16 *, 0x18))) * 0x18);
                    M2C_FIELD(temp_a1_2, void ***, 0x30) = temp_a2_2;
                    M2C_FIELD(temp_a1_2, void **, 0x2C) = (void *) *temp_a2_2;
                    temp_v1 = *temp_a2_2;
                    if (temp_v1 != NULL) {
                        M2C_FIELD(temp_v1, void **, 8) = (void *) (var_a3 + arg1 + 0x2C);
                    }
                    *temp_a2_2 = arg1 + (var_a3 + 0x28);
                    var_t0_2 += 1;
                    var_t6 += 1;
                    if (var_t3_2 < var_t0_2) {
                        goto block_37;
                    }
                    goto loop_33;
                }
                debug_printf("Line 98: Object %d covers > %d patches.\n", M2C_FIELD(arg1, u16 *, 0xCA), 6U, var_a3);
                return;
            }
block_37:
            var_t1_2 += 1;
            var_t0_2 = var_v1_2;
            if (var_v1_3 < var_t1_2) {

            } else {
                goto loop_32;
            }
        }
    }
}

void level_grid_remove_obj(void *arg1) {
    s32 var_a0;
    void **temp_v1_2;
    void *temp_v1;
    void *var_a1;

    var_a1 = arg1;
    var_a0 = 0;
    do {
        temp_v1 = M2C_FIELD(var_a1, void **, 0x2C);
        if (temp_v1 != NULL) {
            M2C_FIELD(temp_v1, void ***, 8) = (void **) M2C_FIELD(var_a1, void ***, 0x30);
        }
        temp_v1_2 = M2C_FIELD(var_a1, void ***, 0x30);
        if (temp_v1_2 != NULL) {
            *temp_v1_2 = M2C_FIELD(var_a1, void **, 0x2C);
        }
        M2C_FIELD(var_a1, void **, 0x2C) = NULL;
        M2C_FIELD(var_a1, void ***, 0x30) = NULL;
        var_a0 += 1;
        var_a1 += 0xC;
    } while (var_a0 < 6);
}

void level_grid_insert_all(void *arg0) {
    s32 var_s0;
    s32 var_s2;

    var_s0 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 8) > 0) {
        var_s2 = 0;
        do {
            level_grid_insert_obj(arg0, M2C_FIELD(arg0, s32 *, 0xC) + var_s2);
            var_s0 += 1;
            var_s2 += 0xD0;
        } while (var_s0 < (s32) M2C_FIELD(arg0, u16 *, 8));
    }
}

void obj_update_bounds(void *arg0, s32 arg3) {
    s16 sp10;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 temp_fa0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 temp_ft0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv0_4;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 temp_fv1_4;
    f64 var_ft1_2;
    f64 var_ft1_3;
    f64 var_ft3;
    f64 var_fv0;
    f64 var_fv1_3;
    s32 temp_v1_2;
    s32 var_a1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s32 var_v1_2;
    s32 var_v1_3;
    u32 var_v1;
    u8 temp_a0_5;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a2;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1;

    temp_a0 = M2C_FIELD(arg0, void **, 4);
    var_v1 = M2C_FIELD(temp_a0, u32 *, 0x38);
    if ((u32) (var_v1 >> 0x10) > 0xFFF3U) {
        M2C_FIELD(temp_a0, u32 *, 0x38) = (u32) (var_v1 & 0xFFFF);
        temp_a0_2 = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_a0_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a0_2, s32 *, 0x18) + 0x10000);
        var_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 0x38);
    }
    if ((u32) (var_v1 & 0xFFFF) > 0xFFF3U) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x38) = (s32) (var_v1 & 0xFFFF0000);
        temp_v1 = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_v1, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x18) + 1);
    }
    temp_a0_3 = M2C_FIELD(arg0, void **, 4);
    temp_v1_2 = M2C_FIELD(temp_a0_3, s32 *, 0x3C);
    if ((u32) ((u32) (temp_v1_2 & 0xFFFF0000) >> 0x10) > 0xFFF3U) {
        M2C_FIELD(temp_a0_3, s32 *, 0x3C) = (s32) (temp_v1_2 & 0xFFFF);
        temp_a0_4 = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_a0_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a0_4, s32 *, 0x1C) + 0x10000);
    }
    temp_s2 = M2C_FIELD(arg0, void **, 8);
    var_s0 = 0;
    if ((M2C_FIELD(temp_s2, u16 *, 0) & 0x3FF) > 0) {
        do {
            mtx_mul_vec3s(&sp10, arg3, M2C_FIELD(temp_s2, s32 *, 0xC) + (var_s0 * 0x10));
            if (var_s0 == 0) {
                M2C_FIELD(arg0, s16 *, 0xB0) = M2C_UNALIGNED32(sp10);
                M2C_FIELD(arg0, s16 *, 0xB4) = sp14;
                M2C_FIELD(arg0, s16 *, 0xB6) = M2C_UNALIGNED32(sp10);
                M2C_FIELD(arg0, s16 *, 0xBA) = sp14;
            } else {
                if (sp10 < M2C_FIELD(arg0, s16 *, 0xB0)) {
                    M2C_FIELD(arg0, s16 *, 0xB0) = sp10;
                }
                if (sp12 < M2C_FIELD(arg0, s16 *, 0xB2)) {
                    M2C_FIELD(arg0, s16 *, 0xB2) = sp12;
                }
                if (sp14 < M2C_FIELD(arg0, s16 *, 0xB4)) {
                    M2C_FIELD(arg0, s16 *, 0xB4) = sp14;
                }
                if (M2C_FIELD(arg0, s16 *, 0xB6) < sp10) {
                    M2C_FIELD(arg0, s16 *, 0xB6) = sp10;
                }
                if (M2C_FIELD(arg0, s16 *, 0xB8) < sp12) {
                    M2C_FIELD(arg0, s16 *, 0xB8) = sp12;
                }
                if (M2C_FIELD(arg0, s16 *, 0xBA) < sp14) {
                    M2C_FIELD(arg0, s16 *, 0xBA) = sp14;
                }
            }
            var_s0 += 1;
        } while (var_s0 < (M2C_FIELD(temp_s2, u16 *, 0) & 0x3FF));
    }
    sp18 = mtx_get_elem_f(M2C_FIELD(arg0, void **, 4), 0);
    sp1C = mtx_get_elem_f(M2C_FIELD(arg0, void **, 4), 1);
    temp_fv0 = mtx_get_elem_f(M2C_FIELD(arg0, void **, 4), 2);
    temp_fa0 = (sp18 * sp18) + (sp1C * sp1C) + (temp_fv0 * temp_fv0);
    var_fv1 = sqrtf(temp_fa0);
    sp20 = temp_fv0;
    if (var_fv1 != var_fv1) {
        var_fv1 = sqrtf(temp_fa0);
    }
    var_ft2 = var_fv1;
    if (var_ft2 == 0.0f) {
        var_ft2 = 1.0f;
    }
    temp_a2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0x20) = var_ft2;
    if (temp_a2 != NULL) {
        mtx_mul_vec3(&sp18, arg0 + 0x70, temp_a2 + 0xBC);
    } else {
        sp18 = M2C_FIELD(arg0, f32 *, 0xA0);
        sp1C = M2C_FIELD(arg0, f32 *, 0xA4);
        sp20 = M2C_FIELD(arg0, f32 *, 0xA8);
    }
    var_ft1 = fabsf((f32) M2C_FIELD(arg0, s16 *, 0xB0) - sp18);
    temp_fv1 = fabs((f64) ((f32) M2C_FIELD(arg0, s16 *, 0xB6) - sp18));
    if ((f64) var_ft1 < temp_fv1) {
        var_ft1 = (f32) temp_fv1;
    }
    var_fv1_2 = fabsf((f32) M2C_FIELD(arg0, s16 *, 0xB4) - sp20);
    temp_ft0 = fabs((f64) ((f32) M2C_FIELD(arg0, s16 *, 0xBA) - sp20));
    if ((f64) var_fv1_2 < temp_ft0) {
        var_fv1_2 = (f32) temp_ft0;
    }
    temp_fa0_2 = (f64) ((var_ft1 * var_ft1) + (var_fv1_2 * var_fv1_2));
    var_fv0 = __builtin_fsqrt(temp_fa0_2);
    temp_v0 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) var_fv0;
    if (temp_v0 != NULL) {
        temp_a0_5 = M2C_FIELD(temp_v0, u8 *, 0xCD);
        var_a1 = 0;
        var_s0_2 = 0;
        if ((s32) temp_a0_5 > 0) {
            var_v0 = 0 * 8;
            do {
                var_s0_2 += 1;
                if (M2C_FIELD((((var_v0 - var_s0_2) * 8) + M2C_FIELD(temp_v0, s32 *, 0x98)), f32 *, 0x14) != 0.0f) {
                    var_a1 = 1;
                    var_s0_2 = M2C_FIELD(temp_v0, u8 *, 0xCD) + 1;
                }
                var_v0 = var_s0_2 * 8;
            } while (var_s0_2 < (s32) temp_a0_5);
        }
        if ((M2C_FIELD(arg0, void **, 0x10) != NULL) && (var_a1 & 0xFF)) {
            temp_fv0_2 = fabs((f64) (sp18 - (f32) M2C_FIELD(arg0, s16 *, 0xB0)));
            temp_fv1_2 = fabs((f64) (sp18 - (f32) M2C_FIELD(arg0, s16 *, 0xB6)));
            var_ft1_2 = temp_fv0_2;
            if (temp_fv0_2 < temp_fv1_2) {
                var_ft1_2 = temp_fv1_2;
            }
            temp_fv0_3 = fabs((f64) (sp1C - (f32) M2C_FIELD(arg0, s16 *, 0xB2)));
            temp_fv1_3 = fabs((f64) (sp1C - (f32) M2C_FIELD(arg0, s16 *, 0xB8)));
            temp_ft2 = (f32) var_ft1_2;
            var_ft3 = temp_fv0_3;
            if (temp_fv0_3 < temp_fv1_3) {
                var_ft3 = temp_fv1_3;
            }
            temp_fv0_4 = fabs((f64) (sp20 - (f32) M2C_FIELD(arg0, s16 *, 0xB4)));
            temp_fv1_4 = fabs((f64) (sp20 - (f32) M2C_FIELD(arg0, s16 *, 0xBA)));
            temp_ft0_2 = (f32) var_ft3;
            var_ft1_3 = temp_fv0_4;
            if (temp_fv0_4 < temp_fv1_4) {
                var_ft1_3 = temp_fv1_4;
            }
            temp_fv1_5 = (f32) var_ft1_3;
            temp_fa0_3 = (f64) ((temp_ft2 * temp_ft2) + (temp_ft0_2 * temp_ft0_2) + (temp_fv1_5 * temp_fv1_5));
            var_fv1_3 = __builtin_fsqrt(temp_fa0_3);
            temp_ft0_3 = (f32) var_fv1_3;
            temp_fv1_6 = sp18 - temp_ft0_3;
            var_v1_2 = 0;
            if (!(temp_fv1_6 < 0.0f)) {
                var_v1_2 = (s32) temp_fv1_6;
            }
            M2C_FIELD(arg0, s16 *, 0xB0) = (s16) var_v1_2;
            temp_fv1_7 = sp20 - temp_ft0_3;
            var_v1_3 = 0;
            if (!(temp_fv1_7 < 0.0f)) {
                var_v1_3 = (s32) temp_fv1_7;
            }
            M2C_FIELD(arg0, s16 *, 0xB4) = (s16) var_v1_3;
            M2C_FIELD(arg0, s16 *, 0xB6) = (s16) (s32) (sp18 + temp_ft0_3);
            M2C_FIELD(arg0, s16 *, 0xBA) = (s16) (s32) (sp20 + temp_ft0_3);
            M2C_FIELD(arg0, s16 *, 0xB2) = (s16) (s32) (sp1C - temp_ft0_3);
            M2C_FIELD(arg0, s16 *, 0xB8) = (s16) (s32) (sp1C + temp_ft0_3);
        }
    }
    M2C_FIELD(arg0, s16 *, 0xBC) = (s16) (s32) ((f32) M2C_FIELD(arg0, s16 *, 0xB0) - sp18);
    M2C_FIELD(arg0, s16 *, 0xBE) = (s16) (s32) ((f32) M2C_FIELD(arg0, s16 *, 0xB2) - sp1C);
    M2C_FIELD(arg0, s16 *, 0xC0) = (s16) (s32) ((f32) M2C_FIELD(arg0, s16 *, 0xB4) - sp20);
    M2C_FIELD(arg0, s16 *, 0xC2) = (s16) (s32) ((f32) M2C_FIELD(arg0, s16 *, 0xB6) - sp18);
    M2C_FIELD(arg0, s16 *, 0xC4) = (s16) (s32) ((f32) M2C_FIELD(arg0, s16 *, 0xB8) - sp1C);
    M2C_FIELD(arg0, s16 *, 0xC6) = (s16) (s32) ((f32) M2C_FIELD(arg0, s16 *, 0xBA) - sp20);
}

void level_geo_init(void) {
    M2C_UNK sp18;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 sp4C;
    f32 sp50;
    f32 sp54;
    f32 sp5C;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    M2C_UNK sp6C;
    M2C_UNK *var_a3;
    f32 *var_a2;
    f32 *var_a2_2;
    f32 *var_a3_2;
    f32 temp_fa0;
    f32 temp_fa1;
    s32 var_s1;
    s32 var_s2;
    u16 temp_v0_2;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 var_v0;
    void *temp_a0;
    void *temp_s0;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_v1 = D_800AF154;
    var_s1 = 0;
    if ((s32) M2C_FIELD(temp_v1, u16 *, 8) > 0) {
        var_s2 = 0;
        do {
            temp_s0 = M2C_FIELD(temp_v1, s32 *, 0xC) + var_s2;
            temp_v0 = M2C_FIELD(temp_s0, void **, 0x1C);
            if (temp_v0 != NULL) {
                temp_v0_2 = M2C_FIELD(temp_v0, u16 *, 0);
                switch (temp_v0_2) {
                case 0xB:
                    if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), u16 *, 2) != 0x21) {
                    case 0x2C:
                    case 0x32:
                        memset(&sp18, 0, 0x58);
                        sp68 = 1.0f;
                        sp54 = 1.0f;
                        sp40 = 1.0f;
                        sp2C = 1.0f;
                        shadow_find_ground(&sp18, M2C_FIELD(temp_s0, f32 *, 0xA0) / 8.0f, (M2C_FIELD(temp_s0, f32 *, 0xA4) / 8.0f) - 1.5f, M2C_FIELD(temp_s0, f32 *, 0xA8) / 8.0f, 0);
                        if (sp28 != 0) {
                            temp_fa0 = sp30 * 0.8f;
                            temp_fa1 = sp34 * 0.8f;
                            sp2C *= 0.8f;
                            sp30 = temp_fa0;
                            sp34 = temp_fa1;
                            sp3C *= 0.8f;
                            sp40 *= 0.8f;
                            sp44 *= 0.8f;
                            sp4C *= 0.8f;
                            sp50 *= 0.8f;
                            sp54 *= 0.8f;
                            M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), M2C_UNK **, 0x14) = heap_reserve(temp_fa0, temp_fa1, 0x10);
                            temp_v1_2 = M2C_FIELD(temp_s0, void **, 0x1C);
                            M2C_FIELD(M2C_FIELD(temp_v1_2, M2C_UNK **, 0x14), s8 *, 0xC) = (s8) (M2C_FIELD(temp_v1_2, u16 *, 2) == 0x25);
                            *M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), M2C_UNK **, 0x14) = heap_reserve(9e-44f);
                            M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), M2C_UNK **, 0x14), s32 *, 4) = heap_reserve_aligned(0x40);
                            var_a2 = &sp2C;
                            var_a3 = *M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), M2C_UNK **, 0x14);
                            do {
                                M2C_FIELD(var_a3, M2C_UNK **, 0) = M2C_BITWISE(M2C_UNK *, M2C_FIELD(var_a2, f32 *, 0));
                                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                                var_a2 += 0x10;
                                var_a3 += 0x10;
                            } while (var_a2 != &sp6C);
                            M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), M2C_UNK **, 0x14), s32 *, 8) = sp1C;
                            goto block_15;
                        }
                        if (M2C_FIELD(temp_s0, s32 *, 0x10) != 0) {
                            M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), M2C_UNK **, 0x14) = heap_reserve(2.2e-44f);
                            temp_v1_3 = M2C_FIELD(temp_s0, void **, 0x1C);
                            M2C_FIELD(M2C_FIELD(temp_v1_3, M2C_UNK **, 0x14), s8 *, 0xC) = (s8) (M2C_FIELD(temp_v1_3, u16 *, 2) == 0x25);
                            *M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), M2C_UNK **, 0x14) = heap_reserve(9e-44f);
                            var_a3_2 = &sp2C;
                            var_a2_2 = &D_800AF1C0;
                            M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), M2C_UNK **, 0x14), s32 *, 4) = heap_reserve_aligned(0x40);
                            do {
                                M2C_FIELD(var_a3_2, f32 *, 0) = M2C_FIELD(var_a2_2, f32 *, 0);
                                M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                                M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                                M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                                var_a2_2 += 0x10;
                                var_a3_2 += 0x10;
                            } while (var_a2_2 != &D_800AF200);
                            var_a2 = &D_800AF1C0;
                            var_a3 = *M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), M2C_UNK **, 0x14);
                            do {
                                M2C_FIELD(var_a3, M2C_UNK **, 0) = M2C_BITWISE(M2C_UNK *, M2C_FIELD(var_a2, f32 *, 0));
                                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                                var_a2 += 0x10;
                                var_a3 += 0x10;
                            } while (var_a2 != &D_800AF200);
block_15:
                            if (sp5C != 0.0f) {
                                temp_v1_4 = M2C_BITWISE(u16, sp5C);
                                sp5C = ((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F);
                            }
                            if (sp60 != 0.0f) {
                                temp_v1_5 = M2C_BITWISE(u16, sp60);
                                sp60 = ((temp_v1_5 & 0xFF80) + 0x180) | (temp_v1_5 & 0x7F);
                            }
                            if (sp64 != 0.0f) {
                                temp_v1_6 = M2C_BITWISE(u16, sp64);
                                sp64 = ((temp_v1_6 & 0xFF80) + 0x180) | (temp_v1_6 & 0x7F);
                            }
                            guMtxF2L(&sp2C, M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), M2C_UNK **, 0x14), s32 *, 4), var_a2, var_a3);
                        }
                        temp_a0 = M2C_FIELD(temp_s0, void **, 0x1C);
                        if (M2C_FIELD(temp_a0, u16 *, 2) == 0x25) {
                            M2C_FIELD(temp_a0, u16 *, 2) = 0x1AU;
                        }
                    }
                    break;
                case 0x37:
                    if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), u16 *, 2) != 2) {
                        var_v0 = M2C_FIELD(temp_s0, u16 *, 0xC8) | 0x100;
block_30:
                        M2C_FIELD(temp_s0, u16 *, 0xC8) = var_v0;
                    }
                    break;
                case 0x1:
                case 0x28:
                case 0x33:
                case 0x35:
                case 0x36:
                case 0x4F:
                    var_v0 = M2C_FIELD(temp_s0, u16 *, 0xC8) | 0x100;
                    goto block_30;
                case 0x5E:
                    if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), u16 *, 6) != 0) {
                        var_v0 = M2C_FIELD(temp_s0, u16 *, 0xC8) | 0x100;
                        goto block_30;
                    }
                    break;
                case 0x47:
                    var_v0 = M2C_FIELD(temp_s0, u16 *, 0xC8) | 0x400;
                    goto block_30;
                }
            }
            var_s1 += 1;
            var_s2 += 0xD0;
        } while (var_s1 < (s32) M2C_FIELD(D_800AF154, u16 *, 8));
    }
}

void obj_build_matrix(M2C_UNK *arg0, void *arg1, s32 arg2) {
    void *temp_a1;
    void *temp_a3;

    temp_a3 = ((arg2 & 0xFFFF) * 0x12) + M2C_FIELD(arg1, s32 *, 0);
    temp_a1 = M2C_FIELD(arg1, s32 *, 0x54) + (((u16) M2C_FIELD(temp_a3, u16 *, 0xE) >> 7) * 0x24);
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(temp_a1, u16 *, 0) << 0x10) | M2C_FIELD(temp_a1, u16 *, 2));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(temp_a1, u16 *, 4) << 0x10);
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(temp_a1, u16 *, 6) << 0x10) | M2C_FIELD(temp_a1, u16 *, 8));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_a1, u16 *, 0xA) << 0x10);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(temp_a1, u16 *, 0xC) << 0x10) | M2C_FIELD(temp_a1, u16 *, 0xE));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(temp_a1, u16 *, 0x10) << 0x10);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(temp_a3, u16 *, 2) << 0x10) | M2C_FIELD(temp_a3, u16 *, 4));
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_a3, u16 *, 6) << 0x10) | 1);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(temp_a1, u16 *, 0x12) << 0x10) | M2C_FIELD(temp_a1, u16 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(temp_a1, u16 *, 0x16) << 0x10);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) ((M2C_FIELD(temp_a1, u16 *, 0x18) << 0x10) | M2C_FIELD(temp_a1, u16 *, 0x1A));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_a1, u16 *, 0x1C) << 0x10);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_a1, u16 *, 0x1E) << 0x10) | M2C_FIELD(temp_a1, u16 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(temp_a1, u16 *, 0x22) << 0x10);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) ((M2C_FIELD(temp_a3, u16 *, 8) << 0x10) | M2C_FIELD(temp_a3, u16 *, 0xA));
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_a3, u16 *, 0xC) << 0x10);
}

void level_load_lights(void *arg0, s32 arg1) {
    s32 temp_t1;
    s8 var_t2;
    u32 var_a3;
    u8 temp_a2;
    void *temp_t0;
    void *var_a1;

    var_t2 = 0;
    temp_t1 = arg1 * 0x68;
    var_a3 = 0;
    var_a1 = arg0;
    do {
        temp_t0 = var_a3 + *(&D_800A8A38 + temp_t1);
        temp_a2 = M2C_FIELD(temp_t0, u8 *, 0);
        if (((temp_a2 != 0) | (var_a3 < 7U)) != 0) {
            if (temp_a2 == 0) {
                M2C_FIELD(var_a1, u8 *, 0x4C0) = 0U;
                M2C_FIELD(var_a1, u8 *, 0x4C1) = 0U;
                M2C_FIELD(var_a1, u8 *, 0x4C2) = 0U;
                M2C_FIELD(var_a1, u8 *, 0x4C4) = 0U;
                M2C_FIELD(var_a1, u8 *, 0x4C5) = 0U;
                M2C_FIELD(var_a1, u8 *, 0x4C6) = 0U;
            } else {
                M2C_FIELD(var_a1, u8 *, 0x4C0) = (u8) M2C_FIELD(temp_t0, u8 *, 1);
                M2C_FIELD(var_a1, u8 *, 0x4C1) = (u8) M2C_FIELD((var_a3 + *(&D_800A8A38 + temp_t1)), u8 *, 2);
                M2C_FIELD(var_a1, u8 *, 0x4C2) = (u8) M2C_FIELD((var_a3 + *(&D_800A8A38 + temp_t1)), u8 *, 3);
                M2C_FIELD(var_a1, u8 *, 0x4C4) = (u8) M2C_FIELD((var_a3 + *(&D_800A8A38 + temp_t1)), u8 *, 1);
                M2C_FIELD(var_a1, u8 *, 0x4C5) = (u8) M2C_FIELD((var_a3 + *(&D_800A8A38 + temp_t1)), u8 *, 2);
                M2C_FIELD(var_a1, u8 *, 0x4C6) = (u8) M2C_FIELD((var_a3 + *(&D_800A8A38 + temp_t1)), u8 *, 3);
            }
            M2C_FIELD(var_a1, s8 *, 0x4C8) = (s8) -(s8) M2C_FIELD((var_a3 + *(&D_800A8A38 + temp_t1)), u8 *, 4);
            M2C_FIELD(var_a1, s8 *, 0x4C9) = (s8) -(s8) M2C_FIELD((var_a3 + *(&D_800A8A38 + temp_t1)), u8 *, 5);
            var_t2 += 1;
            M2C_FIELD(var_a1, s8 *, 0x4CA) = (s8) -(s8) M2C_FIELD((var_a3 + *(&D_800A8A38 + temp_t1)), u8 *, 6);
            var_a1 += 0x10;
        }
        var_a3 += 7;
    } while ((s32) var_a3 < 0x38);
    M2C_FIELD(arg0, s8 *, 0x4BC) = var_t2;
}

s16 level_load_models(void *arg0, s32 arg1) {
    s16 var_s3;
    s32 temp_a0;
    s32 var_a1;
    s32 var_s1;
    s32 var_s5;
    s32 var_s6;
    u16 temp_a0_3;
    u8 temp_a0_2;
    void *temp_s0;

    var_s5 = saved_reg_s5;
    temp_a0 = arg1 * 0x68;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s16 *, 0x622) = 0;
    var_s3 = 0;
    var_s6 = 0;
    if (**(&D_800A8A00 + temp_a0) != 0xFFFF) {
        var_s1 = 0;
        do {
            temp_s0 = *(&D_800A8A00 + temp_a0) + var_s1;
            var_a1 = 0;
            if (M2C_FIELD(temp_s0, u16 *, 0xE) & 0x10) {
                temp_a0_2 = *(*(&D_800A8A58 + temp_a0) + var_s6);
                if (temp_a0_2 == 0xFF) {
                    var_a1 = 1;
                } else {
                    var_s5 = *(&D_800A8A5C + temp_a0) + (temp_a0_2 * 8);
                }
                var_s6 += 1;
            } else {
                var_s5 = 0;
            }
            if (!(var_a1 & 0xFF)) {
                if (levobj_props_has_flagC000(var_s5, var_a1) & 0xFF) {
                    model_load(M2C_FIELD(temp_s0, u16 *, 0), 0, 7);
                } else if (!(levobj_props_has_flag800(var_s5, 0) & 0xFF)) {
                    temp_a0_3 = M2C_FIELD(temp_s0, u16 *, 0);
                    if ((((temp_a0_3 == 0x200F) | (temp_a0_3 == 0x202A)) == 0) && (((temp_a0_3 == 0x301F) | (temp_a0_3 == 0x3030)) == 0) && (((temp_a0_3 == 0x209D) | (temp_a0_3 == 0x209A)) == 0) && (((temp_a0_3 == 0x20A2) | (temp_a0_3 == 0x20A0)) == 0) && (((temp_a0_3 == 0x209F) | (temp_a0_3 == 0x20A1)) == 0) && (((temp_a0_3 == 0x209B) | (temp_a0_3 == 0x209E)) == 0)) {
                        if (((temp_a0_3 == 0x209C) | (temp_a0_3 == 0x21F6)) != 0) {
                            goto block_19;
                        }
                        model_load(temp_a0_3, 0, 0);
                    } else {
                        goto block_20;
                    }
                } else {
block_19:
block_20:
                    model_load(M2C_FIELD(temp_s0, u16 *, 0), 0, 6);
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x104) = (s32) (M2C_FIELD(arg0, s32 *, 0x104) + 1);
            }
            var_s1 += 0x12;
            var_s3 += 1;
        } while (*(var_s1 + *(&D_800A8A00 + temp_a0)) != 0xFFFF);
    }
    M2C_FIELD(arg0, s16 *, 8) = var_s3;
    return var_s3;
}

void level_load_textures(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_s4;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s2;
    s32 var_s5;
    s32 var_v1;
    u8 *temp_a2_2;

    temp_v1 = arg1 * 0x68;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (M2C_FIELD(*(&D_800A8A28 + temp_v1), s32 *, 4) != 0) {
        do {
            temp_v0 = M2C_FIELD(arg0, s32 *, 0) + 1;
            M2C_FIELD(arg0, s32 *, 0) = temp_v0;
        } while (M2C_FIELD(((temp_v0 * 8) + *(&D_800A8A28 + temp_v1)), s32 *, 4) != 0);
    }
    var_v1 = arg1 * 2;
    M2C_FIELD(arg0, M2C_UNK **, 4) = heap_reserve(M2C_BITWISE(f32, (M2C_FIELD(arg0, s32 *, 0) * 0x18)));
    var_s5 = 0;
    if (M2C_FIELD(*(&D_800A8A28 + (arg1 * 0x68)), s32 *, 4) != 0) {
        var_s2 = 0;
        do {
            temp_s4 = (((var_v1 + arg1) * 4) + arg1) * 8;
            *(var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)) = (s32) *(var_s5 + *(&D_800A8A28 + temp_s4));
            if (*(var_s5 + *(&D_800A8A28 + temp_s4)) == 0xFFFF) {
                *(var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)) = -1;
            }
            M2C_FIELD((var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)), s32 *, 4) = (s32) M2C_FIELD((var_s5 + *(&D_800A8A28 + temp_s4)), u8 *, 2);
            M2C_FIELD((var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)), u8 *, 0x14) = (u8) M2C_FIELD((var_s5 + *(&D_800A8A28 + temp_s4)), u8 *, 3);
            M2C_FIELD((var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)), s32 *, 8) = 0;
            M2C_FIELD((var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)), s32 *, 0xC) = 0;
            temp_s7 = M2C_FIELD((var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)), s32 *, 4);
            var_s0 = 0;
            M2C_FIELD((var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)), M2C_UNK **, 0x10) = heap_reserve(M2C_BITWISE(f32, (temp_s7 * 8)));
            if (temp_s7 > 0) {
                do {
                    temp_a2 = var_s0 * 4;
                    temp_a0 = var_s0 * 8;
                    *(temp_a0 + M2C_FIELD((var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)), s32 *, 0x10)) = M2C_FIELD((temp_a2 + M2C_FIELD((var_s5 + *(&D_800A8A28 + temp_s4)), s32 *, 4)), u16 *, 2);
                    temp_a2_2 = temp_a2 + M2C_FIELD((var_s5 + *(&D_800A8A28 + temp_s4)), s32 *, 4);
                    M2C_FIELD((temp_a0 + M2C_FIELD((var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)), s32 *, 0x10)), s32 *, 4) = (s32) *temp_a2_2;
                    var_s0 += 1;
                    asset_load(*(temp_a0 + M2C_FIELD((var_s2 + M2C_FIELD(arg0, M2C_UNK **, 4)), s32 *, 0x10)), 0, temp_a2_2);
                } while (var_s0 < temp_s7);
            }
            var_v1 = arg1 * 2;
            var_s5 += 8;
            var_s2 += 0x18;
        } while (M2C_FIELD((var_s5 + *(&D_800A8A28 + (arg1 * 0x68))), s32 *, 4) != 0);
    }
}

s32 level_mesh_alloc(void *arg0, void *arg1) {
    M2C_UNK *temp_v0;
    s32 temp_a0;
    s32 var_a2;
    s32 var_s2;
    u32 temp_s0;
    void *temp_a1;
    void *temp_v1;

    var_s2 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), M2C_UNK **, 0x1C) != NULL) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), M2C_UNK **, 0x1C) = heap_reserve(2.8e-44f);
    if ((M2C_FIELD(arg1, s16 *, 0) != 0) || (M2C_FIELD(arg1, s16 *, 2) != 0)) {
        do {
loop_4:
            var_s2 += 1;
            temp_v1 = ((var_s2 & 0xFFFF) * 8) + arg1;
            if (M2C_FIELD(temp_v1, s16 *, 0) != 0) {
                goto loop_4;
            }
        } while (M2C_FIELD(temp_v1, s16 *, 2) != 0);
    }
    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), M2C_UNK **, 0x1C);
    temp_s0 = var_s2 & 0xFFFF;
    M2C_FIELD(temp_v0, u32 *, 4) = temp_s0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0) = (M2C_UNK *) temp_s0;
    var_a2 = 0;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), M2C_UNK **, 0x1C), M2C_UNK **, 0x10) = heap_reserve(M2C_BITWISE(f32, (temp_s0 * 8)));
    if (temp_s0 != 0) {
        do {
            temp_a0 = (var_a2 & 0xFFFF) * 8;
            temp_a1 = temp_a0 + arg1;
            M2C_FIELD((temp_a0 + M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), M2C_UNK **, 0x1C), s32 *, 0x10)), u16 *, 4) = (u16) M2C_FIELD(temp_a1, u16 *, 0);
            M2C_FIELD((temp_a0 + M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), M2C_UNK **, 0x1C), s32 *, 0x10)), u16 *, 6) = (u16) M2C_FIELD(temp_a1, u16 *, 2);
            *(temp_a0 + M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), M2C_UNK **, 0x1C), s32 *, 0x10)) = M2C_FIELD(temp_a1, u16 *, 4);
            var_a2 += 1;
            M2C_FIELD((temp_a0 + M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), M2C_UNK **, 0x1C), s32 *, 0x10)), u16 *, 2) = (u16) M2C_FIELD(temp_a1, u16 *, 6);
        } while ((u32) (var_a2 & 0xFFFF) < temp_s0);
    }
    return (var_s2 + 1) & 0xFFFF;
}

void level_build_meshes(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    M2C_UNK sp50;
    s32 sp54;
    s32 sp5C;
    u16 sp66;
    u16 sp6E;
    s32 sp7C;
    M2C_UNK *temp_a0_7;
    M2C_UNK *temp_a1_4;
    M2C_UNK *temp_v0_4;
    M2C_UNK *temp_v1_5;
    M2C_UNK *var_a3;
    s16 var_s6;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_3;
    s32 temp_t1;
    s32 temp_v0_2;
    s32 temp_v0_6;
    s32 temp_v1_10;
    s32 var_a0;
    s32 var_a0_4;
    s32 var_a2_3;
    s32 var_a3_3;
    s32 var_fp;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s6_2;
    u16 *temp_v0_5;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u16 temp_a0_5;
    u16 temp_v0_3;
    u16 temp_v1;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_13;
    u16 temp_v1_3;
    u16 temp_v1_6;
    u16 var_a0_3;
    u16 var_v0;
    u8 temp_a1_2;
    void *temp_a0_2;
    void *temp_a0_6;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s2;
    void *temp_t0;
    void *temp_v0;
    void *temp_v1_2;
    void *temp_v1_4;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a0_2;
    void *var_a2;
    void *var_a2_2;
    void *var_a2_4;
    void *var_a3_2;
    void *var_a3_4;

    var_a0 = arg1 * 2;
    temp_a1 = arg1 * 0x68;
    sp54 = 0;
    M2C_FIELD(arg0, u8 *, 0x5C8) = 0U;
    sp5C = 0;
    sp66 = 0;
    var_s6 = 0;
    sp6E = 0;
    if (**(&D_800A8A00 + temp_a1) != 0xFFFF) {
        var_s4 = 0;
        var_fp = 0;
        var_s3 = 0;
        sp7C = 0;
        do {
            temp_s0 = M2C_FIELD(arg0, s32 *, 0xC) + sp7C;
            M2C_FIELD(temp_s0, u16 *, 0xC8) = 7U;
            temp_a0 = (((var_a0 + arg1) * 4) + arg1) * 8;
            M2C_FIELD(temp_s0, s16 *, 0xCA) = var_s6;
            if (M2C_FIELD((var_s4 + *(&D_800A8A00 + temp_a0)), u16 *, 0xE) & 0x10) {
                temp_a1_2 = *(*(&D_800A8A58 + temp_a0) + sp66);
                if (temp_a1_2 == 0xFF) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = 0x207U;
                } else {
                    levobj_load_props(temp_s0, *(&D_800A8A5C + temp_a0) + (temp_a1_2 * 8));
                }
                sp66 += 1;
            }
            obj_build_matrix(&sp10, temp_a1 + &D_800A8A00, var_s6 & 0xFFFF);
            var_a3 = &sp10;
            var_a2 = var_fp + M2C_FIELD(arg0, s32 *, 0x10);
loop_8:
            M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_a3, s32 *, 0);
            M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
            M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
            M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
            var_a3 += 0x10;
            var_a2 += 0x10;
            if (var_a3 != &sp50) {
                goto loop_8;
            }
            temp_s2 = temp_s0 + 0x70;
            temp_a1_3 = M2C_FIELD(arg0, s32 *, 0x10) + var_fp;
            M2C_FIELD(temp_s0, s32 *, 4) = temp_a1_3;
            guMtxL2F(temp_s2, temp_a1_3, var_a2, var_a3);
            mtxf_orthogonalize(temp_s2);
            M2C_FIELD(temp_s0, u8 *, 0xCC) = (u8) (M2C_FIELD((var_s4 + *(&D_800A8A00 + temp_a1)), u16 *, 0xE) & 0x7F);
            temp_a0_2 = var_s4 + *(&D_800A8A00 + temp_a1);
            if (M2C_FIELD(temp_a0_2, u16 *, 0xE) & 4) {
                M2C_FIELD(temp_s0, void **, 0x10) = mover_create(temp_a0_2, *(&D_800A8A0C + temp_a1) + (sp54 * 0x1C));
                sp54 += 1;
                M2C_FIELD(arg0, s32 *, 0x16C) = (s32) (M2C_FIELD(arg0, s32 *, 0x16C) + 1);
            }
            temp_v0 = M2C_FIELD(temp_s0, void **, 0x10);
            if (temp_v0 != NULL) {
                var_a3_2 = temp_v0 + 0x40;
                var_a2_2 = temp_s2;
                do {
                    M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
                    M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                    M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                    M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                    var_a2_2 += 0x10;
                    var_a3_2 += 0x10;
                } while (var_a2_2 != (temp_s0 + 0xB0));
            }
            temp_v1 = *(var_s4 + *(&D_800A8A00 + temp_a1));
            temp_v0_2 = temp_v1 & 0xFFFF;
            if (((u32) (temp_v1 - 0x3017) < 2U) || (((temp_v0_2 == 0x3019) | (temp_v0_2 == 0x3009)) != 0)) {
                M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFFE);
            }
            temp_v1_2 = M2C_FIELD(temp_s0, void **, 0xC);
            M2C_FIELD(temp_s0, s8 *, 0xCE) = -1;
            M2C_FIELD(temp_s0, s8 *, 0xCF) = -1;
            if (temp_v1_2 != NULL) {
                temp_v1_3 = M2C_FIELD(temp_v1_2, u16 *, 8);
                if (((u32) (temp_v1_3 - 6) < 2U) || ((u32) (temp_v1_3 - 0xB) < 2U) || ((((s16) temp_v1_3 == 0x11) | ((s16) temp_v1_3 == 8)) != 0) || ((s16) temp_v1_3 == 9)) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFFA);
                }
                if ((s16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 8) == 0xD) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) | 0x800);
                }
                if ((s16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 8) == 0x15) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) | 0x2000);
                }
                if ((s16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 8) == 0x17) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) | 0x8000);
                }
                if ((s16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 8) == 0x13) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = 2U;
                }
                if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 4) & 0xC000) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFF9);
                }
                temp_v1_4 = M2C_FIELD(temp_s0, void **, 0xC);
                if ((M2C_FIELD(temp_v1_4, u8 *, 3) == 0) && ((s16) M2C_FIELD(temp_v1_4, u16 *, 8) == 3)) {
                    M2C_FIELD(arg0, s32 *, 0x4B4) = (s32) (M2C_FIELD(arg0, s32 *, 0x4B4) | 0x8000);
                }
                if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 4) & 4) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFFB);
                }
                if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 4) & 0x80) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFFB);
                }
                if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u8 *, 3) == 5) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFFA);
                }
                if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u8 *, 3) == 2) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) | 3);
                    if (M2C_FIELD(temp_s0, M2C_UNK **, 0x1C) == NULL) {
                        M2C_FIELD(temp_s0, M2C_UNK **, 0x1C) = heap_reserve(3.4e-44f);
                    }
                    M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x1C), u16 *, 0) = 0xBU;
                    M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x1C), u16 *, 2) = (u16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 8);
                    M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x1C), u16 *, 4) = (u16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 0xA);
                    M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x1C), u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 0xC);
                    temp_v1_5 = M2C_FIELD(temp_s0, M2C_UNK **, 0x1C);
                    M2C_FIELD(temp_v1_5, s16 *, 0x10) = -1;
                    M2C_FIELD(temp_v1_5, s16 *, 0xE) = -1;
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFFB);
                    temp_a0_3 = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x1C), u16 *, 2);
                    if ((((temp_a0_3 == 0x1A) | (temp_a0_3 == 0x1E)) != 0) || (temp_a0_3 == 0x25)) {
                        M2C_FIELD(arg0, s32 *, 0x264) = (s32) (M2C_FIELD(arg0, s32 *, 0x264) + 1);
                    } else if (temp_a0_3 == 0x17) {
                        M2C_FIELD(arg0, s32 *, 0x4B4) = (s32) (M2C_FIELD(arg0, s32 *, 0x4B4) | 0x8000);
                    } else if (temp_a0_3 == 0x21) {
                        M2C_FIELD(arg0, s32 *, 0x26C) = (s32) (M2C_FIELD(arg0, s32 *, 0x26C) + 1);
                    }
                }
                if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u8 *, 3) == 4) {
                    if (*(var_s4 + *(&D_800A8A00 + temp_a1)) != 0x3004) {
                        var_v0 = M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFFA;
                    } else {
                        var_v0 = M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFFB;
                    }
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = var_v0;
                    if (D_800E03E8 != -2) {
                        if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u8 *, 2) & 2) {
                            goto block_60;
                        }
                    } else if ((s16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u16 *, 8) == 0x16) {
block_60:
                        M2C_FIELD(arg0, f32 *, 0x2EC) = (f32) (M2C_FIELD(temp_s0, f32 *, 0xA0) / 8.0f);
                        M2C_FIELD(arg0, f32 *, 0x2F0) = (f32) (M2C_FIELD(temp_s0, f32 *, 0xA4) / 8.0f);
                        M2C_FIELD(arg0, f32 *, 0x2F4) = (f32) (M2C_FIELD(temp_s0, f32 *, 0xA8) / 8.0f);
                        D_800E03D0 = temp_s0;
                        M2C_FIELD(arg0, f32 *, 0x2F8) = (f32) -M2C_FIELD(temp_s0, f32 *, 0x90);
                        M2C_FIELD(arg0, f32 *, 0x2FC) = (f32) -M2C_FIELD(temp_s0, f32 *, 0x94);
                        M2C_FIELD(arg0, f32 *, 0x300) = (f32) -M2C_FIELD(temp_s0, f32 *, 0x98);
                    }
                }
                if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), u8 *, 3) == 6) {
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFF8);
                    M2C_FIELD(arg0, u8 *, 0x5C8) = (u8) (M2C_FIELD(arg0, u8 *, 0x5C8) + 1);
                }
            }
            if (!(M2C_FIELD(temp_s0, u16 *, 0xC8) & 0x200)) {
                M2C_FIELD(temp_s0, void **, 8) = (void *) M2C_FIELD(model_table_lookup(*(var_s4 + *(&D_800A8A00 + temp_a1))), void **, 0xC);
                obj_update_bounds(temp_s0, arg1, var_s6, M2C_FIELD(arg0, s32 *, 0x10) + var_fp);
                temp_a1_4 = M2C_FIELD(temp_s0, M2C_UNK **, 0x1C);
                if (temp_a1_4 != NULL) {
                    temp_a0_4 = M2C_FIELD(temp_a1_4, u16 *, 0);
                    if ((((temp_a0_4 == 0x32) | (temp_a0_4 == 0x38)) != 0) || (((temp_a0_4 == 0x4A) | (temp_a0_4 == 0x60)) != 0) || ((temp_a0_4 == 0xB) && ((temp_v1_6 = M2C_FIELD(temp_a1_4, u16 *, 2), (temp_v1_6 == 0x1F)) || (temp_v1_6 == 0xE)))) {
                        temp_v1_7 = M2C_FIELD(temp_s0, void **, 8);
                        M2C_FIELD(temp_v1_7, u8 *, 0x2C) = (u8) (M2C_FIELD(temp_v1_7, u8 *, 0x2C) | 1);
                    }
                    if (M2C_FIELD(temp_a1_4, u16 *, 0) == 0x41) {
                        temp_v1_8 = M2C_FIELD(temp_s0, void **, 0xC);
                        if (temp_v1_8 != NULL) {
                            temp_a0_5 = M2C_FIELD(temp_a1_4, u16 *, 4);
                            if (temp_a0_5 == 0) {
                                M2C_FIELD(temp_v1_8, u16 *, 4) = (u16) (M2C_FIELD(temp_v1_8, u16 *, 4) | 0x3000);
                            } else if (temp_a0_5 == 2) {
                                M2C_FIELD(temp_a1_4, u16 *, 4) = 0U;
                            }
                        }
                    }
                    if (M2C_FIELD(temp_a1_4, u16 *, 0) == 0x3F) {
                        temp_v1_9 = M2C_FIELD(temp_s0, void **, 0xC);
                        if (temp_v1_9 != NULL) {
                            M2C_FIELD(temp_v1_9, u16 *, 4) = (u16) (M2C_FIELD(temp_v1_9, u16 *, 4) | 0x2000);
                        }
                    }
                    if ((M2C_FIELD(temp_a1_4, u16 *, 0) == 0x32) && (M2C_FIELD(temp_a1_4, s16 *, 0xE) != -1)) {
                        M2C_FIELD(arg0, s32 *, 0x61C) = (s32) (M2C_FIELD(arg0, s32 *, 0x61C) + 1);
                    }
                }
                if (M2C_FIELD(temp_s0, u8 *, 0xCC) & 1) {
                    sp6E += level_mesh_alloc(temp_s0, *(&D_800A8A64 + temp_a1) + (sp6E * 8));
                } else {
                    shadow_volume_build(temp_s0, *(var_s4 + *(&D_800A8A00 + temp_a1)));
                }
                if (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0x200) {
                    goto block_88;
                }
            } else {
block_88:
                M2C_FIELD((var_s3 + M2C_FIELD(arg0, s32 *, 0x108)), M2C_UNK **, 0xB8) = heap_reserve(9e-44f);
                temp_v1_10 = sp5C * 9;
                sp5C += 1;
                var_a3_3 = M2C_FIELD((var_s3 + M2C_FIELD(arg0, s32 *, 0x108)), s32 *, 0xB8);
                temp_t0 = *(&D_800A8A60 + temp_a1) + (temp_v1_10 * 8);
                var_a2_3 = temp_t0 + 8;
                temp_t1 = temp_t0 + 0x48;
                if ((var_a2_3 | var_a3_3) & 3) {
                    do {
                        M2C_FIELD(var_a3_3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 0));
                        M2C_FIELD(var_a3_3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 4));
                        M2C_FIELD(var_a3_3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 8));
                        M2C_FIELD(var_a3_3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 0xC));
                        var_a2_3 += 0x10;
                        var_a3_3 += 0x10;
                    } while (var_a2_3 != temp_t1);
                } else {
                    do {
                        M2C_FIELD(var_a3_3, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, s32 *, 0);
                        M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
                        M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
                        M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
                        var_a2_3 += 0x10;
                        var_a3_3 += 0x10;
                    } while (var_a2_3 != temp_t1);
                }
                M2C_FIELD((var_s3 + M2C_FIELD(arg0, s32 *, 0x108)), u16 *, 0x46) = (u16) M2C_FIELD(temp_t0, u16 *, 0);
                M2C_FIELD((var_s3 + M2C_FIELD(arg0, s32 *, 0x108)), u16 *, 0x4A) = (u16) M2C_FIELD(temp_t0, u16 *, 2);
                M2C_FIELD((var_s3 + M2C_FIELD(arg0, s32 *, 0x108)), u16 *, 0x48) = (u16) M2C_FIELD(temp_t0, u16 *, 4);
                M2C_FIELD((var_s3 + M2C_FIELD(arg0, s32 *, 0x108)), u16 *, 0x4C) = (u16) M2C_FIELD(temp_t0, u16 *, 6);
                var_a3_4 = temp_s0 + 0x70;
                var_a2_4 = var_s3 + M2C_FIELD(arg0, s32 *, 0x108) + 4;
                do {
                    M2C_FIELD(var_a2_4, s32 *, 0) = (s32) M2C_FIELD(var_a3_4, s32 *, 0);
                    M2C_FIELD(var_a2_4, s32 *, 4) = (s32) M2C_FIELD(var_a3_4, s32 *, 4);
                    M2C_FIELD(var_a2_4, s32 *, 8) = (s32) M2C_FIELD(var_a3_4, s32 *, 8);
                    M2C_FIELD(var_a2_4, s32 *, 0xC) = (s32) M2C_FIELD(var_a3_4, s32 *, 0xC);
                    var_a3_4 += 0x10;
                    var_a2_4 += 0x10;
                } while (var_a3_4 != (temp_s0 + 0xB0));
                var_a0_2 = var_s3 + M2C_FIELD(arg0, s32 *, 0x108);
                if (M2C_FIELD(var_a0_2, f32 *, 0x34) != 0.0f) {
                    temp_v1_11 = M2C_BITWISE(u16, M2C_FIELD(var_a0_2, f32 *, 0x34));
                    M2C_FIELD(var_a0_2, f32 *, 0x34) = (s16) (((temp_v1_11 & 0xFF80) - 0x180) | (temp_v1_11 & 0x7F));
                    var_a0_2 = var_s3 + M2C_FIELD(arg0, s32 *, 0x108);
                }
                if (M2C_FIELD(var_a0_2, f32 *, 0x38) != 0.0f) {
                    temp_v1_12 = M2C_BITWISE(u16, M2C_FIELD(var_a0_2, f32 *, 0x38));
                    M2C_FIELD(var_a0_2, f32 *, 0x38) = (s16) (((temp_v1_12 & 0xFF80) - 0x180) | (temp_v1_12 & 0x7F));
                }
                temp_a0_6 = var_s3 + M2C_FIELD(arg0, s32 *, 0x108);
                if (M2C_FIELD(temp_a0_6, f32 *, 0x3C) != 0.0f) {
                    temp_v1_13 = M2C_BITWISE(u16, M2C_FIELD(temp_a0_6, f32 *, 0x3C));
                    M2C_FIELD(temp_a0_6, f32 *, 0x3C) = (s16) (((temp_v1_13 & 0xFF80) - 0x180) | (temp_v1_13 & 0x7F));
                }
                M2C_FIELD((var_s3 + M2C_FIELD(arg0, s32 *, 0x108)), u16 *, 0x44) = (u16) *(var_s4 + *(&D_800A8A00 + temp_a1));
                M2C_FIELD(temp_s0, f32 *, 0x20) = 1.0f;
                if (M2C_FIELD(temp_s0, void **, 0x10) != NULL) {
                    M2C_FIELD((var_s3 + M2C_FIELD(arg0, s32 *, 0x108)), s8 *, 0x8C) = 1;
                    M2C_FIELD((var_s3 + M2C_FIELD(arg0, s32 *, 0x108)), void **, 0x90) = temp_s0;
                    M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x10), s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0x108) + var_s3);
                    M2C_FIELD(temp_s0, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xC8) & 0xFFF8);
                }
                var_s3 += 0xC0;
                if ((M2C_FIELD((var_s3 + M2C_FIELD(arg0, s32 *, 0x108)), u16 *, 0x44) == 0x1E) & (arg1 != 0x14)) {
                    M2C_FIELD(arg0, s32 *, 0x61C) = (s32) (M2C_FIELD(arg0, s32 *, 0x61C) + 4);
                }
            }
            temp_a0_7 = M2C_FIELD(temp_s0, M2C_UNK **, 0x1C);
            if (temp_a0_7 != NULL) {
                if (M2C_FIELD(temp_a0_7, u16 *, 0) == 0xB) {
                    temp_v0_3 = M2C_FIELD(temp_a0_7, u16 *, 2);
                    switch (temp_v0_3) {
                    case 4:
                        var_a0_3 = 0x3028;
block_119:
                        model_load(var_a0_3, 0, 0);
                        break;
                    case 5:
                        var_a0_3 = 0x3008;
                        goto block_119;
                    case 6:
                        var_a0_3 = 0x3000;
                        goto block_119;
                    case 7:
                        var_a0_3 = 0x3010;
                        goto block_119;
                    case 8:
                        var_a0_3 = 0x301B;
                        goto block_119;
                    case 9:
                        var_a0_3 = 0x3025;
                        goto block_119;
                    case 10:
                        var_a0_3 = 0x300E;
                        goto block_119;
                    case 12:
                        var_a0_3 = 0x3029;
                        goto block_119;
                    case 13:
                        var_a0_3 = 0x3011;
                        goto block_119;
                    case 14:
                        var_a0_3 = 0x300C;
                        goto block_119;
                    case 15:
                        var_a0_3 = 0x3013;
                        goto block_119;
                    }
                }
                temp_v0_4 = M2C_FIELD(temp_s0, M2C_UNK **, 0x1C);
                if ((temp_v0_4 != NULL) && (M2C_FIELD(temp_v0_4, u16 *, 0) == 0x5A)) {
                    M2C_FIELD(arg0, u16 *, 0x622) = (u16) (M2C_FIELD(arg0, u16 *, 0x622) + 1);
                }
            }
            var_s4 += 0x12;
            var_a0 = arg1 * 2;
            var_fp += 0x40;
            sp7C += 0xD0;
            var_s6 += 1;
        } while (*(var_s4 + *(&D_800A8A00 + (arg1 * 0x68))) != 0xFFFF);
    }
    var_s2 = 0;
    var_s6_2 = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x624) = heap_reserve(M2C_BITWISE(f32, (M2C_FIELD(arg0, u16 *, 0x622) * 4)));
    if ((s32) M2C_FIELD(arg0, u16 *, 8) > 0) {
        var_a0_4 = 0;
        do {
            temp_s0_2 = M2C_FIELD(arg0, s32 *, 0xC) + var_a0_4;
            temp_v0_5 = M2C_FIELD(temp_s0_2, u16 **, 0x1C);
            if (temp_v0_5 != NULL) {
                temp_v0_6 = var_s2 * 4;
                if (*temp_v0_5 == 0x5A) {
                    var_s2 += 1;
                    *(temp_v0_6 + M2C_FIELD(arg0, M2C_UNK **, 0x624)) = temp_s0_2;
                }
            }
            var_s6_2 += 1;
            var_a0_4 += 0xD0;
        } while (var_s6_2 < (s32) M2C_FIELD(arg0, u16 *, 8));
    }
    temp_s0_3 = D_800AF148;
    model_load(M2C_FIELD((temp_s0_3 + (level_get_start_weapon() * 0x18)), u16 *, 0x10E), 0, 0);
}

void level_load_objects_data(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    void *temp_a0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s1;
    void *temp_v0;
    void *temp_v1;

    temp_s0 = arg1 * 0x68;
    rle_init(&sp10, *(&D_800A8A48 + temp_s0), 0x7530, 0xFF);
    var_s5 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 8) > 0) {
        var_s4 = 0;
        var_s6 = 0;
        do {
            temp_s1 = M2C_FIELD(arg0, s32 *, 0xC) + var_s6;
            if (!(M2C_FIELD(temp_s1, u16 *, 0xC8) & 0x200)) {
                temp_v0 = model_table_lookup(*(var_s4 + *(&D_800A8A00 + temp_s0)));
                temp_a0 = M2C_FIELD(temp_v0, void **, 0xC);
                if (M2C_FIELD(temp_a0, u8 *, 0x2C) & 1) {
                    temp_s0_2 = (*M2C_FIELD(temp_s1, u16 **, 8) & 0x3FF) * 0x10;
                    temp_v0_2 = heap_reserve_aligned(temp_s0_2);
                    M2C_FIELD(temp_s1, s32 *, 0x18) = temp_v0_2;
                    memcpy(temp_v0_2, M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xC), s32 *, 0xC), temp_s0_2);
                } else {
                    M2C_FIELD(temp_s1, s32 *, 0x18) = (s32) M2C_FIELD(temp_a0, s32 *, 0xC);
                    temp_v1 = M2C_FIELD(temp_v0, void **, 0xC);
                    M2C_FIELD(temp_v1, u8 *, 0x2C) = (u8) (M2C_FIELD(temp_v1, u8 *, 0x2C) | 1);
                }
                if (M2C_FIELD((var_s4 + *(&D_800A8A00 + temp_s0)), u8 *, 0x10) != 0xFF) {
                    var_s0 = 0;
                    if ((*M2C_FIELD(temp_s1, u16 **, 8) & 0x3FF) > 0) {
                        do {
                            temp_a0_2 = M2C_FIELD((var_s4 + *(&D_800A8A00 + temp_s0)), u8 *, 0x10) * 3;
                            temp_a2 = var_s0 * 0x10;
                            temp_a1 = temp_a2 + M2C_FIELD(temp_s1, s32 *, 0x18);
                            M2C_FIELD(temp_a1, u8 *, 0xC) = (u8) *(temp_a0_2 + *(&D_800A8A4C + temp_s0));
                            M2C_FIELD((temp_a2 + M2C_FIELD(temp_s1, s32 *, 0x18)), u8 *, 0xD) = (u8) M2C_FIELD((temp_a0_2 + *(&D_800A8A4C + temp_s0)), u8 *, 1);
                            M2C_FIELD((temp_a2 + M2C_FIELD(temp_s1, s32 *, 0x18)), u8 *, 0xE) = (u8) M2C_FIELD((temp_a0_2 + *(&D_800A8A4C + temp_s0)), u8 *, 2);
                            gamma_correct_rgb8(M2C_FIELD(temp_s1, s32 *, 0x18) + temp_a2 + 0xC, temp_a1, temp_a2);
                            var_s0 += 1;
                        } while (var_s0 < (*M2C_FIELD(temp_s1, u16 **, 8) & 0x3FF));
                        var_s4 += 0x12;
                    } else {
                        goto block_13;
                    }
                } else {
                    var_s0_2 = 0;
                    if ((*M2C_FIELD(temp_s1, u16 **, 8) & 0x3FF) > 0) {
                        do {
                            temp_a0_3 = (rle_read_byte(&sp10) & 0xFF) * 3;
                            temp_a2_2 = var_s0_2 * 0x10;
                            temp_a1_2 = temp_a2_2 + M2C_FIELD(temp_s1, s32 *, 0x18);
                            M2C_FIELD(temp_a1_2, u8 *, 0xC) = (u8) *(temp_a0_3 + *(&D_800A8A4C + temp_s0));
                            M2C_FIELD((temp_a2_2 + M2C_FIELD(temp_s1, s32 *, 0x18)), u8 *, 0xD) = (u8) M2C_FIELD((temp_a0_3 + *(&D_800A8A4C + temp_s0)), u8 *, 1);
                            M2C_FIELD((temp_a2_2 + M2C_FIELD(temp_s1, s32 *, 0x18)), u8 *, 0xE) = (u8) M2C_FIELD((temp_a0_3 + *(&D_800A8A4C + temp_s0)), u8 *, 2);
                            gamma_correct_rgb8(M2C_FIELD(temp_s1, s32 *, 0x18) + temp_a2_2 + 0xC, temp_a1_2, temp_a2_2);
                            var_s0_2 += 1;
                        } while (var_s0_2 < (*M2C_FIELD(temp_s1, u16 **, 8) & 0x3FF));
                    }
                    goto block_13;
                }
            } else {
block_13:
                var_s4 += 0x12;
            }
            var_s5 += 1;
            var_s6 += 0xD0;
        } while (var_s5 < (s32) M2C_FIELD(arg0, u16 *, 8));
    }
}

void level_load_paths(void *arg0) {
    s16 var_a3;
    s32 var_a1;
    s32 var_a2;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u8 temp_v1;
    void *temp_a0;
    void *temp_v0;
    void *var_a0;

    var_a3 = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5DC) = heap_reserve(M2C_BITWISE(f32, (M2C_FIELD(arg0, u8 *, 0x5C8) * 0x24)));
    if ((s32) M2C_FIELD(arg0, u16 *, 8) > 0) {
        var_a2 = 0;
        var_a1 = 0;
        do {
            temp_v0 = M2C_FIELD((var_a2 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0xC);
            if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, u8 *, 3) == 6)) {
                M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), s16 *, 0x20) = var_a3;
                *(var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)) = (s16) M2C_FIELD(M2C_FIELD((var_a2 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0xC), u8 *, 0x1E);
                M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD((var_a2 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0xC), u8 *, 0x1B);
                M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), u8 *, 3) = (u8) M2C_FIELD(M2C_FIELD((var_a2 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0xC), u8 *, 0x1C);
                M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), u8 *, 4) = (u8) M2C_FIELD(M2C_FIELD((var_a2 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0xC), u8 *, 0x1D);
                M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), u8 *, 5) = (u8) M2C_FIELD(M2C_FIELD((var_a2 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0xC), u8 *, 0x1F);
                temp_v1 = M2C_FIELD(M2C_FIELD((var_a2 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0xC), u8 *, 0x20);
                switch (temp_v1) {                  /* irregular */
                case 2:
                    M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), f32 *, 8) = 1.0f;
                    M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), s32 *, 0xC) = 0;
block_13:
                    M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), s32 *, 0x10) = 0;
                    break;
                case 1:
                    M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), s32 *, 8) = 0;
                    M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), f32 *, 0xC) = 4.0f;
                    goto block_13;
                case 0:
                    M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), s32 *, 8) = 0;
                    M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), s32 *, 0xC) = 0;
                    M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), f32 *, 0x10) = 5.0f;
                    break;
                }
                M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), f32 *, 0x14) = (f32) M2C_FIELD((var_a2 + M2C_FIELD(arg0, s32 *, 0xC)), f32 *, 0xA0);
                M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), f32 *, 0x18) = (f32) M2C_FIELD((var_a2 + M2C_FIELD(arg0, s32 *, 0xC)), f32 *, 0xA4);
                M2C_FIELD((var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC)), f32 *, 0x1C) = (f32) M2C_FIELD((var_a2 + M2C_FIELD(arg0, s32 *, 0xC)), f32 *, 0xA8);
                var_a0 = var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC);
                if (M2C_FIELD(var_a0, f32 *, 0x14) != 0.0f) {
                    temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(var_a0, f32 *, 0x14));
                    M2C_FIELD(var_a0, f32 *, 0x14) = (s16) (((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F));
                    var_a0 = var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC);
                }
                if (M2C_FIELD(var_a0, f32 *, 0x18) != 0.0f) {
                    temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(var_a0, f32 *, 0x18));
                    M2C_FIELD(var_a0, f32 *, 0x18) = (s16) (((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F));
                }
                temp_a0 = var_a1 + M2C_FIELD(arg0, M2C_UNK **, 0x5DC);
                var_a1 += 0x24;
                if (M2C_FIELD(temp_a0, f32 *, 0x1C) != 0.0f) {
                    temp_v1_4 = M2C_FIELD(temp_a0, u16 *, 0x1C);
                    M2C_FIELD(temp_a0, u16 *, 0x1C) = (u16) (((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F));
                }
            }
            var_a3 += 1;
            var_a2 += 0xD0;
        } while (var_a3 < (s32) M2C_FIELD(arg0, u16 *, 8));
    }
}

void level_load_chars(void *arg0) {
    s32 sp2C;
    u32 sp30;
    M2C_UNK *temp_v0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_ft1;
    f32 var_fv0;
    s32 temp_a1;
    s32 temp_fp;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_s6;
    u16 var_s4;
    u32 var_a2;
    u32 var_s7;
    u32 var_s7_2;
    void *temp_a0;
    void *temp_s2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *var_s3;
    void *var_v0;

    var_s4 = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = NULL;
    if (M2C_FIELD(arg0, u32 *, 0x104) != 0) {
        var_s2 = 0;
        do {
            if (*(var_s2 + M2C_FIELD(arg0, s32 *, 0x108)) == 0) {
                temp_v0 = heap_reserve(6.149e-42f);
                char_anim_stream(temp_v0, M2C_FIELD((var_s2 + M2C_FIELD(arg0, s32 *, 0x108)), u16 *, 0x44));
                M2C_FIELD(temp_v0, M2C_UNK **, 0x10FC) = (M2C_UNK *) M2C_FIELD(arg0, M2C_UNK **, 0x164);
                var_s7 = 0;
                M2C_FIELD(arg0, M2C_UNK **, 0x164) = temp_v0;
                if (M2C_FIELD(arg0, u32 *, 0x104) != 0) {
                    var_s0 = 0;
                    do {
                        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x108);
                        temp_a0 = var_s0 + temp_v0_2;
                        if (M2C_FIELD((var_s2 + temp_v0_2), u16 *, 0x44) == M2C_FIELD(temp_a0, u16 *, 0x44)) {
                            temp_v0_3 = char_create_at(M2C_FIELD(temp_a0, f32 *, 0x34), M2C_FIELD(temp_a0, f32 *, 0x38), temp_a0, M2C_FIELD(temp_a0, s32 *, 0x3C), temp_v0);
                            M2C_FIELD(temp_v0_3, s32 *, 0x130) = (s32) (M2C_FIELD(arg0, s32 *, 0x108) + var_s0);
                            *(var_s0 + M2C_FIELD(arg0, s32 *, 0x108)) = temp_v0_3;
                            M2C_FIELD(temp_v0_3, s8 *, 0x138) = 0xFF;
                            M2C_FIELD(temp_v0_3, f32 *, 0xAC) = (f32) M2C_FIELD(M2C_FIELD(temp_v0_3, void **, 0xD8), f32 *, 0x1104);
                            temp_v1 = var_s0 + M2C_FIELD(arg0, s32 *, 0x108);
                            M2C_FIELD(temp_v0_3, M2C_UNK *, 0xDC) = M2C_UNALIGNED32(M2C_FIELD(temp_v1, M2C_UNK *, 0x46));
                            M2C_FIELD(temp_v0_3, M2C_UNK *, 0xE0) = M2C_UNALIGNED32(M2C_FIELD(temp_v1, M2C_UNK *, 0x4A));
                            M2C_FIELD(temp_v0_3, s32 *, 0x124) = 0;
                            M2C_FIELD(temp_v0_3, f32 *, 0xBC) = (f32) M2C_FIELD((var_s0 + M2C_FIELD(arg0, s32 *, 0x108)), f32 *, 0x34);
                            M2C_FIELD(temp_v0_3, f32 *, 0xC0) = (f32) (M2C_FIELD((var_s0 + M2C_FIELD(arg0, s32 *, 0x108)), f32 *, 0x38) + 5.0f);
                            M2C_FIELD(temp_v0_3, f32 *, 0xC4) = (f32) M2C_FIELD((var_s0 + M2C_FIELD(arg0, s32 *, 0x108)), f32 *, 0x3C);
                            temp_v1_2 = var_s0 + M2C_FIELD(arg0, s32 *, 0x108);
                            M2C_FIELD(M2C_FIELD(temp_v1_2, void **, 0), f32 *, 0x80) = (f32) -M2C_FIELD(temp_v1_2, f32 *, 0x24);
                            temp_v1_3 = var_s0 + M2C_FIELD(arg0, s32 *, 0x108);
                            M2C_FIELD(M2C_FIELD(temp_v1_3, void **, 0), f32 *, 0x84) = (f32) -M2C_FIELD(temp_v1_3, f32 *, 0x28);
                            temp_v1_4 = var_s0 + M2C_FIELD(arg0, s32 *, 0x108);
                            M2C_FIELD(M2C_FIELD(temp_v1_4, void **, 0), f32 *, 0x88) = (f32) -M2C_FIELD(temp_v1_4, f32 *, 0x2C);
                            M2C_FIELD((var_s0 + M2C_FIELD(arg0, s32 *, 0x108)), s8 *, 0x98) = 0;
                            M2C_FIELD(temp_v0_3, s8 *, 0x142) = -1;
                            M2C_FIELD(temp_v0_3, s8 *, 0x141) = -1;
                        }
                        var_s7 += 1;
                        var_s0 += 0xC0;
                    } while (var_s7 < (u32) M2C_FIELD(arg0, u32 *, 0x104));
                }
            }
            temp_v1_5 = var_s2 + M2C_FIELD(arg0, s32 *, 0x108);
            M2C_FIELD(temp_v1_5, u16 *, 0x9A) = (u16) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v1_5, void **, 0), void **, 0xD8), u16 *, 0x110E);
            enemy_resolve_params(M2C_FIELD(arg0, s32 *, 0x108) + var_s2);
            M2C_FIELD((var_s2 + M2C_FIELD(arg0, s32 *, 0x108)), u16 *, 0xBC) = var_s4;
            M2C_FIELD((var_s2 + M2C_FIELD(arg0, s32 *, 0x108)), s16 *, 0xAA) = 0xB;
            var_s4 += 1;
            var_s2 += 0xC0;
        } while (var_s4 < (u32) M2C_FIELD(arg0, u32 *, 0x104));
    }
    var_s7_2 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x104) != 0) {
        sp2C = 0;
        do {
            temp_s2 = M2C_FIELD(arg0, s32 *, 0x108) + sp2C;
            var_s5 = 3;
            char_anim_update_bones(M2C_FIELD(temp_s2, void **, 0));
            var_v0 = temp_s2 + 0x24;
loop_12:
            M2C_FIELD(var_v0, u32 *, 0x58) = var_s7_2;
            var_s5 -= 1;
            var_v0 -= 0xC;
            if (var_s5 >= 0) {
                goto loop_12;
            }
            temp_fv0 = M2C_FIELD(temp_s2, f32 *, 0x34);
            temp_ft0 = M2C_FIELD(M2C_FIELD(temp_s2, void **, 0), f32 *, 0x124);
            temp_fp = (s32) (M2C_FIELD(arg0, u16 *, 0x14) * M2C_FIELD(arg0, u16 *, 0x16)) >> 3;
            var_ft1 = (f32) temp_fp;
            var_fv0 = (temp_fv0 + temp_ft0) / var_ft1;
            var_s6 = (s32) ((temp_fv0 - temp_ft0) / var_ft1);
            var_s5_2 = 0;
loop_24:
            if ((s32) var_fv0 >= var_s6) {
                temp_fv0_2 = M2C_FIELD(temp_s2, f32 *, 0x3C);
                temp_fv1 = M2C_FIELD(M2C_FIELD(temp_s2, void **, 0), f32 *, 0x124);
                var_s0_2 = (s32) ((temp_fv0_2 - temp_fv1) / var_ft1);
                if ((s32) ((temp_fv0_2 + temp_fv1) / var_ft1) >= var_s0_2) {
                    var_a2 = (u32) var_s6 >> 0x1F;
                    temp_v0_4 = var_s5_2 * 0xC;
                    var_s3 = temp_v0_4 + temp_s2;
                    var_s4_2 = temp_v0_4;
                    do {
                        if (((var_a2 | ((u32) var_s0_2 >> 0x1F)) != 0) || ((s32) M2C_FIELD(arg0, u16 *, 0x18) < var_s6) || ((s32) M2C_FIELD(arg0, u16 *, 0x1A) < var_s0_2)) {
                            sp30 = var_a2;
                            debug_printf("Enemy %d outside terrain", (u16) var_s7_2, var_a2);
                        }
                        temp_a1 = (var_s6 + (var_s0_2 * M2C_FIELD(arg0, u16 *, 0x18))) * 0x18;
                        M2C_FIELD(var_s3, void **, 0x5C) = (void *) M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0xBC)), void **, 4);
                        temp_v1_6 = M2C_FIELD(var_s3, void **, 0x5C);
                        M2C_FIELD(var_s3, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0xBC) + temp_a1 + 4);
                        if (temp_v1_6 != NULL) {
                            M2C_FIELD(temp_v1_6, void **, 8) = (void *) (var_s4_2 + temp_s2 + 0x5C);
                        }
                        M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0xBC)), void **, 4) = (void *) (temp_s2 + (var_s4_2 + 0x58));
                        var_s3 += 0xC;
                        var_s4_2 += 0xC;
                        var_s0_2 += 1;
                        var_s5_2 += 1;
                    } while ((s32) ((M2C_FIELD(temp_s2, f32 *, 0x3C) + M2C_FIELD(M2C_FIELD(temp_s2, void **, 0), f32 *, 0x124)) / (f32) temp_fp) >= var_s0_2);
                }
                var_ft1 = (f32) temp_fp;
                var_fv0 = (M2C_FIELD(temp_s2, f32 *, 0x34) + M2C_FIELD(M2C_FIELD(temp_s2, void **, 0), f32 *, 0x124)) / var_ft1;
                var_s6 += 1;
                goto loop_24;
            }
            var_s7_2 += 1;
            sp2C += 0xC0;
        } while (var_s7_2 < (u32) M2C_FIELD(arg0, u32 *, 0x104));
    }
}

void level_load_triggers(void *arg0, s32 arg1) {
    M2C_UNK *temp_v0_2;
    M2C_UNK *var_s1;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s32 *temp_s7;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v1;
    s32 var_s5;
    s32 var_v0;
    u32 temp_s4;
    u32 temp_v0;
    void *temp_s0;
    void *temp_s2;
    void *temp_v0_5;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_s7 = *(&D_800A8A34 + (arg1 * 0x68));
    var_s5 = 0;
    if ((*temp_s7 & 0xFFF00000) != 0xFFF00000) {
        var_v0 = 0 & 0xFFFF;
        do {
            temp_s2 = (var_v0 * 8) + temp_s7;
            temp_v0 = M2C_FIELD(temp_s2, u32 *, 0);
            temp_s4 = temp_v0 >> 0x14;
            temp_v1 = temp_s4 & 0xFFFF;
            if ((((temp_v0 >> 0xC) & 0xFF) - 1) == 0x5D) {
                temp_s0 = M2C_FIELD(arg0, s32 *, 0xC) + (temp_v1 * 0xD0);
                temp_v0_2 = heap_reserve(4.8e-44f);
                M2C_FIELD(temp_s0, M2C_UNK **, 0xC) = temp_v0_2;
                M2C_FIELD(temp_v0_2, s8 *, 3) = 4;
                M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xC), s8 *, 0x18) = (s8) ((u32) M2C_FIELD(temp_s2, u32 *, 0) >> 4);
                M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xC), s8 *, 0x19) = (s8) (((u32) M2C_FIELD(temp_s2, u32 *, 4) >> 0x1C) | ((M2C_FIELD(temp_s2, u32 *, 0) & 0xF) * 0x10));
                M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xC), s8 *, 0x1A) = (s8) ((u32) M2C_FIELD(temp_s2, u32 *, 4) >> 0x14);
                M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xC), s8 *, 2) = 8;
            } else {
                temp_s0_2 = temp_v1 * 0xD0;
                var_s1 = NULL;
                if (M2C_FIELD((temp_s0_2 + M2C_FIELD(arg0, s32 *, 0xC)), s32 *, 0x1C) == 0) {
                    var_s1 = heap_reserve(3.4e-44f);
                    M2C_FIELD((temp_s0_2 + M2C_FIELD(arg0, s32 *, 0xC)), M2C_UNK **, 0x1C) = var_s1;
                    M2C_FIELD(var_s1, s16 *, 0) = (s16) ((((u32) M2C_FIELD(temp_s2, u32 *, 0) >> 0xC) & 0xFF) - 1);
                    M2C_FIELD(var_s1, s16 *, 2) = (s16) (((u32) M2C_FIELD(temp_s2, u32 *, 0) >> 4) & 0xFF);
                    M2C_FIELD(var_s1, s16 *, 4) = (s16) (((u32) M2C_FIELD(temp_s2, u32 *, 4) >> 0x1C) | ((M2C_FIELD(temp_s2, u32 *, 0) & 0xF) * 0x10));
                    M2C_FIELD(var_s1, s16 *, 6) = (s16) (((u32) M2C_FIELD(temp_s2, u32 *, 4) >> 0x14) & 0xFF);
                    temp_v0_3 = ((u32) M2C_FIELD(temp_s2, u32 *, 4) >> 0xB) & 0x1FF;
                    M2C_FIELD(var_s1, s16 *, 0xE) = temp_v0_3;
                    if (temp_v0_3 == 0x1FF) {
                        M2C_FIELD(var_s1, s16 *, 0xE) = -1;
                    }
                    temp_v0_4 = ((u32) M2C_FIELD(temp_s2, u32 *, 4) >> 2) & 0x1FF;
                    M2C_FIELD(var_s1, s16 *, 0x10) = temp_v0_4;
                    if (temp_v0_4 == 0x1FF) {
                        M2C_FIELD(var_s1, s16 *, 0x10) = -1;
                    }
                    M2C_FIELD(var_s1, s16 *, 8) = 0;
                    M2C_FIELD(var_s1, s16 *, 0xA) = 0;
                    M2C_FIELD(var_s1, s32 *, 0x14) = 0;
                }
                temp_s0_3 = (temp_s4 & 0xFFFF) * 0xD0;
                temp_v1_2 = temp_s0_3 + M2C_FIELD(arg0, s32 *, 0xC);
                temp_v0_5 = M2C_FIELD(temp_v1_2, void **, 8);
                if ((temp_v0_5 != NULL) && (M2C_FIELD(temp_v0_5, s32 *, 0x10) != 0) && (M2C_FIELD(temp_v1_2, s32 *, 0x1C) == 0)) {
                    M2C_FIELD((temp_s0_3 + M2C_FIELD(arg0, s32 *, 0xC)), M2C_UNK **, 0x1C) = heap_reserve(3.4e-44f);
                    *M2C_FIELD((temp_s0_3 + M2C_FIELD(arg0, s32 *, 0xC)), s16 **, 0x1C) = 2;
                    M2C_FIELD(M2C_FIELD((temp_s0_3 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x1C), s16 *, 2) = 1;
                    M2C_FIELD(M2C_FIELD((temp_s0_3 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x1C), s16 *, 4) = 0;
                    M2C_FIELD(M2C_FIELD((temp_s0_3 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x1C), s16 *, 6) = 0;
                    M2C_FIELD(M2C_FIELD((temp_s0_3 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x1C), s16 *, 0xE) = -1;
                    M2C_FIELD(M2C_FIELD((temp_s0_3 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x1C), s16 *, 0x10) = -1;
                }
                if ((var_s1 != NULL) && (*var_s1 == 0x2C)) {
                    temp_s0_4 = (temp_s4 & 0xFFFF) * 0xD0;
                    if (M2C_FIELD((temp_s0_4 + M2C_FIELD(arg0, s32 *, 0xC)), s32 *, 0xC) == 0) {
                        M2C_FIELD((temp_s0_4 + M2C_FIELD(arg0, s32 *, 0xC)), M2C_UNK **, 0xC) = heap_reserve(4.8e-44f);
                    }
                    temp_v1_3 = M2C_FIELD((temp_s0_4 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0xC);
                    M2C_FIELD(temp_v1_3, u16 *, 4) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 4) | 0x200);
                }
            }
            var_s5 += 1;
            var_v0 = var_s5 & 0xFFFF;
        } while ((*(((var_s5 & 0xFFFF) * 8) + temp_s7) & 0xFFF00000) != 0xFFF00000);
    }
}

void level_load_script(void *arg0, s32 arg1, s32 arg3) {
    s32 sp14;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s16 var_a0_2;
    s16 var_s0_3;
    s16 var_s2;
    s16 var_s6;
    s16 var_s6_2;
    s16 var_s6_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a2;
    s32 temp_fp;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s7;
    s32 temp_v0_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a2;
    s32 var_a3;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s6_4;
    s32 var_s7;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a0_3;
    u16 temp_s6;
    u16 temp_v1;
    u16 temp_v1_2;
    u32 temp_s1;
    u32 temp_v0;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_s0;
    void *temp_s2;
    void *var_a0_3;

    var_a1 = arg1;
    var_a3 = arg3;
    temp_s4 = var_a1;
    temp_a2 = temp_s4 * 2;
    var_s0 = 0;
    var_s2 = 0;
    sp14 = 0;
    var_s6 = 0;
    if ((**(&D_800A8A1C + (temp_s4 * 0x68)) & 0x3FC0) != 0x3FC0) {
        var_a3 = 0x3FC0;
        var_a1 = 0;
        do {
            temp_a0 = *(&D_800A8A1C + ((((temp_a2 + temp_s4) * 4) + temp_s4) * 8));
            var_s6 += 1;
            temp_v1 = *(var_a1 + temp_a0);
            var_a1 += 4;
            var_s0 += (temp_v1 & 0x4000) != 0;
            var_s2 += (temp_v1 & 0x3C) != 0;
        } while ((*(var_a1 + temp_a0) & 0x3FC0) != 0x3FC0);
    }
    M2C_FIELD(arg0, s16 *, 0x174) = var_s6;
    M2C_FIELD(arg0, M2C_UNK **, 0x178) = heap_reserve(M2C_BITWISE(f32, (var_s6 * 8)), M2C_BITWISE(f32, var_a1), temp_a2, var_a3);
    M2C_FIELD(arg0, s16 *, 0x17C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x180) = heap_reserve(M2C_BITWISE(f32, (var_s0 * 8)));
    M2C_FIELD(arg0, s16 *, 0x184) = var_s2;
    M2C_FIELD(arg0, M2C_UNK **, 0x188) = heap_reserve(M2C_BITWISE(f32, (var_s2 * 0xC)));
    var_a0 = temp_s4 * 2;
    M2C_FIELD(arg0, M2C_UNK **, 0x230) = heap_reserve(M2C_BITWISE(f32, (var_s6 * 4)));
    temp_a1 = temp_s4 * 0x68;
    var_fp = 0;
    var_s6_2 = 0;
    if ((**(&D_800A8A1C + temp_a1) & 0x3FC0) != 0x3FC0) {
        var_s1 = 0;
        var_s2_2 = 0;
        var_s3 = sp14 * 0x44;
        do {
            temp_s0 = *(&D_800A8A1C + ((((var_a0 + temp_s4) * 4) + temp_s4) * 8)) + var_s1;
            temp_a0_2 = var_s6_2 * 8;
            M2C_FIELD((temp_a0_2 + M2C_FIELD(arg0, M2C_UNK **, 0x178)), s8 *, 1) = (s8) ((u16) M2C_FIELD(temp_s0, u16 *, 0) >> 0xF);
            temp_v1_2 = M2C_FIELD(temp_s0, u16 *, 0);
            if (temp_v1_2 & 0x4000) {
                M2C_FIELD((temp_a0_2 + M2C_FIELD(arg0, M2C_UNK **, 0x178)), f32 *, 4) = (f32) ((f32) ((temp_v1_2 >> 6) & 0xFF) / 100.0f);
            }
            var_a0_2 = 2;
            if (M2C_FIELD(temp_s0, u16 *, 0) & 0x3C) {
                *(var_s2_2 + M2C_FIELD(arg0, M2C_UNK **, 0x188)) = var_s6_2;
                if (M2C_FIELD(temp_s0, u16 *, 0) & 2) {
                    var_a0_2 = 1;
                }
                M2C_FIELD((var_s2_2 + M2C_FIELD(arg0, M2C_UNK **, 0x188)), s16 *, 2) = var_a0_2;
                M2C_FIELD((var_s2_2 + M2C_FIELD(arg0, M2C_UNK **, 0x188)), M2C_UNK **, 8) = heap_reserve(M2C_BITWISE(f32, (((u16) M2C_FIELD(temp_s0, u16 *, 0) >> 1) & 0x1E)));
                M2C_FIELD((var_s2_2 + M2C_FIELD(arg0, M2C_UNK **, 0x188)), s16 *, 4) = (s16) (((u16) M2C_FIELD(temp_s0, u16 *, 0) >> 2) & 0xF);
                var_a1_2 = 0;
                if ((((u16) M2C_FIELD(temp_s0, u16 *, 0) >> 2) & 0xF) > 0) {
                    do {
                        *((var_a1_2 * 2) + M2C_FIELD((var_s2_2 + M2C_FIELD(arg0, M2C_UNK **, 0x188)), s32 *, 8)) = *(((var_fp & 0xFFFF) * 2) + *(&D_800A8A20 + temp_a1));
                        var_a1_2 += 1;
                        var_fp += 1;
                    } while (var_a1_2 < (((u16) M2C_FIELD(temp_s0, u16 *, 0) >> 2) & 0xF));
                }
                var_s2_2 += 0xC;
            }
            if (M2C_FIELD(temp_s0, u16 *, 0) & 1) {
                *(var_s1 + M2C_FIELD(arg0, M2C_UNK **, 0x230)) = heap_reserve(2.2e-44f);
                M2C_FIELD(*(var_s1 + M2C_FIELD(arg0, M2C_UNK **, 0x230)), s16 *, 4) = (s16) ((u16) M2C_FIELD((var_s3 + *(&D_800A8A24 + temp_a1)), u16 *, 2) >> 9);
                M2C_FIELD(*(var_s1 + M2C_FIELD(arg0, M2C_UNK **, 0x230)), f32 *, 8) = (f32) ((f32) *(var_s3 + *(&D_800A8A24 + temp_a1)) / 100.0f);
                M2C_FIELD(*(var_s1 + M2C_FIELD(arg0, M2C_UNK **, 0x230)), s8 *, 0xC) = (s8) (((u16) M2C_FIELD((var_s3 + *(&D_800A8A24 + temp_a1)), u16 *, 2) >> 8) & 1);
                **(var_s1 + M2C_FIELD(arg0, M2C_UNK **, 0x230)) = heap_reserve(M2C_BITWISE(f32, (strlen(*(&D_800A8A24 + temp_a1) + var_s3 + 3) + 1)));
                sp14 += 1;
                temp_a1_2 = *(&D_800A8A24 + temp_a1) + var_s3 + 3;
                var_s3 += 0x44;
                strcpy(**(var_s1 + M2C_FIELD(arg0, M2C_UNK **, 0x230)), temp_a1_2);
            } else {
                *(var_s1 + M2C_FIELD(arg0, M2C_UNK **, 0x230)) = 0;
            }
            temp_a0_3 = M2C_FIELD(temp_s0, u16 *, 2);
            if (temp_a0_3 & 0x8000) {
                M2C_FIELD((((temp_a0_3 >> 6) & 0x1FC) + D_800AF154), s32 *, 0x30C) = (s32) var_s6_2;
            }
            var_a0 = temp_s4 * 2;
            var_s1 += 4;
            var_s6_2 += 1;
        } while ((*(var_s1 + *(&D_800A8A1C + (temp_s4 * 0x68))) & 0x3FC0) != 0x3FC0);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x238) = heap_reserve(M2C_BITWISE(f32, (sp14 * 2)));
    temp_a0_4 = temp_s4 * 0x68;
    var_s6_3 = 0;
    if ((**(&D_800A8A1C + temp_a0_4) & 0x3FC0) != 0x3FC0) {
        var_a0_3 = arg0 + 0x174;
        do {
            trigger_fire(var_a0_3, var_s6_3, M2C_FIELD(((var_s6_3 * 8) + M2C_FIELD(arg0, M2C_UNK **, 0x178)), u8 *, 1), arg0);
            var_s6_3 += 1;
            var_a0_3 = arg0 + 0x174;
        } while ((*((var_s6_3 * 4) + *(&D_800A8A1C + temp_a0_4)) & 0x3FC0) != 0x3FC0);
    }
    save_restore_level_flags(arg0);
    var_s0_2 = temp_s4 * 2;
    temp_a0_5 = temp_s4 * 0x68;
    var_s6_4 = 0;
    if ((**(&D_800A8A2C + temp_a0_5) & 0xFFF00000) != 0xFFF00000) {
        sp24 = var_s0_2;
        var_s7 = 0;
        do {
            temp_s0_2 = (((var_s0_2 + temp_s4) * 4) + temp_s4) * 8;
            temp_s1 = (u32) *(var_s7 + *(&D_800A8A2C + temp_s0_2)) >> 0x14;
            temp_a1_3 = temp_s1 & 0xFFFF;
            temp_v1_3 = temp_a1_3 * 0xD0;
            M2C_FIELD((temp_v1_3 + M2C_FIELD(arg0, s32 *, 0xC)), M2C_UNK **, 0x14) = heap_reserve(2.2e-44f);
            *M2C_FIELD((temp_v1_3 + M2C_FIELD(arg0, s32 *, 0xC)), s32 **, 0x14) = ((u32) *(var_s7 + *(&D_800A8A2C + temp_s0_2)) >> 9) & 3;
            temp_v1_4 = *(&D_800A8A2C + temp_s0_2);
            var_s2_3 = 0;
            if (((u32) *(var_s7 + temp_v1_4) >> 0x14) == temp_a1_3) {
                do {
                    var_s2_3 += 1;
                } while (((u32) *(((var_s6_4 + var_s2_3) * 4) + temp_v1_4) >> 0x14) == temp_a1_3);
            }
            temp_s1_2 = temp_s1 & 0xFFFF;
            temp_s3 = temp_s1_2 * 0xD0;
            temp_s0_3 = var_s2_3 * 4;
            M2C_FIELD(M2C_FIELD((temp_s3 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x14), s32 *, 4) = var_s2_3;
            M2C_FIELD(M2C_FIELD((temp_s3 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x14), M2C_UNK **, 8) = heap_reserve(M2C_BITWISE(f32, temp_s0_3), M2C_BITWISE(f32, temp_a1_3));
            M2C_FIELD(M2C_FIELD((temp_s3 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x14), M2C_UNK **, 0xC) = heap_reserve(M2C_BITWISE(f32, temp_s0_3));
            temp_v0 = (u32) *(var_s7 + *(&D_800A8A2C + temp_a0_5)) >> 0x14;
            var_s2_4 = 0;
            if (temp_v0 == temp_s1_2) {
                var_a2 = var_s6_4 * 4;
                do {
                    temp_a0_6 = (((sp24 + temp_s4) * 4) + temp_s4) * 8;
                    temp_a1_4 = var_s2_4 * 4;
                    *(temp_a1_4 + M2C_FIELD(M2C_FIELD((temp_s3 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x14), s32 *, 8)) = ((u32) *(var_a2 + *(&D_800A8A2C + temp_a0_6)) >> 6) & 7;
                    *(temp_a1_4 + M2C_FIELD(M2C_FIELD((temp_s3 + M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x14), s32 *, 0xC)) = ((u32) *(var_a2 + *(&D_800A8A2C + temp_a0_6)) >> 0xB) & 0x1FF;
                    var_s2_4 += 1;
                    var_a2 += 4;
                    var_s7 += 4;
                    var_s6_4 += 1;
                } while (((u32) *(var_a2 + *(&D_800A8A2C + temp_a0_6)) >> 0x14) == temp_v0);
            }
            var_s0_2 = temp_s4 * 2;
        } while ((*(var_s7 + *(&D_800A8A2C + (temp_s4 * 0x68))) & 0xFFF00000) != 0xFFF00000);
    }
    temp_v1_5 = temp_s4 * 0x68;
    if (*(&D_800A8A30 + temp_v1_5) != 0) {
        temp_s6 = M2C_FIELD(arg0, u16 *, 0x16);
        var_t1 = 0;
        if (M2C_FIELD(arg0, u16 *, 0x1A) != 0) {
            var_t3 = temp_s4 * 2;
            var_t2 = temp_v1_5;
            do {
                var_s3_2 = 0;
                if (M2C_FIELD(arg0, u16 *, 0x18) != 0) {
                    var_t0 = var_t1 & 0xFFFF;
                    temp_fp = (var_t0 + 1) * temp_s6;
                    temp_s7 = var_t0 * temp_s6;
                    do {
                        var_s0_3 = 0;
                        if (M2C_FIELD(*(&D_800A8A30 + var_t2), u8 *, 4) != 0) {
                            temp_v1_6 = var_s3_2 & 0xFFFF;
                            var_a1_3 = 0;
                            var_v0 = var_t3 + temp_s4;
                            do {
                                temp_a0_7 = *(&D_800A8A30 + (((var_v0 * 4) + temp_s4) * 8)) + var_a1_3;
                                if (((s32) M2C_FIELD(temp_a0_7, u8 *, 2) < ((temp_v1_6 + 1) * temp_s6)) && ((temp_v1_6 * temp_s6) < (s32) M2C_FIELD(temp_a0_7, u8 *, 4)) && ((s32) M2C_FIELD(temp_a0_7, u8 *, 3) < temp_fp)) {
                                    var_s0_3 += temp_s7 < (s32) M2C_FIELD(temp_a0_7, u8 *, 5);
                                }
                                var_a1_3 += 6;
                                var_v0 = temp_s4 * 3;
                            } while (M2C_FIELD((var_a1_3 + *(&D_800A8A30 + (temp_s4 * 0x68))), u8 *, 4) != 0);
                        }
                        temp_s1_3 = var_s3_2 & 0xFFFF;
                        temp_s2 = M2C_FIELD(arg0, s32 *, 0xBC) + ((temp_s1_3 + (var_t0 * M2C_FIELD(arg0, u16 *, 0x18))) * 0x18);
                        if (var_s0_3 != 0) {
                            sp28 = var_t0;
                            sp2C = var_t1;
                            sp30 = var_t2;
                            sp34 = var_t3;
                            M2C_FIELD(temp_s2, M2C_UNK **, 0xC) = heap_reserve(M2C_BITWISE(f32, (var_s0_3 * 4)));
                        }
                        M2C_FIELD(temp_s2, s16 *, 0x10) = var_s0_3;
                        var_s0_4 = 0;
                        if (M2C_FIELD(*(&D_800A8A30 + var_t2), u8 *, 4) != 0) {
                            var_a1_4 = 0;
                            var_v0_2 = var_t3 + temp_s4;
                            do {
                                temp_a0_8 = *(&D_800A8A30 + (((var_v0_2 * 4) + temp_s4) * 8)) + var_a1_4;
                                if (((s32) M2C_FIELD(temp_a0_8, u8 *, 2) < ((temp_s1_3 + 1) * temp_s6)) && ((temp_s1_3 * temp_s6) < (s32) M2C_FIELD(temp_a0_8, u8 *, 4)) && ((s32) M2C_FIELD(temp_a0_8, u8 *, 3) < temp_fp)) {
                                    temp_v0_2 = var_s0_4 * 4;
                                    if (temp_s7 < (s32) M2C_FIELD(temp_a0_8, u8 *, 5)) {
                                        var_s0_4 += 1;
                                        *(temp_v0_2 + M2C_FIELD(temp_s2, M2C_UNK **, 0xC)) = temp_a0_8;
                                    }
                                }
                                var_a1_4 += 6;
                                var_v0_2 = temp_s4 * 3;
                            } while (M2C_FIELD((var_a1_4 + *(&D_800A8A30 + (temp_s4 * 0x68))), u8 *, 4) != 0);
                        }
                        var_s3_2 += 1;
                    } while ((u32) (var_s3_2 & 0xFFFF) < (u16) M2C_FIELD(arg0, u16 *, 0x18));
                }
                var_t1 += 1;
            } while ((u32) (var_t1 & 0xFFFF) < (u16) M2C_FIELD(arg0, u16 *, 0x1A));
        }
    }
}

void level_load_all(s32 arg0, void *arg1) {
    u16 sp10;
    u16 sp12;
    u16 sp14;
    s16 temp_v0;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a2;
    s32 var_s3;
    s32 var_v0;

    M2C_FIELD(arg1, M2C_UNK **, 0x108) = NULL;
    M2C_FIELD(arg1, s32 *, 0x164) = 0;
    M2C_FIELD(arg1, s32 *, 0x4B4) = (s32) (M2C_FIELD(arg1, s32 *, 0x4B4) | 0x4000);
    level_load_lights(arg1, arg0);
    temp_v0 = level_load_models(arg1, arg0);
    M2C_FIELD(arg1, M2C_UNK **, 0xC) = heap_reserve(M2C_BITWISE(f32, (temp_v0 * 0xD0)));
    M2C_FIELD(arg1, s32 *, 0x10) = heap_reserve_aligned(temp_v0 << 6);
    M2C_FIELD(arg1, M2C_UNK **, 0x108) = heap_reserve(M2C_BITWISE(f32, (M2C_FIELD(arg1, s32 *, 0x104) * 0xC0)));
    level_load_textures(arg1, arg0);
    level_load_triggers(arg1, arg0);
    level_build_meshes(arg1, arg0);
    level_load_objects_data(arg1, arg0);
    level_load_paths(arg1, arg0);
    var_s3 = 0;
    var_a2 = 0;
    M2C_FIELD(arg1, M2C_UNK **, 0x170) = heap_reserve(M2C_BITWISE(f32, (M2C_FIELD(arg1, s32 *, 0x16C) * 4)));
    M2C_FIELD(arg1, s32 *, 0x16C) = 0;
    if (temp_v0 > 0) {
        var_a1 = 0;
        do {
            var_a2 += 1;
            if (M2C_FIELD((var_a1 + M2C_FIELD(arg1, M2C_UNK **, 0xC)), s32 *, 0x10) != 0) {
                temp_v1 = M2C_FIELD(arg1, s32 *, 0x16C);
                M2C_FIELD(arg1, s32 *, 0x16C) = (s32) (temp_v1 + 1);
                M2C_FIELD(arg1, M2C_UNK **, 0x170)[temp_v1] = M2C_FIELD(arg1, M2C_UNK **, 0xC) + var_a1;
            }
            var_a1 += 0xD0;
        } while (var_a2 < temp_v0);
    }
    level_load_chars(arg1, arg0, var_a2);
    level_load_script(arg1, arg0);
    temp_v0_2 = arg0 * 0x68;
    sp10 = (u16) *(&D_800A8A3C + temp_v0_2);
    sp12 = (u16) *(&gLevelFogGreen + temp_v0_2);
    sp14 = (u16) *(&gLevelFogBlue + temp_v0_2);
    gamma_correct_rgb16(&sp10, &sp12, &sp14);
    M2C_FIELD(arg1, s8 *, 0x304) = (s8) sp10;
    M2C_FIELD(arg1, s8 *, 0x305) = (s8) sp12;
    M2C_FIELD(arg1, s8 *, 0x306) = (s8) sp14;
    level_init_vtx_shade(arg1);
    vtx_copy_brightened(arg1);
    temp_s1 = arg0 & 0xFFFF;
    if (save_get(1, temp_s1) == 0) {
        temp_a2 = M2C_FIELD(arg1, s32 *, 0x61C);
        if (temp_a2 != 0) {
            save_set(1, temp_s1, temp_a2);
            var_s3 = 1;
        }
    }
    temp_s0 = arg0 & 0xFFFF;
    var_v0 = var_s3 & 0xFF;
    if (save_get(0xA, temp_s0) == 0) {
        save_set(0xA, temp_s0, 1);
        var_v0 = 1 & 0xFF;
    }
    if (var_v0 != 0) {
        save_write();
    }
}

s32 level_grid_get_cell(void *arg0, s16 arg1, s16 arg2) {
    s32 temp_lo;
    s32 temp_v1;
    s32 var_v0;
    u16 temp_a1;

    var_v0 = 0;
    if ((((u32) arg1 >> 0x1F) | ((u32) arg2 >> 0x1F)) == 0) {
        var_v0 = (M2C_FIELD(arg0, u16 *, 0x14) * M2C_FIELD(arg0, u16 *, 0x16)) & 0xFFFF;
        temp_lo = arg1 / var_v0;
        temp_a1 = M2C_FIELD(arg0, u16 *, 0x18);
        temp_v1 = arg2 / var_v0;
        if (temp_lo < (s32) temp_a1) {
            var_v0 = temp_v1 < (s32) M2C_FIELD(arg0, u16 *, 0x1A);
            if (var_v0 != 0) {
                var_v0 = M2C_FIELD(arg0, s32 *, 0xBC) + ((temp_lo + (temp_v1 * temp_a1)) * 0x18);
            }
        }
    }
    return var_v0;
}

void level_dma_load(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK *temp_s3;
    M2C_UNK *temp_v0_2;
    s32 *temp_v1_5;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s3_2;
    s32 temp_t8;
    s32 temp_t8_2;
    s32 temp_t9;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_6;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s0;
    s32 var_v0;
    s32 var_v1;
    void *temp_a0_4;
    void *temp_v1_3;
    void *temp_v1_4;

    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    if (gLevelAssetCurrent != -1) {
        temp_a1 = gLevelAssetCurrent * 0x68;
        temp_a3 = *(&D_800A8A10 + temp_a1);
        *(&D_800A8A00 + temp_a1) = *(&D_800A8A00 + temp_a1) - gLevelAssetBase;
        *(&D_800A8A04 + temp_a1) = *(&D_800A8A04 + temp_a1) - gLevelAssetBase;
        *(&D_800A8A0C + temp_a1) = *(&D_800A8A0C + temp_a1) - gLevelAssetBase;
        if (temp_a3 != 0) {
            *(&D_800A8A10 + temp_a1) = temp_a3 - gLevelAssetBase;
        }
        temp_a0 = gLevelAssetCurrent * 0x68;
        temp_v1 = *(&D_800A8A14 + temp_a0);
        if (temp_v1 != 0) {
            *(&D_800A8A14 + temp_a0) = temp_v1 - gLevelAssetBase;
        }
        temp_a0_2 = gLevelAssetCurrent * 0x68;
        temp_v1_2 = *(&D_800A8A18 + temp_a0_2);
        if (temp_v1_2 != 0) {
            *(&D_800A8A18 + temp_a0_2) = temp_v1_2 - gLevelAssetBase;
        }
        temp_t8 = gLevelAssetCurrent * 0x68;
        var_a1 = *(&D_800A8A28 + temp_t8) - gLevelAssetBase;
        var_a2 = *(&D_800A8A2C + temp_t8) - gLevelAssetBase;
        var_a3 = *(&D_800A8A30 + temp_t8) - gLevelAssetBase;
        *(&D_800A8A1C + temp_t8) = *(&D_800A8A1C + temp_t8) - gLevelAssetBase;
        *(&D_800A8A20 + temp_t8) = *(&D_800A8A20 + temp_t8) - gLevelAssetBase;
        *(&D_800A8A24 + temp_t8) = *(&D_800A8A24 + temp_t8) - gLevelAssetBase;
        *(&D_800A8A28 + temp_t8) = var_a1;
        *(&D_800A8A2C + temp_t8) = var_a2;
        *(&D_800A8A30 + temp_t8) = var_a3;
        *(&D_800A8A34 + temp_t8) = *(&D_800A8A34 + temp_t8) - gLevelAssetBase;
        *(&D_800A8A48 + temp_t8) = *(&D_800A8A48 + temp_t8) - gLevelAssetBase;
        *(&D_800A8A4C + temp_t8) = *(&D_800A8A4C + temp_t8) - gLevelAssetBase;
        *(&D_800A8A50 + temp_t8) = *(&D_800A8A50 + temp_t8) - gLevelAssetBase;
        *(&D_800A8A38 + temp_t8) = *(&D_800A8A38 + temp_t8) - gLevelAssetBase;
        *(&D_800A8A54 + temp_t8) = *(&D_800A8A54 + temp_t8) - gLevelAssetBase;
        *(&D_800A8A58 + temp_t8) = *(&D_800A8A58 + temp_t8) - gLevelAssetBase;
        *(&D_800A8A5C + temp_t8) = *(&D_800A8A5C + temp_t8) - gLevelAssetBase;
        *(&D_800A8A60 + temp_t8) = *(&D_800A8A60 + temp_t8) - gLevelAssetBase;
        *(&D_800A8A64 + temp_t8) = *(&D_800A8A64 + temp_t8) - gLevelAssetBase;
        temp_v0 = *(&D_800A8A40 + temp_t8);
        if (temp_v0 != 0) {
            *(&D_800A8A40 + temp_t8) = temp_v0 - gLevelAssetBase;
        }
    }
    temp_s0 = *(&D_800A8A00 + ((arg0 + 1) * 0x68));
    temp_s3 = *(&D_800A8A00 + (arg0 * 0x68)) + &romLevels;
    if (temp_s0 == 0) {
        var_s0 = &romText - temp_s3;
    } else {
        var_s0 = (temp_s0 + &romLevels) - temp_s3;
    }
    temp_v0_2 = heap_reserve(M2C_BITWISE(f32, var_s0), M2C_BITWISE(f32, var_a1), var_a2, var_a3);
    osInvalDCache(temp_v0_2, M2C_BITWISE(f32, var_s0));
    osPiStartDma(&D_800D6208, 0, 0, temp_s3, temp_v0_2, M2C_BITWISE(f32, var_s0), &D_800E0540);
    osRecvMesg(&D_800E0540, 0, 1);
    temp_t8_2 = arg0 * 0x68;
    temp_a1_2 = *(&D_800A8A10 + temp_t8_2);
    temp_t9 = temp_v0_2 - *(&D_800A8A00 + temp_t8_2);
    *(&D_800A8A00 + temp_t8_2) = *(&D_800A8A00 + temp_t8_2) + temp_t9;
    *(&D_800A8A04 + temp_t8_2) = *(&D_800A8A04 + temp_t8_2) + temp_t9;
    *(&D_800A8A0C + temp_t8_2) = *(&D_800A8A0C + temp_t8_2) + temp_t9;
    if (temp_a1_2 != 0) {
        *(&D_800A8A10 + temp_t8_2) = temp_a1_2 + temp_t9;
    }
    temp_v0_3 = *(&D_800A8A14 + temp_t8_2);
    if (temp_v0_3 != 0) {
        *(&D_800A8A14 + temp_t8_2) = temp_v0_3 + temp_t9;
    }
    temp_v0_4 = *(&D_800A8A18 + temp_t8_2);
    if (temp_v0_4 != 0) {
        *(&D_800A8A18 + temp_t8_2) = temp_v0_4 + temp_t9;
    }
    temp_s3_2 = *(&D_800A8A40 + temp_t8_2);
    *(&D_800A8A1C + temp_t8_2) = *(&D_800A8A1C + temp_t8_2) + temp_t9;
    *(&D_800A8A20 + temp_t8_2) = *(&D_800A8A20 + temp_t8_2) + temp_t9;
    *(&D_800A8A24 + temp_t8_2) = *(&D_800A8A24 + temp_t8_2) + temp_t9;
    *(&D_800A8A28 + temp_t8_2) = *(&D_800A8A28 + temp_t8_2) + temp_t9;
    *(&D_800A8A2C + temp_t8_2) = *(&D_800A8A2C + temp_t8_2) + temp_t9;
    *(&D_800A8A30 + temp_t8_2) = *(&D_800A8A30 + temp_t8_2) + temp_t9;
    *(&D_800A8A34 + temp_t8_2) = *(&D_800A8A34 + temp_t8_2) + temp_t9;
    *(&D_800A8A38 + temp_t8_2) = *(&D_800A8A38 + temp_t8_2) + temp_t9;
    *(&D_800A8A48 + temp_t8_2) = *(&D_800A8A48 + temp_t8_2) + temp_t9;
    *(&D_800A8A4C + temp_t8_2) = *(&D_800A8A4C + temp_t8_2) + temp_t9;
    *(&D_800A8A50 + temp_t8_2) = *(&D_800A8A50 + temp_t8_2) + temp_t9;
    *(&D_800A8A54 + temp_t8_2) = *(&D_800A8A54 + temp_t8_2) + temp_t9;
    *(&D_800A8A58 + temp_t8_2) = *(&D_800A8A58 + temp_t8_2) + temp_t9;
    *(&D_800A8A5C + temp_t8_2) = *(&D_800A8A5C + temp_t8_2) + temp_t9;
    *(&D_800A8A60 + temp_t8_2) = *(&D_800A8A60 + temp_t8_2) + temp_t9;
    *(&D_800A8A64 + temp_t8_2) = *(&D_800A8A64 + temp_t8_2) + temp_t9;
    if (temp_s3_2 != 0) {
        *(&D_800A8A40 + temp_t8_2) = temp_s3_2 + temp_t9;
    }
    if (**(&D_800A8A00 + temp_t8_2) != 0xFFFF) {
        var_a1_2 = 0;
        var_a0 = 0;
        do {
            if (M2C_FIELD((var_a1_2 + *(&D_800A8A00 + temp_t8_2)), u16 *, 0xE) & 4) {
                temp_v1_3 = var_a0 + *(&D_800A8A0C + temp_t8_2);
                M2C_FIELD(temp_v1_3, s32 *, 0x14) = (s32) (M2C_FIELD(temp_v1_3, s32 *, 0x14) + temp_t9);
                temp_v1_4 = var_a0 + *(&D_800A8A0C + temp_t8_2);
                temp_v0_5 = M2C_FIELD(temp_v1_4, s32 *, 0x18);
                var_a0 += 0x1C;
                M2C_FIELD(temp_v1_4, s32 *, 0x18) = (s32) (temp_v0_5 + temp_t9);
            }
            var_a1_2 += 0x12;
        } while (*(var_a1_2 + *(&D_800A8A00 + temp_t8_2)) != 0xFFFF);
    }
    var_a2_2 = arg0 * 2;
    var_a3_2 = 0;
    if (*(&D_800A8A40 + (arg0 * 0x68)) != 0) {
        var_a1_3 = 0;
        var_v0 = arg0 * 3;
        do {
            temp_a0_3 = ((var_v0 * 4) + arg0) * 8;
            temp_v1_5 = var_a1_3 + *(&D_800A8A40 + temp_a0_3);
            temp_v0_6 = *temp_v1_5;
            if (temp_v0_6 != 0) {
                *temp_v1_5 = temp_v0_6 + temp_t9;
            }
            var_a1_3 += 4;
            var_a3_2 += 1;
            var_v0 = arg0 * 3;
        } while (((*(var_a1_3 + *(&D_800A8A40 + temp_a0_3)) != 0) | (var_a3_2 == 0)) != 0);
        var_a2_2 = arg0 * 2;
    }
    var_v1 = var_a2_2 + arg0;
    if (M2C_FIELD(*(&D_800A8A28 + ((((var_a2_2 + arg0) * 4) + arg0) * 8)), s32 *, 4) != 0) {
        var_a1_4 = 0;
        do {
            temp_v1_6 = ((var_v1 * 4) + arg0) * 8;
            temp_a0_4 = var_a1_4 + *(&D_800A8A28 + temp_v1_6);
            M2C_FIELD(temp_a0_4, s32 *, 4) = (s32) (M2C_FIELD(temp_a0_4, s32 *, 4) + temp_t9);
            var_a1_4 += 8;
            var_v1 = var_a2_2 + arg0;
        } while (M2C_FIELD((var_a1_4 + *(&D_800A8A28 + temp_v1_6)), s32 *, 4) != 0);
    }
    gLevelAssetCurrent = arg0;
    gLevelAssetBase = temp_t9;
}

void audio_boot(void) {
    s32 sp20;
    s32 sp24;
    M2C_UNK *sp28;
    s32 sp2C;
    M2C_UNK *sp30;
    s32 sp34;
    M2C_UNK *sp38;
    M2C_UNK *sp3C;
    M2C_UNK *sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    M2C_UNK *temp_s3;
    M2C_UNK *var_s3;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;

    var_s3 = &gMusicPtrBankBuf;
    temp_v1 = (s32) &gMusicPtrBankBuf & 0x1F;
    if (temp_v1 != 0) {
        var_s3 = (&gMusicPtrBankBuf + 0x20) - temp_v1;
    }
    temp_s0 = &romMusicPtrBankEnd - &romMusicPtrBank;
    gMusicPtrBank = (M2C_UNK *) var_s3;
    osInvalDCache((M2C_UNK *) var_s3, M2C_BITWISE(f32, temp_s0));
    osPiStartDma(&D_800D6208, 0, 0, &romMusicPtrBank, (M2C_UNK *) var_s3, M2C_BITWISE(f32, temp_s0), &D_800E0540);
    osRecvMesg(&D_800E0540, 0, 1);
    temp_s3 = (&gMusicFxBankBuf + 0x10) - ((s32) &gMusicFxBankBuf & 0xF);
    temp_s1 = &romMusicFxBankEnd - &romMusicPtrBankEnd;
    gMusicFxBank = temp_s3;
    osInvalDCache(temp_s3, M2C_BITWISE(f32, temp_s1));
    osPiStartDma(&D_800D6208, 0, 0, &romMusicPtrBankEnd, temp_s3, M2C_BITWISE(f32, temp_s1), &D_800E0540);
    osRecvMesg(&D_800E0540, 0, 1);
    sp28 = &D_800DFB58;
    sp30 = &gMusConfigHeap;
    sp3C = &romMusicWaveBank;
    sp44 = 0x40;
    sp48 = 0x100;
    sp4C = 0xAC44;
    sp50 = 0x1000;
    sp54 = 1;
    sp58 = 0x20;
    sp20 = 0;
    sp24 = 0xC;
    sp2C = 0xC;
    sp34 = 0x23A50;
    sp5C = 0x600;
    sp60 = 0;
    sp38 = gMusicPtrBank;
    sp40 = gMusicFxBank;
    MusInitialize(&sp20, 0x23A50, gMusicPtrBank, gMusicFxBank);
    music_reset();
    sfx_set_volume(&D_800D3720, 0x3F800000);
    gLowHealthLineReady = 1;
    gHurtVoiceMuted = 0;
    gMusicEnabled = 1;
    gSfxEnabled = 1;
    music_stream_init(gMusicPtrBank);
}

void music_play_level(s16 arg0) {
    if (gMusicEnabled != 0) {
        D_800A9CBC = arg0;
        music_stream_play();
        music_set_track_volume((&gLevelTracks)[arg0]);
    }
}

void music_stop_sfx(void) {
    MusHandleStop(D_800A9CB8, 0);
    MusStop(3, 0x19);
    gStreamPlaying = 0;
}

void music_stop(void) {
    gStreamPlaying = 0;
    MusHandleStop(D_800A9CB8, 0);
}

void music_start_level(u32 arg0) {
    f32 var_fa0;

    if (gMusicEnabled != 0) {
        gStreamPlaying = 0;
        MusHandleStop(D_800A9CB8, 0);
        switch (arg0) {
        case 6:
            if (gMusicEnabled != 0) {
                D_800A9CBC = 0x10;
                music_stream_play(0x10);
                var_fa0 = D_800A9410;
block_18:
                music_set_track_volume(var_fa0);
            }
            break;
        case 7:
            if (gMusicEnabled != 0) {
                D_800A9CBC = 0;
                music_stream_play(0);
                var_fa0 = gLevelTracks;
                goto block_18;
            }
            break;
        case 21:
            if (gMusicEnabled != 0) {
                D_800A9CBC = 0xF;
                music_stream_play(0xF);
                music_set_track_volume(D_800A940C);
            }
            music_reset();
            music_fade_out(0.0f, 0);
            return;
        case 10:
        case 11:
        case 12:
        case 13:
            if (gMusicEnabled != 0) {
                D_800A9CBC = 2;
                music_stream_play(2);
                var_fa0 = D_800A93D8;
                goto block_18;
            }
            break;
        case 14:
            if (gMusicEnabled != 0) {
                D_800A9CBC = 3;
                music_stream_play(3);
                var_fa0 = D_800A93DC;
                goto block_18;
            }
            break;
        case 2:
        case 3:
            if (gMusicEnabled != 0) {
                D_800A9CBC = 4;
                music_stream_play(4);
                var_fa0 = D_800A93E0;
                goto block_18;
            }
            break;
        case 17:
        case 18:
            if (gMusicEnabled != 0) {
                D_800A9CBC = 6;
                music_stream_play(6);
                var_fa0 = D_800A93E8;
                goto block_18;
            }
            break;
        }
    } else {
    default:
    }
}

s32 music_nop_a(void) {
    return 0;
}

void music_set_volume(f32 arg0) {
    D_800D3BF8 = arg0;
}

f32 music_get_volume(void) {
    return D_800D3BF8;
}

void music_fade_in(f32 arg0, s32 arg1) {
    u32 temp_a1;

    temp_a1 = arg1 & 0xFF;
    if (temp_a1 == 0) {
        D_800D3BFC = arg0;
        D_800D3C04 = arg0;
        return;
    }
    D_800D3C04 = arg0;
    gMusicFadeFrames = (u8) (temp_a1 >> 1);
}

f32 music_get_fade_in(void) {
    return D_800D3BFC;
}

void music_fade_out(f32 arg0, s32 arg1) {
    u32 temp_a1;

    temp_a1 = arg1 & 0xFF;
    if (temp_a1 == 0) {
        D_800D3C00 = arg0;
        D_800D3C08 = arg0;
        return;
    }
    D_800D3C08 = arg0;
    gMusicFadeFrames = (u8) (temp_a1 >> 1);
}

void music_set_mix(f32 arg0, s32 arg1) {
    u32 temp_a1;

    temp_a1 = arg1 & 0xFF;
    if (!((D_800D3BEC * 0.99f) < arg0) || !(arg0 < (D_800D3BEC * 1.11f))) {
        if (temp_a1 == 0) {
            D_800D3BEC = arg0;
            D_800D3BF0 = arg0;
            return;
        }
        D_800D3BF0 = arg0;
        gMusicFadeFrames = (u8) (temp_a1 >> 1);
    }
}

f32 music_get_fade_in_b(void) {
    return D_800D3BFC;
}

void music_set_track_volume(f32 arg0) {
    gMusicTrackVolume = arg0;
}

f32 music_get_out_volume(void) {
    return gMusicOutVolume;
}

void music_update(void) {
    f32 temp_ft2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    s32 temp_v1;
    s32 var_condition_bit;

    music_update_ambient();
    music_switch_track();
    temp_v1 = gMusicFadeFrames & 0xFF;
    if (temp_v1 != 0) {
        temp_ft2 = (f32) temp_v1;
        gMusicFadeFrames -= 1;
        D_800D3C00 += (D_800D3C08 - D_800D3C00) / temp_ft2;
        D_800D3BFC += (D_800D3C04 - D_800D3BFC) / temp_ft2;
        D_800D3BEC += (D_800D3BF0 - D_800D3BEC) / temp_ft2;
    } else {
        D_800D3C08 = D_800D3C00;
        D_800D3C04 = D_800D3BFC;
        D_800D3BF0 = D_800D3BEC;
    }
    var_fv0 = gMusicTrackVolume * D_800D3BF8 * D_800D3BFC * D_800D3C00;
    var_condition_bit = var_fv0 < 1.0f;
    gMusicOutVolume = var_fv0;
    if (var_fv0 < 1.0f) {
        if (!(var_fv0 > 0.0f)) {
            var_fv0 = 0.0f;
        } else {
            var_condition_bit = var_fv0 < 1.0f;
            goto block_8;
        }
    } else {
block_8:
        if (!var_condition_bit) {
            var_fv0 = 1.0f;
        }
    }
    gMusicOutVolume = var_fv0;
    if (((M2C_FIELD(D_800AF148, u8 *, 0x2A3) != 0) && (M2C_FIELD(D_800AF154, u16 *, 0x168) != 0x15)) || (dialog_is_open(&gMusicFadeFrames) != 0)) {
        var_fv1 = 0.0f;
        var_fv0_2 = D_800D3BEC * 0.99f;
    } else {
        var_fv0_2 = D_800D3BEC * 0.99f;
        var_fv1 = 1.0f;
    }
    if (!(var_fv0_2 < var_fv1) || !(var_fv1 < (D_800D3BEC * 1.11f))) {
        D_800D3BF0 = var_fv1;
        gMusicFadeFrames = 0xA;
    }
    if (gMusicVolumeOverride != 0.0f) {
        gMusicOutVolume = gMusicVolumeOverride;
    }
    if ((D_800D3BEC != 1.0f) && (gMusicOutVolume > 0.4f)) {
        gMusicOutVolume = ((gMusicOutVolume - 0.4f) * D_800D3BEC) + 0.4f;
    }
    if (gStreamPlaying != 0) {
        MusHandleSetVolume(D_800A9CB8, (s32) (gMusicOutVolume * 127.0f));
    }
}

void music_reset(void) {
    gMusicFadeFrames = 0;
    gMusicVolumeOverride = 0.0f;
    gNextTrack = -1;
    gMusicTrackVolume = 1.0f;
    D_800D3BF8 = 1.0f;
    D_800D3BFC = 1.0f;
    D_800D3C00 = 1.0f;
    D_800D3BEC = 1.0f;
    D_800D3BF0 = 1.0f;
    D_800D3C04 = 1.0f;
    D_800D3C08 = 1.0f;
    gMusicOutVolume = 1.0f;
}

s8 music_get_current_track(void) {
    s8 var_v0;

    var_v0 = -1;
    if (gStreamPlaying != 0) {
        var_v0 = gCurTrack;
    }
    return var_v0;
}

s32 music_resume(void *arg0, void *arg1) {
    s16 temp_v1;
    s16 temp_v1_2;
    s32 var_a0;
    u8 var_v0;

    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s16 *, 8);
    var_a0 = 0;
    if (temp_v1 == 1) {
        var_a0 = 0x1E;
    } else if (temp_v1 != 4) {
        var_a0 = 0xF;
    }
    if (arg1 != NULL) {
        var_v0 = -1U;
        if (gStreamPlaying != 0) {
            var_v0 = (u8) gCurTrack;
        }
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), s8 *, 0x18) == (s8) var_v0) {
            temp_v1_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), s16 *, 8);
            if (temp_v1_2 != 4) {
                if (temp_v1_2 != 0x10) {
                    var_a0 += 0xF;
                } else {
                    var_a0 += 0x1E;
                }
            }
        }
    }
    return var_a0 & 0xFF;
}

void music_restore(s8 arg0, s32 arg1) {
    u32 temp_a1;
    u8 var_v0;

    var_v0 = -1U;
    if (gStreamPlaying != 0) {
        var_v0 = (u8) gCurTrack;
    }
    temp_a1 = arg1 & 0xFF;
    if (arg0 != (s8) var_v0) {
        gNextTrack = arg0;
        if (temp_a1 == 0) {
            D_800D3C00 = 0.0f;
            D_800D3C08 = 0.0f;
            return;
        }
        D_800D3C08 = 0.0f;
        gMusicFadeFrames = (u8) (temp_a1 >> 1);
    }
}

void music_switch_track(void) {
    s8 temp_s0;

    if ((gNextTrack != -1) && (D_800D3C00 == 0.0f)) {
        gStreamPlaying = 0;
        MusHandleStop(D_800A9CB8, 0);
        temp_s0 = gNextTrack;
        if (gMusicEnabled != 0) {
            D_800A9CBC = (s16) temp_s0;
            music_stream_play(temp_s0);
            music_set_track_volume((&gLevelTracks)[temp_s0]);
        }
        gNextTrack = -1;
        D_800D3C00 = 1.0f;
    }
}

void music_set_ambient(s32 arg0, s32 arg1) {
    u32 temp_a0;
    u8 var_v0;
    u8 var_v0_2;

    temp_a0 = arg0 & 0xFF;
    switch (temp_a0) {
        /* fallthrough */
    default:
        D_800D3C24 = 0xD5;
        gAmbientPitch = 0x9B;
        var_v0 = 0xA;
block_9:
        gAmbientRestartsMusic = 0;
        gAmbientDelay = var_v0;
        break;
    case 1:
        D_800D3C24 = 0xD6;
        var_v0_2 = 0x9B;
block_8:
        gAmbientPitch = var_v0_2;
        var_v0 = 0x14;
        goto block_9;
    case 2:
        D_800D3C24 = 0xA1;
        gAmbientPitch = 0x64;
        gAmbientRestartsMusic = 1;
        gAmbientDelay = 0;
        break;
    case 4:
        D_800D3C24 = 0xEC;
        var_v0_2 = 0x9B;
        goto block_8;
    case 3:
    case 5:
        D_800D3C24 = 0x175;
        var_v0_2 = 0x64;
        goto block_8;
    }
    if ((*(&gSfxTable + (D_800D3C24 * 0x18)) == 0) || (arg1 != -1)) {
        if (gAmbientDelay == 0) {
            D_800D3C00 = 0.0f;
            D_800D3C08 = 0.0f;
        } else {
            D_800D3C08 = 0.0f;
            gMusicFadeFrames = (u8) ((u8) gAmbientDelay >> 1);
        }
        gAmbientActive = 1;
        gAmbientStarted = 0;
        gAmbientIndex = arg1;
    }
}

void music_update_ambient(void) {
    u8 var_v0;

    if (gAmbientActive != 0) {
        if (gAmbientStarted == 0) {
            if (D_800D3C00 == 0.0f) {
                sfx_play(&gAmbientActive - 0x508, D_800D3C24, 0x7F, gAmbientPitch, D_800AF148, 1);
                gAmbientStarted = 1;
            }
        } else {
            if ((*(&gSfxTable + (D_800D3C24 * 0x18)) != 0) && (*(u8 *)((gAmbientIndex * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 0)) {
                sfx_stop_obj_id(&gAmbientActive - 0x508, D_800D3C24, D_800AF148, 1);
            }
            if (!(sfx_obj_is_playing_id(&D_800D3720, D_800AF148, D_800D3C24) & 0xFF)) {
                if (gAmbientRestartsMusic != 0) {
                    var_v0 = -1U;
                    if (gStreamPlaying != 0) {
                        var_v0 = (u8) gCurTrack;
                    }
                    if (gMusicEnabled != 0) {
                        D_800A9CBC = (s16) (s8) var_v0;
                        music_stream_play((s8) var_v0);
                        music_set_track_volume((&gLevelTracks)[(s8) var_v0]);
                    }
                }
                if (gAmbientDelay == 0) {
                    D_800D3C00 = 1.0f;
                    D_800D3C08 = 1.0f;
                } else {
                    D_800D3C08 = 1.0f;
                    gMusicFadeFrames = (u8) ((u8) gAmbientDelay >> 1);
                }
                gAmbientActive = 0;
                gAmbientStarted = 0;
            }
        }
    }
}
