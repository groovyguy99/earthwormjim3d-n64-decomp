#include "common.h"

#include "m2c_macros.h"

typedef struct {
    f32 x, y, z;
} ADF8Vec;

f32 snd_tremolo_step(s32 *arg0); /* static */

void MusPtrBankInitialize();
void snd_cmdq_init(s32 arg0);                                 /* static */
M2C_UNK asset_free(M2C_UNK *);                                /* extern */
M2C_UNK asset_free_temp(M2C_UNK *);                           /* extern */
M2C_UNK player_model_load();                                  /* extern */
M2C_UNK backdrop_load(u16);                                   /* extern */
M2C_UNK debug_printf(M2C_UNK *, s32, u32, u32);               /* extern */
M2C_UNK amHeapInit(s32, s32);                                 /* extern */
s32 *amMalloc(s32);                                           /* extern */
M2C_UNK amHeapUsed();                                         /* extern */
M2C_UNK memmove(void *, s8 *, M2C_UNK);                       /* extern */
M2C_UNK amCreateAudioMgr(void *, s32, M2C_UNK);               /* extern */
M2C_UNK amGetOutputRate(s32);                                 /* extern */
M2C_UNK amFxChange(s32);                                      /* extern */
M2C_UNK alEvtqNextEvent(M2C_UNK *, s32 *);                    /* extern */
M2C_UNK alSynAllocVoice(M2C_UNK *, void *, s16 *);            /* extern */
M2C_UNK alSynStartVoice(M2C_UNK *, void *);                   /* extern */
M2C_UNK alSynStopVoice(M2C_UNK *, void *, s32);               /* extern */
M2C_UNK alSynSetPitch(M2C_UNK *, void *, f32);                /* extern */
M2C_UNK alSynSetVol(M2C_UNK *, void *, s16, s32);             /* extern */
M2C_UNK alSynSetPan(M2C_UNK *, void *, s32);                  /* extern */
M2C_UNK alSynSetFXMix(M2C_UNK *, void *, u8);                 /* extern */
f32 sqrtf(f32);                                               /* extern */
f32 sinf(f32);                                                /* extern */
M2C_UNK osSyncPrintf(M2C_UNK *, s32);                         /* extern */
M2C_UNK memset(void *, M2C_UNK, s32);                         /* extern */
M2C_UNK osWritebackDCacheAll();                               /* extern */
void heap_restore_mark();                                     /* static */
void MusSetMasterVolume(s32 arg0, u16 arg1);               /* static */
void MusFxBankInitialize(void *arg0);                           /* static */
s32 snd_update();                                             /* static */
void snd_channel_note_on(s32 *arg0, s32 arg1);                /* static */
void snd_channel_update_vol(s32 *arg0, s32 arg1);             /* static */
void snd_channel_update_pitch(s32 *arg0, s32 arg1, f32 arg2); /* static */
void snd_portamento_init(s32 *arg0, void *);                  /* static */
void snd_envelope_update(s32 *arg0);                          /* static */
void snd_vibrato_reset(s32 *arg0);                            /* static */
void snd_vibrato_step(s32 *arg0);                             /* static */
void snd_fade_vol_step(s32 *arg0);                            /* static */
void snd_fade_pitch_step(s32 *arg0);                          /* static */
f32 snd_semitone_ratio(f32 arg0, u16);                        /* static */
void snd_bank_relocate();
void snd_channel_reset();
s32 snd_channel_play_sfx(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4); /* static */
s32 snd_start_sequence();
void snd_stop_by_id(s32 arg0, s32 arg1, s32 arg2); /* static */
extern s32 osTvType;
extern void *gCurLevel;
extern u32 gHeapEnd;
extern s32 gActiveHeap;
extern s32 gHeapReserved;
extern u8 gHeapReserveEnabled;
extern u8 gHeapLocked;
extern M2C_UNK gMusCommandTable;
extern s32 gMusSched;
extern M2C_UNK D_800B6E50;
extern M2C_UNK gTextureAtlas;
extern M2C_UNK D_800BBCD0;
extern M2C_UNK str_out_of_memory_on_heap;
extern u32 gHeapSavedLow;
extern u32 gHeapSavedHigh;
extern s32 D_800CB190;
extern s32 *D_800CB194;
extern s32 (*D_800CB198)();
extern s32 gSndVoiceCount;
extern s32 *gSynthVoices;
extern s32 *gSndVoices;
extern s8 *gSfxVoices;
extern s32 gSndTickRate;
extern s32 gSndUsPerTick;
extern u16 gMusFxVolume;
extern u16 gMusSongVolume;
extern s32 gSndNextHandle;
extern s32 gSndRandomSeed;
extern void *gSndCurBank;
extern void *gSndBank;
extern s32 gMusFxChange;
extern s32 gMusFxType;
extern void *gSndSeqTable;
extern void *gMusFxBankSingle;
extern M2C_UNK (*gSndCallback)(s32, u8);
extern s32 gSndCmdRead;
extern s32 gSndCmdWrite;
extern s32 gSndCmdBufSize;
extern s32 *gSndCmdBuf;
extern u32 gHeapMark;
extern u32 gHeapSnapshot;
extern s32 gHeapSnapshotHigh;
extern s32 D_800D8F78;
extern u32 gHeapTops;
extern u32 gHeapTopHigh;
extern u32 gHeapPeak;
extern u32 gHeapPeakHigh;
extern s32 D_800E1AA4;
extern M2C_UNK gSynth;
extern M2C_UNK gHeapBase;

void *heap_get_aligned_top(void) {
    u32 v = gHeapTops;
    u32 r = v & 7;
    if (r != 0) {
        v += 8 - r;
    }
    return (u8 *)&gHeapBase + v;
}

void heap_set_ptr(s32 arg0) {
    gHeapTops = arg0 - (s32)&gHeapBase;
}

s32 heap_contains(u32 p) {
    register u32 lo asm("a1") = gHeapTops;
    register u32 b asm("v1") = (u32)&gHeapBase;
    register u32 c asm("v1");
    u32 off = p - b;
    c = lo < off;
    if (c) {
        return gHeapTopHigh >= off;
    }
    return 1;
}

typedef struct { u8 p0[0x14]; s16 x14; u8 p16[2]; } AhlEnt;
typedef struct { u16 x0; u16 x2; u16 n; u16 m; u32 w[32]; u8 p88[0x20]; AhlEnt *ents; } AhlHdr;
void anim_header_load(AhlHdr *h, u16 *src)
{
  s32 i;
  u32 v;
  u16 new_var;
  h->x0 = (src[0] >> 8) * 8;
  h->x2 = ((u8 *) src)[1];
  h->n = src[1] >> 8;
  { s32 sz = ((u8 *) src)[3]; h->m = sz; sz *= 0x18; h->ents = heap_reserve_aligned(h->n * sz); }
  for (i = 0; i < 32; i++)
  {
    h->w[i] = src[(i * 2) + 2] | (src[(i * 2) + 3] << 16);
  }

  src += 0x42;
  for (i = 0; i < (h->n * h->m); i++)
  {
    v = src[i];
    if (v == 0)
    {
      h->ents[i].x14 = -1;
    }
    else
    {
      h->ents[i].x14 = v - 1;
    }
  }

}

inline f32 mtx_project_y(f32 *m, f32 x, f32 y, f32 z) {
    f32 rz;
    f32 ry;
    f32 rw;

    rz = x * m[2] + y * m[6] + z * m[10] + m[14];
    ry = x * m[1] + y * m[5] + z * m[9] + m[13];
    rw = x * m[3] + y * m[7] + z * m[11] + m[15];
    if (rw != 0.0f) {
        if (rz < -1.0f) {
            ry = -ry;
        }
        return ry / rw;
    }
    return 1.0f;
}

inline f32 mtx_project_x(f32 *m, f32 x, f32 y, f32 z) {
    f32 rz;
    f32 ry;
    f32 rw;

    rz = x * m[2] + y * m[6] + z * m[10] + m[14];
    ry = x * m[0] + y * m[4] + z * m[8] + m[12];
    rw = x * m[3] + y * m[7] + z * m[11] + m[15];
    if (rw != 0.0f) {
        if (rz < -1.0f) {
            ry = -ry;
        }
        return ry / rw;
    }
    return 1.0f;
}

inline void vec3_cross_tmp(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 v[3];

    v[0] = arg1[1] * arg2[2] - arg1[2] * arg2[1];
    v[1] = arg1[2] * arg2[0] - arg1[0] * arg2[2];
    v[2] = arg1[0] * arg2[1] - arg1[1] * arg2[0];
    arg0[0] = v[0];
    arg0[1] = v[1];
    arg0[2] = v[2];
}

ADF8Vec *mtx_mul_vec3(ADF8Vec *arg0, f32 *m, ADF8Vec *v) {
    ADF8Vec r;

    r.x = v->x * m[0] + v->y * m[4] + v->z * m[8] + m[12];
    r.y = v->x * m[1] + v->y * m[5] + v->z * m[9] + m[13];
    r.z = v->x * m[2] + v->y * m[6] + v->z * m[10] + m[14];
    *arg0 = r;
    return arg0;
}

f32 *vec3_cross(f32 *arg0, f32 *arg1, f32 *arg2) {
    arg0[0] = arg1[1] * arg2[2] - arg1[2] * arg2[1];
    arg0[1] = arg1[2] * arg2[0] - arg1[0] * arg2[2];
    arg0[2] = arg1[0] * arg2[1] - arg1[1] * arg2[0];
    return arg0;
}

f32 vec3_normalize(f32 *v) {
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];
    f32 len;
    f32 inv;

    if (x == 0.0f && y == 0.0f && z == 0.0f) {
        return 0.0f;
    }
    len = __builtin_sqrtf(x * x + y * y + z * z);
    if (len < 0.001f) {
        return len;
    }
    inv = 1.0f / len;
    v[0] = x * inv;
    v[1] = y * inv;
    v[2] = z * inv;
    return len;
}
