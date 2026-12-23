#include "common.h"

M2C_UNK asset_free(M2C_UNK *);                   /* extern */
M2C_UNK asset_free_temp(M2C_UNK *);                   /* extern */
M2C_UNK player_model_load();                            /* extern */
M2C_UNK backdrop_load(u16);                         /* extern */
M2C_UNK debug_printf(M2C_UNK *, s32, u32, u32);    /* extern */
M2C_UNK amHeapInit(s32, s32);                    /* extern */
s32 *amMalloc(s32);                            /* extern */
M2C_UNK amHeapUsed();                            /* extern */
M2C_UNK memmove(void *, s8 *, M2C_UNK);       /* extern */
M2C_UNK amCreateAudioMgr(void *, s32, M2C_UNK);        /* extern */
M2C_UNK amGetOutputRate(s32);                         /* extern */
M2C_UNK amFxChange(s32);                         /* extern */
M2C_UNK alEvtqNextEvent(M2C_UNK *, s32 *);            /* extern */
M2C_UNK alSynAllocVoice(M2C_UNK *, void *, s16 *);    /* extern */
M2C_UNK alSynStartVoice(M2C_UNK *, void *);           /* extern */
M2C_UNK alSynStopVoice(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK alSynSetPitch(M2C_UNK *, void *, f32);      /* extern */
M2C_UNK alSynSetVol(M2C_UNK *, void *, s16, s32); /* extern */
M2C_UNK alSynSetPan(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK alSynSetFXMix(M2C_UNK *, void *, u8);       /* extern */
f32 sqrtf(f32);                             /* extern */
f32 sinf(f32);                             /* extern */
M2C_UNK osSyncPrintf(M2C_UNK *, s32);              /* extern */
M2C_UNK memset(void *, M2C_UNK, s32);        /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
void heap_restore_mark();                               /* static */
void snd_set_master_volume(s32 arg0, u16 arg1);             /* static */
void snd_load_bank(void *arg0, s32);                /* static */
void snd_cmd_stop(s32 arg0);                       /* static */
void snd_set_seq_table(void *arg0);                     /* static */
void snd_cmdq_init(s32 arg0);                       /* static */
s32 snd_cmdq_push(s8 *arg0);                        /* static */
s32 snd_update();                                /* static */
void snd_channel_note_on(s32 *arg0, s32 arg1);            /* static */
void snd_voice_start_stop(s32 *arg0, s32 arg1);            /* static */
void snd_channel_update_vol(s32 *arg0, s32 arg1);            /* static */
void snd_channel_update_pitch(s32 *arg0, s32 arg1, f32 arg2);  /* static */
void snd_portamento_init(s32 *arg0, void *);              /* static */
void snd_envelope_update(s32 *arg0);                      /* static */
void snd_vibrato_reset(s32 *arg0);                      /* static */
void snd_vibrato_step(s32 *arg0);                      /* static */
f32 snd_tremolo_step(s32 *arg0);                       /* static */
f32 snd_lfo_sine(s32 *arg0);                       /* static */
void snd_fade_vol_step(s32 *arg0);                      /* static */
void snd_fade_pitch_step(s32 *arg0);                      /* static */
f32 snd_semitone_ratio(f32 arg0, u16);                   /* static */
void snd_bank_relocate(void *arg0, s32 arg1);           /* static */
void snd_channel_reset(s8 *arg0, s32, s32);             /* static */
void snd_reloc_offsets(s32 *arg0, void *arg1, s32 arg2); /* static */
s32 snd_channel_start_sfx(s8 *arg0, void *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5); /* static */
s32 snd_channel_play_sfx(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4); /* static */
s32 snd_start_sequence(void *arg0);                      /* static */
void snd_stop_by_id(s32 arg0, s32 arg1, s32 arg2);   /* static */
extern s32 D_80000300;
extern void *D_800AF154;
extern u32 D_800AF200;
extern s32 D_800AF204;
extern s32 gHeapReserved;
extern u8 gHeapReserveEnabled;
extern u8 D_800AF20D;
extern M2C_UNK D_800AF210;
extern s32 D_800AF2EC;
extern M2C_UNK D_800B6E50;
extern M2C_UNK D_800BB340;
extern M2C_UNK D_800BBCD0;
extern M2C_UNK D_800C399C;
extern u32 gHeapSavedLow;
extern u32 gHeapSavedHigh;
extern s32 D_800CB190;
extern s32 *D_800CB194;
extern s32 (*D_800CB198)();
extern s32 D_800CB1A4;
extern s32 *D_800CB1A8;
extern s32 *D_800CB1AC;
extern s8 *D_800CB1B0;
extern s32 D_800CB1B4;
extern s32 D_800CB1B8;
extern u16 D_800CB1BC;
extern u16 D_800CB1BE;
extern s32 D_800CB1C0;
extern s32 D_800CB1C4;
extern void *D_800CB1C8;
extern void *D_800CB1CC;
extern s32 D_800CB1D0;
extern s32 D_800CB1D4;
extern void *D_800CB1D8;
extern void *D_800CB1DC;
extern M2C_UNK (*D_800CB1E0)(s32, u8);
extern s32 D_800CB1E4;
extern s32 D_800CB1E8;
extern s32 gSndCmdBufSize;
extern s32 *gSndCmdBuf;
extern u32 gHeapMark;
extern u32 gHeapSnapshot;
extern s32 gHeapSnapshotHigh;
extern s32 D_800D8F78;
extern u32 D_800DFB00;
extern u32 D_800DFB04;
extern u32 D_800E0528;
extern u32 gHeapPeakHigh;
extern s32 D_800E1AA4;
extern M2C_UNK D_800E83A0;
extern M2C_UNK D_80165800;

void mtx4_mul(s32 arg0, void *arg1, void *arg2) {
    s32 temp_v0;
    s32 var_a3;
    s32 var_t0;
    void *var_a1;
    void *var_v1;

    var_a1 = arg1;
    var_t0 = 0;
    do {
        var_a3 = 0;
        var_v1 = arg2;
loop_2:
        temp_v0 = (var_t0 * 4) + var_a3;
        var_a3 += 1;
        *((temp_v0 * 4) + arg0) = (M2C_FIELD(var_a1, f32 *, 0) * M2C_FIELD(var_v1, f32 *, 0)) + (M2C_FIELD(var_a1, f32 *, 4) * M2C_FIELD(var_v1, f32 *, 0x10)) + (M2C_FIELD(var_a1, f32 *, 8) * M2C_FIELD(var_v1, f32 *, 0x20)) + (M2C_FIELD(var_a1, f32 *, 0xC) * M2C_FIELD(var_v1, f32 *, 0x30));
        var_v1 += 4;
        if (var_a3 < 4) {
            goto loop_2;
        }
        var_t0 += 1;
        var_a1 += 0x10;
    } while (var_t0 < 4);
}

void mtx_swap_rows(f32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 *var_a0;
    f32 *var_a2_2;
    f32 *var_t0;
    f32 *var_v1;
    f32 *var_v1_2;
    f32 *var_v1_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 var_a2;
    s32 var_a3;
    s32 var_t1;
    s32 var_t1_2;

    var_a2 = arg2;
    var_a3 = arg3;
    if (arg1 != 0) {
        var_t1 = 0;
        if (var_a2 == 0) {
            var_a2_2 = (arg1 * 0xC) + arg0;
            var_v1 = arg0;
            do {
                temp_fv1 = *var_v1;
                var_t1 += 1;
                *var_v1 = *var_a2_2;
                *var_a2_2 = temp_fv1;
                var_a2_2 += 4;
                var_v1 += 4;
            } while (var_t1 < 3);
            var_a2 = arg1;
        } else {
            var_t0 = (arg1 * 0xC) + arg0;
            var_v1_2 = (var_a3 * 0xC) + arg0;
            do {
                temp_fv1_2 = *var_v1_2;
                var_t1 += 1;
                *var_v1_2 = *var_t0;
                *var_t0 = temp_fv1_2;
                var_t0 += 4;
                var_v1_2 += 4;
            } while (var_t1 < 3);
            var_a3 = arg1;
        }
    }
    if (var_a2 != 1) {
        var_t1_2 = 0;
        var_v1_3 = (var_a2 * 0xC) + arg0;
        var_a0 = (var_a3 * 0xC) + arg0;
        do {
            temp_fv1_3 = *var_a0;
            var_t1_2 += 1;
            *var_a0 = *var_v1_3;
            *var_v1_3 = temp_fv1_3;
            var_v1_3 += 4;
            var_a0 += 4;
        } while (var_t1_2 < 3);
    }
}

s32 mtx_pivot_reduce(void *arg0, f32 *arg1, s32 arg2) {
    f32 *temp_a0_2;
    f32 *temp_v0_2;
    f32 *temp_v0_3;
    f32 *temp_v0_6;
    f32 *temp_v0_7;
    f32 *temp_v0_8;
    f32 *temp_v0_9;
    f32 *temp_v1;
    f32 *temp_v1_3;
    f32 *var_t0;
    f32 *var_t0_2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv0;
    f32 var_fv1;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_a3;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t3;
    s32 var_v0;
    s32 var_v1;
    void *temp_a0;
    void *temp_v1_2;
    void *var_a0;
    void *var_a2;

    if (arg2 == 0) {
        var_a3 = 1;
        var_v1 = 2;
    } else {
        var_a3 = 0;
        if (arg2 == 1) {
            var_v1 = 2;
        } else {
            var_v1 = 1;
        }
    }
    var_fv1 = M2C_FIELD(((var_a3 * 0xC) + arg0), f32 *, 4);
    if (var_fv1 < 0.0f) {
        var_fv1 = -var_fv1;
    }
    var_fv0 = M2C_FIELD(((var_v1 * 0xC) + arg0), f32 *, 4);
    if (var_fv0 < 0.0f) {
        var_fv0 = -var_fv0;
    }
    var_t3 = var_v1;
    if (var_fv0 < var_fv1) {
        var_t3 = var_a3;
    }
    if (var_t3 == var_a3) {
        var_a3 = var_v1;
    }
    temp_fv1 = (f64) M2C_FIELD(((var_t3 * 0xC) + arg0), f32 *, 4);
    if (!(temp_fv1 < 1e-08) || (var_v0 = 0, !(temp_fv1 > -1e-08))) {
        temp_v0 = var_t3 * 0xC;
        temp_a0 = temp_v0 + arg0;
        temp_ft1 = (f32) (1.0 / (f64) M2C_FIELD(temp_a0, f32 *, 4));
        temp_ft0 = M2C_FIELD(temp_a0, f32 *, 8) * temp_ft1;
        temp_v1 = (var_t3 * 0x10) + arg1;
        temp_a1 = arg2 * 4;
        temp_v0_2 = temp_a1 + (temp_v0 + arg1);
        M2C_FIELD(temp_a0, f32 *, 4) = 1.0f;
        M2C_FIELD(temp_a0, f32 *, 8) = temp_ft0;
        *temp_v1 = temp_ft1;
        var_t1 = 0;
        var_t0 = arg1;
        var_a2 = arg0;
        *temp_v0_2 = *temp_v0_2 * temp_ft1;
        do {
            if (var_t1 != var_t3) {
                temp_fv0 = M2C_FIELD(var_a2, f32 *, 4);
                M2C_FIELD(var_a2, f32 *, 4) = 0.0f;
                temp_ft1_2 = -temp_fv0;
                M2C_FIELD(var_a2, f32 *, 8) = (f32) (M2C_FIELD(var_a2, f32 *, 8) + (temp_ft1_2 * M2C_FIELD(temp_a0, f32 *, 8)));
                *((var_t3 * 4) + var_t0) = temp_ft1_2 * *temp_v1;
                temp_v0_3 = temp_a1 + var_t0;
                *temp_v0_3 += temp_ft1_2 * *temp_v0_2;
            }
            var_t0 += 0xC;
            var_t1 += 1;
            var_a2 += 0xC;
        } while (var_t1 < 3);
        temp_fv1_2 = (f64) M2C_FIELD(((var_a3 * 0xC) + arg0), f32 *, 8);
        if (!(temp_fv1_2 < 1e-08) || (var_v0 = 0, !(temp_fv1_2 > -1e-08))) {
            temp_v0_4 = var_a3 * 0xC;
            temp_v1_2 = temp_v0_4 + arg0;
            temp_fv1_3 = 1.0 / (f64) M2C_FIELD(temp_v1_2, f32 *, 8);
            temp_a0_2 = (var_a3 * 0x10) + arg1;
            temp_a2 = arg2 * 4;
            temp_v0_5 = temp_v0_4 + arg1;
            M2C_FIELD(temp_v1_2, f32 *, 8) = 1.0f;
            temp_v1_3 = temp_a2 + temp_v0_5;
            temp_ft1_3 = (f32) temp_fv1_3;
            *temp_a0_2 = temp_ft1_3;
            temp_a1_2 = var_t3 * 4;
            temp_v0_6 = temp_a1_2 + temp_v0_5;
            *temp_v1_3 *= temp_ft1_3;
            var_t1_2 = 0;
            var_t0_2 = arg1;
            var_a0 = arg0;
            *temp_v0_6 = *temp_v0_6 * temp_ft1_3;
            do {
                temp_v0_7 = temp_a2 + var_t0_2;
                if (var_t1_2 != var_a3) {
                    temp_fv0_2 = M2C_FIELD(var_a0, f32 *, 8);
                    M2C_FIELD(var_a0, f32 *, 8) = 0.0f;
                    temp_ft1_4 = -temp_fv0_2;
                    *temp_v0_7 += temp_ft1_4 * *temp_v1_3;
                    temp_v0_8 = temp_a1_2 + var_t0_2;
                    *temp_v0_8 += temp_ft1_4 * *temp_v0_6;
                    temp_v0_9 = (var_a3 * 4) + var_t0_2;
                    *temp_v0_9 += temp_ft1_4 * *temp_a0_2;
                }
                var_t0_2 += 0xC;
                var_t1_2 += 1;
                var_a0 += 0xC;
            } while (var_t1_2 < 3);
            mtx_swap_rows(arg1, arg2, var_t3, var_a3);
            var_v0 = 1;
        }
    }
    return var_v0;
}

s32 mtx3_invert_partial(M2C_UNK *arg0, M2C_UNK *arg1) {
    M2C_UNK *var_t1;
    M2C_UNK *var_v1;
    f32 *temp_v0;
    f32 *temp_v0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;
    f64 temp_fv1;
    s32 var_a2;
    s32 var_t0;
    s32 var_v0;

    M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x14) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 4) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0) = 1.0f;
    var_ft0 = M2C_FIELD(arg0, f32 *, 0);
    if (var_ft0 < 0.0f) {
        var_ft0 = -var_ft0;
    }
    var_fv1 = M2C_FIELD(arg0, f32 *, 0xC);
    if (var_fv1 < 0.0f) {
        var_fv1 = -var_fv1;
    }
    var_fv0 = M2C_FIELD(arg0, f32 *, 0x18);
    if (var_fv0 < 0.0f) {
        var_fv0 = -var_fv0;
    }
    if (var_fv1 < var_ft0) {
        var_a2 = 2;
        if (var_fv0 < var_ft0) {
            var_a2 = 0;
        }
    } else {
        var_a2 = 2;
        if (var_fv0 < var_fv1) {
            var_a2 = 1;
        }
    }
    temp_fv1 = (f64) *((var_a2 * 0xC) + arg0);
    if (!(temp_fv1 < 1e-08) || (var_v0 = 0, !(temp_fv1 > -1e-08))) {
        temp_v0 = (var_a2 * 0xC) + arg0;
        temp_ft1 = (f32) (1.0 / (f64) M2C_FIELD(temp_v0, f32 *, 0));
        var_t0 = 0;
        temp_v0_2 = (var_a2 * 0x10) + arg1;
        var_t1 = arg1;
        var_v1 = arg0;
        M2C_FIELD(temp_v0, f32 *, 0) = 1.0f;
        M2C_FIELD(temp_v0, f32 *, 4) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) * temp_ft1);
        M2C_FIELD(temp_v0, f32 *, 8) = (f32) (M2C_FIELD(temp_v0, f32 *, 8) * temp_ft1);
        *temp_v0_2 = temp_ft1;
        do {
            if (var_t0 != var_a2) {
                temp_fv0 = M2C_FIELD(var_v1, f32 *, 0);
                M2C_FIELD(var_v1, f32 *, 0) = 0.0f;
                temp_ft1_2 = -temp_fv0;
                M2C_FIELD(var_v1, f32 *, 4) = (f32) (M2C_FIELD(var_v1, f32 *, 4) + (temp_ft1_2 * M2C_FIELD(temp_v0, f32 *, 4)));
                M2C_FIELD(var_v1, f32 *, 8) = (f32) (M2C_FIELD(var_v1, f32 *, 8) + (temp_ft1_2 * M2C_FIELD(temp_v0, f32 *, 8)));
                *((var_a2 * 4) + var_t1) = temp_ft1_2 * *temp_v0_2;
            }
            var_t1 += 0xC;
            var_t0 += 1;
            var_v1 += 0xC;
        } while (var_t0 < 3);
        var_v0 = mtx_pivot_reduce((void *) var_a2, temp_v0) != 0;
    }
    return var_v0;
}

s32 mtx_find_pivot(f32 *arg0, f32 *arg1, f32 *arg2, s32 *arg3) {
    f32 *var_a0;
    f32 *var_t0_2;
    f32 *var_v1;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft0;
    f32 var_fv0;
    s32 temp_v1;
    s32 var_t0;
    s32 var_t0_3;
    s32 var_t1;

    var_a0 = arg0;
    *arg3 = -1;
    var_fv0 = M2C_FIELD(var_a0, f32 *, 0x3C);
    var_ft0 = 0.0f;
    if (!(var_fv0 >= 0.0f)) {
        var_fv0 = -var_fv0;
    }
    var_t0 = 0;
    if ((f64) var_fv0 < 1e-08) {
        var_v1 = var_a0;
        do {
            temp_fv1 = M2C_FIELD(var_v1, f32 *, 0xC);
            if (!(var_ft0 < temp_fv1)) {
                if (temp_fv1 < -var_ft0) {
                    *arg3 = var_t0;
                    var_ft0 = -M2C_FIELD(var_v1, f32 *, 0xC);
                }
                var_t0 += 1;
            } else {
                *arg3 = var_t0;
                var_ft0 = M2C_FIELD(var_v1, f32 *, 0xC);
                var_t0 += 1;
            }
            var_v1 += 0x10;
        } while (var_t0 < 4);
        var_t1 = 0;
        if (*arg3 < 0) {
            return 0;
        }
        var_t0_2 = var_a0;
        do {
            temp_v1 = var_t1 * 4;
            temp_fv1_2 = M2C_FIELD(var_t0_2, f32 *, 0x30);
            M2C_FIELD(var_t0_2, f32 *, 0x30) = (f32) *(temp_v1 + ((*arg3 * 0x10) + var_a0));
            var_t1 += 1;
            var_t0_2 += 4;
            *(temp_v1 + ((*arg3 * 0x10) + var_a0)) = temp_fv1_2;
        } while (var_t1 < 4);
        goto block_16;
    }
block_16:
    M2C_FIELD(arg1, f32 *, 0) = -M2C_FIELD(var_a0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 4) = (f32) -M2C_FIELD(var_a0, f32 *, 0x1C);
    M2C_FIELD(arg1, f32 *, 8) = (f32) -M2C_FIELD(var_a0, f32 *, 0x2C);
    *arg2 = (f32) (1.0 / (f64) M2C_FIELD(var_a0, f32 *, 0x3C));
    M2C_FIELD(var_a0, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(var_a0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(var_a0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(var_a0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(var_a0, f32 *, 0x30) = (f32) (M2C_FIELD(var_a0, f32 *, 0x30) * *arg2);
    M2C_FIELD(var_a0, f32 *, 0x34) = (f32) (M2C_FIELD(var_a0, f32 *, 0x34) * *arg2);
    var_t0_3 = 0;
    M2C_FIELD(var_a0, f32 *, 0x38) = (f32) (M2C_FIELD(var_a0, f32 *, 0x38) * *arg2);
    do {
        M2C_FIELD(var_a0, f32 *, 0) += M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(var_a0, f32 *, 0x30);
        M2C_FIELD(var_a0, f32 *, 0x10) = (f32) (M2C_FIELD(var_a0, f32 *, 0x10) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(var_a0, f32 *, 0x30)));
        var_t0_3 += 1;
        M2C_FIELD(var_a0, f32 *, 0x20) = (f32) (M2C_FIELD(var_a0, f32 *, 0x20) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(var_a0, f32 *, 0x30)));
        var_a0 += 4;
    } while (var_t0_3 < 3);
    return 1;
}

s32 mtx4_invert(f32 *arg0, f32 *arg1) {
    f32 sp10;
    M2C_UNK sp50;
    M2C_UNK sp78;
    f32 spA0;
    f32 spB0;
    f32 spB4;
    f32 spB8;
    f32 spC0;
    s32 spC4;
    f32 *temp_v0;
    f32 *var_a0;
    f32 *var_a0_2;
    f32 *var_a0_3;
    f32 *var_a0_4;
    f32 *var_a0_5;
    f32 *var_a1;
    f32 *var_a1_2;
    f32 *var_a1_3;
    f32 *var_a1_4;
    f32 *var_a2;
    f32 *var_a2_2;
    f32 *var_a2_3;
    f32 *var_a3;
    f32 *var_a3_2;
    f32 *var_a3_3;
    f32 *var_a3_4;
    f32 *var_t1;
    f32 *var_t2;
    f32 *var_v1_5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 var_s1;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t0_3;
    s32 var_t0_4;
    s32 var_t0_5;
    s32 var_t0_6;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;

    var_a1 = arg1;
    var_t0 = 0;
    var_t2 = arg0;
    var_t1 = &sp10;
    do {
        var_v1 = 0;
        var_a3 = var_t2;
        var_a2 = var_t1;
        var_a0 = var_a1;
loop_2:
        temp_fv0 = *var_a0;
        var_a0 += 4;
        var_v1 += 1;
        *var_a2 = temp_fv0;
        *var_a3 = 0.0f;
        var_a3 += 4;
        var_a2 += 4;
        if (var_v1 < 4) {
            goto loop_2;
        }
        var_t2 += 0x10;
        var_a1 += 0x10;
        var_t0 += 1;
        var_t1 += 0x10;
    } while (var_t0 < 4);
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    var_s1 = 0;
    if (((f64) sp1C == 0.0) && ((f64) sp2C == 0.0) && ((f64) sp3C == 0.0) && ((f64) sp4C == 1.0)) {
        var_s1 = 1;
    }
    var_t0_2 = 0;
    if ((var_s1 != 0) || (var_t0_2 = 0, (mtx_find_pivot(&sp10, &spA0, &spC0, &spC4) != 0))) {
        var_a2_2 = &sp10;
        var_a3_2 = var_a2_2;
        spB0 = sp40;
        spB4 = sp44;
        spB8 = sp48;
        do {
            var_v1_2 = 0;
            var_a1_2 = var_a3_2 + 0x40;
            var_a0_2 = var_a2_2;
loop_13:
            temp_fv0_2 = *var_a0_2;
            var_a0_2 += 4;
            var_v1_2 += 1;
            *var_a1_2 = temp_fv0_2;
            var_a1_2 += 4;
            if (var_v1_2 < 3) {
                goto loop_13;
            }
            var_a2_2 += 0x10;
            var_t0_2 += 1;
            var_a3_2 += 0xC;
        } while (var_t0_2 < 3);
        var_t0_3 = 0;
        if (mtx3_invert_partial(&sp50, &sp78, var_a2_2, var_a3_2) == 0) {
            goto block_16;
        }
        var_a3_3 = &sp10;
        var_a2_3 = arg0;
        do {
            var_v1_3 = 0;
            var_a1_3 = var_a2_3;
            var_a0_3 = var_a3_3 + 0x68;
loop_19:
            temp_fv0_3 = *var_a0_3;
            var_a0_3 += 4;
            var_v1_3 += 1;
            *var_a1_3 = temp_fv0_3;
            var_a1_3 += 4;
            if (var_v1_3 < 3) {
                goto loop_19;
            }
            var_a3_3 += 0xC;
            var_t0_3 += 1;
            var_a2_3 += 0x10;
        } while (var_t0_3 < 3);
        var_t0_4 = 0;
        var_a3_4 = arg0;
        do {
            var_v1_4 = 0;
            var_a0_4 = &sp10;
            var_a1_4 = var_a0_4;
loop_23:
            temp_fv1 = M2C_FIELD(var_a1_4, f32 *, 0xA0) * M2C_FIELD(&var_a0_4[var_t0_4], f32 *, 0x68);
            var_a0_4 += 0xC;
            var_a1_4 += 4;
            var_v1_4 += 1;
            M2C_FIELD(var_a3_4, f32 *, 0x30) = (f32) (M2C_FIELD(var_a3_4, f32 *, 0x30) - temp_fv1);
            if (var_v1_4 < 3) {
                goto loop_23;
            }
            var_t0_4 += 1;
            var_a3_4 += 4;
        } while (var_t0_4 < 3);
        if (var_s1 == 0) {
            var_t0_5 = 0;
            var_v1_5 = arg0;
            do {
                var_t0_5 += 1;
                M2C_FIELD(var_v1_5, f32 *, 0xC) = (f32) ((M2C_FIELD(var_v1_5, f32 *, 0xC) + ((spA0 * M2C_FIELD(var_v1_5, f32 *, 0)) + (spA4 * M2C_FIELD(var_v1_5, f32 *, 4)) + (spA8 * M2C_FIELD(var_v1_5, f32 *, 8)))) * spC0);
                var_v1_5 += 0x10;
            } while (var_t0_5 < 4);
            if (spC4 >= 0) {
                var_t0_6 = 0;
                var_a0_5 = arg0;
                do {
                    temp_fv1_2 = M2C_FIELD(var_a0_5, f32 *, 0xC);
                    temp_v0 = (spC4 * 4) + var_a0_5;
                    var_t0_6 += 1;
                    M2C_FIELD(var_a0_5, f32 *, 0xC) = (f32) *temp_v0;
                    *temp_v0 = temp_fv1_2;
                    var_a0_5 += 0x10;
                } while (var_t0_6 < 4);
            }
        }
        return 1;
    }
block_16:
    return 0;
}

void heap_reset_level(void) {
    if ((u32) (D_800DFB04 - D_800DFB00) < 0x4E20U) {
        heap_restore_mark();
        asset_free(&D_800BBCD0);
        asset_free(&D_800BB340);
        asset_free_temp(&D_800B6E50);
        backdrop_load(M2C_FIELD(D_800AF154, u16 *, 0x168));
        player_model_load();
    }
}

void heap_save_mark(void) {
    gHeapMark = D_800DFB00;
}

void heap_restore_mark(void) {
    D_800DFB00 = gHeapMark;
}

void heap_init(void) {
    D_800DFB00 = 0;
    D_800E0528 = 0;
    gHeapPeakHigh = 0;
    D_800DFB04 = D_800AF200;
}

void heap_select(s32 arg0) {
    D_800AF204 = arg0;
}

void *heap_reserve(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_s0_2;
    s32 var_s1;
    u32 *temp_a0;
    u32 *temp_a1;
    u32 *temp_a1_3;
    u32 *temp_s2;
    u32 *temp_v1_2;
    u32 temp_a1_2;
    u32 temp_a2;
    u32 var_s0;
    void *temp_s0;

    var_s1 = arg0;
    if (gHeapReserveEnabled != 0) {
        osSyncPrintf("Reserve %d\n", var_s1);
    }
    var_a1 = D_800AF204;
    if (var_a1 == 0) {
        var_a1 = 0;
        if ((u32) M2C_FIELD(&D_800DFB04, u32 *, 0) < (u32) (D_800DFB00 + var_s1)) {
            goto block_12;
        }
        var_s0 = D_800DFB00;
        temp_v1 = var_s0 & 3;
        if (temp_v1 != 0) {
            var_s1 = (var_s1 + 4) - temp_v1;
            var_s0 = (var_s0 + 4) - temp_v1;
        }
        memset(D_800DFB00 + &D_80165800, 0, var_s1);
        temp_a1 = &(&D_800DFB00)[D_800AF204];
        *temp_a1 += var_s1;
        temp_a0 = &(&D_800E0528)[D_800AF204];
        temp_a1_2 = *temp_a1;
        gHeapReserved += var_s1;
        if ((u32) *temp_a0 < temp_a1_2) {
            *temp_a0 = temp_a1_2;
        }
        return var_s0 + &D_80165800;
    }
    temp_s2 = &D_800DFB04 - 4;
    if ((u32) (M2C_FIELD(&D_800DFB04, u32 *, 0) - var_s1) < (u32) M2C_FIELD(&D_800DFB04, u32 *, -4)) {
block_12:
        debug_printf(&D_800C399C, var_a1);
        return NULL;
    }
    var_s0_2 = temp_s2[var_a1] - var_s1;
    temp_v0 = var_s0_2 & 3;
    if (temp_v0 != 0) {
        var_s1 += temp_v0;
        var_s0_2 -= temp_v0;
    }
    temp_s0 = var_s0_2 + &D_80165800;
    memset(temp_s0, 0, var_s1);
    temp_v1_2 = &temp_s2[D_800AF204];
    *temp_v1_2 -= var_s1;
    temp_a1_3 = &(&D_800E0528)[D_800AF204];
    gHeapReserved += var_s1;
    temp_a2 = D_800AF200 - *temp_v1_2;
    if ((u32) *temp_a1_3 < temp_a2) {
        *temp_a1_3 = temp_a2;
    }
    return temp_s0;
}

void *heap_reserve_aligned(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_s0_2;
    s32 var_s1;
    u32 *temp_a0;
    u32 *temp_a1;
    u32 *temp_a1_3;
    u32 *temp_s2;
    u32 *temp_v1_2;
    u32 temp_a1_2;
    u32 temp_a2;
    u32 var_s0;
    void *temp_s0;

    var_s1 = arg0;
    if (gHeapReserveEnabled != 0) {
        osSyncPrintf("Reserve aligned %d\n", var_s1);
    }
    var_a1 = D_800AF204;
    if (var_a1 == 0) {
        var_a1 = 0;
        if ((u32) M2C_FIELD(&D_800DFB04, u32 *, 0) < (u32) (D_800DFB00 + var_s1)) {
            goto block_12;
        }
        var_s0 = D_800DFB00;
        temp_v1 = var_s0 & 7;
        if (temp_v1 != 0) {
            var_s1 = (var_s1 + 8) - temp_v1;
            var_s0 = (var_s0 + 8) - temp_v1;
        }
        memset(D_800DFB00 + &D_80165800, 0, var_s1);
        temp_a1 = &(&D_800DFB00)[D_800AF204];
        *temp_a1 += var_s1;
        temp_a0 = &(&D_800E0528)[D_800AF204];
        temp_a1_2 = *temp_a1;
        gHeapReserved += var_s1;
        if ((u32) *temp_a0 < temp_a1_2) {
            *temp_a0 = temp_a1_2;
        }
        return var_s0 + &D_80165800;
    }
    temp_s2 = &D_800DFB04 - 4;
    if ((u32) (M2C_FIELD(&D_800DFB04, u32 *, 0) - var_s1) < (u32) M2C_FIELD(&D_800DFB04, u32 *, -4)) {
block_12:
        debug_printf(&D_800C399C, var_a1);
        return NULL;
    }
    var_s0_2 = temp_s2[var_a1] - var_s1;
    temp_v0 = var_s0_2 & 7;
    if (temp_v0 != 0) {
        var_s1 += temp_v0;
        var_s0_2 -= temp_v0;
    }
    temp_s0 = var_s0_2 + &D_80165800;
    memset(temp_s0, 0, var_s1);
    temp_v1_2 = &temp_s2[D_800AF204];
    *temp_v1_2 -= var_s1;
    temp_a1_3 = &(&D_800E0528)[D_800AF204];
    gHeapReserved += var_s1;
    temp_a2 = D_800AF200 - *temp_v1_2;
    if ((u32) *temp_a1_3 < temp_a2) {
        *temp_a1_3 = temp_a2;
    }
    return temp_s0;
}

void heap_clear(void) {
    if (D_800AF204 == 0) {
        D_800DFB00 = 0;
        return;
    }
    (&D_800DFB00)[D_800AF204] = D_800AF200;
}

void heap_snapshot(void) {
    s32 var_a1;
    u32 *var_a0;
    u32 *var_v1;
    u32 temp_v0;

    var_a1 = 0;
    var_a0 = &gHeapSnapshot;
    var_v1 = &D_800DFB00;
    do {
        temp_v0 = *var_v1;
        var_v1 += 4;
        var_a1 += 1;
        *var_a0 = temp_v0;
        var_a0 += 4;
    } while (var_a1 < 2);
}

void heap_print_usage(s32 arg0) {
    debug_printf("%s %d\n", arg0, (D_800DFB00 - gHeapSnapshot) + (gHeapSnapshotHigh - D_800DFB04));
}

void heap_print_stats(void) {
    debug_printf("\nHeap %d - Used : %d   Max : %d\n", 0, D_800DFB00, D_800E0528);
    debug_printf("Heap %d - Used : %d   Max : %d\n", 1, D_800AF200 - D_800DFB04, gHeapPeakHigh);
}

void heap_set_top(s32 arg0, s32 arg1) {
    (&D_800DFB00)[arg0] = arg1 - &D_80165800;
}

void heap_toggle_lock(s32 arg0) {
    if (arg0 & 0xFF) {
        if (D_800AF20D == 0) {
            D_800AF20D = 1;
            gHeapSavedLow = D_800DFB00;
            gHeapSavedHigh = D_800DFB04;
        }
    } else if (D_800AF20D != 0) {
        D_800AF20D = 0;
        D_800DFB00 = gHeapSavedLow;
        D_800DFB04 = gHeapSavedHigh;
    }
}

void *heap_get_aligned_top(void) {
    s32 temp_a0;
    u32 var_v1;

    var_v1 = D_800DFB00;
    temp_a0 = var_v1 & 7;
    if (temp_a0 != 0) {
        var_v1 = (var_v1 + 8) - temp_a0;
    }
    return var_v1 + &D_80165800;
}

void heap_set_ptr(s32 arg0) {
    D_800DFB00 = arg0 - &D_80165800;
}

s32 heap_contains(s32 arg0) {
    s32 var_v0;
    u32 temp_a0;

    temp_a0 = arg0 - &D_80165800;
    var_v0 = 1;
    if ((u32) D_800DFB00 < temp_a0) {
        var_v0 = (u32) D_800DFB04 >= temp_a0;
    }
    return var_v0;
}

void anim_header_load(void *arg0, void *arg1) {
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a2_2;
    u16 *var_a1_2;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u8 temp_v0;
    void *var_a0;
    void *var_a1;

    M2C_FIELD(arg0, s16 *, 0) = (s16) (((u16) M2C_FIELD(arg1, u16 *, 0) >> 8) * 8);
    M2C_FIELD(arg0, s16 *, 2) = (s16) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, u16 *, 4) = (u16) ((u16) M2C_FIELD(arg1, u16 *, 2) >> 8);
    temp_v0 = M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg0, u16 *, 6) = (u16) temp_v0;
    var_a2 = 0;
    var_a0 = arg1;
    var_a1 = arg0;
    M2C_FIELD(arg0, void **, 0xA8) = heap_reserve_aligned(M2C_FIELD(arg0, u16 *, 4) * (temp_v0 * 0x18));
    do {
        temp_v1 = M2C_FIELD(var_a0, u16 *, 4);
        temp_v0_2 = M2C_FIELD(var_a0, u16 *, 6);
        var_a0 += 4;
        var_a2 += 1;
        M2C_FIELD(var_a1, s32 *, 8) = (s32) (temp_v1 | (temp_v0_2 << 0x10));
        var_a1 += 4;
    } while (var_a2 < 0x20);
    var_a2_2 = 0;
    if ((M2C_FIELD(arg0, u16 *, 4) * M2C_FIELD(arg0, u16 *, 6)) > 0) {
        var_a0_2 = 0;
        var_a1_2 = arg1 + 0x84;
        do {
            temp_v1_2 = *var_a1_2;
            if (temp_v1_2 == 0) {
                M2C_FIELD((var_a0_2 + M2C_FIELD(arg0, void **, 0xA8)), s16 *, 0x14) = -1;
            } else {
                M2C_FIELD((var_a0_2 + M2C_FIELD(arg0, void **, 0xA8)), s16 *, 0x14) = (s16) (temp_v1_2 - 1);
            }
            var_a0_2 += 0x18;
            var_a2_2 += 1;
            var_a1_2 += 2;
        } while (var_a2_2 < (M2C_FIELD(arg0, u16 *, 4) * M2C_FIELD(arg0, u16 *, 6)));
    }
}

f32 mtx_project_y(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_ft0;
    f32 var_ft1;

    var_ft1 = (arg1 * M2C_FIELD(arg0, f32 *, 4)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x14)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x24)) + M2C_FIELD(arg0, f32 *, 0x34);
    temp_ft0 = (arg1 * M2C_FIELD(arg0, f32 *, 0xC)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
    if (temp_ft0 != 0.0f) {
        if (((arg1 * M2C_FIELD(arg0, f32 *, 8)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x18)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x28)) + M2C_FIELD(arg0, f32 *, 0x38)) < -1.0f) {
            var_ft1 = -var_ft1;
        }
        return var_ft1 / temp_ft0;
    }
    return 1.0f;
}

f32 mtx_project_x(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_ft0;
    f32 var_ft1;

    var_ft1 = (arg1 * M2C_FIELD(arg0, f32 *, 0)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x10)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30);
    temp_ft0 = (arg1 * M2C_FIELD(arg0, f32 *, 0xC)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
    if (temp_ft0 != 0.0f) {
        if (((arg1 * M2C_FIELD(arg0, f32 *, 8)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x18)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x28)) + M2C_FIELD(arg0, f32 *, 0x38)) < -1.0f) {
            var_ft1 = -var_ft1;
        }
        return var_ft1 / temp_ft0;
    }
    return 1.0f;
}

void vec3_cross_tmp(void *arg0, void *arg1, void *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_ft1;

    temp_ft1 = (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 8)) - (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 4));
    sp0 = temp_ft1;
    sp4 = (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0)) - (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 8));
    sp8 = (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 4)) - (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0));
    M2C_FIELD(arg0, f32 *, 0) = temp_ft1;
    M2C_FIELD(arg0, f32 *, 4) = sp4;
    M2C_FIELD(arg0, f32 *, 8) = sp8;
}

void mtx_mul_vec3(void *arg0, void *arg1, void *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;

    sp0 = (M2C_FIELD(arg2, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg2, f32 *, 4) * M2C_FIELD(arg1, f32 *, 0x10)) + (M2C_FIELD(arg2, f32 *, 8) * M2C_FIELD(arg1, f32 *, 0x20)) + M2C_FIELD(arg1, f32 *, 0x30);
    sp4 = (M2C_FIELD(arg2, f32 *, 0) * M2C_FIELD(arg1, f32 *, 4)) + (M2C_FIELD(arg2, f32 *, 4) * M2C_FIELD(arg1, f32 *, 0x14)) + (M2C_FIELD(arg2, f32 *, 8) * M2C_FIELD(arg1, f32 *, 0x24)) + M2C_FIELD(arg1, f32 *, 0x34);
    sp8 = (M2C_FIELD(arg2, f32 *, 0) * M2C_FIELD(arg1, f32 *, 8)) + (M2C_FIELD(arg2, f32 *, 4) * M2C_FIELD(arg1, f32 *, 0x18)) + (M2C_FIELD(arg2, f32 *, 8) * M2C_FIELD(arg1, f32 *, 0x28)) + M2C_FIELD(arg1, f32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0) = sp0;
    M2C_FIELD(arg0, f32 *, 4) = sp4;
    M2C_FIELD(arg0, f32 *, 8) = sp8;
}

void vec3_cross(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 8)) - (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 4)));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0)) - (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 8)));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 4)) - (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0)));
}

f32 vec3_normalize(void *arg0) {
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv1;
    f32 var_ft2;
    f32 var_fv0;
    s32 var_v0;
    s32 var_v1;

    temp_fs2 = M2C_FIELD(arg0, f32 *, 0);
    var_fv0 = 0.0f;
    temp_fs0 = M2C_FIELD(arg0, f32 *, 4);
    temp_fs1 = M2C_FIELD(arg0, f32 *, 8);
    var_v0 = 1;
    if (temp_fs2 != 0.0f) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (temp_fs0 != 0.0f) {
        var_v1 = 0;
    }
    if (!(var_v0 & var_v1) || (temp_fs1 != 0.0f)) {
        temp_fa0 = (temp_fs2 * temp_fs2) + (temp_fs0 * temp_fs0) + (temp_fs1 * temp_fs1);
        var_ft2 = sqrtf(temp_fa0);
        var_fv0 = var_ft2;
        if (!(var_ft2 < 0.001f)) {
            temp_fv1 = 1.0f / var_ft2;
            M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_fs2 * temp_fv1);
            M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_fs0 * temp_fv1);
            M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_fs1 * temp_fv1);
        }
    }
    return var_fv0;
}

void *snd_read_varlen_float(void *arg0, void *arg1) {
    u8 temp_a2;
    u8 temp_a2_2;
    u8 temp_a2_3;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 var_a2;
    u8 var_a2_2;
    void *temp_v0;
    void *var_a1;

    var_a2 = M2C_FIELD(arg1, u8 *, 0);
    var_a1 = arg1 + 1;
    if (var_a2 & 0x80) {
        var_a1 += 1;
        var_a2 = ((var_a2 & 0x7F) << 8) | M2C_FIELD(arg1, u8 *, 1);
    }
    temp_v0 = (var_a2 * 7) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), s32 *, 0x18);
    var_a2_2 = M2C_FIELD(temp_v0, u8 *, 0);
    if (var_a2_2 == 0) {
        var_a2_2 = 1;
    }
    M2C_FIELD(arg0, u8 *, 0xBF) = var_a2_2;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (0x400 / (s32) var_a2_2);
    M2C_FIELD(arg0, u8 *, 0xC0) = (u8) M2C_FIELD(temp_v0, u8 *, 1);
    temp_a2 = M2C_FIELD(temp_v0, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0xC6) = temp_a2;
    temp_v1 = M2C_FIELD(temp_v0, u8 *, 3);
    M2C_FIELD(arg0, u8 *, 0xC1) = temp_v1;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((1.0 / (f64) (f32) temp_a2) * (f64) (f32) (temp_v1 - M2C_FIELD(arg0, u8 *, 0xC0)));
    temp_a2_2 = M2C_FIELD(temp_v0, u8 *, 4);
    M2C_FIELD(arg0, u8 *, 0xC7) = temp_a2_2;
    temp_v1_2 = M2C_FIELD(temp_v0, u8 *, 5);
    M2C_FIELD(arg0, u8 *, 0xC2) = temp_v1_2;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) ((1.0 / (f64) (f32) temp_a2_2) * (f64) (f32) (temp_v1_2 - M2C_FIELD(arg0, u8 *, 0xC1)));
    temp_a2_3 = M2C_FIELD(temp_v0, u8 *, 6);
    M2C_FIELD(arg0, u8 *, 0xC8) = temp_a2_3;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (1.0 / (f64) (f32) temp_a2_3);
    return var_a1;
}

void snd_init(void *arg0) {
    s16 sp10;
    s16 sp12;
    s8 sp14;
    s32 *temp_v0;
    s32 temp_a1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    void *temp_a0;
    void *temp_a0_2;

    D_800D8F78 = M2C_FIELD(arg0, s32 *, 0x40);
    D_800E1AA4 = M2C_FIELD(arg0, s32 *, 0);
    D_800CB1A4 = M2C_FIELD(arg0, s32 *, 4) + 4;
    var_v0 = 0x3C;
    if (D_80000300 == 0) {
        var_v0 = 0x32;
    }
    D_800CB1B4 = var_v0;
    D_800CB1B8 = 0xF4240 / (s32) D_800CB1B4;
    amHeapInit(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
    amGetOutputRate(M2C_FIELD(arg0, s32 *, 8));
    D_800CB1A8 = amMalloc((D_800CB1A4 - 4) * 0x1C);
    temp_v0 = amMalloc(D_800CB1A4 * 0x13C);
    D_800CB1AC = temp_v0;
    D_800CB1B0 = (s8 *) (temp_v0 + 0x4F0);
    snd_cmdq_init(M2C_FIELD(arg0, s32 *, 0x24));
    temp_a0 = M2C_FIELD(arg0, void **, 0x18);
    D_800CB1C8 = NULL;
    D_800CB1CC = NULL;
    if (temp_a0 != NULL) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_a1 != 0) {
            snd_load_bank(temp_a0, temp_a1);
        }
    }
    temp_a0_2 = M2C_FIELD(arg0, void **, 0x20);
    D_800CB1DC = NULL;
    D_800CB1D8 = NULL;
    if (temp_a0_2 != NULL) {
        snd_set_seq_table(temp_a0_2);
    }
    D_800CB1E0 = NULL;
    D_800CB1D4 = 2;
    amCreateAudioMgr(arg0, D_800CB1B4, 2);
    snd_set_master_volume(3, 0x7FFFU);
    D_800CB1C0 = 1;
    D_800CB1C4 = 0x12345678;
    D_800CB190 = 0;
    D_800CB198 = snd_update;
    D_800CB194 = &D_800CB190;
    var_s1 = 0;
    alEvtqNextEvent(&D_800E83A0, &D_800CB190);
    if (D_800CB1A4 > 0) {
        var_s2 = -0x70;
        var_s0 = 0;
        do {
            M2C_FIELD((var_s0 + D_800CB1AC), s8 *, 0xC9) = 0;
            snd_channel_reset(D_800CB1AC + var_s0);
            sp14 = 0;
            sp12 = 0;
            sp10 = (s16) M2C_FIELD(arg0, s32 *, 0xC);
            if (var_s1 >= 4) {
                alSynAllocVoice(&D_800E83A0, D_800CB1A8 + var_s2, &sp10);
            }
            var_s2 += 0x1C;
            var_s1 += 1;
            var_s0 += 0x13C;
        } while (var_s1 < D_800CB1A4);
    }
    amHeapUsed();
}

void snd_set_master_volume(s32 arg0, u16 arg1) {
    if (arg0 & 1) {
        D_800CB1BC = arg1;
    }
    if (arg0 & 2) {
        D_800CB1BE = arg1;
    }
}

s32 snd_play_music(void) {
    s32 temp_v0;

    temp_v0 = snd_start_sequence();
    snd_cmd_stop(temp_v0);
    return temp_v0;
}

s32 snd_play_music_fade(s32 arg0, s32 arg1) {
    s32 *var_s0;
    s32 *var_s1;
    s32 temp_s3;
    s32 var_s2;
    s32 var_v0;
    u16 var_v1;
    u32 temp_v1;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_a1_2;
    u8 var_a0;
    void *temp_a1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_a1;

    var_s1 = D_800CB1AC;
    var_s2 = 0;
    temp_s3 = snd_start_sequence();
    if (D_800CB1A4 > 0) {
        var_s0 = var_s1 + 0x34;
        do {
            if ((M2C_FIELD(var_s0, s32 *, 0x10) == temp_s3) && (M2C_FIELD(var_s0, s32 *, 0x40) == arg0) && (M2C_FIELD(var_s0, void **, -0x30) != NULL)) {
loop_5:
                temp_a1 = M2C_FIELD(var_s0, void **, -0x30);
                temp_a0 = M2C_FIELD(temp_a1, u8 *, 0);
                temp_v1 = temp_a0 & 0xFF;
                if (temp_v1 >= 0x80U) {
                    var_v0 = temp_a0 & 0x7F;
                    if ((temp_v1 != 0xAB) || (var_v0 = temp_a0 & 0x7F, (M2C_FIELD(temp_a1, u8 *, 1) != arg1))) {
                        M2C_FIELD(var_s0, void **, -0x30) = *(&D_800AF210 + (var_v0 * 4))(var_s1, temp_a1 + 1);
                        goto block_20;
                    }
                } else {
                    M2C_FIELD(var_s0, void **, -0x30) = (void *) (temp_a1 + 1);
                    if (M2C_FIELD(var_s0, u8 *, 0x9E) != 0) {
                        M2C_FIELD(var_s0, void **, -0x30) = (void *) (temp_a1 + 2);
                        temp_a1_2 = M2C_FIELD(temp_a1, u8 *, 1);
                        M2C_FIELD(var_s0, u8 *, 0x87) = temp_a1_2;
                        if ((u32) (temp_a1_2 & 0xFF) >= 0x80U) {
                            M2C_FIELD(var_s0, u8 *, 0x87) = (u8) (temp_a1_2 & 0x7F);
                            M2C_FIELD(var_s0, u8 *, 0x9E) = 0U;
                            M2C_FIELD(var_s0, u8 *, 0x9F) = (u8) M2C_FIELD(var_s0, u8 *, 0x87);
                        }
                    } else {
                        M2C_FIELD(var_s0, u8 *, 0x87) = (u8) M2C_FIELD(var_s0, u8 *, 0x9F);
                    }
                    var_v1 = M2C_FIELD(var_s0, u16 *, 0x78);
                    if ((var_v1 == 0) || (M2C_FIELD(var_s0, u8 *, 0x83) != 0)) {
                        temp_v1_2 = M2C_FIELD(var_s0, void **, -0x30);
                        M2C_FIELD(var_s0, u8 *, 0x83) = 0U;
                        M2C_FIELD(var_s0, void **, -0x30) = (void *) (temp_v1_2 + 1);
                        temp_a0_2 = M2C_FIELD(temp_v1_2, u8 *, 0);
                        if ((u32) (temp_a0_2 & 0xFF) < 0x80U) {
                            M2C_FIELD(var_s0, u16 *, 0x66) = (u16) temp_a0_2;
                        } else {
                            M2C_FIELD(var_s0, void **, -0x30) = (void *) (temp_v1_2 + 2);
                            var_v1 = M2C_FIELD(temp_v1_2, u8 *, 1) + ((temp_a0_2 & 0x7F) << 8);
                            goto block_18;
                        }
                    } else {
block_18:
                        M2C_FIELD(var_s0, u16 *, 0x66) = var_v1;
                    }
                    M2C_FIELD(var_s0, s32 *, -0x28) = (s32) (M2C_FIELD(var_s0, s32 *, -0x28) + (M2C_FIELD(var_s0, u16 *, 0x66) << 8));
block_20:
                    if (M2C_FIELD(var_s0, void **, -0x30) != NULL) {
                        goto loop_5;
                    }
                }
                temp_v1_3 = M2C_FIELD(var_s0, void **, -0x30);
                M2C_FIELD(var_s0, s32 *, 8) = (s32) M2C_FIELD(var_s0, s32 *, -0x28);
                if (temp_v1_3 != NULL) {
                    var_a0 = M2C_FIELD(temp_v1_3, u8 *, 2);
                    var_a1 = temp_v1_3 + 3;
                    if ((s32) var_a0 >= 0x80) {
                        var_a1 = temp_v1_3 + 4;
                        var_a0 = ((var_a0 & 0x7F) << 8) | M2C_FIELD(temp_v1_3, u8 *, 3);
                    }
                    M2C_FIELD(var_s0, s16 *, 0x76) = 0;
                    M2C_FIELD(var_s0, u16 *, 0x66) = (u16) var_a0;
                    M2C_FIELD(var_s0, void **, -0x30) = var_a1;
                    M2C_FIELD(var_s0, s32 *, -0x28) = (s32) (M2C_FIELD(var_s0, s32 *, -0x28) - (var_a0 << 8));
                }
                M2C_FIELD(var_s0, s32 *, 0xC) = (s32) M2C_FIELD(var_s0, s32 *, -0x28);
                if (M2C_FIELD(var_s0, s32 *, 4) != 0) {
                    snd_fade_vol_step(var_s1);
                }
                if (M2C_FIELD(var_s0, s32 *, 0) != 0) {
                    snd_fade_pitch_step(var_s1);
                }
            }
            var_s2 += 1;
            var_s0 += 0x13C;
            var_s1 += 0x13C;
        } while (var_s2 < D_800CB1A4);
    }
    snd_cmd_stop(temp_s3);
    return temp_s3;
}

s32 snd_play_sfx_simple(s16 arg0) {
    s32 temp_v0;
    void *var_a0;

    var_a0 = D_800CB1DC;
    if (var_a0 == NULL) {
        var_a0 = D_800CB1D8;
        if (var_a0 == NULL) {
            D_800CB1C8 = NULL;
            return 0;
        }
        goto block_4;
    }
    D_800CB1DC = NULL;
block_4:
    if (D_800CB1C8 == NULL) {
        D_800CB1C8 = M2C_FIELD(var_a0, void **, 0x10);
    }
    temp_v0 = snd_channel_play_sfx(var_a0, arg0, 0x80, 0x80, -1);
    D_800CB1C8 = NULL;
    return temp_v0;
}

s32 snd_play_sfx(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_a2;
    s32 var_t0;
    s32 var_v0;
    s8 *var_a0;
    s8 *var_v1;
    void *var_a1;

    var_t0 = arg4;
    if (D_800CB1DC == NULL) {
        var_a1 = D_800CB1D8;
        if (var_a1 == NULL) {
            D_800CB1C8 = NULL;
            return 0;
        }
        goto block_4;
    }
    var_a1 = D_800CB1DC;
    D_800CB1DC = NULL;
block_4:
    if (D_800CB1C8 == NULL) {
        D_800CB1C8 = M2C_FIELD(var_a1, void **, 0x10);
    }
    var_a2 = 4;
    if ((arg3 != 0) && (var_a0 = D_800CB1B0, ((D_800CB1A4 > 4) != 0))) {
        var_v1 = var_a0 + 0x78;
loop_9:
        if (M2C_FIELD(var_v1, u16 *, 0x2E) != arg0) {
            var_a2 += 1;
            goto block_18;
        }
        if (M2C_FIELD(var_v1, s32 *, 0) != var_a1) {
            var_a2 += 1;
block_18:
            var_v1 += 0x13C;
            var_a0 += 0x13C;
            if (var_a2 >= D_800CB1A4) {
                goto block_19;
            }
            goto loop_9;
        }
        if (var_t0 == -1) {
            var_t0 = M2C_FIELD((var_a1 + (arg0 * 8)), s32 *, 0x1C);
        }
        var_v0 = snd_channel_start_sfx(var_a0, var_a1, arg0, arg1, arg2, var_t0);
    } else {
block_19:
        var_v0 = snd_channel_play_sfx(var_a1, arg0, arg1, arg2, var_t0);
    }
    D_800CB1C8 = NULL;
    return var_v0;
}

void snd_stop_channel(s32 arg0, s32 arg1) {
    s32 *var_a2;
    s32 *var_v1;
    s32 var_a3;
    s32 var_t0;

    var_t0 = arg1;
    if (arg1 == 0) {
        var_t0 = 1;
    }
    var_a2 = D_800CB1AC;
    var_a3 = 0;
    if (D_800CB1A4 > 0) {
        var_v1 = var_a2 + 0x10;
        do {
            if (M2C_FIELD(var_v1, s32 *, 0x68) != 0) {
                if (!(arg0 & 1)) {
                    var_a3 += 1;
                } else {
                    goto block_8;
                }
            } else {
                if (arg0 & 2) {
block_8:
                    if ((M2C_FIELD(var_v1, s32 *, -0xC) != 0) && (M2C_FIELD(var_v1, s32 *, 0) == -1)) {
                        if (!(*var_a2 & 1)) {
                            M2C_FIELD(var_v1, s32 *, 0xC) = var_t0;
                            M2C_FIELD(var_v1, s32 *, 0) = arg1;
                        } else {
                            M2C_FIELD(var_v1, s32 *, 0xC) = 1;
                            M2C_FIELD(var_v1, s32 *, 0) = 0;
                            *var_a2 &= ~1;
                        }
                    }
                }
                var_a3 += 1;
            }
            var_v1 += 0x13C;
            var_a2 += 0x13C;
        } while (var_a3 < D_800CB1A4);
    }
}

s32 snd_stop_all(s32 arg0) {
    s32 *var_v1;
    s32 var_a1;
    s32 var_a2;

    var_a2 = 0;
    var_a1 = 0;
    if (D_800CB1A4 > 0) {
        var_v1 = D_800CB1AC + 0x78;
        do {
            if (M2C_FIELD(var_v1, s32 *, -0x74) != 0) {
                if (M2C_FIELD(var_v1, s32 *, 0) != 0) {
                    if (!(arg0 & 1)) {
                        var_a2 += 1;
                    } else {
                        goto block_7;
                    }
                } else {
                    if (arg0 & 2) {
block_7:
                        var_a1 += 1;
                    }
                    goto block_8;
                }
            } else {
block_8:
                var_a2 += 1;
            }
            var_v1 += 0x13C;
        } while (var_a2 < D_800CB1A4);
    }
    return var_a1;
}

s32 snd_stop_sfx(s32 arg0, s32 arg1) {
    s32 *var_a2;
    s32 *var_v1;
    s32 var_a3;
    s32 var_t0;
    s32 var_t1;

    if (arg0 == 0) {
        return 0;
    }
    var_t1 = arg1;
    if (arg1 == 0) {
        var_t1 = 1;
    }
    var_t0 = 0;
    var_a2 = D_800CB1AC;
    var_a3 = 0;
    if (D_800CB1A4 > 0) {
        var_v1 = var_a2 + 0x10;
        do {
            if ((M2C_FIELD(var_v1, s32 *, 0x34) == arg0) && (M2C_FIELD(var_v1, s32 *, 0) == -1)) {
                if (!(*var_a2 & 1)) {
                    M2C_FIELD(var_v1, s32 *, 0xC) = var_t1;
                    M2C_FIELD(var_v1, s32 *, 0) = arg1;
                } else {
                    M2C_FIELD(var_v1, s32 *, 0xC) = 1;
                    M2C_FIELD(var_v1, s32 *, 0) = 0;
                    *var_a2 &= ~1;
                }
                var_a3 += 1;
            }
            var_t0 += 1;
            var_v1 += 0x13C;
            var_a2 += 0x13C;
        } while (var_t0 < D_800CB1A4);
    }
    return var_a3;
}

s32 snd_count_voices_with_id(s32 arg0) {
    s32 *var_v1;
    s32 var_a1;
    s32 var_a2;

    if (arg0 == 0) {
        return 0;
    }
    var_a2 = 0;
    var_v1 = D_800CB1AC;
    var_a1 = 0;
    if (D_800CB1A4 > 0) {
        do {
            var_a2 += 1;
            var_a1 += M2C_FIELD(var_v1, s32 *, 0x44) == arg0;
            var_v1 += 0x13C;
        } while (var_a2 < D_800CB1A4);
    }
    return var_a1;
}

s32 snd_set_volume(s32 arg0, s16 arg1) {
    s32 var_a2;
    s32 var_a3;
    void *var_v1;

    if (arg0 == 0) {
        return 0;
    }
    var_a3 = 0;
    var_a2 = 0;
    if (D_800CB1A4 > 0) {
        var_v1 = D_800CB1AC + 0x9E;
        do {
            var_a3 += 1;
            if (M2C_FIELD(var_v1, s32 *, -0x5A) == arg0) {
                M2C_FIELD(var_v1, s16 *, 0) = arg1;
                var_a2 += 1;
            }
            var_v1 += 0x13C;
        } while (var_a3 < D_800CB1A4);
    }
    return var_a2;
}

s32 snd_set_pan(s32 arg0, s16 arg1) {
    s32 var_a2;
    s32 var_a3;
    void *var_v1;

    if (arg0 == 0) {
        return 0;
    }
    var_a3 = 0;
    var_a2 = 0;
    if (D_800CB1A4 > 0) {
        var_v1 = D_800CB1AC + 0xBE;
        do {
            if (M2C_FIELD(var_v1, s32 *, -0x7A) == arg0) {
                var_a2 += 1;
                M2C_FIELD(var_v1, s16 *, -0xE) = arg1;
                M2C_FIELD(var_v1, s8 *, 0) = 0xFF;
            }
            var_a3 += 1;
            var_v1 += 0x13C;
        } while (var_a3 < D_800CB1A4);
    }
    return var_a2;
}

s32 snd_set_pitch(s32 arg0, f32 arg1) {
    s32 *var_v1;
    s32 var_a1;
    s32 var_a2;

    if (arg0 == 0) {
        return 0;
    }
    var_a2 = 0;
    var_a1 = 0;
    if (D_800CB1A4 > 0) {
        var_v1 = D_800CB1AC + 0x30;
        do {
            var_a2 += 1;
            if (M2C_FIELD(var_v1, s32 *, 0x14) == arg0) {
                var_a1 += 1;
                M2C_FIELD(var_v1, s32 *, 0) = M2C_BITWISE(s32, (arg1 + M2C_FIELD(var_v1, f32 *, 0x60)));
            }
            var_v1 += 0x13C;
        } while (var_a2 < D_800CB1A4);
    }
    return var_a1;
}

s32 snd_pause_channel(s32 arg0, s16 arg1) {
    s16 var_a1;
    s32 *var_v1;
    s32 var_a2;
    s32 var_a3;

    var_a1 = arg1;
    if (arg0 == 0) {
        return 0;
    }
    if (var_a1 <= 0) {
        var_a1 = 1;
    } else if (var_a1 >= 0x101) {
        var_a1 = 0x100;
    }
    var_a3 = 0;
    var_a2 = 0;
    if (D_800CB1A4 > 0) {
        var_v1 = D_800CB1AC + 0x9C;
        do {
            var_a3 += 1;
            if (M2C_FIELD(var_v1, s32 *, -0x58) == arg0) {
                var_a2 += 1;
                M2C_FIELD(var_v1, s16 *, -4) = var_a1;
                M2C_FIELD(var_v1, s16 *, 0) = (s16) ((s32) (M2C_FIELD(var_v1, u16 *, 0xC) * var_a1) >> 7);
            }
            var_v1 += 0x13C;
        } while (var_a3 < D_800CB1A4);
    }
    return var_a2;
}

s32 snd_set_channel_param(s32 arg0, s8 arg1) {
    s32 *var_v1;
    s32 var_a2;
    s32 var_a3;
    s8 var_a1;

    var_a1 = arg1;
    if (arg0 == 0) {
        return 0;
    }
    if (var_a1 < 0) {
        var_a1 = 0;
    } else if (var_a1 >= 0x80) {
        var_a1 = 0x7F;
    }
    var_a3 = 0;
    var_a2 = 0;
    if (D_800CB1A4 > 0) {
        var_v1 = D_800CB1AC + 0xCC;
        do {
            if (M2C_FIELD(var_v1, s32 *, -0x88) == arg0) {
                var_a2 += 1;
                M2C_FIELD(var_v1, s8 *, -1) = var_a1;
                M2C_FIELD(var_v1, s8 *, 0) = 0xFF;
            }
            var_a3 += 1;
            var_v1 += 0x13C;
        } while (var_a3 < D_800CB1A4);
    }
    return var_a2;
}

void snd_load_bank(void *arg0) {
    snd_bank_relocate();
    if (D_800CB1CC == NULL) {
        D_800CB1CC = arg0;
    }
}

void *snd_get_seq_bank(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x10) < 0)) {
        D_800CB1C8 = arg0;
    }
    return D_800CB1C8;
}

void snd_get_bank(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x10) < 0)) {
        D_800CB1CC = arg0;
    }
}

void *snd_bank_loaded(void) {
    return D_800CB1CC;
}

s32 snd_find_channel(s32 arg0) {
    s32 *var_a1;
    s32 var_v1;

    if (arg0 == 0) {
        return 0;
    }
    var_a1 = D_800CB1AC;
    var_v1 = 0;
    if (D_800CB1A4 > 0) {
loop_5:
        var_v1 += 1;
        if (M2C_FIELD(var_a1, s32 *, 0x44) != arg0) {
            var_a1 += 0x13C;
            if (var_v1 >= D_800CB1A4) {
                goto block_7;
            }
            goto loop_5;
        }
        return M2C_FIELD(var_a1, s32 *, 0x7C);
    }
block_7:
    return 0;
}

void snd_cmd_stop_all(s32 arg0) {
    s8 sp10;
    s32 sp14;

    sp14 = arg0;
    sp10 = 0;
    snd_cmdq_push(&sp10);
}

void snd_cmd_stop(s32 arg0) {
    s8 sp10;
    s32 sp14;

    sp14 = arg0;
    sp10 = 1;
    snd_cmdq_push(&sp10);
}

void snd_cmd_fx(s32 arg0) {
    s8 sp10;
    s32 sp14;

    sp14 = arg0;
    D_800CB1D4 = arg0;
    sp10 = 2;
    snd_cmdq_push(&sp10);
}

void snd_cmd_fx_change(s32 arg0) {
    s8 sp10;
    s32 sp14;
    s32 var_v0;

    var_v0 = 1;
    if (arg0 == 0) {
        sp10 = 2;
        sp14 = D_800CB1D4;
        D_800CB1D4 = D_800CB1D4;
        var_v0 = snd_cmdq_push(&sp10);
    }
    if (var_v0 != 0) {
        D_800CB1D0 = arg0;
    }
}

void snd_set_seq_table(void *arg0) {
    s32 var_a1;
    void *var_v1;

    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 1)) {
        if (D_800CB1D8 == NULL) {
            D_800CB1D8 = arg0;
        }
        var_a1 = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, void **, 0x14) = (void *) (arg0 + M2C_FIELD(arg0, void **, 0x14));
        if (M2C_FIELD(arg0, s32 *, 0) > 0) {
            var_v1 = arg0;
            do {
                M2C_FIELD(var_v1, void **, 0x18) = (void *) (arg0 + M2C_FIELD(var_v1, void **, 0x18));
                var_a1 += 1;
                var_v1 += 8;
            } while (var_a1 < M2C_FIELD(arg0, s32 *, 0));
        }
    }
}

s32 snd_get_field4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void snd_set_seq_table_ptr(void *arg0) {
    D_800CB1D8 = arg0;
}

void snd_set_sfx_table(void *arg0) {
    D_800CB1DC = arg0;
}

void *snd_get_seq_table(void) {
    return D_800CB1D8;
}

void snd_set_field10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

s32 snd_get_field10(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void snd_set_flag(s32 arg0) {
    D_800AF2EC = arg0;
}

s32 snd_channel_set_vol(s32 arg0) {
    s32 *var_v1;
    s32 var_a1;
    s32 var_v0;

    if (arg0 != 0) {
        var_a1 = 0;
        if (D_800CB1A4 > 0) {
            var_v1 = D_800CB1AC + 0x78;
loop_3:
            if (M2C_FIELD(var_v1, s32 *, -0x34) != arg0) {
                var_a1 += 1;
                var_v1 += 0x13C;
                if (var_a1 >= D_800CB1A4) {
                    goto block_10;
                }
                goto loop_3;
            }
            var_v0 = M2C_FIELD(var_v1, s32 *, -4);
            if (var_v0 == 0) {
                var_v0 = M2C_FIELD(var_v1, s32 *, 0);
            }
            return M2C_FIELD(var_v0, s32 *, 8);
        }
    }
block_10:
    return 0;
}

s32 snd_channel_set_pitch(s32 arg0) {
    s32 *var_v1;
    s32 var_a1;
    void *temp_v0;

    if (arg0 == 0) {
        return 0;
    }
    var_a1 = 0;
    if (D_800CB1A4 > 0) {
        var_v1 = D_800CB1AC + 0x78;
loop_5:
        if (M2C_FIELD(var_v1, s32 *, -0x34) != arg0) {
            var_a1 += 1;
            var_v1 += 0x13C;
            if (var_a1 >= D_800CB1A4) {
                goto block_11;
            }
            goto loop_5;
        }
        temp_v0 = M2C_FIELD(var_v1, void **, -4);
        if (temp_v0 == NULL) {
            return M2C_FIELD(M2C_FIELD(var_v1, s32 *, 0), s32 *, 0x14);
        }
        return M2C_FIELD(temp_v0, s32 *, 0x20);
    }
block_11:
    return 0;
}

void snd_set_callback(M2C_UNK (*arg0)(s32, u8)) {
    D_800CB1E0 = arg0;
}

void snd_cmdq_init(s32 arg0) {
    s32 var_s0;

    var_s0 = arg0;
    if (var_s0 < 0x40) {
        var_s0 = 0x40;
    } else if (var_s0 >= 0x401) {
        var_s0 = 0x400;
    }
    gSndCmdBuf = amMalloc(var_s0 * 8);
    gSndCmdBufSize = var_s0;
    D_800CB1E8 = 0;
    D_800CB1E4 = 0;
}

void snd_cmd_process(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0);
    switch (temp_v1) {                              /* irregular */
    case 0:
        snd_stop_by_id(M2C_FIELD(arg0, s32 *, 4), -2, 1);
        return;
    case 1:
        snd_stop_by_id(M2C_FIELD(arg0, s32 *, 4), -2, 0);
        return;
    case 2:
        amFxChange(M2C_FIELD(arg0, s32 *, 4));
        return;
    }
}

s32 snd_cmdq_push(s8 *arg0) {
    s32 temp_hi;

    temp_hi = (s32) (D_800CB1E8 + 1) % (s32) gSndCmdBufSize;
    if (temp_hi != D_800CB1E4) {
        memmove(gSndCmdBuf + (D_800CB1E8 * 8), arg0, 8);
        D_800CB1E8 = temp_hi;
        return 1;
    }
    return 0;
}

s32 snd_update(void) {
    f32 var_fs0;
    s32 *var_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    void *var_s0;

    if (D_800CB1E4 != D_800CB1E8) {
        do {
            snd_cmd_process(gSndCmdBuf + (D_800CB1E4 * 8));
            temp_v0 = D_800CB1E4 + 1;
            D_800CB1E4 = temp_v0;
            if (temp_v0 == gSndCmdBufSize) {
                D_800CB1E4 = 0;
            }
        } while (D_800CB1E4 != D_800CB1E8);
    }
    var_s2 = -4;
    var_s1 = D_800CB1AC;
    if ((D_800CB1A4 - 4) > -4) {
        var_s0 = var_s1 + 0xAA;
        var_s3 = -0x70;
        do {
            if ((M2C_FIELD(var_s0, s32 *, -0xA6) != 0) && !(*var_s1 & 1)) {
                if (M2C_FIELD(var_s0, s32 *, -0xA2) != 0) {
                    snd_voice_start_stop(var_s1, var_s2);
                }
                temp_v1 = M2C_FIELD(var_s0, s32 *, -0x9E) + M2C_FIELD(var_s0, u16 *, -0xE);
                M2C_FIELD(var_s0, s32 *, -0x9E) = temp_v1;
                if (M2C_FIELD(var_s0, u16 *, -0x10) != 0x7FFF) {
                    if ((M2C_FIELD(var_s0, s32 *, -0x6E) - temp_v1) < 0) {
loop_12:
                        if (M2C_FIELD(var_s0, s32 *, -0xA6) != 0) {
                            snd_channel_note_on(var_s1, var_s2);
                            if ((M2C_FIELD(var_s0, s32 *, -0x6E) - M2C_FIELD(var_s0, s32 *, -0x9E)) >= 0) {
                                goto block_14;
                            }
                            goto loop_12;
                        }
                    } else {
block_14:
                        if (M2C_FIELD(var_s0, s32 *, -0xA6) != 0) {
                            goto block_15;
                        }
                    }
                } else {
block_15:
                    if ((M2C_FIELD(var_s0, s32 *, -0x72) != 0) && ((M2C_FIELD(var_s0, s32 *, -0x96) - M2C_FIELD(var_s0, s32 *, -0x9E)) < 0)) {
                        snd_fade_vol_step(var_s1);
                    }
                    if ((M2C_FIELD(var_s0, s32 *, -0x76) != 0) && ((M2C_FIELD(var_s0, s32 *, -0x92) - M2C_FIELD(var_s0, s32 *, -0x9E)) < 0)) {
                        snd_fade_pitch_step(var_s1);
                    }
                    temp_v0_2 = M2C_FIELD(var_s0, s32 *, -0x9A);
                    temp_v0_3 = temp_v0_2 - 1;
                    if ((temp_v0_2 != -1) && (M2C_FIELD(var_s0, s32 *, -0x9A) = temp_v0_3, (temp_v0_3 == -1))) {
                        M2C_FIELD(var_s0, s32 *, -0x72) = 0;
                        M2C_FIELD(var_s0, s32 *, -0x76) = 0;
                        M2C_FIELD(var_s0, s32 *, -0x36) = 0;
                        M2C_FIELD(var_s0, s32 *, -0x32) = 0;
                        M2C_FIELD(var_s0, s32 *, -0x66) = 0;
                        M2C_FIELD(var_s0, s32 *, -0xA2) = 0;
                        M2C_FIELD(var_s0, s32 *, -0xA6) = 0;
                        if (M2C_FIELD(var_s0, u8 *, 0x1F) != 0) {
                            M2C_FIELD(var_s0, u8 *, 0x1F) = 0U;
                            alSynStartVoice(&D_800E83A0, D_800CB1A8 + var_s3);
                            goto block_25;
                        }
                    } else {
block_25:
                        if (M2C_FIELD(var_s0, u8 *, 0x1F) != 0) {
                            if (M2C_FIELD(var_s0, u8 *, 0x19) != 0) {
                                snd_envelope_update(var_s1);
                            }
                            if ((M2C_FIELD(var_s0, u8 *, 0x2A) != 0) && ((M2C_FIELD(var_s0, s32 *, -0x16) - M2C_FIELD(var_s0, s32 *, -0x9E)) < 0)) {
                                snd_vibrato_step(var_s1);
                            }
                            var_fs0 = M2C_FIELD(var_s0, f32 *, -0x7A);
                            if (M2C_FIELD(var_s0, u8 *, 0x2B) != 0) {
                                var_fs0 += snd_lfo_sine(var_s1);
                            }
                            if (M2C_FIELD(var_s0, u8 *, 0x24) != 0) {
                                var_fs0 += snd_tremolo_step(var_s1);
                            }
                            if (M2C_FIELD(var_s0, s32 *, -0xA2) == 0) {
                                snd_channel_update_pitch(var_s1, var_s2, var_fs0);
                                snd_channel_update_vol(var_s1, var_s2);
                            }
                        }
                    }
                    M2C_FIELD(var_s0, s16 *, 0) = (s16) ((u32) (M2C_FIELD(var_s0, s32 *, -0x9E) - M2C_FIELD(var_s0, s32 *, -0x6A)) >> 8);
                }
            }
            var_s3 += 0x1C;
            var_s2 += 1;
            var_s0 += 0x13C;
            var_s1 += 0x13C;
        } while (var_s2 < (D_800CB1A4 - 4));
    }
    return D_800CB1B8;
}

void snd_channel_note_on(s32 *arg0, s32 arg1) {
    f32 temp_fv1;
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1_3;
    u16 temp_s1;
    u16 temp_s1_2;
    u16 var_v1_2;
    u8 *temp_a0_2;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *var_a1;
    u8 *var_v0;
    u8 temp_a0;
    u8 temp_a0_3;
    u8 temp_a0_4;
    u8 temp_a0_5;
    u8 temp_a1;
    u8 temp_a2_2;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 var_a0;
    u8 var_a0_2;
    u8 var_s2;
    u8 var_v1;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a1_2;

    var_a1 = M2C_FIELD(arg0, u8 **, 4);
    if (var_a1 == NULL) {
        M2C_FIELD(arg0, u8 **, 4) = var_a1;
        goto block_53;
    }
loop_3:
    temp_a0 = *var_a1;
    if ((u32) (temp_a0 & 0xFF) >= 0x80U) {
        var_a1 = *(&D_800AF210 + ((temp_a0 & 0x7F) * 4))(arg0, var_a1 + 1);
        if (var_a1 != NULL) {
            goto loop_3;
        }
    }
    M2C_FIELD(arg0, u8 **, 4) = var_a1;
    if (var_a1 != NULL) {
        temp_a0_2 = M2C_FIELD(arg0, u8 **, 4);
        M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
        M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_a0_2 + 1);
        var_s2 = M2C_FIELD(temp_a0_2, u8 *, 0);
        if (M2C_FIELD(arg0, u8 *, 0xD2) != 0) {
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_a0_2 + 2);
            var_v1 = M2C_FIELD(temp_a0_2, u8 *, 1);
            if ((u32) (var_v1 & 0xFF) >= 0x80U) {
                var_v1 &= 0x7F;
                M2C_FIELD(arg0, u8 *, 0xD2) = 0U;
                M2C_FIELD(arg0, u8 *, 0xD3) = var_v1;
            }
            if (var_s2 != 0x60) {
                M2C_FIELD(arg0, u8 *, 0xBB) = var_v1;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0xBB) = (u8) M2C_FIELD(arg0, u8 *, 0xD3);
        }
        var_v1_2 = M2C_FIELD(arg0, u16 *, 0xAC);
        if (var_v1_2 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0xB7) != 0) {
                temp_v1 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 *, 0xB7) = 0U;
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_v1 + 1);
                var_a0 = M2C_FIELD(temp_v1, u8 *, 0);
                if ((u32) (var_a0 & 0xFF) < 0x80U) {
                    M2C_FIELD(arg0, u16 *, 0x9A) = (u16) var_a0;
                } else {
                    var_v0 = temp_v1 + 2;
                    goto block_22;
                }
            } else {
                goto block_23;
            }
        } else {
            temp_v1_2 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_v1_2 + 1);
            var_a0 = M2C_FIELD(temp_v1_2, u8 *, 0);
            var_v0 = temp_v1_2 + 2;
            if ((u32) (var_a0 & 0xFF) < 0x80U) {
                M2C_FIELD(arg0, u16 *, 0x9A) = (u16) var_a0;
            } else {
block_22:
                M2C_FIELD(arg0, u8 **, 4) = var_v0;
                var_v1_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 1) + ((var_a0 & 0x7F) << 8);
block_23:
                M2C_FIELD(arg0, u16 *, 0x9A) = var_v1_2;
            }
        }
        var_a1_2 = M2C_FIELD(arg0, void **, 0x74);
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(arg0, s16 *, 0xAA) = 0;
        M2C_FIELD(arg0, s8 *, 0xD1) = 0;
        M2C_FIELD(arg0, u8 *, 0xD0) = (u8) M2C_FIELD(arg0, u8 *, 0xCF);
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + (M2C_FIELD(arg0, u16 *, 0x9A) << 8));
        if (var_a1_2 != NULL) {
            if (M2C_FIELD(arg0, s32 *, 0x84) == 0) {
                if (*((M2C_FIELD(arg0, u16 *, 0xAE) * 2) + M2C_FIELD(var_a1_2, s32 *, 0x20)) == 0xFFFF) {
                    var_s2 = 0x60;
                }
            }
        }
        if (var_s2 != 0x60) {
            temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x84);
            temp_s4 = M2C_FIELD(arg0, void **, 0x7C);
            if (temp_v1_3 != 0) {
                temp_a2 = var_s2 * 6;
                M2C_FIELD(arg0, u16 *, 0xAE) = (u16) *(temp_a2 + temp_v1_3);
                M2C_FIELD(arg0, s8 *, 0xBD) = (s8) ((u8) M2C_FIELD((temp_a2 + M2C_FIELD(arg0, s32 *, 0x84)), u8 *, 4) >> 1);
                temp_v0 = (M2C_FIELD((temp_a2 + M2C_FIELD(arg0, s32 *, 0x84)), u16 *, 2) * 7) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), s32 *, 0x18);
                var_a0_2 = M2C_FIELD(temp_v0, u8 *, 0);
                var_a1_2 = temp_v0;
                if (var_a0_2 == 0) {
                    var_a0_2 = 1;
                }
                M2C_FIELD(arg0, u8 *, 0xBF) = var_a0_2;
                M2C_FIELD(arg0, s32 *, 0x64) = (s32) (0x400 / (s32) var_a0_2);
                M2C_FIELD(arg0, u8 *, 0xC0) = (u8) M2C_FIELD(var_a1_2, u8 *, 1);
                temp_a0_3 = M2C_FIELD(var_a1_2, u8 *, 2);
                M2C_FIELD(arg0, u8 *, 0xC6) = temp_a0_3;
                temp_v1_4 = M2C_FIELD(var_a1_2, u8 *, 3);
                M2C_FIELD(arg0, u8 *, 0xC1) = temp_v1_4;
                M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((1.0 / (f64) (f32) temp_a0_3) * (f64) (f32) (temp_v1_4 - M2C_FIELD(arg0, u8 *, 0xC0)));
                temp_a0_4 = M2C_FIELD(var_a1_2, u8 *, 4);
                M2C_FIELD(arg0, u8 *, 0xC7) = temp_a0_4;
                temp_v1_5 = M2C_FIELD(var_a1_2, u8 *, 5);
                M2C_FIELD(arg0, u8 *, 0xC2) = temp_v1_5;
                M2C_FIELD(arg0, f32 *, 0x5C) = (f32) ((1.0 / (f64) (f32) temp_a0_4) * (f64) (f32) (temp_v1_5 - M2C_FIELD(arg0, u8 *, 0xC1)));
                temp_a0_5 = M2C_FIELD(var_a1_2, u8 *, 6);
                M2C_FIELD(arg0, u8 *, 0xC8) = temp_a0_5;
                M2C_FIELD(arg0, f32 *, 0x60) = (f32) (1.0 / (f64) (f32) temp_a0_5);
                var_s2 = M2C_FIELD((temp_a2 + M2C_FIELD(arg0, s32 *, 0x84)), u8 *, 5);
            }
            if (M2C_FIELD(arg0, u8 *, 0xD6) == 0) {
                snd_portamento_init(arg0, var_a1_2);
            }
            if (M2C_FIELD(arg0, u8 *, 0xD4) != 0) {
                snd_vibrato_reset(arg0);
            }
            temp_v0_2 = M2C_FIELD(arg0, void **, 0x74);
            temp_s1 = M2C_FIELD(arg0, u16 *, 0xAE);
            if (temp_v0_2 != NULL) {
                var_v1_3 = M2C_FIELD(temp_v0_2, s32 *, 0x20);
                var_v0_2 = temp_s1 * 2;
            } else {
                var_v1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s32 *, 0x14);
                var_v0_2 = temp_s1 * 2;
            }
            temp_s1_2 = *(var_v0_2 + var_v1_3);
            if (M2C_FIELD(arg0, u8 *, 0xD7) == 0) {
                M2C_FIELD(arg0, s32 *, 8) = (s32) *((temp_s1_2 * 4) + M2C_FIELD(temp_s4, s32 *, 0x2C));
                if ((M2C_FIELD(arg0, u8 *, 0xC9) != 0) && (M2C_FIELD(arg0, u16 *, 0xA0) != 0)) {
                    M2C_FIELD(arg0, u16 *, 0xA0) = 0U;
                    alSynSetVol(&D_800E83A0, D_800CB1A8 + (arg1 * 0x1C), 0, D_800CB1B8);
                } else {
                    snd_voice_start_stop(arg0, arg1);
                }
            }
            temp_lo = M2C_FIELD(arg0, u8 *, 0xB9) * (1 - M2C_FIELD(arg0, u8 *, 0xBA));
            temp_fv1 = (f32) var_s2 + *((temp_s1_2 * 4) + M2C_FIELD(temp_s4, s32 *, 0x28));
            M2C_FIELD(arg0, f32 *, 0x2C) = temp_fv1;
            if (temp_lo & 0x80) {
                var_v0_3 = (temp_lo & 0xFF) - 0x100;
            } else {
                var_v0_3 = temp_lo & 0xFF;
            }
            M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (temp_fv1 + (f32) var_v0_3);
            temp_a1 = M2C_FIELD(arg0, u8 *, 0xCA);
            temp_v1_6 = temp_a1 & 0xFF;
            if (temp_v1_6 != M2C_FIELD(arg0, u8 *, 0xCC)) {
                temp_a2_2 = M2C_FIELD(arg0, u8 *, 0xCB);
                M2C_FIELD(arg0, u8 *, 0xCC) = temp_a1;
                alSynSetPan(&D_800E83A0, D_800CB1A8 + (arg1 * 0x1C), (temp_a2_2 + ((s32) ((0x80 - temp_a2_2) * temp_v1_6) >> 7)) & 0xFF);
            }
        } else if ((u8) M2C_FIELD(arg0, u8 *, 0xC3) < 4U) {
            M2C_FIELD(arg0, u8 *, 0xC3) = 4U;
            M2C_FIELD(arg0, s8 *, 0xC5) = 1;
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, u8 *, 0xCD) = (u8) M2C_FIELD(arg0, u8 *, 0xC4);
        }
    } else {
block_53:
        if (M2C_FIELD(arg0, u8 *, 0xC9) != 0) {
            M2C_FIELD(arg0, u8 *, 0xC9) = 0U;
            temp_s0 = arg1 * 0x1C;
            alSynSetVol(&D_800E83A0, D_800CB1A8 + temp_s0, 0, D_800CB1B8);
            alSynStartVoice(&D_800E83A0, D_800CB1A8 + temp_s0);
        }
    }
}

void snd_voice_start_stop(s32 *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xC9) != 0) {
        alSynStartVoice(&D_800E83A0, D_800CB1A8 + (arg1 * 0x1C));
    }
    M2C_FIELD(arg0, u8 *, 0xC9) = 1U;
    alSynStopVoice(&D_800E83A0, D_800CB1A8 + (arg1 * 0x1C), M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void snd_channel_update_vol(s32 *arg0, s32 arg1) {
    s32 temp_v1;
    u16 var_v0;
    u32 var_a1;
    u32 var_a1_2;
    u8 temp_a1;

    var_a1 = (u32) (M2C_FIELD(arg0, u8 *, 0xBC) * M2C_FIELD(arg0, u8 *, 0xC4) * M2C_FIELD(arg0, u8 *, 0xBB) * M2C_FIELD(arg0, s16 *, 0x9E)) >> 0xD;
    if (var_a1 > 0x7FFFU) {
        var_a1 = 0x7FFF;
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0) {
        var_v0 = D_800CB1BE;
    } else {
        var_v0 = D_800CB1BC;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    var_a1_2 = (u32) (var_a1 * var_v0) >> 0xF;
    if (temp_v1 != -1) {
        var_a1_2 = (u32) (var_a1_2 * temp_v1) / (u32) M2C_FIELD(arg0, u32 *, 0x1C);
    }
    if (var_a1_2 != M2C_FIELD(arg0, u16 *, 0xA0)) {
        M2C_FIELD(arg0, u16 *, 0xA0) = (u16) var_a1_2;
        alSynSetVol(&D_800E83A0, D_800CB1A8 + (arg1 * 0x1C), (s16) var_a1_2, D_800CB1B8);
    }
    temp_a1 = ((s32) (M2C_FIELD(arg0, u8 *, 0xBD) * M2C_FIELD(arg0, s16 *, 0xB0)) >> 7) & 0x7F;
    if (temp_a1 != M2C_FIELD(arg0, u8 *, 0xBE)) {
        M2C_FIELD(arg0, u8 *, 0xBE) = temp_a1;
        alSynSetFXMix(&D_800E83A0, D_800CB1A8 + (arg1 * 0x1C), temp_a1);
    }
}

void snd_channel_update_pitch(s32 *arg0, s32 arg1, f32 arg2) {
    f32 temp_ft0;
    f32 temp_ft1;
    f32 var_ft1;
    f32 var_ft1_2;
    s32 *temp_s0;
    s32 *var_a0;
    s32 temp_v1;
    u8 temp_v0;

    var_a0 = arg0;
    temp_s0 = var_a0;
    temp_v0 = M2C_FIELD(temp_s0, u8 *, 0xB8);
    var_ft1 = M2C_FIELD(temp_s0, f32 *, 0x2C);
    temp_v1 = temp_v0 & 0xFF;
    if (temp_v1 != 0) {
        var_a0 = (s32 *) M2C_FIELD(temp_s0, u16 *, 0xAA);
        if (temp_v0 >= (u32) var_a0) {
            temp_ft0 = M2C_FIELD(temp_s0, f32 *, 0x4C);
            var_ft1 = temp_ft0 + (((var_ft1 - temp_ft0) / (f32) temp_v1) * (f32) var_a0);
        }
        M2C_FIELD(temp_s0, f32 *, 0x50) = var_ft1;
    }
    temp_ft1 = var_ft1 + (arg2 + M2C_FIELD(temp_s0, f32 *, 0x24));
    if (temp_ft1 != M2C_FIELD(temp_s0, f32 *, 0x28)) {
        M2C_FIELD(temp_s0, f32 *, 0x28) = temp_ft1;
        var_ft1_2 = snd_semitone_ratio((f32) ((f64) temp_ft1 * 0.08333333333333333), (u16) var_a0);
        if ((f64) var_ft1_2 > 2.0) {
            var_ft1_2 = 2.0f;
            M2C_FIELD(temp_s0, s8 *, 0xBB) = 0;
        }
        alSynSetPitch(&D_800E83A0, D_800CB1A8 + (arg1 * 0x1C), var_ft1_2);
    }
}

void snd_portamento_init(s32 *arg0) {
    s32 var_v0;
    u16 temp_v1;

    if (M2C_FIELD(arg0, u16 *, 0x9A) != 0x7FFF) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xB2);
        if (temp_v1 != 0) {
            var_v0 = M2C_FIELD(arg0, s32 *, 0x40) + (temp_v1 << 8);
            goto block_5;
        }
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) - (M2C_FIELD(arg0, u16 *, 0xB4) << 8));
    } else {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x40) + 0x7FFFFFFF;
block_5:
        M2C_FIELD(arg0, s32 *, 0x54) = var_v0;
    }
    M2C_FIELD(arg0, s8 *, 0xC3) = 1;
    M2C_FIELD(arg0, u8 *, 0xC4) = (u8) M2C_FIELD(arg0, u8 *, 0xC0);
    M2C_FIELD(arg0, u8 *, 0xC5) = (u8) M2C_FIELD(arg0, u8 *, 0xBF);
}

void snd_envelope_update(s32 *arg0) {
    f32 var_fv0;
    s32 temp_v1;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u8 temp_a2;
    u8 temp_v0_4;
    u8 var_v0;
    u8 var_v0_2;
    u8 var_v1;

    if (((M2C_FIELD(arg0, s32 *, 0x54) - M2C_FIELD(arg0, s32 *, 0xC)) < 0) && ((u8) M2C_FIELD(arg0, u8 *, 0xC3) < 4U)) {
        M2C_FIELD(arg0, u8 *, 0xC3) = 4U;
        M2C_FIELD(arg0, u8 *, 0xC5) = 1U;
        M2C_FIELD(arg0, u8 *, 0xCD) = (u8) M2C_FIELD(arg0, u8 *, 0xC4);
    }
    temp_a2 = M2C_FIELD(arg0, u8 *, 0xC3);
    temp_v1 = temp_a2 & 0xFF;
    M2C_FIELD(arg0, u8 *, 0xC5) = (u8) M2C_FIELD(arg0, u8 *, 0xBF);
    switch (temp_v1) {                              /* irregular */
    case 1:
        temp_v0 = (u32) (((u32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x40)) >> 8) * M2C_FIELD(arg0, s32 *, 0x64)) >> 0xA;
        if ((s32) temp_v0 < (s32) M2C_FIELD(arg0, u8 *, 0xC6)) {
            var_v0 = M2C_FIELD(arg0, u8 *, 0xC0);
            var_fv0 = M2C_FIELD(arg0, f32 *, 0x58) * (f32) temp_v0;
block_17:
            M2C_FIELD(arg0, u8 *, 0xC4) = (u8) (var_v0 + (s32) var_fv0);
            return;
        }
        var_v1 = M2C_FIELD(arg0, u8 *, 0xC1);
        var_v0_2 = temp_a2 + 1;
block_19:
        M2C_FIELD(arg0, u8 *, 0xC3) = var_v0_2;
        M2C_FIELD(arg0, u8 *, 0xC4) = var_v1;
        return;
    case 2:
        temp_v0_2 = (u32) ((((u32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x40)) >> 8) - M2C_FIELD(arg0, u8 *, 0xC6)) * M2C_FIELD(arg0, s32 *, 0x64)) >> 0xA;
        if ((s32) temp_v0_2 >= (s32) M2C_FIELD(arg0, u8 *, 0xC7)) {
            var_v0_2 = temp_a2 + 1;
            var_v1 = M2C_FIELD(arg0, u8 *, 0xC2);
            goto block_19;
        }
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x5C) * (f32) temp_v0_2;
        var_v0 = M2C_FIELD(arg0, u8 *, 0xC1);
        goto block_17;
    case 4:
        temp_v0_3 = (u32) (((u32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x54)) >> 8) * M2C_FIELD(arg0, s32 *, 0x64)) >> 0xA;
        if ((s32) temp_v0_3 >= (s32) M2C_FIELD(arg0, u8 *, 0xC8)) {
            M2C_FIELD(arg0, u8 *, 0xC3) = (u8) (temp_a2 + 1);
            M2C_FIELD(arg0, u8 *, 0xC4) = 0U;
        case 3:
            return;
        }
        temp_v0_4 = M2C_FIELD(arg0, u8 *, 0xCD);
        M2C_FIELD(arg0, u8 *, 0xC4) = (u8) (temp_v0_4 - (s32) (M2C_FIELD(arg0, f32 *, 0x60) * (f32) temp_v0_3 * (f32) temp_v0_4));
        return;
    }
}

void snd_vibrato_reset(s32 *arg0) {
    M2C_FIELD(arg0, s8 *, 0xD9) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s8 *, 0xDA) = (s8) (M2C_FIELD(arg0, u8 *, 0xBD) & 0x40);
}

void snd_vibrato_step(s32 *arg0) {
    u32 temp_a1_2;
    u32 temp_v0_3;
    u8 temp_a1;
    u8 temp_v0;
    u8 temp_v0_2;

    do {
        temp_a1 = M2C_FIELD(arg0, u8 *, 0xD9) + M2C_FIELD(arg0, u8 *, 0xD4);
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (M2C_FIELD(arg0, s32 *, 0x94) + 0x100);
        if (temp_a1 < 0x40U) {
            M2C_FIELD(arg0, u8 *, 0xD9) = temp_a1;
        } else {
            temp_a1_2 = temp_a1 >> 6;
            M2C_FIELD(arg0, u8 *, 0xD9) = (u8) (temp_a1 & 0x3F);
            if (M2C_FIELD(arg0, u8 *, 0xDA) == 0) {
                temp_v0 = M2C_FIELD(arg0, u8 *, 0xBD) + temp_a1_2;
                M2C_FIELD(arg0, u8 *, 0xBD) = temp_v0;
                if ((u32) (temp_v0 & 0xFF) >= 0x80U) {
                    M2C_FIELD(arg0, u8 *, 0xBD) = 0x7FU;
                    M2C_FIELD(arg0, u8 *, 0xDA) = 1U;
                }
            } else {
                temp_v0_2 = M2C_FIELD(arg0, u8 *, 0xBD) - temp_a1_2;
                M2C_FIELD(arg0, u8 *, 0xBD) = temp_v0_2;
                temp_v0_3 = temp_v0_2 & 0xFF;
                if (((temp_v0_3 >= 0x80U) | (temp_v0_3 == 0)) != 0) {
                    M2C_FIELD(arg0, u8 *, 0xBD) = 0U;
                    M2C_FIELD(arg0, u8 *, 0xDA) = 0U;
                }
            }
        }
    } while ((M2C_FIELD(arg0, s32 *, 0x94) - M2C_FIELD(arg0, s32 *, 0xC)) < 0);
}

f32 snd_tremolo_step(s32 *arg0) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0) - 1;
    M2C_FIELD(arg0, u8 *, 0xD0) = temp_v0;
    if (!(temp_v0 & 0xFF)) {
        if (M2C_FIELD(arg0, s8 *, 0xD1) == 0) {
            M2C_FIELD(arg0, s8 *, 0xD1) = (s8) M2C_FIELD(arg0, u8 *, 0xD8);
            M2C_FIELD(arg0, u8 *, 0xD0) = (u8) M2C_FIELD(arg0, u8 *, 0xCE);
        } else {
            M2C_FIELD(arg0, s8 *, 0xD1) = 0;
            M2C_FIELD(arg0, u8 *, 0xD0) = (u8) M2C_FIELD(arg0, u8 *, 0xCF);
        }
    }
    return (f32) M2C_FIELD(arg0, s8 *, 0xD1);
}

f32 snd_lfo_sine(s32 *arg0) {
    f32 temp_fv0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xAA) - M2C_FIELD(arg0, u8 *, 0xB6);
    if (temp_v1 <= 0) {
        return 0.0f;
    }
    temp_fv0 = sinf((f32) temp_v1 * M2C_FIELD(arg0, f32 *, 0xDC)) * M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x68) = temp_fv0;
    return temp_fv0;
}

void snd_fade_vol_step(s32 *arg0) {
    u16 temp_v1;
    u16 temp_v1_4;
    u8 *temp_a0;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 temp_a1;
    u8 temp_a1_2;

    do {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xA2) - 1;
        M2C_FIELD(arg0, u16 *, 0xA2) = temp_v1;
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 0x100);
        if (!(temp_v1 & 0xFFFF)) {
            temp_v1_2 = M2C_FIELD(arg0, u8 **, 0x38);
            M2C_FIELD(arg0, u8 **, 0x38) = (u8 *) (temp_v1_2 + 1);
            temp_a1 = *temp_v1_2;
            if ((u32) (temp_a1 & 0xFF) < 0x80U) {
                M2C_FIELD(arg0, u8 *, 0xBC) = temp_a1;
                M2C_FIELD(arg0, u16 *, 0xA2) = 1U;
            } else {
                temp_v1_3 = M2C_FIELD(arg0, u8 **, 0x38);
                M2C_FIELD(arg0, u8 *, 0xBC) = (u8) (temp_a1 & 0x7F);
                M2C_FIELD(arg0, u8 **, 0x38) = (u8 *) (temp_v1_3 + 1);
                temp_a1_2 = *temp_v1_3;
                if ((u32) (temp_a1_2 & 0xFF) >= 0x80U) {
                    temp_a0 = M2C_FIELD(arg0, u8 **, 0x38);
                    temp_v1_4 = (temp_a1_2 & 0x7F) << 8;
                    M2C_FIELD(arg0, u16 *, 0xA2) = temp_v1_4;
                    M2C_FIELD(arg0, u8 **, 0x38) = (u8 *) (temp_a0 + 1);
                    M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (*temp_a0 + (temp_v1_4 + 2));
                } else {
                    M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (temp_a1_2 + 2);
                }
            }
        }
    } while ((M2C_FIELD(arg0, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xC)) < 0);
}

void snd_fade_pitch_step(s32 *arg0) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    u16 temp_v1;
    u16 temp_v1_5;
    u32 temp_a0;
    u8 *temp_a0_2;
    u8 *temp_v0;
    u8 *temp_v1_3;
    u8 temp_v1_2;
    u8 temp_v1_4;

    do {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xA4) - 1;
        M2C_FIELD(arg0, u16 *, 0xA4) = temp_v1;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 0x100);
        if (!(temp_v1 & 0xFFFF)) {
            temp_v0 = M2C_FIELD(arg0, u8 **, 0x34);
            M2C_FIELD(arg0, u8 **, 0x34) = (u8 *) (temp_v0 + 1);
            temp_v1_2 = *temp_v0;
            temp_a0 = temp_v1_2 & 0xFF;
            if (temp_a0 >= 0x80U) {
                temp_fv0 = (f32) ((f64) (f32) (temp_v1_2 & 0x7F) - 64.0);
                temp_v1_3 = M2C_FIELD(arg0, u8 **, 0x34);
                M2C_FIELD(arg0, u8 **, 0x34) = (u8 *) (temp_v1_3 + 1);
                M2C_FIELD(arg0, f32 *, 0x70) = temp_fv0;
                M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_fv0 * M2C_FIELD(arg0, f32 *, 0x6C));
                temp_v1_4 = *temp_v1_3;
                if ((u32) (temp_v1_4 & 0xFF) >= 0x80U) {
                    temp_a0_2 = M2C_FIELD(arg0, u8 **, 0x34);
                    temp_v1_5 = (temp_v1_4 & 0x7F) << 8;
                    M2C_FIELD(arg0, u16 *, 0xA4) = temp_v1_5;
                    M2C_FIELD(arg0, u8 **, 0x34) = (u8 *) (temp_a0_2 + 1);
                    M2C_FIELD(arg0, u16 *, 0xA4) = (u16) (*temp_a0_2 + (temp_v1_5 + 2));
                } else {
                    M2C_FIELD(arg0, u16 *, 0xA4) = (u16) (temp_v1_4 + 2);
                }
            } else {
                temp_fv0_2 = (f32) ((f64) (f32) temp_a0 - 64.0);
                M2C_FIELD(arg0, u16 *, 0xA4) = 1U;
                M2C_FIELD(arg0, f32 *, 0x70) = temp_fv0_2;
                M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_fv0_2 * M2C_FIELD(arg0, f32 *, 0x6C));
            }
        }
    } while ((M2C_FIELD(arg0, s32 *, 0x18) - M2C_FIELD(arg0, s32 *, 0xC)) < 0);
}

f32 snd_semitone_ratio(f32 arg0) {
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_fv1;
    f64 var_fv0;

    if (arg0 == 0.0f) {
        return 1.0f;
    }
    if (arg0 > 0.0f) {
        temp_ft4 = arg0 * arg0;
        temp_fv1 = temp_ft4 * temp_ft4;
        var_fv0 = ((f64) arg0 * 0.693147180559945) + 1.0 + ((f64) temp_ft4 * 0.240226506959101) + ((f64) (temp_ft4 * arg0) * 0.0555041086648216) + ((f64) temp_fv1 * 0.00961812910762848) + ((f64) (temp_fv1 * arg0) * 0.00133335581464284) + ((f64) (temp_fv1 * temp_ft4) * 0.000154035303933816);
    } else {
        temp_ft1 = -arg0;
        temp_ft4_2 = temp_ft1 * temp_ft1;
        temp_ft0 = temp_ft4_2 * temp_ft4_2;
        var_fv0 = 1.0 / (((f64) temp_ft1 * 0.693147180559945) + 1.0 + ((f64) temp_ft4_2 * 0.240226506959101) + ((f64) (temp_ft4_2 * temp_ft1) * 0.0555041086648216) + ((f64) temp_ft0 * 0.00961812910762848) + ((f64) (temp_ft0 * temp_ft1) * 0.00133335581464284) + ((f64) (temp_ft0 * temp_ft4_2) * 0.000154035303933816));
    }
    return (f32) var_fv0;
}

void snd_bank_relocate(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_2;
    u8 *temp_a0;
    u8 temp_v1;
    void *temp_a0_2;
    void *temp_v0_3;
    void *temp_v1_3;
    void *temp_v1_4;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_v0 >= 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_v0 | 0x80000000);
        snd_reloc_offsets(arg0 + 0x24, arg0, 3);
        snd_reloc_offsets(M2C_FIELD(arg0, s32 **, 0x2C), arg0, M2C_FIELD(arg0, s32 *, 0x20));
        var_a2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x20) > 0) {
            var_a1 = 0;
            do {
                temp_a0 = M2C_FIELD(arg0, s32 *, 0x28) + var_a1;
                temp_v1 = *temp_a0;
                var_v0 = temp_v1 & 0xFF;
                if (temp_v1 & 0x80) {
                    var_v0 -= 0x100;
                }
                *temp_a0 = (f32) ((f64) (f32) var_v0 / 100.0);
                temp_v0_2 = *(M2C_FIELD(arg0, s32 *, 0x24) + var_a2) - 0x30;
                var_v0_2 = temp_v0_2 & 0xFF;
                if (temp_v0_2 & 0x80) {
                    var_v0_2 -= 0x100;
                }
                *temp_a0 = (f32) (M2C_BITWISE(f32, *temp_a0) + (f32) var_v0_2);
                temp_a0_2 = *(var_a1 + M2C_FIELD(arg0, s32 **, 0x2C));
                if (M2C_FIELD(temp_a0_2, u8 *, 9) == 0) {
                    temp_v1_2 = M2C_FIELD(temp_a0_2, s32 *, 0);
                    if ((temp_v1_2 & 0xFF000000) != 0xFF000000) {
                        M2C_FIELD(temp_a0_2, s32 *, 0) = (s32) (temp_v1_2 + arg1);
                    }
                    M2C_FIELD(*(var_a1 + M2C_FIELD(arg0, s32 **, 0x2C)), s8 *, 9) = 1;
                    temp_v1_3 = *(var_a1 + M2C_FIELD(arg0, s32 **, 0x2C));
                    temp_v0_3 = M2C_FIELD(temp_v1_3, void **, 0xC);
                    if (temp_v0_3 != NULL) {
                        M2C_FIELD(temp_v1_3, void **, 0xC) = (void *) (temp_v0_3 + arg0);
                    }
                    temp_v1_4 = *(var_a1 + M2C_FIELD(arg0, s32 **, 0x2C));
                    if (M2C_FIELD(temp_v1_4, u8 *, 8) == 0) {
                        M2C_FIELD(temp_v1_4, void **, 0x10) = (void *) (M2C_FIELD(temp_v1_4, void **, 0x10) + arg0);
                    }
                }
                var_a2 += 1;
                var_a1 += 4;
            } while (var_a2 < M2C_FIELD(arg0, s32 *, 0x20));
        }
        osWritebackDCacheAll();
    }
}

s32 snd_random(u8 arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;

    var_a2 = 0;
    do {
        temp_a1 = D_800CB1C4 * 2;
        temp_v0 = D_800CB1C4 & 0x48000000;
        temp_v1 = (temp_v0 == 0x48000000) | (temp_v0 == 0x08000000);
        D_800CB1C4 = temp_a1;
        var_a2 += 1;
        if (temp_v1 != 0) {
            D_800CB1C4 = temp_a1 | 1;
        }
    } while (var_a2 < 8);
    return (s32) ((f32) arg0 * (((f32) D_800CB1C4 / 65536.0f) / 65536.0f));
}

void snd_channel_reset(s8 *arg0) {
    s32 temp_lo;
    s8 *temp_a2;
    s8 *var_a0;
    u32 var_v1;
    u8 temp_a3;
    void *var_v1_2;

    var_a0 = arg0;
    temp_a2 = var_a0;
    temp_a3 = M2C_FIELD(temp_a2, u8 *, 0xC9);
    var_v1 = 0;
    M2C_FIELD(temp_a2, s32 *, 4) = 0;
    do {
        *var_a0 = 0;
        var_v1 += 1;
        var_a0 += 1;
    } while (var_v1 < 0x13CU);
    M2C_FIELD(temp_a2, s8 *, 0xCC) = 0xFF;
    M2C_FIELD(temp_a2, s8 *, 0xBE) = 0xFF;
    temp_lo = 0x6000 / (s32) D_800CB1B4;
    M2C_FIELD(temp_a2, s8 *, 0xD3) = 0x7F;
    M2C_FIELD(temp_a2, s8 *, 0xBC) = 0x7F;
    M2C_FIELD(temp_a2, s8 *, 0xC1) = 0x7F;
    M2C_FIELD(temp_a2, s8 *, 0xC7) = 0xFF;
    M2C_FIELD(temp_a2, s8 *, 0xC2) = 0x7F;
    M2C_FIELD(temp_a2, s8 *, 0xBD) = 0x40;
    M2C_FIELD(temp_a2, s8 *, 0xBF) = 1;
    M2C_FIELD(temp_a2, s8 *, 0xC6) = 1;
    M2C_FIELD(temp_a2, s8 *, 0xC8) = 0xF;
    var_v1_2 = D_800CB1C8;
    M2C_FIELD(temp_a2, s16 *, 0xA0) = 0xFFFF;
    M2C_FIELD(temp_a2, s16 *, 0x9A) = 1;
    M2C_FIELD(temp_a2, s16 *, 0xA2) = 1;
    M2C_FIELD(temp_a2, s16 *, 0xA4) = 1;
    M2C_FIELD(temp_a2, s32 *, 0x10) = -1;
    M2C_FIELD(temp_a2, s16 *, 0x9E) = 0x80;
    M2C_FIELD(temp_a2, s16 *, 0xB0) = 0x80;
    M2C_FIELD(temp_a2, s16 *, 0x98) = 0x80;
    M2C_FIELD(temp_a2, f32 *, 0x28) = 99.9f;
    M2C_FIELD(temp_a2, f32 *, 0x6C) = 0.03125f;
    M2C_FIELD(temp_a2, f32 *, 0x58) = 1.0f;
    M2C_FIELD(temp_a2, f32 *, 0x5C) = 0.003921569f;
    M2C_FIELD(temp_a2, f32 *, 0x60) = 0.06666667f;
    M2C_FIELD(temp_a2, s16 *, 0xA8) = (s16) temp_lo;
    M2C_FIELD(temp_a2, s16 *, 0x9C) = (s16) temp_lo;
    if (var_v1_2 == NULL) {
        var_v1_2 = D_800CB1CC;
    }
    M2C_FIELD(temp_a2, void **, 0x7C) = var_v1_2;
    M2C_FIELD(temp_a2, u8 *, 0xC9) = temp_a3;
}

s32 snd_find_free_channel(void *arg0, s32 arg1) {
    s32 *var_v1;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a2_4;
    s32 var_t0;
    s32 var_t1;
    s32 var_v0;
    s8 *var_a3;
    s8 *var_a3_2;
    s8 *var_v1_2;

    var_a2 = 0;
    if (arg1 < 0) {
        var_v1 = D_800CB1AC;
loop_2:
        var_v0 = var_a2;
        if (M2C_FIELD(var_v1, s32 *, 4) != 0) {
            var_a2 += 1;
            var_v1 += 0x13C;
            if (var_a2 >= 4) {
                goto block_4;
            }
            goto loop_2;
        }
        /* Duplicate return node #32. Try simplifying control flow for better match */
        return var_v0;
    }
block_4:
    var_a2_2 = 4;
    var_v1_2 = D_800CB1B0;
    if (D_800CB1A4 > 4) {
loop_5:
        var_v0 = var_a2_2;
        if (M2C_FIELD(var_v1_2, s32 *, 4) != 0) {
            var_a2_2 += 1;
            var_v1_2 += 0x13C;
            if (var_a2_2 >= D_800CB1A4) {
                var_a2_2 = 4;
                goto block_8;
            }
            goto loop_5;
        }
        /* Duplicate return node #32. Try simplifying control flow for better match */
        return var_v0;
    }
block_8:
    var_t1 = 0x7FFFFFFF;
    var_t0 = 3;
    if (D_800CB1A4 > 4) {
        var_a3 = var_v1_2 + 0x48;
        do {
            if (M2C_FIELD(var_a3, s32 *, 0x30) != 0) {
                temp_v1 = M2C_FIELD(var_a3, s32 *, 0);
                if (var_t1 >= temp_v1) {
                    var_t1 = temp_v1;
                    var_t0 = var_a2_2;
                }
            }
            var_a2_2 += 1;
            var_a3 += 0x13C;
        } while (var_a2_2 < D_800CB1A4);
    }
    if (var_t0 < 4) {
        var_a2_3 = 4;
        if (D_800CB1A4 <= 4) {
            var_a2_4 = 4;
            goto block_26;
        }
loop_22:
        if ((M2C_FIELD(D_800CB1B0, s32 *, 0x78) != 0) || (var_v0 = var_a2_3, (M2C_FIELD(D_800CB1B0, s32 *, 0x74) == arg0))) {
            var_a2_3 += 1;
            if (var_a2_3 >= D_800CB1A4) {
                var_a2_4 = 4;
block_26:
                if (D_800CB1A4 > 4) {
                    var_a3_2 = D_800CB1B0 + 0x80;
loop_28:
                    if ((M2C_FIELD(var_a3_2, s32 *, -0xC) != arg0) || (var_v0 = var_a2_4, (*((arg1 * 4) + M2C_FIELD(arg0, s32 *, 0xC)) != M2C_FIELD(var_a3_2, s32 *, 0)))) {
                        var_a2_4 += 1;
                        var_a3_2 += 0x13C;
                        if (var_a2_4 >= D_800CB1A4) {
                            goto block_31;
                        }
                        goto loop_28;
                    }
                } else {
block_31:
                    var_v0 = (arg1 % (s32) (D_800CB1A4 - 4)) + 4;
                }
            } else {
                goto loop_22;
            }
        }
        return var_v0;
    }
    return var_t0;
}

void snd_reloc_offsets(s32 *arg0, void *arg1, s32 arg2) {
    s32 *var_a0;
    s32 temp_v0;
    s32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    if (arg2 > 0) {
        do {
            temp_v0 = *var_a0;
            var_v1 += 1;
            if (temp_v0 != 0) {
                *var_a0 = temp_v0 + arg1;
            }
            var_a0 += 4;
        } while (var_v1 < arg2);
    }
}

s32 snd_channel_start_sfx(s8 *arg0, void *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5) {
    s32 temp_v0;
    s32 temp_v1;

    snd_channel_reset();
    M2C_FIELD(arg0, s16 *, 0xA6) = arg2;
    M2C_FIELD(arg0, void **, 0x78) = arg1;
    M2C_FIELD(arg0, s16 *, 0x9E) = arg3;
    M2C_FIELD(arg0, s16 *, 0xB0) = (s16) arg4;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) D_800CB1C0;
    M2C_FIELD(arg0, s32 *, 0x48) = arg5;
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x10);
    D_800CB1C0 += 1;
    if (temp_v1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = temp_v1;
    }
    temp_v0 = M2C_FIELD((arg1 + (arg2 * 8)), s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x80) = temp_v0;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    return M2C_FIELD(arg0, s32 *, 0x44);
}

s32 snd_channel_play_sfx(void *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a1;
    s32 var_a2;
    s32 var_s2;
    s32 var_v0;
    s8 *var_a0;
    s8 *var_s0;
    s8 *var_s1;

    var_s1 = saved_reg_s1;
    var_s2 = arg4;
    if (var_s2 == -1) {
        var_s2 = M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x1C);
    }
    var_a1 = 4;
    var_a0 = D_800CB1B0;
    var_a2 = var_s2 + 1;
    if (D_800CB1A4 > 4) {
        var_s0 = var_a0;
loop_4:
        if (M2C_FIELD(var_s0, s32 *, 4) == 0) {
            snd_channel_reset(var_a0, var_a1, var_a2);
            M2C_FIELD(var_s0, s16 *, 0xA6) = arg1;
            M2C_FIELD(var_s0, void **, 0x78) = arg0;
            M2C_FIELD(var_s0, s16 *, 0x9E) = arg2;
            M2C_FIELD(var_s0, s16 *, 0xB0) = arg3;
            M2C_FIELD(var_s0, s32 *, 0x48) = var_s2;
            M2C_FIELD(var_s0, s32 *, 0x44) = (s32) D_800CB1C0;
            temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
            D_800CB1C0 += 1;
            if (temp_v1 != 0) {
                M2C_FIELD(var_s0, s32 *, 0x7C) = temp_v1;
            }
            temp_v1_2 = M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x18);
            M2C_FIELD(var_s0, s32 *, 0x80) = temp_v1_2;
            M2C_FIELD(var_s0, s32 *, 4) = temp_v1_2;
            return M2C_FIELD(var_s0, s32 *, 0x44);
        }
        var_a1 += 1;
        if (M2C_FIELD(var_s0, void **, 0x78) != NULL) {
            temp_v1_3 = M2C_FIELD(var_s0, s32 *, 0x48);
            if (temp_v1_3 < var_a2) {
                var_a2 = temp_v1_3;
                var_s1 = var_s0;
            }
        }
        var_s0 += 0x13C;
        var_a0 += 0x13C;
        if (var_a1 >= D_800CB1A4) {
            goto block_12;
        }
        goto loop_4;
    }
block_12:
    var_v0 = 0;
    if (var_a2 < var_s2) {
        snd_channel_reset(var_s1, var_a1, var_a2);
        M2C_FIELD(var_s1, s16 *, 0xA6) = arg1;
        M2C_FIELD(var_s1, void **, 0x78) = arg0;
        M2C_FIELD(var_s1, s16 *, 0x9E) = arg2;
        M2C_FIELD(var_s1, s16 *, 0xB0) = arg3;
        M2C_FIELD(var_s1, s32 *, 0x48) = var_s2;
        M2C_FIELD(var_s1, s32 *, 0x44) = (s32) D_800CB1C0;
        temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x10);
        D_800CB1C0 += 1;
        if (temp_v1_4 != 0) {
            M2C_FIELD(var_s1, s32 *, 0x7C) = temp_v1_4;
        }
        temp_v1_5 = M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x18);
        var_v0 = M2C_FIELD(var_s1, s32 *, 0x44);
        M2C_FIELD(var_s1, s32 *, 0x80) = temp_v1_5;
        M2C_FIELD(var_s1, s32 *, 4) = temp_v1_5;
    }
    return var_v0;
}

s32 snd_start_sequence(void *arg0) {
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_s3;
    s8 *temp_s0;
    s8 *temp_s0_2;
    void **var_v1;
    void **var_v1_2;
    void **var_v1_3;
    void **var_v1_4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s4 = M2C_FIELD(arg0, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = 1;
        var_a0 = 0;
        var_v1 = arg0 + 0xC;
        do {
            temp_v0 = *var_v1;
            var_a0 += 1;
            if (temp_v0 != NULL) {
                *var_v1 = temp_v0 + arg0;
            }
            var_v1 += 4;
        } while (var_a0 < 7);
        var_a0_2 = 0;
        if (temp_s4 > 0) {
            var_v1_2 = M2C_FIELD(arg0, void ***, 0xC);
            do {
                temp_v0_2 = *var_v1_2;
                var_a0_2 += 1;
                if (temp_v0_2 != NULL) {
                    *var_v1_2 = temp_v0_2 + arg0;
                }
                var_v1_2 += 4;
            } while (var_a0_2 < temp_s4);
            var_a0_2 = 0;
        }
        if (temp_s4 > 0) {
            var_v1_3 = M2C_FIELD(arg0, void ***, 0x10);
            do {
                temp_v0_3 = *var_v1_3;
                var_a0_2 += 1;
                if (temp_v0_3 != NULL) {
                    *var_v1_3 = temp_v0_3 + arg0;
                }
                var_v1_3 += 4;
            } while (var_a0_2 < temp_s4);
        }
        var_a0_3 = 0;
        if (temp_s4 > 0) {
            var_v1_4 = M2C_FIELD(arg0, void ***, 0x14);
            do {
                temp_v0_4 = *var_v1_4;
                var_a0_3 += 1;
                if (temp_v0_4 != NULL) {
                    *var_v1_4 = temp_v0_4 + arg0;
                }
                var_v1_4 += 4;
            } while (var_a0_3 < temp_s4);
        }
    }
    temp_v1 = D_800CB1C0;
    D_800CB1C0 = temp_v1 + 1;
    temp_s0 = D_800CB1AC + (snd_find_free_channel(arg0, -1, arg0) * 0x13C);
    snd_channel_reset(temp_s0);
    M2C_FIELD(temp_s0, s8 *, 0xD2) = 1;
    M2C_FIELD(temp_s0, void **, 0x74) = arg0;
    M2C_FIELD(temp_s0, s32 *, 0) = (s32) (M2C_FIELD(temp_s0, s32 *, 0) | 3);
    temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x24);
    var_s3 = 0;
    M2C_FIELD(temp_s0, s32 *, 0x44) = temp_v1;
    M2C_FIELD(temp_s0, s32 *, 0x80) = temp_v0_5;
    M2C_FIELD(temp_s0, s32 *, 4) = temp_v0_5;
    if (temp_s4 > 0) {
        do {
            temp_s1 = var_s3 * 4;
            if (*(temp_s1 + M2C_FIELD(arg0, void ***, 0xC)) != 0) {
                temp_s0_2 = D_800CB1AC + (snd_find_free_channel(arg0, var_s3) * 0x13C);
                snd_channel_reset(temp_s0_2);
                M2C_FIELD(temp_s0_2, s8 *, 0xD2) = 1;
                M2C_FIELD(temp_s0_2, void **, 0x74) = arg0;
                M2C_FIELD(temp_s0_2, s32 *, 0) = (s32) (M2C_FIELD(temp_s0_2, s32 *, 0) | 1);
                temp_v0_6 = *(temp_s1 + M2C_FIELD(arg0, void ***, 0x10));
                M2C_FIELD(temp_s0_2, s32 *, 0x8C) = temp_v0_6;
                M2C_FIELD(temp_s0_2, s32 *, 0x38) = temp_v0_6;
                temp_v0_7 = *(temp_s1 + M2C_FIELD(arg0, void ***, 0x14));
                M2C_FIELD(temp_s0_2, s32 *, 0x88) = temp_v0_7;
                M2C_FIELD(temp_s0_2, s32 *, 0x34) = temp_v0_7;
                temp_v0_8 = *(temp_s1 + M2C_FIELD(arg0, void ***, 0xC));
                M2C_FIELD(temp_s0_2, s32 *, 0x44) = temp_v1;
                M2C_FIELD(temp_s0_2, s32 *, 0x80) = temp_v0_8;
                M2C_FIELD(temp_s0_2, s32 *, 4) = temp_v0_8;
            }
            var_s3 += 1;
        } while (var_s3 < temp_s4);
    }
    D_800CB1C8 = NULL;
    return temp_v1;
}

void snd_stop_by_id(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_v1;
    s32 var_a3;

    var_v1 = D_800CB1AC;
    var_a3 = 0;
    if (D_800CB1A4 > 0) {
        do {
            var_a3 += 1;
            if (M2C_FIELD(var_v1, s32 *, 0x44) == arg0) {
                M2C_FIELD(var_v1, s32 *, 0) = (M2C_FIELD(var_v1, s32 *, 0) & arg1) | arg2;
            }
            var_v1 += 0x13C;
        } while (var_a3 < D_800CB1A4);
    }
}

s32 seqop_reset(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return 0;
}

void *seqop_skip_varlen(void *arg0, void *arg1) {
    u8 var_a2;
    void *var_a1;

    var_a2 = M2C_FIELD(arg1, u8 *, 0);
    var_a1 = arg1 + 1;
    if (var_a2 & 0x80) {
        var_a1 += 1;
        var_a2 = M2C_FIELD(arg1, u8 *, 1) | ((var_a2 & 0x7F) << 8);
    }
    M2C_FIELD(arg0, s16 *, 0xAE) = (s16) var_a2;
    return var_a1;
}

void *seqop_glide_on(void *arg0, u8 *arg1) {
    u8 temp_v0;

    temp_v0 = *arg1;
    M2C_FIELD(arg0, u8 *, 0xB8) = temp_v0;
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(arg0, f32 *, 0x2C);
    }
    return arg1 + 1;
}

s32 seqop_glide_off(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xB8) = 0;
    return arg1;
}

void *seqop_tempo(void *arg0, void *arg1) {
    u8 temp_a2;
    u8 temp_a2_2;
    u8 temp_a2_3;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 var_a2;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;

    var_a2 = M2C_FIELD(arg1, u8 *, 0);
    temp_a1_2 = arg1 + 1;
    if (var_a2 == 0) {
        var_a2 = 1;
    }
    M2C_FIELD(arg0, u8 *, 0xBF) = var_a2;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (0x400 / (s32) var_a2);
    temp_a1_3 = temp_a1_2 + 1;
    M2C_FIELD(arg0, u8 *, 0xC0) = (u8) M2C_FIELD(arg1, u8 *, 1);
    temp_a2 = M2C_FIELD(temp_a1_2, u8 *, 1);
    temp_a1_4 = temp_a1_3 + 1;
    M2C_FIELD(arg0, u8 *, 0xC6) = temp_a2;
    temp_v1 = M2C_FIELD(temp_a1_3, u8 *, 1);
    temp_a1_5 = temp_a1_4 + 1;
    M2C_FIELD(arg0, u8 *, 0xC1) = temp_v1;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((1.0 / (f64) (f32) temp_a2) * (f64) (f32) (temp_v1 - M2C_FIELD(arg0, u8 *, 0xC0)));
    temp_a2_2 = M2C_FIELD(temp_a1_4, u8 *, 1);
    temp_a1 = temp_a1_5 + 1;
    M2C_FIELD(arg0, u8 *, 0xC7) = temp_a2_2;
    temp_v1_2 = M2C_FIELD(temp_a1_5, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0xC2) = temp_v1_2;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) ((1.0 / (f64) (f32) temp_a2_2) * (f64) (f32) (temp_v1_2 - M2C_FIELD(arg0, u8 *, 0xC1)));
    temp_a2_3 = M2C_FIELD(temp_a1, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0xC8) = temp_a2_3;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (1.0 / (f64) (f32) temp_a2_3);
    return temp_a1 + 1 + 1;
}

void *seqop_volume(void *arg0, u8 *arg1) {
    s32 *var_a0;
    s32 temp_lo;
    s32 var_a2;

    temp_lo = (s32) ((*arg1 * 0x6000) / 120) / (s32) D_800CB1B4;
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        M2C_FIELD(arg0, s16 *, 0x9C) = (s16) temp_lo;
    } else {
        var_a2 = 0;
        if (D_800CB1A4 > 0) {
            var_a0 = D_800CB1AC + 0x9C;
            do {
                var_a2 += 1;
                if (M2C_FIELD(var_a0, s32 *, -0x28) == M2C_FIELD(arg0, s32 *, 0x74)) {
                    M2C_FIELD(var_a0, s16 *, 0xC) = (s16) temp_lo;
                    M2C_FIELD(var_a0, s16 *, 0) = (s16) ((s32) (temp_lo * M2C_FIELD(arg0, s16 *, 0x98)) >> 7);
                }
                var_a0 += 0x13C;
            } while (var_a2 < D_800CB1A4);
        }
    }
    return arg1 + 1;
}

void *seqop_wait_short(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s16 *, 0xB2) = 0;
    M2C_FIELD(arg0, s16 *, 0xB4) = (s16) *arg1;
    return arg1 + 1;
}

void *seqop_wait_long(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0xB4) = 0;
    M2C_FIELD(arg0, s16 *, 0xB2) = (s16) (M2C_FIELD(arg1, u8 *, 1) | (M2C_FIELD(arg1, u8 *, 0) << 8));
    return arg1 + 1 + 1;
}

void *seqop_vibrato(void *arg0, void *arg1) {
    void *temp_a1;

    temp_a1 = arg1 + 1;
    M2C_FIELD(arg0, u8 *, 0xB6) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0xD5) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((f64) (f32) M2C_FIELD(temp_a1, u8 *, 1) / 50.0);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) (6.2831852 / (f64) (f32) M2C_FIELD(arg0, u8 *, 0xD5));
    return temp_a1 + 1 + 1;
}

void *seqop_tremolo(void *arg0, void *arg1) {
    void *temp_a1;

    temp_a1 = arg1 + 1;
    M2C_FIELD(arg0, u8 *, 0xB6) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0xD5) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) (6.2831852 / (f64) (f32) M2C_FIELD(arg0, u8 *, 0xD5));
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((f64) -(f32) M2C_FIELD(temp_a1, u8 *, 1) / 50.0);
    return temp_a1 + 1 + 1;
}

s32 seqop_clear_sustain(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD5) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return arg1;
}

void *seqop_read_varlen(void *arg0, void *arg1) {
    u8 var_v1;
    void *var_a1;

    var_v1 = M2C_FIELD(arg1, u8 *, 0);
    var_a1 = arg1 + 1;
    if ((s32) var_v1 >= 0x80) {
        var_a1 += 1;
        var_v1 = ((var_v1 & 0x7F) << 8) | M2C_FIELD(arg1, u8 *, 1);
    }
    M2C_FIELD(arg0, s16 *, 0xAC) = (s16) var_v1;
    return var_a1;
}

s32 seqop_tie_on(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xB7) = 1;
    return arg1;
}

void *seqop_set_note(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xB9) = (u8) *arg1;
    return arg1 + 1;
}

s32 seqop_legato(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xBA) = 1;
    return arg1;
}

void *seqop_pitch_bend(void *arg0, u8 *arg1) {
    f32 temp_fv0;
    f32 temp_fv1;
    u8 var_v1;

    var_v1 = *arg1;
    if (var_v1 & 0x80) {
        var_v1 |= ~0xFF;
    }
    temp_fv0 = (f32) ((f64) (f32) var_v1 / 100.0);
    temp_fv1 = (M2C_FIELD(arg0, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x90)) + temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x90) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x30) = temp_fv1;
    return arg1 + 1;
}

s32 seqop_mute_on(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD6) = 1;
    return arg1;
}

s32 seqop_mute_off(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD6) = 0;
    return arg1;
}

s32 seqop_hold_on(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD7) = 1;
    return arg1;
}

s32 seqop_hold_off(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD7) = 0;
    return arg1;
}

void seqop_loop_start(void *arg0, u8 *arg1) {
    u8 temp_a2;
    void *temp_a1;
    void *temp_a2_2;
    void *temp_a3;

    temp_a2 = M2C_FIELD(arg0, u8 *, 0xDB);
    temp_a3 = arg0 + temp_a2;
    temp_a1 = (temp_a2 * 4) + arg0;
    M2C_FIELD(temp_a3, u8 *, 0x120) = (u8) *arg1;
    M2C_FIELD(temp_a1, void **, 0xE0) = (void *) (arg1 + 1);
    M2C_FIELD(temp_a1, s32 *, 0xF0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(temp_a1, s32 *, 0x100) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(temp_a3, u8 *, 0x124) = (u8) M2C_FIELD(arg0, u8 *, 0xBC);
    M2C_FIELD(temp_a1, f32 *, 0x128) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
    temp_a2_2 = (temp_a2 * 2) + arg0;
    M2C_FIELD(temp_a2_2, u16 *, 0x110) = (u16) M2C_FIELD(arg0, u16 *, 0xA2);
    M2C_FIELD(temp_a2_2, u16 *, 0x118) = (u16) M2C_FIELD(arg0, u16 *, 0xA4);
    M2C_FIELD(arg0, u8 *, 0xDB) = (u8) (M2C_FIELD(arg0, u8 *, 0xDB) + 1);
}

s32 seqop_loop_end(void *arg0, s32 arg1) {
    s32 var_a1;
    u8 temp_a3;
    u8 temp_v0;
    u8 var_a2;
    void *temp_t0;
    void *temp_v0_2;
    void *temp_v1;

    var_a1 = arg1;
    var_a2 = M2C_FIELD(arg0, u8 *, 0xDB) - 1;
    temp_t0 = arg0 + var_a2;
    temp_a3 = M2C_FIELD(temp_t0, u8 *, 0x120);
    temp_v0 = temp_a3 - 1;
    if ((temp_a3 & 0xFF) != 0xFF) {
        M2C_FIELD(temp_t0, u8 *, 0x120) = temp_v0;
        if (!(temp_v0 & 0xFF)) {
            M2C_FIELD(arg0, u8 *, 0xDB) = var_a2;
            var_a2 = -1U;
        }
    }
    if ((s32) var_a2 >= 0) {
        temp_v1 = (var_a2 * 4) + arg0;
        var_a1 = M2C_FIELD(temp_v1, s32 *, 0xE0);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(temp_v1, s32 *, 0xF0);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_v1, s32 *, 0x100);
        M2C_FIELD(arg0, u8 *, 0xBC) = (u8) M2C_FIELD((arg0 + var_a2), u8 *, 0x124);
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(temp_v1, f32 *, 0x128);
        temp_v0_2 = (var_a2 * 2) + arg0;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) M2C_FIELD(temp_v0_2, u16 *, 0x110);
        M2C_FIELD(arg0, u16 *, 0xA4) = (u16) M2C_FIELD(temp_v0_2, u16 *, 0x118);
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) * M2C_FIELD(arg0, f32 *, 0x6C));
    }
    return var_a1;
}

void *seqop_set_vibrato_depth(void *arg0, void *arg1) {
    void *temp_a1;

    temp_a1 = arg1 + 1;
    M2C_FIELD(arg0, u8 *, 0xD8) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0xCE) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0xCF) = (u8) M2C_FIELD(temp_a1, u8 *, 1);
    return temp_a1 + 1 + 1;
}

s32 seqop_clear_ce(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    return arg1;
}

s32 seqop_echo_on(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD2) = 1;
    return arg1;
}

s32 seqop_echo_off(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD2) = 0;
    return arg1;
}

void *seqop_echo_level(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s8 *, 0xD2) = 0;
    M2C_FIELD(arg0, u8 *, 0xD3) = (u8) *arg1;
    return arg1 + 1;
}

void *seqop_set_pan(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s8 *, 0xBD) = (s8) ((u8) *arg1 >> 1);
    return arg1 + 1;
}

s32 seqop_nop(s32 arg1) {
    return arg1 + 2;
}

void *seqop_skip_varlen2(void *arg0, void *arg1) {
    u8 var_a2;
    void *var_a1;

    var_a2 = M2C_FIELD(arg1, u8 *, 0);
    var_a1 = arg1 + 1;
    if ((s32) var_a2 >= 0x80) {
        var_a1 += 1;
        var_a2 = ((var_a2 & 0x7F) << 8) | M2C_FIELD(arg1, u8 *, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), s32 *, 0x1C) + (var_a2 * 6));
    return var_a1;
}

s32 seqop_clear_84(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return arg1;
}

s32 seqop_nop2(s32 arg1) {
    return arg1 + 1;
}

s32 seqop_jump(void *arg0, void *arg1) {
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;

    temp_a1 = arg1 + 1;
    temp_a1_2 = temp_a1 + 1;
    temp_a1_3 = temp_a1_2 + 1;
    M2C_FIELD(arg0, s16 *, 0xA2) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) + ((M2C_FIELD(temp_a1, u8 *, 1) << 8) + M2C_FIELD(temp_a1_2, u8 *, 1)));
    M2C_FIELD(arg0, s16 *, 0xA4) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) + ((M2C_FIELD(temp_a1_3, u8 *, 1) << 8) + M2C_FIELD((temp_a1_3 + 1), u8 *, 1)));
    return M2C_FIELD(arg0, s32 *, 0x80) + ((M2C_FIELD(arg1, u8 *, 0) << 8) + M2C_FIELD(arg1, u8 *, 1));
}

void *seqop_set_instrument(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xCA) = (u8) *arg1;
    return arg1 + 1;
}

void *seqop_random_note(void *arg0, void *arg1) {
    s8 temp_v0;

    temp_v0 = snd_random(M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg0, s8 *, 0xB9) = temp_v0;
    M2C_FIELD(arg0, s8 *, 0xB9) = (s8) (temp_v0 + M2C_FIELD(arg1, u8 *, 1));
    return arg1 + 1 + 1;
}

void *seqop_random_velocity(void *arg0, void *arg1) {
    s8 temp_v0;

    temp_v0 = snd_random(M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg0, s8 *, 0xBC) = temp_v0;
    M2C_FIELD(arg0, s8 *, 0xBC) = (s8) (temp_v0 + M2C_FIELD(arg1, u8 *, 1));
    return arg1 + 1 + 1;
}

void *seqop_random_pan(void *arg0, void *arg1) {
    s8 temp_v0;

    temp_v0 = snd_random(M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg0, s8 *, 0xBD) = temp_v0;
    M2C_FIELD(arg0, s8 *, 0xBD) = (s8) (temp_v0 + M2C_FIELD(arg1, u8 *, 1));
    return arg1 + 1 + 1;
}

void *seqop_set_velocity(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xBC) = (u8) *arg1;
    return arg1 + 1;
}

void *seqop_play_sfx(void *arg0, void *arg1) {
    s32 *var_v1;
    s32 temp_a1;
    s32 temp_v0;
    s32 var_a0;
    u8 var_a1;
    void *var_s1;

    var_a1 = M2C_FIELD(arg1, u8 *, 0);
    var_s1 = arg1 + 1;
    if ((s32) var_a1 >= 0x80) {
        var_s1 += 1;
        var_a1 = ((var_a1 & 0x7F) << 8) + M2C_FIELD(arg1, u8 *, 1);
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x48) + 1;
    M2C_FIELD(arg0, s32 *, 0x48) = temp_v0;
    temp_a1 = snd_channel_play_sfx(M2C_FIELD(arg0, void **, 0x78), (s16) var_a1, M2C_FIELD(arg0, s16 *, 0x9E), (s32) M2C_FIELD(arg0, s16 *, 0xB0), temp_v0);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) - 1);
    if (temp_a1 != 0) {
        var_a0 = 0;
        if (D_800CB1A4 > 0) {
            var_v1 = D_800CB1AC + 0x7C;
            do {
                var_a0 += 1;
                if (M2C_FIELD(var_v1, s32 *, -0x38) == temp_a1) {
                    M2C_FIELD(var_v1, s32 *, -0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x44);
                    M2C_FIELD(var_v1, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x7C);
                }
                var_v1 += 0x13C;
            } while (var_a0 < D_800CB1A4);
        }
    }
    return var_s1;
}

void *seqop_set_detune(void *arg0, u8 *arg1) {
    f32 temp_fv0;

    temp_fv0 = (f32) ((f64) (f32) *arg1 * 0.015625);
    M2C_FIELD(arg0, f32 *, 0x6C) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) * temp_fv0);
    return arg1 + 1;
}

void *seqop_set_vibrato_rate(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xD4) = (u8) *arg1;
    return arg1 + 1;
}

void *seqop_fx_change(u8 *arg1) {
    if (D_800CB1D0 == 1) {
        amFxChange((s32) *arg1);
    }
    return arg1 + 1;
}

void *seqop_callback(void *arg0, void *arg1) {
    void *var_s0;

    var_s0 = arg1 + 1 + 1;
    if (M2C_FIELD(arg1, u8 *, 1) & 0x80) {
        var_s0 += 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0) & 3) == 2) {
        if (D_800CB1E0 != NULL) {
            D_800CB1E0(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg1, u8 *, 0));
        }
    }
    return var_s0;
}

s32 seqop_end(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    return arg1;
}
