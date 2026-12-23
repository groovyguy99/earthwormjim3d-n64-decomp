#include "common.h"

#include "m2c_macros.h"
#include "sound_channel.h"

u8 *snd_read_varlen_float(u8 *ch, u8 *cmd) {
    u8 *e;
    s32 n;
    u8 v;
    s32 s;

    n = *cmd++;
    if (n & 0x80) {
        n &= 0x7F;
        n <<= 8;
        n |= *cmd++;
    }
    s = n * 7 + (s32)*(u8 **)(*(u8 **)(ch + 0x74) + 0x18);
    n = *(u8 *)s;
    e = (u8 *)s;
    s = 0;
    if (n == 0) {
        n = 1;
    }
    ch[0xBF] = n;
    *(s32 *)(ch + 0x64) = 0x400 / n;
    ch[0xC0] = e[1];
    n = e[2];
    ch[0xC6] = n;
    v = e[3];
    *(f32 *)(ch + 0x58) = 1.0 / (f32)n * (f32)(v - ch[0xC0]);
    ch[0xC1] = v;
    n = e[4];
    ch[0xC7] = n;
    v = e[5];
    *(f32 *)(ch + 0x5C) = 1.0 / (f32)n * (f32)(v - ch[0xC1]);
    ch[0xC2] = v;
    n = e[6];
    ch[0xC8] = n;
    *(f32 *)(ch + 0x60) = 1.0 / (f32)n;
    return cmd;
}


void snd_fade_vol_step();
typedef struct {
    u8 pad[0xC];
    s32 xC;
    u8 p10[4];
    s32 x14;
    u8 p18[0x20];
    u8 *cmd;
    u8 p3C[0xA2 - 0x3C];
    u16 wait;
    u8 pA4[0xBC - 0xA4];
    u8 vol;
} SChan;

typedef struct {
    u8 pad[0x44];
    s32 id;
    u8 pad2[0x98 - 0x48];
    s16 pause;
    s16 pad3;
    s16 vol;
    u8 pad4[0xA8 - 0x9E];
    u16 basevol;
    u8 pad5[0x13C - 0xAA];
} SVoiceP;

typedef struct {
    u8 pad[0x74];
    s32 x74;
    u8 pad2[0x9C - 0x78];
    s16 vol;
    u8 pad3[0xA8 - 0x9E];
    s16 base;
    u8 pad4[0x13C - 0xAA];
} SVoiceV;
extern s32 gSndTickRate;

typedef struct {
    u32 flags;
    u8 pad[0x0];
    s32 x4;
    u8 pad1[8];
    s32 x10;
    u8 pad2[8];
    s32 x1C;
    u8 pad3[0x58];
    s32 x78;
    u8 pad4[0x13C - 0x7C];
} SVoiceC;

typedef struct {
    u32 flags;
    u8 pad[0xC];
    s32 x10;
    u8 pad2[8];
    s32 x1C;
    u8 pad3[0x24];
    s32 id;
    u8 pad4[0x13C - 0x48];
} SVoiceS;

typedef struct {
    u8 pad[0x44];
    s32 id;
    u8 pad2[0xCB - 0x48];
    s8 param;
    u8 dirty;
    u8 pad3[0x13C - 0xCD];
} SVoice;

void snd_portamento_init();
extern const f64 D_800C3AC8;
extern const f64 D_800C3AD0;
extern const f64 D_800C3AE8;

void MusHandleUnPause(s32 arg0); /* static */
s32 snd_cmdq_push(s8 *arg0); /* static */
void snd_voice_start_stop();
f32 snd_lfo_sine();
void snd_reloc_offsets();
s32 snd_channel_start_sfx();
extern s32 gSndVoiceCount;
typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
} SndSub;
typedef struct {
    s32 flags;
    s32 active;
    u8 pad0[0x28];
    f32 pitch;
    u8 pad1[0x10];
    s32 id;
    u8 pad2[0x2C];
    SndSub *x74, *x78;
    s32 x7C;
    u8 pad3[0x10];
    f32 basePitch;
    u8 pad4[0xA];
    s16 vol;
    u8 pad5[0x13C - 0xA0];
} SndVoice;
typedef struct {
    u8 pad0[0x34];
    u8 *x34;
    u8 *x38;
    u8 pad1[0x70 - 0x3C];
    f32 x70;
    u8 pad2[0xA2 - 0x74];
    u16 xA2;
    u16 xA4;
    u8 pad3[0xBC - 0xA6];
    u8 xBC;
    u8 pad4[0xDB - 0xBD];
    u8 depth;
    u8 pad5[4];
    u8 *ret[4];
    u8 *s38[4];
    u8 *s34[4];
    u16 sA2[4];
    u16 sA4[4];
    u8 cnt[4];
    u8 sBC[4];
    f32 s70[4];
} SeqCh;
extern SndChannel *gSndVoices;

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
M2C_UNK alSynStopVoice(M2C_UNK *, void *);                   /* extern */
M2C_UNK alSynStartVoice(M2C_UNK *, void *, s32);               /* extern */
M2C_UNK alSynSetPitch(M2C_UNK *, void *, f32);                /* extern */
M2C_UNK alSynSetVol(M2C_UNK *, void *, s16, s32);             /* extern */
M2C_UNK alSynSetFXMix(M2C_UNK *, void *, s32);                  /* extern */
M2C_UNK alSynSetPan(M2C_UNK *, void *, u8);                 /* extern */
f32 sqrtf(f32);                                               /* extern */
f32 sinf(f32);                                                /* extern */
M2C_UNK osSyncPrintf(M2C_UNK *, s32);                         /* extern */
M2C_UNK memset(void *, M2C_UNK, s32);                         /* extern */
M2C_UNK osWritebackDCacheAll();                               /* extern */
void heap_restore_mark();                                     /* static */
void MusSetMasterVolume(s32 arg0, u16 arg1);               /* static */
void MusFxBankInitialize(void *arg0);                           /* static */
s32 snd_update();                                             /* static */
void snd_channel_note_on();
void snd_channel_update_vol(s32 *arg0, s32 arg1);             /* static */
void snd_channel_update_pitch(s32 *arg0, s32 arg1, f32 arg2); /* static */
void snd_envelope_update(s32 *arg0);                          /* static */
void snd_vibrato_reset(s32 *arg0);                            /* static */
void snd_vibrato_step(s32 *arg0);                             /* static */
void snd_fade_pitch_step(s32 *arg0);                          /* static */
f32 snd_semitone_ratio(f32 arg0, u16);                        /* static */
void snd_bank_relocate();
void snd_channel_reset();
s32 snd_channel_play_sfx();
s32 snd_start_sequence();
void snd_stop_by_id(s32 arg0, s32 arg1, s32 arg2); /* static */
extern s32 osTvType;
extern void *gMusCommandTable[];
extern s32 gMusSched;
extern s32 D_800CB190;
extern s32 (*D_800CB198)();
extern s32 *gSynthVoices;
extern s8 *gSfxVoices;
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
extern s32 gAmDmaAltPiHandle;
extern s32 gAmDmaFlags;
extern M2C_UNK gSynth;

typedef struct {
    void *next;
    void *cd;
    s32 (*h)();
} SniP;
extern SniP sni_pl __asm__("D_800CB190");
typedef struct {
    s16 pri;
    s16 bus;
    u8 pitch;
} SniVc;
void MusInitialize(s32 *c) {
    s32 i;
    SniVc vc;

    {
        s32 x = c[0x10];
        s32 y = c[0];
        gAmDmaAltPiHandle = x;
        gAmDmaFlags = y;
    }
    gSndVoiceCount = c[1] + 4;
    if (osTvType == 0) {
        gSndTickRate = 50;
    } else {
        gSndTickRate = 60;
    }
    gSndUsPerTick = 1000000 / gSndTickRate;
    amHeapInit(c[4], c[5]);
    amGetOutputRate(c[2]);
    gSynthVoices = amMalloc((gSndVoiceCount - 4) * 0x1C);
    gSndVoices = (SndChannel *)amMalloc(gSndVoiceCount * 0x13C);
    gSfxVoices = (s8 *)gSndVoices + 0x4F0;
    snd_cmdq_init(c[9]);
    gSndCurBank = NULL;
    gSndBank = NULL;
    if (c[6] != 0 && c[7] != 0) {
        ((void (*)(s32, s32))MusPtrBankInitialize)(c[6], c[7]);
    }
    gMusFxBankSingle = NULL;
    gSndSeqTable = NULL;
    if (c[8] != 0) {
        MusFxBankInitialize((void *)c[8]);
    }
    gSndCallback = NULL;
    gMusFxType = 2;
    amCreateAudioMgr(c, gSndTickRate, 2);
    MusSetMasterVolume(3, 0x7FFF);
    gSndNextHandle = 1;
    gSndRandomSeed = 0x12345678;
    sni_pl.next = NULL;
    sni_pl.h = snd_update;
    sni_pl.cd = &sni_pl;
    alEvtqNextEvent(&gSynth, (void *)&sni_pl);
    for (i = 0; i < gSndVoiceCount; i++) {
        ((u8 *)gSndVoices)[i * 0x13C + 0xC9] = 0;
        ((void (*)(void *))snd_channel_reset)((u8 *)gSndVoices + i * 0x13C);
        vc.pitch = 0;
        vc.pri = c[3];
        vc.bus = 0;
        if (i >= 4) {
            alSynAllocVoice(&gSynth, (u8 *)gSynthVoices + (i - 4) * 0x1C, (s16 *)&vc);
        }
    }
    amHeapUsed();
}

void MusSetMasterVolume(s32 arg0, u16 arg1) {
    if (arg0 & 1) {
        gMusFxVolume = arg1;
    }
    if (arg0 & 2) {
        gMusSongVolume = arg1;
    }
}

inline s32 MusStartSong(void) {
    s32 temp_v0;

    temp_v0 = snd_start_sequence();
    MusHandleUnPause(temp_v0);
    return temp_v0;
}

typedef struct { u8 p0[4]; u8 *x4; u8 p8[4]; s32 xC; u8 p10[0x24]; s32 x34; s32 x38; s32 x3C; s32 x40; s32 x44; u8 p48[0x2C]; s32 x74; u8 p78[0x22]; u16 x9A; u8 p9C[0xE]; u16 xAA; u16 xAC; u8 pAE[9]; u8 xB7; u8 pB8[3]; u8 xBB; u8 pBC[0x16]; u8 xD2; u8 xD3; u8 pD4[0x13C - 0xD4]; } SpmfV;
typedef u8 *(*SpmfOp)(SpmfV *, u8 *);
extern SpmfOp D_800AF210_ops[] __asm__("gMusCommandTable");
s32 MusStartSongFromMarker(s32 arg0, s32 arg1)
{
  s32 seq;
  s32 i;
  SndChannel *v;
  u8 *p;
  u8 c;
  s32 n;
  u8 *q;
  u8 *r;
  seq = snd_start_sequence();
  v = (SndChannel *) gSndVoices;
  for (i = 0; i < gSndVoiceCount; i++, v++)
  {
    if (((v->handle != seq) || ((*(s32 *)&v->song) != arg0)) || (v->cmd == 0))
    {
      continue;
    }
    loop:
    p = v->cmd;

    q = p;
    c = *q;
    if (c >= 0x80)
    {
      if ((c == 0xAB) && (p[1] == arg1))
      {
        goto done;
      }
      v->cmd = D_800AF210_ops[c & 0x7F](v, p + 1);
    }
    else
    {
      v->cmd = q + 1;
      if (v->velocityOn != 0)
      {
        v->cmd = q + 2;
        { u8 d = q[1];
        v->velocity = d;
        if (d >= 0x80)
        {
          v->velocity = d & 0x7F;
          v->velocityOn = 0;
          v->defaultVelocity = v->velocity;
        }
        }
      }
      else
      {
        v->velocity = v->defaultVelocity;
      }
      if ((v->fixedLength != 0) && (v->ignoreLength == 0))
      {
        v->noteLength = v->fixedLength;
      }
      else
      {
        v->ignoreLength = 0;
        r = v->cmd++;
        c = *r;
        if (c < 0x80)
        {
          v->noteLength = c;
        }
        else
        {
          v->cmd = r + 2;
          v->noteLength = r[1] + ((c & 0x7F) << 8);
        }
      }
      v->time += v->noteLength << 8;
    }
    if (v->cmd != 0)
    {
      goto loop;
    }
    done:
    v->noteEnd = v->time;

    p = v->cmd;
    if (p != 0)
    {
      n = p[2];
      q = p + 3;
      if (n >= 0x80)
      {
        n &= 0x7F;
        n <<= 8;
        n |= p[3];
        q = p + 4;
      }
      v->noteTicks = 0;
      v->noteLength = n;
      v->cmd = q;
      v->time -= n << 8;
    }
    v->noteStart = v->time;
    if ((*(s32 *)&v->volCmd) != 0)
    {
      snd_fade_vol_step(v);
    }
    if ((*(s32 *)&v->bendCmd) != 0)
    {
      snd_fade_pitch_step(v);
    }
  }

  MusHandleUnPause(seq);
  return seq;
}

inline s32 MusStartEffect(s32 arg0) {
    s32 temp_v0;
    void *var_a0;

    var_a0 = gMusFxBankSingle;
    if (var_a0 == NULL) {
        var_a0 = gSndSeqTable;
        if (var_a0 == NULL) {
            gSndCurBank = NULL;
            return 0;
        }
    } else {
        gMusFxBankSingle = NULL;
    }
    if (gSndCurBank == NULL) {
        gSndCurBank = *(void **)((u8 *)var_a0 + 0x10);
    }
    temp_v0 = ((s32 (*)(void *, s32, s32, s32, s32))snd_channel_play_sfx)(var_a0, arg0, 0x80, 0x80, -1);
    gSndCurBank = NULL;
    return temp_v0;
}

typedef struct {
    s32 a;
    s32 b;
} SpsE;
typedef struct {
    u8 p[0x10];
    void *x10;
    u8 p14[4];
    SpsE e[1];
} SpsB;
s32 MusStartEffect2(s32 id, s32 a1, s32 a2, s32 retrig, s32 a4) {
    s32 r;
    SpsB *bank;
    s32 i;
    s8 *v;

    if (gMusFxBankSingle != NULL) {
        bank = gMusFxBankSingle;
        gMusFxBankSingle = NULL;
    } else {
        bank = gSndSeqTable;
        if (bank == NULL) {
            gSndCurBank = NULL;
            return 0;
        }
    }
    if (gSndCurBank == NULL) {
        gSndCurBank = bank->x10;
    }
    if (retrig != 0) {
        v = gSfxVoices;
        for (i = 4; i < gSndVoiceCount; i++, v += 0x13C) {
            if (*(u16 *)(v + 0xA6) == id && *(SpsB **)(v + 0x78) == bank) {
                if (a4 == -1) {
                    a4 = bank->e[id].b;
                }
                r = snd_channel_start_sfx(v, bank, id, a1, a2, a4);
                gSndCurBank = NULL;
                return r;
            }
        }
    }
    r = snd_channel_play_sfx(bank, id, a1, a2, a4);
end:
    gSndCurBank = NULL;
    return r;
}

void MusStop(u32 mask, s32 fade) {
    s32 unused[1];
    SndChannel *p;
    s32 i;
    s32 f;
    f = fade;
    if (fade == 0) {
        f = 1;
    }
    p = (SndChannel *)gSndVoices;
    for (i = 0; i < gSndVoiceCount; i++, p++) {
        if ((*(s32 *)&p->fxBank) != 0 ? (mask & 1) : (mask & 2)) {
            if ((*(s32 *)&p->cmd) != 0 && p->fadeCount == -1) {
                if (p->flags & 1) {
                    p->fadeLength = 1;
                    p->fadeCount = 0;
                    p->flags &= ~1;
                } else {
                    p->fadeLength = f;
                    p->fadeCount = fade;
                }
            }
        }
    }
}

inline s32 MusAsk(s32 flags) {
    SndChannel *v;
    s32 i;
    s32 n;
    i = 0;
    n = 0;
    for (v = gSndVoices; i < gSndVoiceCount; i++, v++) {
        if ((*(s32 *)&v->cmd) != 0) {
            if (v->fxBank != 0) {
                if (flags & 1) {
                    goto inc;
                }
            } else if (flags & 2) {
            inc:
                n++;
            }
        }
    }
    return n;
}

s32 MusHandleStop(s32 id, s32 fade) {
    s32 unused[1];
    SndChannel *p;
    s32 i;
    s32 n;
    s32 f;
    if (id == 0) {
        return 0;
    }
    f = fade;
    if (fade == 0) {
        f = 1;
    }
    i = 0;
    p = (SndChannel *)gSndVoices;
    for (n = 0; i < gSndVoiceCount; i++, p++) {
        if (p->handle == id && p->fadeCount == -1) {
            if (p->flags & 1) {
                p->fadeLength = 1;
                p->fadeCount = 0;
                p->flags &= ~1;
            } else {
                p->fadeLength = f;
                p->fadeCount = fade;
            }
            n++;
        }
    }
    return n;
}

s32 MusHandleAsk(s32 id) {
    SndChannel *v;
    s32 i;
    s32 n;
    if (id == 0) {
        return 0;
    }
    i = 0;
    n = 0;
    for (v = gSndVoices; i < gSndVoiceCount; i++, v++) {
        n += v->handle == id;
    }
    return n;
}

s32 MusHandleSetVolume(s32 id, s16 vol) {
    SndChannel *v;
    s32 i;
    s32 n;
    if (id == 0) {
        return 0;
    }
    i = 0;
    n = 0;
    for (v = gSndVoices; i < gSndVoiceCount; i++, v++) {
        if (v->handle == id) {
            v->volScale = vol;
            n++;
        }
    }
    return n;
}

s32 MusHandleSetPan(s32 id, s16 pan) {
    SndChannel *v;
    s32 i;
    s32 n;
    if (id == 0) {
        return 0;
    }
    i = 0;
    n = 0;
    for (v = gSndVoices; i < gSndVoiceCount; i++, v++) {
        if (v->handle == id) {
            n++;
            *(s16 *)((u8 *)v + 0xB0) = pan;
            *((u8 *)v + 0xBE) = 0xFF;
        }
    }
    return n;
}

s32 MusHandleSetFreqOffset(s32 id, f32 p) {
    SndChannel *v;
    s32 i;
    s32 n;
    if (id == 0) {
        return 0;
    }
    i = 0;
    n = 0;
    for (v = gSndVoices; i < gSndVoiceCount; i++, v++) {
        if (v->handle == id) {
            v->freqOffset = p + v->distort;
            n++;
        }
    }
    return n;
}

inline s32 MusHandleSetTempo(s32 id, s32 v) {
    s32 unused[1];
    SndChannel *p;
    s32 i;
    s32 n;
    if (id == 0) {
        return 0;
    }
    if (v <= 0) {
        v = 1;
    } else if (v >= 0x101) {
        v = 0x100;
    }
    n = 0;
    p = (SndChannel *)gSndVoices;
    for (i = 0; i < gSndVoiceCount; i++, p++) {
        if (p->handle == id) {
            n++;
            p->tempoScale = v;
            p->tempo = (p->baseTempo * v) >> 7;
        }
    }
    return n;
}

s32 MusHandleSetReverb(s32 id, s32 v) {
    s32 unused[1];
    SndChannel *p;
    s32 i;
    s32 n;
    if (id == 0) {
        return 0;
    }
    if (v < 0) {
        v = 0;
    } else if (v >= 0x80) {
        v = 0x7F;
    }
    i = 0;
    p = (SndChannel *)gSndVoices;
    for (n = 0; i < gSndVoiceCount; i++, p++) {
        if (p->handle == id) {
            n++;
            p->reverbBase = v;
            p->lastReverb = 0xFF;
        }
    }
    return n;
}

void MusPtrBankInitialize(void *arg0) {
    snd_bank_relocate();
    if (gSndBank == NULL) {
        gSndBank = arg0;
    }
}

inline void *MusPtrBankSetSingle(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x10) < 0)) {
        gSndCurBank = arg0;
    }
    return gSndCurBank;
}

inline void MusPtrBankSetCurrent(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x10) < 0)) {
        gSndBank = arg0;
    }
}

inline void *MusPtrBankGetCurrent(void) {
    return gSndBank;
}

inline s32 MusHandleGetPtrBank(s32 id) {
    s32 unused[1];
    SndChannel *v;
    s32 i;
    if (id == 0) {
        return 0;
    }
    v = gSndVoices;
    for (i = 0; i < gSndVoiceCount; i++, v++) {
        if (v->handle == id) {
            return (*(s32 *)&v->ptrBank);
        }
    }
    return 0;
}

inline void MusHandlePause(s32 arg0) {
    struct {
        u8 a;
        s32 b;
    } s;

    s.b = arg0;
    s.a = 0;
    snd_cmdq_push(&s);
}

void MusHandleUnPause(s32 arg0) {
    struct {
        u8 a;
        s32 b;
    } s;

    s.b = arg0;
    s.a = 1;
    snd_cmdq_push(&s);
}

void MusSetFxType(s32 arg0) {
    struct {
        u8 a;
        s32 b;
    } s;

    s.b = arg0;
    gMusFxType = arg0;
    s.a = 2;
    snd_cmdq_push(&s);
}

inline void MusSetFxChange(s32 arg0) {
    struct {
        u8 a;
        s32 b;
    } s;
    s32 ok = 1;

    if (arg0 == 0) {
        s.a = 2;
        s.b = gMusFxType;
        gMusFxType = s.b;
        ok = snd_cmdq_push(&s);
    }
    if (ok != 0) {
        gMusFxChange = arg0;
    }
}

typedef struct {
    s32 off;
    s32 x4;
} SeqTabEnt;
typedef struct {
    s32 n;
    s32 x4;
    s32 x8;
    s32 flags;
    s32 x10;
    s32 x14;
    SeqTabEnt e[1];
} SeqTab;
void MusFxBankInitialize(void *arg0) {
    s32 i;
    SeqTab *t = arg0;
    u8 *base = arg0;
    if (!(t->flags & 1)) {
        if (gSndSeqTable == NULL) {
            gSndSeqTable = t;
        }
        t->flags = 1;
        t->x10 = 0;
        t->x14 = (s32)(base + t->x14);
        for (i = 0; i < t->n; i++) {
            t->e[i].off = (s32)(base + t->e[i].off);
        }
    }
}

inline s32 MusFxBankNumberOfEffects(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

inline void MusFxBankSetCurrent(void *arg0) {
    gSndSeqTable = arg0;
}

inline void MusFxBankSetSingle(void *arg0) {
    gMusFxBankSingle = arg0;
}

inline void *MusFxBankGetCurrent(void) {
    return gSndSeqTable;
}

inline void MusFxBankSetPtrBank(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

inline s32 MusFxBankGetPtrBank(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

inline void MusSetScheduler(s32 arg0) {
    gMusSched = arg0;
}

inline s32 MusHandleWaveCount(s32 id) {
    SndChannel *v;
    s32 i;
    SndSub *s;
    if (id == 0) {
        return 0;
    }
    i = 0;
    for (v = gSndVoices; i < gSndVoiceCount; i++, v++) {
        if (v->handle == id) {
            if (v->song != NULL) {
                return ((SndVoice *)v)->x74->x8;
            }
            return ((SndVoice *)v)->x78->x8;
        }
    }
    return 0;
}

inline s32 MusHandleWaveAddress(s32 id) {
    SndChannel *v;
    s32 i;
    if (id == 0) {
        return 0;
    }
    i = 0;
    for (v = gSndVoices; i < gSndVoiceCount; i++, v++) {
        if (v->handle == id) {
            if (v->song != 0) {
                return ((SndVoice *)v)->x74->x20;
            }
            return ((SndVoice *)v)->x78->x14;
        }
    }
    return 0;
}

inline void MusSetMarkerCallback(M2C_UNK (*arg0)(s32, u8)) {
    gSndCallback = arg0;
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
    gSndCmdWrite = 0;
    gSndCmdRead = 0;
}

void snd_cmd_process(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0);
    switch (temp_v1) { /* irregular */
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
    s32 next;

    next = (gSndCmdWrite + 1) % gSndCmdBufSize;
    if (next == gSndCmdRead) {
        return 0;
    }
    memmove((u8 *)gSndCmdBuf + gSndCmdWrite * 8, arg0, 8);
    gSndCmdWrite = next;
    return 1;
}

s32 snd_update(void) {
    u8 *o;
    s32 i;
    f32 p;
    while (gSndCmdRead != gSndCmdWrite) {
        snd_cmd_process((u8 *)gSndCmdBuf + gSndCmdRead * 8);
        if (++gSndCmdRead == gSndCmdBufSize) {
            gSndCmdRead = 0;
        }
    }

    for (i = -4, o = (u8 *)gSndVoices; i < gSndVoiceCount - 4; i++, o += 0x13C) {
        if ((*(s32 *)((u8 *)(o) + 4)) == 0) {
            continue;
        }
        if ((*(s32 *)((u8 *)(o) + 0)) & 1) {
            continue;
        }
        if ((*(s32 *)((u8 *)(o) + 8)) != 0) {
            snd_voice_start_stop(o, i);
        }
        (*(s32 *)((u8 *)(o) + 0xC)) += *(u16 *)(o + 0x9C);
        if (*(u16 *)(o + 0x9A) != 0x7FFF) {
            while ((*(s32 *)((u8 *)(o) + 0x3C)) - (*(s32 *)((u8 *)(o) + 0xC)) < 0) {
                if ((*(s32 *)((u8 *)(o) + 4)) == 0) {
                    goto next;
                }
                snd_channel_note_on((s32 *)o, i);
            }
            if ((*(s32 *)((u8 *)(o) + 4)) == 0) {
                continue;
            }
        }
        if ((*(s32 *)((u8 *)(o) + 0x38)) != 0 && (*(s32 *)((u8 *)(o) + 0x14)) - (*(s32 *)((u8 *)(o) + 0xC)) < 0) {
            snd_fade_vol_step(o);
        }
        if ((*(s32 *)((u8 *)(o) + 0x34)) != 0 && (*(s32 *)((u8 *)(o) + 0x18)) - (*(s32 *)((u8 *)(o) + 0xC)) < 0) {
            snd_fade_pitch_step((s32 *)o);
        }
        if ((*(s32 *)((u8 *)(o) + 0x10)) != -1) {
            if (--(*(s32 *)((u8 *)(o) + 0x10)) == -1) {
                (*(s32 *)((u8 *)(o) + 0x38)) = 0;
                (*(s32 *)((u8 *)(o) + 0x34)) = 0;
                (*(s32 *)((u8 *)(o) + 0x74)) = 0;
                (*(s32 *)((u8 *)(o) + 0x78)) = 0;
                (*(s32 *)((u8 *)(o) + 0x44)) = 0;
                (*(s32 *)((u8 *)(o) + 0x8)) = 0;
                (*(s32 *)((u8 *)(o) + 0x4)) = 0;
                if ((*(u8 *)((u8 *)(o) + 0xC9)) == 0) {
                    goto store;
                }
                (*(u8 *)((u8 *)(o) + 0xC9)) = 0;
                alSynStopVoice(&gSynth, (u8 *)gSynthVoices + i * 0x1C);
            }
        }
        if ((*(u8 *)((u8 *)(o) + 0xC9)) != 0) {
            if ((*(u8 *)((u8 *)(o) + 0xC3)) != 0) {
                snd_envelope_update((s32 *)o);
            }
            if ((*(u8 *)((u8 *)(o) + 0xD4)) != 0 && (*(s32 *)((u8 *)(o) + 0x94)) - (*(s32 *)((u8 *)(o) + 0xC)) < 0) {
                snd_vibrato_step((s32 *)o);
            }
            p = *(f32 *)(o + 0x30);
            if ((*(u8 *)((u8 *)(o) + 0xD5)) != 0) {
                p += snd_lfo_sine(o);
            }
            if ((*(u8 *)((u8 *)(o) + 0xCE)) != 0) {
                p += snd_tremolo_step((s32 *)o);
            }
            if ((*(s32 *)((u8 *)(o) + 8)) == 0) {
                snd_channel_update_pitch((s32 *)o, i, p);
                snd_channel_update_vol((s32 *)o, i);
            }
        }
    store:
        *(u16 *)(o + 0xAA) = (u32)((*(s32 *)((u8 *)(o) + 0xC)) - (*(s32 *)((u8 *)(o) + 0x40))) >> 8;
    next:;
    }
    return gSndUsPerTick;
}

typedef u8 *(*ScnOp)(u8 *, u8 *);
extern ScnOp scn_ops[] __asm__("gMusCommandTable");
static inline void scn_env(u8 *c, u8 *e0) {
    s32 n;
    u8 v;
    u8 *e;
    register u8 *q asm("$2") = e0;
    asm("":"=r"(q):"0"(q));
    n = q[0];
    e = q;
    if (n == 0) {
        n = 1;
    }
    (*(u8 *)(c + 0xBF)) = n;
    (*(s32 *)(c + 0x64)) = 0x400 / n;
    (*(u8 *)(c + 0xC0)) = e[1];
    n = e[2];
    (*(u8 *)(c + 0xC6)) = n;
    v = e[3];
    (*(u8 *)(c + 0xC1)) = v;
    (*(f32 *)(c + 0x58)) = 1.0 / (f32)n * (f32)(v - (*(u8 *)(c + 0xC0)));
    n = e[4];
    (*(u8 *)(c + 0xC7)) = n;
    v = e[5];
    (*(u8 *)(c + 0xC2)) = v;
    (*(f32 *)(c + 0x5C)) = 1.0 / (f32)n * (f32)(v - (*(u8 *)(c + 0xC1)));
    n = e[6];
    (*(u8 *)(c + 0xC8)) = n;
    (*(f32 *)(c + 0x60)) = 1.0 / (f32)n;
}
void snd_channel_note_on(u8 *c, s32 ch) {
    u8 *p;
    s32 note;
    u8 v;
    u16 len;
    u8 *e;
    u8 *ins;
    u8 *kp;
    s32 n;
    u16 k;
    u16 w;
    s32 d;

    p = (*(u8 **)(c + 4));
    if (p != NULL) {
    top: {
        u8 op = *p; asm("":::"$3");
        if (op >= 0x80) {
            p = scn_ops[op & 0x7F](c, p + 1);
            if (p != NULL) goto top;
        } }
    }
    (*(u8 **)(c + 4)) = p;
    if (p != NULL) {
    (*(f32 *)(c + 0x4C)) = (*(f32 *)(c + 0x50));
    note = *(*(u8 **)(c + 4))++;
    if ((*(u8 *)(c + 0xD2)) != 0) {
        u8 vv; vv = *(*(u8 **)(c + 4))++;
        if (vv >= 0x80) {
            vv &= 0x7F;
            (*(u8 *)(c + 0xD2)) = 0;
            (*(u8 *)(c + 0xD3)) = vv;
        }
        if (note != 0x60) {
            (*(u8 *)(c + 0xBB)) = vv;
        }
    } else {
        (*(u8 *)(c + 0xBB)) = (*(u8 *)(c + 0xD3));
    }
    len = (*(u16 *)(c + 0xAC));
    { u8 lv;
    if (len != 0) {
        if ((*(u8 *)(c + 0xB7)) != 0) {
            (*(u8 *)(c + 0xB7)) = 0;
            lv = *(*(u8 **)(c + 4))++;
            if (lv < 0x80) {
                (*(u16 *)(c + 0x9A)) = lv;
            } else {
                (*(u16 *)(c + 0x9A)) = *(*(u8 **)(c + 4))++ + ((lv & 0x7F) << 8);
            }
        } else {
            (*(u16 *)(c + 0x9A)) = len;
        }
    } else {
        lv = *(*(u8 **)(c + 4))++;
        if (lv < 0x80) {
            (*(u16 *)(c + 0x9A)) = lv;
        } else {
            (*(u16 *)(c + 0x9A)) = *(*(u8 **)(c + 4))++ + ((lv & 0x7F) << 8);
        }
    }
    }
    (*(s32 *)(c + 0x40)) = (*(s32 *)(c + 0x3C));
    (*(u16 *)(c + 0xAA)) = 0;
    (*(u8 *)(c + 0xD1)) = 0;
    (*(s32 *)(c + 0x3C)) += (*(u16 *)(c + 0x9A)) << 8;
    (*(u8 *)(c + 0xD0)) = (*(u8 *)(c + 0xCF));
    if ((*(u8 **)(c + 0x74)) != NULL && (*(s32 *)(c + 0x84)) == 0 && (*(u16 **)((*(u8 **)(c + 0x74)) + 0x20))[(*(u16 *)(c + 0xAE))] == 0xFFFF) {
        note = 0x60;
    }
    if (note != 0x60) {
        kp = (*(u8 **)(c + 0x7C));
        if ((*(s32 *)(c + 0x84)) != 0) {
            (*(u16 *)(c + 0xAE)) = *(u16 *)((*(u8 **)(c + 0x84)) + note * 6);
            (*(s8 *)(c + 0xBD)) = ((*(u8 **)(c + 0x84)) + note * 6)[4] >> 1;
            scn_env(c, *(u16 *)((*(u8 **)(c + 0x84)) + note * 6 + 2) * 7 + *(u8 **)((*(u8 **)(c + 0x74)) + 0x18));
            note = ((*(u8 **)(c + 0x84)) + note * 6)[5];
        }
        if ((*(u8 *)(c + 0xD6)) == 0) {
            ((void (*)(u8 *))snd_portamento_init)(c);
        }
        if ((*(u8 *)(c + 0xD4)) != 0) {
            snd_vibrato_reset((s32 *)c);
        }
        w = (*(u16 *)(c + 0xAE));
        if ((*(u8 **)(c + 0x74)) != NULL) {
            w = (*(u16 **)((*(u8 **)(c + 0x74)) + 0x20))[w];
        } else {
            w = (*(u16 **)((*(u8 **)(c + 0x78)) + 0x14))[w];
        }
        if ((*(u8 *)(c + 0xD7)) == 0) {
            (*(s32 *)(c + 8)) = (*(s32 **)(kp + 0x2C))[w];
            if ((*(u8 *)(c + 0xC9)) != 0 && (*(u16 *)(c + 0xA0)) != 0) {
                { register s32 vv asm("$7"); register s32 zz asm("$6"); register void *aa asm("$4"); zz = 0; asm(""::"r"(zz)); vv = *(s32 *)&gSndUsPerTick; asm("");
                aa = &gSynth; asm("":"=r"(aa):"0"(aa));
                ((void (*)(void *, void *, s32, s32))alSynSetVol)(aa, ({ register s32 y asm("$5") = ch * 8; asm(""); y -= ch; y *= 4; y = (s32)gSynthVoices + y; (*(u16 *)(c + 0xA0)) = 0; y; }), zz, vv); }
            } else {
                snd_voice_start_stop(c, ch);
            }
        }
        { register u8 *tb asm("$6"); register s32 ad asm("$4"); register s32 ba asm("$5"); register s32 m asm("$3"); register s32 o1 asm("$2");
        register f32 ff asm("$f0"); register f32 fg asm("$f2"); register s32 dd asm("$4");
        tb = *(u8 **)(kp + 0x28); asm("");
        ad = w << 2; asm("");
        ba = (*(u8 *)(c + 0xBA)); asm("");
        m = (*(u8 *)(c + 0xB9)); asm("");
        o1 = 1; asm("":"=r"(o1):"0"(o1)); o1 = o1 - ba; m = m * o1; asm("");
        ad += (s32)tb;
        fg = *(f32 *)ad; asm("");
        ff = (f32)note; fg = ff + fg; asm("");
        dd = m; asm("":"=r"(dd):"0"(dd)); m &= 0x80;
        asm("");
        (*(f32 *)(c + 0x2C)) = fg;
        if (m) { o1 = dd & 0xFF; asm("":"=r"(o1):"0"(o1)); o1 -= 0x100; } else { asm(""); o1 = dd & 0xFF; }
        ff = (f32)o1; ff = fg + ff; (*(f32 *)(c + 0x2C)) = ff; asm(""); }
        v = (*(u8 *)(c + 0xCA));
        if (v != (*(u8 *)(c + 0xCC))) {
            n = (*(u8 *)(c + 0xCB));
            (*(u8 *)(c + 0xCC)) = v;
            alSynSetFXMix(&gSynth, (u8 *)gSynthVoices + ch * 0x1C, (u8)(n + (((0x80 - n) * v) >> 7)));
        }
    } else if ((*(u8 *)(c + 0xC3)) < 4) {
        (*(u8 *)(c + 0xC3)) = 4;
        (*(s8 *)(c + 0xC5)) = 1;
        (*(s32 *)(c + 0x54)) = (*(s32 *)(c + 0xC));
        (*(u8 *)(c + 0xCD)) = (*(u8 *)(c + 0xC4));
    }
    } else if ((*(u8 *)(c + 0xC9)) != 0) {
        (*(u8 *)(c + 0xC9)) = 0;
        alSynSetVol(&gSynth, (u8 *)gSynthVoices + ch * 0x1C, 0, gSndUsPerTick);
        alSynStopVoice(&gSynth, (u8 *)gSynthVoices + ch * 0x1C);
    }
}

void snd_voice_start_stop(u8 *arg0, s32 arg1) {
    if (arg0[0xC9] != 0) {
        alSynStopVoice(&gSynth, (u8 *)gSynthVoices + arg1 * 0x1C);
    }
    arg0[0xC9] = 1;
    alSynStartVoice(&gSynth, (u8 *)gSynthVoices + arg1 * 0x1C, *(s32 *)(arg0 + 8));
    *(s32 *)(arg0 + 8) = 0;
}

typedef struct { u8 p0[0x10]; s32 x10; u8 p14[8]; u32 x1C; u8 p20[0x58]; s32 x78; u8 p7C[0x22]; s16 x9E; u16 xA0; u8 pA2[0xE]; s16 xB0; u8 pB2[9]; u8 xBB; u8 xBC; u8 xBD; u8 xBE; u8 pBF[5]; u8 xC4; } SuvCh;
void snd_channel_update_vol(s32 *arg0, s32 idx) {
    SndChannel *ch = (SndChannel *)arg0;
    u32 v;
    u32 pan;

    v = (u32)(ch->volume * ch->envVol * ch->velocity * ch->volScale) >> 13;
    if (v > 0x7FFF) {
        v = 0x7FFF;
    }
    v = v * ((*(s32 *)&ch->fxBank) == 0 ? gMusSongVolume : gMusFxVolume);
    v >>= 15;
    if (ch->fadeCount != -1) {
        v = v * ch->fadeCount / ch->fadeLength;
    }
    if (v != ch->lastVol) {
        ch->lastVol = v;
        alSynSetVol(&gSynth, (u8 *)gSynthVoices + idx * 0x1C, v, gSndUsPerTick);
    }
    v = (ch->pan * ch->panScale >> 7) & 0x7F;
    if (v != ch->lastPan) {
        ch->lastPan = v;
        alSynSetPan(&gSynth, (u8 *)gSynthVoices + idx * 0x1C, v);
    }
}

// clang-format off
__asm__(".section .rodata\n.align 3\n.globl D_800C3A30\nD_800C3A30:\n.double 0.0833333333333333287\n.align 3\n.globl D_800C3A38\nD_800C3A38:\n.double 2\n.section .text\n");
// clang-format on
extern const f64 D_800C3A30;
extern const f64 D_800C3A38;
typedef struct {
    u8 p0[0x24];
    f32 x24;
    f32 x28;
    f32 x2C;
    u8 p30[0x1C];
    f32 x4C;
    f32 x50;
    u8 p54[0xAA - 0x54];
    u16 xAA;
    u8 pAC[0xB8 - 0xAC];
    u8 xB8;
    u8 pB9[2];
    u8 xBB;
} SupCh;
void snd_channel_update_pitch(s32 *arg0, s32 idx, f32 bend) {
    SndChannel *ch = (SndChannel *)arg0;
    f32 p = ch->note;

    if (ch->portaTime != 0) {
        if (ch->portaTime < ch->noteTicks) {
            ch->portaNote = p;
        } else {
            p = ch->portaFrom + (p - ch->portaFrom) / ch->portaTime * ch->noteTicks;
            ch->portaNote = p;
        }
    }
    p += bend + ch->pitchBend;
    if (p != ch->lastPitch) {
        ch->lastPitch = p;
        p = ((f32 (*)(f32))snd_semitone_ratio)(p * D_800C3A30);
        if (p > D_800C3A38) {
            p = 2.0f;
            ch->velocity = 0;
        }
        alSynSetPitch(&gSynth, (u8 *)gSynthVoices + idx * 0x1C, p);
    }
}

void snd_portamento_init(u8 *c) {
    u16 b2;
    if (*(u16 *)(c + 0x9A) != 0x7FFF) {
        b2 = *(u16 *)(c + 0xB2);
        if (b2 != 0) {
            *(s32 *)(c + 0x54) = *(s32 *)(c + 0x40) + (b2 << 8);
        } else {
            *(s32 *)(c + 0x54) = *(s32 *)(c + 0x3C) - (*(u16 *)(c + 0xB4) << 8);
        }
    } else {
        *(s32 *)(c + 0x54) = *(s32 *)(c + 0x40) + 0x7FFFFFFF;
    }
    c[0xC3] = 1;
    c[0xC4] = c[0xC0];
    c[0xC5] = c[0xBF];
}

typedef struct {
    u8 p0[0xC];
    s32 xC;
    u8 p10[0x30];
    s32 x40;
    u8 p44[0x10];
    s32 x54;
    f32 x58;
    f32 x5C;
    f32 x60;
    s32 x64;
    u8 p68[0xBF - 0x68];
    u8 xBF;
    u8 xC0;
    u8 xC1;
    u8 xC2;
    u8 xC3;
    u8 xC4;
    u8 xC5;
    u8 xC6;
    u8 xC7;
    u8 xC8;
    u8 pC9[4];
    u8 xCD;
} SeuCh;
void snd_envelope_update(s32 *arg0) {
    SndChannel *ch = (SndChannel *)arg0;
    s32 t;

    if (ch->releaseTime - ch->time < 0 && ch->envPhase < 4) {
        ch->envPhase = 4;
        ch->envCount = 1;
        ch->releaseFrom = ch->envVol;
    }
    ch->envCount = ch->envSpeed;
    switch (ch->envPhase) {
        case 1:
            t = ((u32)(ch->time - ch->noteStart) >> 8) * ch->envScale >> 10;
            if (t < ch->attackTime) {
                ch->envVol = ch->envStart + (s32)(ch->attackStep * t);
            } else {
                ch->envPhase++;
                ch->envVol = ch->envPeak;
            }
            break;
        case 2:
            t = (((u32)(ch->time - ch->noteStart) >> 8) - ch->attackTime) * ch->envScale >> 10;
            if (t < ch->decayTime) {
                ch->envVol = ch->envPeak + (s32)(ch->decayStep * t);
            } else {
                ch->envPhase++;
                ch->envVol = ch->envSustain;
            }
            break;
        case 3:
            break;
        case 4:
            t = ((u32)(ch->time - ch->releaseTime) >> 8) * ch->envScale >> 10;
            if (t < ch->envReleaseTime) {
                ch->envVol = ch->releaseFrom - (s32)(ch->releaseStep * t * ch->releaseFrom);
            } else {
                ch->envPhase++;
                ch->envVol = 0;
            }
            break;
    }
}

void snd_vibrato_reset(s32 *arg0) {
    M2C_FIELD(arg0, s8 *, 0xD9) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = (s32)M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s8 *, 0xDA) = (s8)(M2C_FIELD(arg0, u8 *, 0xBD) & 0x40);
}

void snd_vibrato_step(s32 *arg0) {
    u8 *ch = (u8 *)arg0;
    u8 step = ch[0xD4];
    u32 v;
    do {
        v = ch[0xD9] + step;
        *(s32 *)(ch + 0x94) += 0x100;
        if (v < 0x40) {
            ch[0xD9] = v;
        } else {
            ch[0xD9] = v & 0x3F;
            v >>= 6;
            if (ch[0xDA] == 0) {
                ch[0xBD] += v;
                if (ch[0xBD] >= 0x80) {
                    ch[0xBD] = 0x7F;
                    ch[0xDA] = 1;
                }
            } else {
                ch[0xBD] -= v;
                if (ch[0xBD] >= 0x80 || ch[0xBD] == 0) {
                    ch[0xBD] = 0;
                    ch[0xDA] = 0;
                }
            }
        }
    } while (*(s32 *)(ch + 0x94) - *(s32 *)(ch + 0xC) < 0);
}

f32 snd_tremolo_step(s32 *arg0) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0) - 1;
    M2C_FIELD(arg0, u8 *, 0xD0) = temp_v0;
    if (!(temp_v0 & 0xFF)) {
        if (M2C_FIELD(arg0, s8 *, 0xD1) == 0) {
            M2C_FIELD(arg0, s8 *, 0xD1) = (s8)M2C_FIELD(arg0, u8 *, 0xD8);
            M2C_FIELD(arg0, u8 *, 0xD0) = (u8)M2C_FIELD(arg0, u8 *, 0xCE);
        } else {
            M2C_FIELD(arg0, s8 *, 0xD1) = 0;
            M2C_FIELD(arg0, u8 *, 0xD0) = (u8)M2C_FIELD(arg0, u8 *, 0xCF);
        }
    }
    return (f32)M2C_FIELD(arg0, s8 *, 0xD1);
}

f32 snd_lfo_sine(u8 *arg0) {
    s32 v;
    f32 r;

    v = *(u16 *)(arg0 + 0xAA) - arg0[0xB6];
    if (v > 0) {
        r = sinf((f32)v * *(f32 *)(arg0 + 0xDC)) * *(f32 *)(arg0 + 0x20);
        *(f32 *)(arg0 + 0x68) = r;
        return r;
    }
    return 0.0f;
}

void snd_fade_vol_step(SndChannel *ch) {
    u8 c;
    do {
        ch->volTime += 0x100;
        if (--ch->volWait == 0) {
            c = *ch->volCmd++;
            if (c >= 0x80) {
                ch->volume = c & 0x7F;
                c = *ch->volCmd++;
                if (c >= 0x80) {
                    ch->volWait = (c & 0x7F) << 8;
                    ch->volWait = *ch->volCmd++ + (((c & 0x7F) << 8) + 2);
                } else {
                    ch->volWait = c + 2;
                }
            } else {
                ch->volume = c;
                ch->volWait = 1;
            }
        }
    } while (ch->volTime - ch->time < 0);
}

// clang-format off
__asm__(".section .rodata
.align 3
.globl D_800C3A40
D_800C3A40:
.double 64
.section .text
");
// clang-format on
extern const f64 D_800C3A40;
typedef struct {
    u8 p0[0xC];
    s32 xC;
    u8 p10[8];
    s32 x18;
    u8 p1C[8];
    f32 x24;
    u8 p28[0xC];
    u8 *x34;
    u8 p38[0x34];
    f32 x6C;
    f32 x70;
    u8 p74[0x30];
    u16 xA4; } FpsCh;
void snd_fade_pitch_step(s32 *arg0) {
    SndChannel *c = (SndChannel *)arg0;
    u8 v;
    s32 t;
    f32 f;
    do {
        c->bendTime += 0x100;
        if (--c->bendWait == 0) {
            v = *c->bendCmd++;
            if (v >= 0x80) {
                f = (f32)(v & 0x7F) - D_800C3A40;
                c->bendValue = f;
                c->pitchBend = f * c->bendRange;
                v = *c->bendCmd++;
                if (v >= 0x80) {
                    t = (v & 0x7F) << 8;
                    c->bendWait = t;
                    c->bendWait = *c->bendCmd++ + (t + 2);
                } else {
                    c->bendWait = v + 2;
                }
            } else {
                f = (f32)v - D_800C3A40;
                c->bendWait = 1;
                c->bendValue = f;
                c->pitchBend = f * c->bendRange;
            }
        }
    } while (c->bendTime - c->time < 0);
}

// clang-format off
__asm__(".section .rodata
.align 3
.globl D_800C3A48
D_800C3A48:
.double 0.693147180559944953
.align 3
.globl D_800C3A50
D_800C3A50:
.double 0.240226506959100999
.align 3
.globl D_800C3A58
D_800C3A58:
.double 0.055504108664821597
.align 3
.globl D_800C3A60
D_800C3A60:
.double 0.00961812910762848035
.align 3
.globl D_800C3A68
D_800C3A68:
.double 1
.align 3
.globl D_800C3A70
D_800C3A70:
.double 0.00133335581464283999
.align 3
.globl D_800C3A78
D_800C3A78:
.double 0.000154035303933816006
.align 3
.globl D_800C3A80
D_800C3A80:
.double 0.693147180559944953
.align 3
.globl D_800C3A88
D_800C3A88:
.double 0.240226506959100999
.align 3
.globl D_800C3A90
D_800C3A90:
.double 0.055504108664821597
.align 3
.globl D_800C3A98
D_800C3A98:
.double 0.00961812910762848035
.align 3
.globl D_800C3AA0
D_800C3AA0:
.double 1
.align 3
.globl D_800C3AA8
D_800C3AA8:
.double 0.00133335581464283999
.align 3
.globl D_800C3AB0
D_800C3AB0:
.double 0.000154035303933816006
.section .text
");
// clang-format on
extern const f64 D_800C3A48;
extern const f64 D_800C3A50;
extern const f64 D_800C3A58;
extern const f64 D_800C3A60;
extern const f64 D_800C3A68;
extern const f64 D_800C3A70;
extern const f64 D_800C3A78;
extern const f64 D_800C3A80;
extern const f64 D_800C3A88;
extern const f64 D_800C3A90;
extern const f64 D_800C3A98;
extern const f64 D_800C3AA0;
extern const f64 D_800C3AA8;
extern const f64 D_800C3AB0;
f32 snd_semitone_ratio(f32 x, u16 unused) {
    f32 x2;

    if (x == 0.0f) {
        return 1.0f;
    }
    if (x > 0.0f) {
        x2 = x * x;
        return x * D_800C3A80 + D_800C3AA0 + x2 * D_800C3A88 + (x2 * x) * D_800C3A90 + (x2 * x2) * D_800C3A98 +
               (x2 * x2 * x) * D_800C3AA8 + (x2 * x2 * x2) * D_800C3AB0;
    } else {
        x = -x;
        x2 = x * x;
        return D_800C3A68 / (x * D_800C3A48 + D_800C3A68 + x2 * D_800C3A50 + (x2 * x) * D_800C3A58 +
                             (x2 * x2) * D_800C3A60 + (x2 * x2 * x) * D_800C3A70 + (x2 * x2 * x2) * D_800C3A78);
    }
}

__asm__(".section .rodata\n.align 3\n.globl D_800C3AB8\nD_800C3AB8:\n.double 100\n.section .text\n");
extern const f64 D_800C3AB8;
typedef struct { s32 x0; u8 p4[4]; u8 x8; u8 x9; u8 pA[2]; s32 xC; s32 x10; } SbrEnt;
typedef struct { u8 p0[0x10]; s32 x10; u8 p14[0xC]; s32 x20; u8 *x24; u8 *x28; SbrEnt **x2C; } SbrBank;
void snd_bank_relocate(bank, off)
u8 *bank;
s32 off;
{
  SbrBank *b = (SbrBank *) bank;
  s32 i;
  s32 c;
  volatile f32 *f;
  SbrEnt *e;
  unsigned int new_var;
  s32 unused[2];
  { register s32 h asm("$2"); register s32 m asm("$3");
  h = b->x10;
  asm("");
  if (h < 0) return;
  m = 0x80000000; 
  { register s32 a0 asm("$4"); register SbrBank *a1 asm("$5"); register s32 a2 asm("$6"); a0 = (s32)&b->x24; a1 = b; a2 = 3; asm("":"=r"(h):"0"(h),"r"(a0),"r"(a1),"r"(a2)); h = h | m; b->x10 = h; ((void (*)(s32, SbrBank *, s32))snd_reloc_offsets)(a0, a1, a2); } }
  snd_reloc_offsets(b->x2C, b, b->x20);
  for (i = 0; i < b->x20; i++)
  {
    f = &((volatile f32 *) b->x28)[i];
    c = *((u8 *) f);
    c = (c & 0x80) ? ((c & 0xFF) - 0x100) : (c & ((unsigned long long) 0xFF));
    { register f32 q asm("$f2"); register f64 dd asm("$f0"); q = (f32) c; dd = q; dd = dd / D_800C3AB8; *f = dd; }
    { register s32 w asm("$2"); register s32 v asm("$3"); w = b->x24[i] - 0x30; v = w; w = w & 0x80; asm("":"=r"(w):"0"(w));
    { register s32 o asm("$2"); f32 t; if (w) { o = v & 0xFF; asm("":"=r"(o):"0"(o)); o = o - 0x100; } else o = v & 0xFF; { register f32 t2 asm("$f2"); t2 = (f32) o; asm(""::"f"(t2):"memory"); *f = *f + t2; } } }
    { register SbrEnt *e asm("$4"); e = b->x2C[i];
    if (e->x9 == 0)
    {
      new_var = (s32) bank;
      { register s32 a asm("$3"); a = e->x0;
      if ((a & 0xFF000000) != 0xFF000000)
      {
        a = a + off; e->x0 = a;
      } }
      b->x2C[i]->x9 = 1;
      { register SbrEnt *e asm("$3"); e = b->x2C[i];
      if (e->xC != 0)
      {
        e->xC += new_var;
      }
      e = b->x2C[i];
      if (e->x8 == 0)
      {
        e->x10 += (s32) bank;
      } }
    } }
  }

  osWritebackDCacheAll();
}

s32 snd_random(s32 arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;

    var_a2 = 0;
    do {
        temp_a1 = gSndRandomSeed * 2;
        temp_v0 = gSndRandomSeed & 0x48000000;
        temp_v1 = (temp_v0 == 0x48000000) | (temp_v0 == 0x08000000);
        gSndRandomSeed = temp_a1;
        var_a2 += 1;
        if (temp_v1 != 0) {
            gSndRandomSeed = temp_a1 | 1;
        }
    } while (var_a2 < 8);
    return (s32)((f32)arg0 * (((f32)gSndRandomSeed / 65536.0f) / 65536.0f));
}

typedef struct {
    u8 p0[4]; s32 x4; u8 p8[8]; s32 x10; u8 p14[0x14]; f32 x28; u8 p2C[0x2C];
    f32 x58; f32 x5C; f32 x60; u8 p64[8]; f32 x6C; u8 p70[0xC]; void *x7C; u8 p80[0x18];
    u16 x98; u16 x9A; u16 x9C; u16 x9E; u16 xA0; u16 xA2; u16 xA4; u8 pA6[2]; u16 xA8; u8 pAA[6]; u16 xB0; u8 pB2[0xA];
    u8 xBC, xBD, xBE, xBF, xC0, xC1, xC2, xC3, xC4, xC5, xC6, xC7, xC8, xC9, xCA, xCB, xCC; u8 pCD[6]; u8 xD3;
} ScrCh;
void snd_channel_reset(p)
u8 *p;
{
  SndChannel *ch = (SndChannel *) p;
  u32 i;
  register s32 t asm("a0");
  void *b;
  u8 keep;
  keep = ch->playing;
  (*(s32 *)&ch->cmd) = 0;
  for (i = 0; i <= (0x13C - 1); i++)
  {
    *(p++) = 0;
  }

  ch->lastReverb = 0xFF;
  ch->lastPan = 0xFF;
  t = 0x6000 / gSndTickRate;
  ch->defaultVelocity = 0x7F;
  ch->volume = 0x7F;
  ch->envPeak = 0x7F;
  ch->decayTime = 0xFF;
  ch->pan = 0x40;
  ch->envSpeed = 1;
  ch->envSustain = 0x7F;
  ch->attackTime = 1;
  ch->envReleaseTime = 0xF;
  ch->lastVol = 0xFFFF;
  ch->noteLength = 1;
  ch->volWait = 1;
  ch->bendWait = 1;
  ch->fadeCount = -1;
  ch->volScale = 0x80;
  ch->panScale = 0x80;
  ch->tempoScale = 0x80;
  ch->lastPitch = 99.9f;
  ch->bendRange = 0.03125f;
  ch->attackStep = 1.0f;
  ch->decayStep = 0.003921569f;
  ch->releaseStep = 0.06666667f;
  ch->baseTempo = t;
  ch->tempo = t;
  b = gSndCurBank;
  if (b == 0)
  {
    b = gSndBank;
  }
  ch->ptrBank = b;
  ch->playing = keep;
}

typedef struct {
    u8 p0[4];
    s32 x4;
    u8 p8[0x40];
    s32 x48;
    u8 p4C[0x28];
    s32 x74;
    s32 x78;
    u8 p7C[4];
    s32 x80;
    u8 p84[0x13C - 0x84]; } SffcV;
s32 snd_find_free_channel(s32 *bank, s32 id) {
    s32 i;
    SndChannel *v;
    s32 bi;
    s32 best;

    if (id < 0) {
        v = (SndChannel *)gSndVoices;
        for (i = 0; i < 4; i++, v++) {
            if ((*(s32 *)&v->cmd) == 0) {
                return i;
            }
        }
    }
    i = 4;
    v = (SndChannel *)gSfxVoices;
    for (; i < gSndVoiceCount; i++, v++) {
        if ((*(s32 *)&v->cmd) == 0) {
            return i;
        }
    }
    i = 4;
    v = (SndChannel *)gSfxVoices;
    best = 0x7FFFFFFF;
    bi = 3;
    for (; i < gSndVoiceCount; i++, v++) {
        if ((*(s32 *)&v->fxBank) != 0 && v->priority <= best) {
            best = v->priority;
            bi = i;
        }
    }
    if (bi >= 4) {
        return bi;
    }
    i = 4;
    v = (SndChannel *)gSfxVoices;
    for (; i < gSndVoiceCount; i++) {
        if ((*(s32 *)&v->fxBank) == 0 && (*(s32 *)&v->song) != (s32)bank) {
            return i;
        }
    }
    i = 4;
    v = (SndChannel *)gSfxVoices;
    for (; i < gSndVoiceCount; i++, v++) {
        if ((*(s32 *)&v->song) == (s32)bank && ((s32 *)bank[3])[id] == (*(s32 *)&v->cmdStart)) {
            return i;
        }
    }
    return id % (gSndVoiceCount - 4) + 4;
}

inline void snd_reloc_offsets(s32 *arg0, s32 arg1, s32 arg2) {
    s32 pad;
    s32 temp;
    s32 i;

    for (i = 0; i < arg2; arg0++) {
        temp = *arg0;
        i++;
        if (temp != 0) {
            *arg0 = temp + arg1;
        }
    }
}

s32 snd_channel_start_sfx(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 t;
    s32 id;

    snd_channel_reset();
    id = gSndNextHandle;
    *(s16 *)(arg0 + 0xA6) = arg2;
    *(u8 **)(arg0 + 0x78) = arg1;
    *(s16 *)(arg0 + 0x9E) = arg3;
    *(s16 *)(arg0 + 0xB0) = arg4;
    *(s32 *)(arg0 + 0x44) = id;
    *(s32 *)(arg0 + 0x48) = arg5;
    t = *(s32 *)(arg1 + 0x10);
    gSndNextHandle = id + 1;
    if (t != 0) {
        *(s32 *)(arg0 + 0x7C) = t;
    }
    *(s32 *)(arg0 + 4) = *(s32 *)(arg0 + 0x80) = *(s32 *)((arg2 << 3) + arg1 + 0x18);
    return *(s32 *)(arg0 + 0x44);
}

typedef struct {
    s32 a;
    s32 b; } ScpsE;
typedef struct {
    u8 p[0x10];
    s32 x10;
    u8 p14[4];
    ScpsE e[1]; } ScpsB;
s32 snd_channel_play_sfx(ScpsB *bank, s32 id, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
    u8 *v;
    u8 *best;
    s32 pri;
    s32 t;
    s32 n;

    if (arg4 == -1) {
        arg4 = bank->e[id].b;
    }
    pri = arg4 + 1;
    i = 4;
    v = (u8 *)gSfxVoices;
    for (; i < gSndVoiceCount; i++, v += 0x13C) {
        if (*(s32 *)(v + 4) == 0) {
            snd_channel_reset(v);
            n = gSndNextHandle;
            *(s16 *)(v + 0xA6) = id;
            *(ScpsB **)(v + 0x78) = bank;
            *(s16 *)(v + 0x9E) = arg2;
            *(s16 *)(v + 0xB0) = arg3;
            *(s32 *)(v + 0x48) = arg4;
            *(s32 *)(v + 0x44) = n;
            t = bank->x10;
            gSndNextHandle = n + 1;
            if (t != 0) {
                *(s32 *)(v + 0x7C) = t;
            }
            *(s32 *)(v + 4) = *(s32 *)(v + 0x80) = bank->e[id].a;
            return *(s32 *)(v + 0x44);
        }
        if (*(s32 *)(v + 0x78) != 0 && *(s32 *)(v + 0x48) < pri) {
            pri = *(s32 *)(v + 0x48);
            best = v;
        }
    }
    if (pri < arg4) {
        snd_channel_reset(best);
        n = gSndNextHandle;
        *(s16 *)(best + 0xA6) = id;
        *(ScpsB **)(best + 0x78) = bank;
        *(s16 *)(best + 0x9E) = arg2;
        *(s16 *)(best + 0xB0) = arg3;
        *(s32 *)(best + 0x48) = arg4;
        *(s32 *)(best + 0x44) = n;
        t = bank->x10;
        gSndNextHandle = n + 1;
        if (t != 0) {
            *(s32 *)(best + 0x7C) = t;
        }
        *(s32 *)(best + 4) = *(s32 *)(best + 0x80) = bank->e[id].a;
        return *(s32 *)(best + 0x44);
    }
    return 0;
}

typedef struct { u8 p0[4]; s32 n; u8 p8[4]; s32 *trk; s32 *loop; s32 *vol; u8 p18[0xC]; s32 start; s32 init; } SssSeq;
static inline void sss_rel(s32 *arg0, s32 arg1, s32 arg2) { s32 i; s32 *p; s32 b; s32 t; b = arg1; i = 0; if (i < arg2) { p = arg0; do { t = *p; i++; if (t != 0) *p = t + b; p++; } while (i < arg2); } }
s32 snd_start_sequence(u8 *seq)
{
  s32 *new_var;
  SssSeq *s = (SssSeq *) seq;
  s32 n = s->n;
  s32 id;
  s32 i;
  u8 *ch;
  if (s->init == 0)
  {
    s->init = 1;
    sss_rel((s32 *) (&s->trk), (s32) s, 7);
    sss_rel(s->trk, (s32) seq, n);
    sss_rel(s->loop, (s32) seq, n);
    sss_rel(s->vol, (s32) seq, n);
  }
  id = gSndNextHandle++;
  ch = ((u8 *) gSndVoices) + (((s32 (*)(void *, s32)) snd_find_free_channel)(s, -1) * 0x13C);
  ((void (*)(void *)) snd_channel_reset)(ch);
  ch[0xD2] = 1;
  *((SssSeq **) (ch + 0x74)) = s;
  *((u32 *) ch) |= 3;
  *((s32 *) (ch + 4)) = (*((s32 *) (ch + 0x80)) = s->start);
  *((s32 *) (ch + 0x44)) = id;
  for (i = 0; i < n; i++)
  {
    if (s->trk[i] != 0)
    {
      ch = ((u8 *) gSndVoices) + (((s32 (*)(void *, s32)) snd_find_free_channel)(s, i) * 0x13C);
      ((void (*)(void *)) snd_channel_reset)(ch);
      ch[0xD2] = 1;
      *((SssSeq **) (ch + 0x74)) = s;
      *((u32 *) ch) |= 1;
      *((s32 *) (ch + 0x38)) = (*((s32 *) (ch + 0x8C)) = s->loop[i]);
      *((s32 *) (ch + 0x34)) = (*((s32 *) (ch + 0x88)) = s->vol[i]);
      *((s32 *) (ch + 4)) = (*((s32 *) (ch + 0x80)) = s->trk[i]);
      *((s32 *) (ch + 0x44)) = id;
    }
  }

  gSndCurBank = 0;
  return id;
}

void snd_stop_by_id(s32 id, s32 mask, s32 bits) {
    SndChannel *v;
    s32 i;
    i = 0;
    for (v = gSndVoices; i < gSndVoiceCount; i++, v++) {
        if (v->handle == id) {
            v->flags = (v->flags & mask) | bits;
        }
    }
}

s32 Fstop(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return 0;
}

u8 *Fwave(u8 *arg0, u8 *arg1) {
    s32 v;

    v = *arg1++;
    if (v & 0x80) {
        v = *arg1++ | ((v & 0x7F) << 8);
    }
    *(s16 *)(arg0 + 0xAE) = v;
    return arg1;
}

u8 *Fport(u8 *arg0, u8 *arg1) {
    u8 v = *arg1++;

    arg0[0xB8] = v;
    if (v != 0) {
        *(f32 *)(arg0 + 0x50) = *(f32 *)(arg0 + 0x2C);
    }
    return arg1;
}

s32 Fportoff(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xB8) = 0;
    return arg1;
}

// clang-format off
__asm__(".section .rodata\n.align 3\n.globl D_800C3AC0\nD_800C3AC0:\n.double 1\n.section .text\n");
// clang-format on
extern const f64 D_800C3AC0;
u8 *Fdefa(u8 *ch, u8 *cmd) {
    u8 n;
    u8 v;

    n = *cmd++;
    if (n == 0) {
        n = 1;
    }
    ch[0xBF] = n;
    *(s32 *)(ch + 0x64) = 0x400 / n;
    ch[0xC0] = *cmd++;
    n = *cmd++;
    ch[0xC6] = n;
    v = *cmd++;
    *(f32 *)(ch + 0x58) = D_800C3AC0 / (f32)n * (f32)(v - ch[0xC0]);
    ch[0xC1] = v;
    n = *cmd++;
    ch[0xC7] = n;
    v = *cmd++;
    *(f32 *)(ch + 0x5C) = D_800C3AC0 / (f32)n * (f32)(v - ch[0xC1]);
    ch[0xC2] = v;
    n = *cmd++;
    ch[0xC8] = n;
    *(f32 *)(ch + 0x60) = D_800C3AC0 / (f32)n;
    return cmd;
}

u8 *Ftempo(u8 *ch, u8 *cmd) {
    s32 unused[1];
    s32 v = ((*cmd++ * 0x6000) / 120) / gSndTickRate;
    s32 scaled = (v * *(s16 *)(ch + 0x98)) >> 7;
    s32 i;
    s32 n;
    SndChannel *p;
    if (*(s32 *)(ch + 0x78) != 0) {
        *(s16 *)(ch + 0x9C) = v;
    } else {
        p = (SndChannel *)gSndVoices;
        for (i = 0; i < gSndVoiceCount; i++, p++) {
            if ((*(s32 *)&p->song) == *(s32 *)(ch + 0x74)) {
                p->baseTempo = v;
                p->tempo = scaled;
            }
        }
    }
    return cmd;
}

void *Fcutoff(void *arg0, u8 *arg1) {
    u8 v = *arg1;
    M2C_FIELD(arg0, s16 *, 0xB2) = 0;
    M2C_FIELD(arg0, s16 *, 0xB4) = v;
    return arg1 + 1;
}

u8 *Fendit(u8 *arg0, u8 *arg1) {
    s32 hi;
    s32 v;

    hi = *arg1++;
    v = *arg1++;
    *(s16 *)(arg0 + 0xB4) = 0;
    *(s16 *)(arg0 + 0xB2) = v | (hi << 8);
    return arg1;
}

// clang-format off
__asm__(
    ".section .rodata
"
    ".align 3
"
    ".globl D_800C3AC8
"
    "D_800C3AC8:
"
    ".double 50
"
    ".align 3
"
    ".globl D_800C3AD0
"
    "D_800C3AD0:
"
    ".double 6.28318520000000014
"
    ".section .text
"
);
// clang-format on

u8 *Fvibup(u8 *ch, u8 *cmd) {
    ch[0xB6] = *cmd++;
    ch[0xD5] = *cmd++;
    *(f32 *)(ch + 0x20) = (f32)*cmd / D_800C3AC8;
    *(f32 *)(ch + 0xDC) = D_800C3AD0 / (f32)ch[0xD5];
    return cmd + 1;
}

// clang-format off
__asm__(".section .rodata\n.align 3\n.globl D_800C3AD8\nD_800C3AD8:\n.double 6.28318520000000014\n.align 3\n.globl D_800C3AE0\nD_800C3AE0:\n.double 50\n.section .text\n");
// clang-format on
extern const f64 D_800C3AD8;
extern const f64 D_800C3AE0;

u8 *Fvibdown(u8 *ch, u8 *cmd) {
    f32 a;
    f32 b;
    ch[0xB6] = *cmd++;
    *(volatile u8 *)(ch + 0xD5) = *cmd++;
    a = D_800C3AD8 / (f32) * (volatile u8 *)(ch + 0xD5);
    b = -(f32)*cmd / D_800C3AE0;
    *(f32 *)(ch + 0xDC) = a;
    *(f32 *)(ch + 0x20) = b;
    return cmd + 1;
}

s32 Fviboff(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD5) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return arg1;
}

u8 *Flength(u8 *arg0, u8 *arg1) {
    s32 v;

    v = *arg1++;
    if (v >= 0x80) {
        v &= 0x7F;
        v <<= 8;
        v |= *arg1++;
    }
    *(s16 *)(arg0 + 0xAC) = v;
    return arg1;
}

s32 Fignore(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xB7) = 1;
    return arg1;
}

void *Ftrans(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xB9) = (u8)*arg1;
    return arg1 + 1;
}

s32 Fignore_trans(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xBA) = 1;
    return arg1;
}

// clang-format off
__asm__(
    ".section .rodata
"
    ".align 3
"
    ".globl D_800C3AE8
"
    "D_800C3AE8:
"
    ".double 100
"
    ".section .text
"
);
// clang-format on

u8 *Fdistort(u8 *ch, u8 *cmd) {
    s32 v = *cmd++;
    f32 bend;
    if (v & 0x80) {
        v |= ~0xFF;
    }
    bend = (f32)v / D_800C3AE8;
    *(f32 *)(ch + 0x30) = *(f32 *)(ch + 0x30) - *(f32 *)(ch + 0x90) + bend;
    *(f32 *)(ch + 0x90) = bend;
    return cmd;
}

s32 Fenvoff(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD6) = 1;
    return arg1;
}

s32 Fenvon(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD6) = 0;
    return arg1;
}

s32 Ftroff(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD7) = 1;
    return arg1;
}

s32 Ftron(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD7) = 0;
    return arg1;
}

u8 *Ffor(SndChannel *c, u8 *p) {
    u8 d = c->loopDepth;
    c->loopCount[d] = *p++;
    c->loopCmd[d] = p;
    c->loopVolCmd[d] = c->volCmd;
    c->loopBendCmd[d] = c->bendCmd;
    c->loopVolume[d] = c->volume;
    c->loopBend[d] = c->bendValue;
    c->loopVolWait[d] = c->volWait;
    c->loopBendWait[d] = c->bendWait;
    c->loopDepth++;
    return p;
}

typedef struct {
    u8 p0[0x24];
    f32 x24;
    u8 p28[0xC];
    s32 x34;
    s32 x38;
    u8 p3c[0x30];
    f32 x6C;
    f32 x70;
    u8 p74[0x2E];
    u16 xA2;
    u16 xA4;
    u8 pA6[0x16];
    u8 xBC;
    u8 pBD[0x1E];
    u8 xDB;
    u8 pDC[4];
    u8 *xE0[4];
    s32 xF0[4];
    s32 x100[4];
    u16 x110[4];
    u16 x118[4];
    u8 x120[4];
    u8 x124[4];
    f32 x128[4]; } SeqLoopCh;
u8 *Fnext(SndChannel *ch, u8 *cmd) {
    s32 i = ch->loopDepth - 1;
    u8 n = ch->loopCount[i];
    if (n != 0xFF) {
        if ((ch->loopCount[i] = n - 1) == 0) {
            ch->loopDepth = i;
            i = -1;
        }
    }
    if (i >= 0) {
        cmd = ch->loopCmd[i];
        (*(s32 *)&ch->volCmd) = ch->loopVolCmd[i];
        (*(s32 *)&ch->bendCmd) = ch->loopBendCmd[i];
        ch->volume = ch->loopVolume[i];
        ch->bendValue = ch->loopBend[i];
        ch->volWait = ch->loopVolWait[i];
        ch->bendWait = ch->loopBendWait[i];
        ch->pitchBend = ch->bendValue * ch->bendRange;
    }
    return cmd;
}

u8 *Fwobble(u8 *arg0, u8 *arg1) {
    arg0[0xD8] = *arg1++;
    arg0[0xCE] = *arg1++;
    arg0[0xCF] = *arg1++;
    return arg1;
}

s32 Fwobbleoff(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    return arg1;
}

s32 Fvelon(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD2) = 1;
    return arg1;
}

s32 Fveloff(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD2) = 0;
    return arg1;
}

void *Fvelocity(void *arg0, u8 *arg1) {
    u8 v = *arg1;
    M2C_FIELD(arg0, s8 *, 0xD2) = 0;
    M2C_FIELD(arg0, u8 *, 0xD3) = v;
    return arg1 + 1;
}

void *Fpan(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s8 *, 0xBD) = (s8)((u8)*arg1 >> 1);
    return arg1 + 1;
}

s32 Fstereo(s32 arg0, s32 arg1) {
    return arg1 + 2;
}

u8 *Fdrums(u8 *arg0, u8 *arg1) {
    s32 v;

    v = *arg1++;
    if (v >= 0x80) {
        v &= 0x7F;
        v <<= 8;
        v |= *arg1++;
    }
    *(s32 *)(arg0 + 0x84) = *(s32 *)(*(u8 **)(arg0 + 0x74) + 0x1C) + v * 6;
    return arg1;
}

s32 Fdrumsoff(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return arg1;
}

s32 Fprint(s32 arg0, s32 arg1) {
    return arg1 + 1;
}

u8 *Fgoto(u8 *ch, u8 *cmd) {
    s32 a = *cmd++ << 8;
    s32 b;
    a += *cmd++;
    b = *cmd++ << 8;
    b += *cmd++;
    *(s16 *)(ch + 0xA2) = 1;
    *(s32 *)(ch + 0x38) = *(s32 *)(ch + 0x8C) + b;
    b = *cmd++ << 8;
    b += *cmd++;
    *(s16 *)(ch + 0xA4) = 1;
    *(s32 *)(ch + 0x34) = *(s32 *)(ch + 0x88) + b;
    return (u8 *)(*(s32 *)(ch + 0x80) + a);
}

void *Freverb(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xCA) = (u8)*arg1;
    return arg1 + 1;
}

u8 *FrandNote(u8 *arg0, u8 *arg1) {
    arg0[0xB9] = snd_random(*arg1++);
    arg0[0xB9] += *arg1++;
    return arg1;
}

u8 *FrandVolume(u8 *arg0, u8 *arg1) {
    arg0[188] = snd_random(*arg1++);
    arg0[188] += *arg1++;
    return arg1;
}

u8 *FrandPan(u8 *arg0, u8 *arg1) {
    arg0[189] = snd_random(*arg1++);
    arg0[189] += *arg1++;
    return arg1;
}

void *Fvolume(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xBC) = (u8)*arg1;
    return arg1 + 1;
}

u8 *Fstartfx(u8 *ch, u8 *cmd) {
    SndChannel *v;
    s32 id;
    s32 i;
    s32 n;
    s32 k;
    n = *cmd++;
    if (n >= 0x80) {
        n = ((n & 0x7F) << 8) + *cmd++;
    }
    k = ++*(s32 *)(ch + 0x48);
    id = ((s32 (*)(void *, s32, s32, s32, s32))snd_channel_play_sfx)(*(void **)(ch + 0x78), n, *(s16 *)(ch + 0x9E),
                                                                     *(s16 *)(ch + 0xB0), k);
    --*(s32 *)(ch + 0x48);
    if (id != 0) {
        i = 0;
        for (v = gSndVoices; i < gSndVoiceCount; i++, v++) {
            if (v->handle == id) {
                v->handle = *(s32 *)(ch + 0x44);
                ((SndVoice *)v)->x7C = *(s32 *)(ch + 0x7C);
            }
        }
    }
    return cmd;
}

// clang-format off
__asm__(".section .rodata\n.align 3\n.globl D_800C3AF0\nD_800C3AF0:\n.double 0.015625\n.double 0\n.section .text\n");
// clang-format on
extern const f64 D_800C3AF0;

u8 *Fbendrange(u8 *ch, u8 *p) {
    f32 d = (f32)*p * D_800C3AF0;
    *(f32 *)(ch + 0x6C) = d;
    *(f32 *)(ch + 0x24) = *(f32 *)(ch + 0x70) * d;
    return p + 1;
}

void *Fsweep(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xD4) = (u8)*arg1;
    return arg1 + 1;
}

u8 *Fchangefx(u8 *arg0, u8 *arg1) {
    s32 c = *arg1++;

    if (gMusFxChange == 1) {
        amFxChange(c);
    }
    return arg1;
}

u8 *Fmarker(s32 *ch, u8 *cmd) {
    u8 a = *cmd++;
    s32 v = *cmd++;
    if (v & 0x80) {
        v = ((v & 0x7F) << 8) | *cmd++;
    }
    if ((ch[0] & 3) == 2 && gSndCallback != NULL) {
        gSndCallback(ch[0x11], a);
    }
    return cmd;
}

s32 Flength0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    return arg1;
}

// clang-format off
asm(".balign 16");
// clang-format on
