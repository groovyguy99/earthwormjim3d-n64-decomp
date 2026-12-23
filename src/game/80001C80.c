#include "common.h"

#include "m2c_macros.h"
s32 MusStartEffect2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);                        /* extern */
M2C_UNK MusHandleStop(s32, M2C_UNK);                                               /* extern */
M2C_UNK MusHandleSetFreqOffset(s32, M2C_UNK);                                              /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, u32 *, s32, M2C_UNK *); /* extern */
void osInvalDCache(void *, s32);
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK __osMotorAccess(M2C_UNK *, M2C_UNK);     /* extern */
s32 osMotorInit(s32 *, M2C_UNK *, s32);          /* extern */
void music_stream_select(s32 arg0);
void rumble_motor_stop(); /* static */
extern u8 gMusicStreamRestart;
typedef struct {
    u32 start;
    s32 len;
} StreamEnt;
extern StreamEnt gCutEventDefs[];
typedef struct {
    u32 rem;
    s32 len;
    u32 start;
    u32 pos;
    u16 x6C;
    u16 vol;
    u8 active;
    u8 p15;
    u16 x16;
    u16 x18;
    u8 p1A[2];
    void *x1C;
} VssState;
typedef struct {
    u8 buf[0xCDC];
    VssState st;
} MsdBuf;
extern MsdBuf msd_buf __asm__("D_800D8F80");
extern u8 gCutSequences;
extern s32 gStreamHandle;
extern u8 gStreamPlaying;
extern s16 gRumblePresent;
extern u16 gRumbleMode;
extern s16 gRumbleTime;
extern s16 gRumbleDuration;
extern u16 gRumbleLevel;
extern u16 gRumblePeriod;
extern s16 gRumbleStart;
extern s16 gRumbleEnd;
extern M2C_UNK gRumblePfs;
extern s32 D_800D40F0;
extern s32 gStreamBuffer;
extern s32 gStreamBufferSize;
extern u16 D_800D9C58;
extern u32 D_800D9C5C;
extern s32 D_800D9C60;
extern u32 gCutsceneTime;
extern u32 gCutsceneStartTime;
extern u16 D_800D9C6C;
extern u16 D_800D9C6E;
extern u8 D_800D9C70;
extern u16 gCutsceneSeq;
extern u16 gCutsceneEvent;
extern M2C_UNK *D_800D9C78;
extern u32 D_800E1A78;
extern s32 D_800E1A7C;
extern u32 D_800E1A80;
extern u32 D_800E1A84;
extern u16 D_800E1A88;
extern u16 D_800E1A8A;
extern u8 D_800E1A8C;
extern u16 gMusicStreamId;
extern u16 D_800E1A90;
extern M2C_UNK gStreamDmaIoMesg;
extern M2C_UNK gStreamDmaQueue;
extern M2C_UNK D_800EA3D0;
extern M2C_UNK D_CACCF0;

typedef struct { s32 x0; s32 x4; u8 b8; u8 p9[3]; struct { s32 x0; s32 x4; } *xC; } MsiObj;
typedef struct { u8 p0[0x2C]; MsiObj **objs; } MsiCfg;
void music_stream_init(MsiCfg *cfg) {
    s32 k = 0;
    s32 j;
    s32 i;
    s32 *p;

    for (j = 0; j < 0x30; j++) {
        for (i = 0; i < 16; i++) {
            ((s16 *)&D_800EA3D0)[k++] = (j * 24 + 64) * (i - 7);
        }
    }
    msd_buf.st.x1C = msd_buf.buf + 0x10;
    (*cfg->objs)->b8 = 1;
    (*cfg->objs)->xC->x4 = 300;
    (*cfg->objs)->x4 = 10000;
    p = &(*cfg->objs)->x0;
    gStreamBuffer = *p;
    gStreamBufferSize = 800;
    D_800D9C5C = 0x0FFFFFFF;
    gStreamPlaying = 0;
    gCutsceneSeq = 0;
    gCutsceneEvent = 0;
    music_stream_select(gCutSequences - 1);
}

void music_stream_play(u16 id) {
    u8 *playing = &gStreamPlaying;
    s32 h;
    if (*playing) {
        *playing = 0;
        MusHandleStop(gStreamHandle, 0);
    }
    gMusicStreamId = id;
    D_800E1A90 = 0;
    ((void (*)(s32))music_stream_select)(playing[(id * (h = 130)) - 0x8AA] - 1);
    h = MusStartEffect2(0, 0, 0x7F, 1, -1);
    gStreamHandle = h;
    ((void (*)(s32, f32))MusHandleSetFreqOffset)(h, -12.0f);
    *playing = 1;
    gMusicStreamRestart = 1;
}

extern VssState mss_state __asm__("D_800E1A78");
void music_stream_select(s32 i) {
    mss_state.len = gCutEventDefs[i].len;
    mss_state.start = gCutEventDefs[i].start;
    gMusicStreamRestart = 1;
    mss_state.x6C = 0;
    mss_state.vol = 0x80;
    mss_state.active = 1;
    mss_state.pos = gCutEventDefs[i].start;
    mss_state.rem = 0x0FFFFFFF;
}

extern u8 msd_rom[] __asm__("D_CACCF0");
void music_stream_dma(u32 off)
{
  u32 n;
  u32 a;
  u32 end;
  u32 new_var;
  register u32 r asm("$2"); 
  asm("":::"$16");
  a = off & ~1; asm(""::"r"(a)); r = (u32)msd_rom; asm("":"=r"(r):"0"(r)); off = new_var = a + r;
  n = 0x800;
  if ((msd_buf.st.pos + msd_buf.st.len) < (a + 0x800))
  {
    n = (msd_buf.st.pos + msd_buf.st.len) - a;
    n += n & 1;
  }
  n += 0x20;
  new_var = n;
  ((void (*)(void *, s32)) osInvalDCache)(msd_buf.buf, new_var);
  ((s32 (*)(void *, s32, s32, u32, void *, u32, void *)) osPiStartDma)(&gStreamDmaIoMesg, 0, 0, off, msd_buf.buf, new_var, &gStreamDmaQueue);
  ((s32 (*)(void *, void *, s32)) osRecvMesg)(&gStreamDmaQueue, 0, 1);
  msd_buf.st.rem = a;
}

extern VssState vss_state __asm__("D_800D9C5C");
inline void voice_stream_select(s32 i) {
    vss_state.len = gCutEventDefs[i].len;
    vss_state.start = gCutEventDefs[i].start;
    vss_state.x6C = 0;
    vss_state.vol = 0x80;
    vss_state.active = 1;
    vss_state.pos = gCutEventDefs[i].start;
    vss_state.rem = 0x0FFFFFFF;
}

static inline void sdc_dma(void) {
    u32 a;
    register u32 c asm("$16");
    u32 rom; u32 e; register u8 *bf asm("$17");
    a = msd_buf.st.start;
    a -= a & 1;
    rom = a + (u32)&D_CACCF0;
    {
    register u32 e asm("$4"); register u32 l asm("$3"); register u32 lim asm("$2");
    e = msd_buf.st.pos; l = msd_buf.st.len; asm(""::"r"(rom)); lim = a + 0x800; asm(""); e = e + l;
    c = 0x800;
    if (e < lim) {
        c = e - a;
        c += c & 1;
    }
    }
    { register u8 *a0 asm("$4"); bf = msd_buf.buf; a0 = bf; asm(""::"r"(a0)); c += 0x20; osInvalDCache(a0, c); }
    {
    register M2C_UNK *mq asm("$16"); register void *a3 asm("$7"); register s32 a1 asm("$5"); register s32 a2 asm("$6"); register M2C_UNK *a0 asm("$4"); register s32 *sp asm("$29");
    a0 = &gStreamDmaIoMesg; asm(""); a1 = 0; asm(""); a2 = 0; asm(""::"r"(a0),"r"(a1),"r"(a2)); sp[5] = c; asm(""); mq = &gStreamDmaQueue; asm(""::"r"(mq)); a3 = (void *)rom; asm(""); sp[4] = (s32)bf; asm(""); sp[6] = (s32)mq;
    ((void (*)(M2C_UNK *, s32, s32, void *))osPiStartDma)(a0, a1, a2, a3);
    }
    osRecvMesg(&gStreamDmaQueue, 0, 1);
    msd_buf.st.rem = a;
}
s16 *stream_dma_callback(u16 n) {
    u32 idx;
    register u32 b asm("$13");
    register s32 t asm("$10");
    register u8 *base asm("$5");
    register s32 nn asm("$3");
    u32 nib;
    s32 d;
    s32 s;
    s32 sg;
    u8 *tb;
    u32 a;
    u32 c;
    s32 dmy[10];

    (void)&dmy;
    if (gMusicStreamRestart != 0) {
        gMusicStreamRestart = 0;
        msd_buf.st.active = mss_state.active;
        msd_buf.st.x16 = mss_state.x16;
        msd_buf.st.x18 = mss_state.x18;
        msd_buf.st.len = mss_state.len;
        msd_buf.st.start = mss_state.start;
        msd_buf.st.x6C = mss_state.x6C;
        msd_buf.st.vol = mss_state.vol;
        msd_buf.st.pos = mss_state.pos;
        msd_buf.st.rem = mss_state.rem;
    }
    if (msd_buf.st.start + (n >> 1) + 5 > msd_buf.st.rem + 0x800 || msd_buf.st.start < msd_buf.st.rem) {
        sdc_dma();
    }
    base = (u8 *)&gCutsceneTime; asm("":"=r"(base):"0"(base));
    {
    register s32 v asm("$2"); register s32 q asm("$3");
    idx = *(u32 *)base; asm(""); q = D_800D9C5C; asm(""); v = D_800D9C58; asm("");
    idx = idx - q; asm(""); nn = n; asm(""); v = v + nn; asm("");
    if (v >= 0x209) {
        D_800D9C58 = 0;
    }
    asm("");
    v = (s32)D_800D9C78; asm(""); v = v + idx; b = *(u8 *)v; asm("");
    }
    t = 0;
    if (nn != 0) {
    register u8 *act asm("$11"); register u16 *vol asm("$12"); register s16 *tab asm("$17"); register u16 *w asm("$9"); register s16 *ring asm("$16"); register s32 one asm("$15"); register s32 cnt asm("$14"); register u32 nb asm("$8");
    act = base + 12; asm("");
    vol = (u16 *)(base + 10); asm("");
    tab = (s16 *)&D_800EA3D0; asm("");
    w = (u16 *)(base - 12); asm("");
    ring = (s16 *)(base - 1220); asm("");
    one = 1; asm("");
    cnt = nn;
    do {
        nb = b >> 4;
        if (*act == 0) {
            nb = b & 0xF;
        }
        {
        register s32 v asm("$2"); register s32 q asm("$3"); register s32 dd asm("$6"); register s32 ss asm("$5"); register s32 m asm("$7");
        v = *vol; asm(""); q = ((s16 *)vol)[-1]; asm("");
        v = nb + v; v = v << 1; v = v + (s32)tab; v = *(s16 *)v; asm("");
        m = q & 0x8000; asm(""); dd = v; asm(""); v = v & 0x8000; asm(""); ss = q;
        if (m == v) {
            q = ss + dd; asm("");
            v = q & 0x8000; asm("");
            vol[-1] = q;
            if (v != m) {
                v = q - dd;
                goto st;
            }
        } else {
            asm(""); v = ss + dd; asm("");
        st:
            vol[-1] = v;
        }
        }
        {
        register s32 v asm("$2"); register s32 q asm("$3");
        q = *w; asm(""); v = q + 1; asm(""); *w = v; asm(""); v = w[10]; asm(""); q = q << 1; q = q + (s32)ring; *(s16 *)q = v;
        }
        if (nb - 2 >= 11) {
            if (w[11] < 0x2F0) {
                w[11] += 0x10;
            }
        } else { register u32 v asm("$2"); v = nb - 6; if (v < 3) {
            if (w[11] != 0) {
                w[11] -= 0x10;
            }
        } }
        if (*act != 0) {
            *act = 0;
        } else {
            register s32 v asm("$2"); register u8 *q asm("$3");
            idx++; v = *(s32 *)(act - 12); asm(""); q = (u8 *)D_800D9C78; asm(""); *act = one; asm(""); v = v + 1; asm(""); q = q + idx; asm(""); *(s32 *)(act - 12) = v; asm("");
            b = *q;
        }
        t++;
    } while (t < cnt);
    }
    if (msd_buf.st.pos + msd_buf.st.len < msd_buf.st.start) {
        {
        register s32 v asm("$2"); register s32 q asm("$3"); register s32 a0 asm("$4"); register u8 *base asm("$6");
        q = msd_buf.st.x18; asm(""); a0 = msd_buf.st.x16; asm(""); base = &gCutSequences; asm("");
        q = q + 1; asm(""); v = a0 << 6; v = v + a0; a0 = v << 1; asm("");
        msd_buf.st.x18 = q; asm(""); q = q & 0xFFFF; asm(""); tb = (u8 *)(a0 + (s32)base); asm("");
        if (tb[q] == 0) {
            v = a0 + q; v = (s32)base - -v; msd_buf.st.x18 = ((u8 *)v)[1];
        }
        }
        voice_stream_select(tb[msd_buf.st.x18] - 1);
    }
    return &((s16 *)(msd_buf.buf + 0x820))[(*(u16 *)(msd_buf.buf + 0xCD8)) - n];
}

void rumble_motor_init(void) {
    s32 *p = &D_800D40F0;
    if (*p != -1) {
        if (osMotorInit((u8 *)p + 4, &gRumblePfs, *p) != 0) {
            gRumblePresent = 0;
            return;
        }
        gRumblePresent = 1;
        gRumbleMode = 0;
    }
}

void rumble_start_pulse(s16 arg0, u16 arg1, u16 arg2) {
    gRumbleMode = 2;
    gRumbleDuration = arg0;
    gRumblePeriod = arg1;
    gRumbleLevel = arg2;
    gRumbleTime = 0;
}

void rumble_start_ramp(s16 arg0, u16 arg1, s16 arg2, s16 arg3) {
    gRumbleMode = 3;
    gRumbleDuration = arg0;
    gRumblePeriod = arg1;
    gRumbleStart = arg2;
    gRumbleEnd = arg3;
    gRumbleTime = 0;
}

typedef struct {
    u16 enabled;
    u16 mode;
    u16 t;
    u16 dur;
    u16 on;
    u16 period;
    s16 a;
    s16 b;
} SuRumble;
extern SuRumble su_r __asm__("gRumblePresent");
void rumble_update(void) {
    if (su_r.mode != 0 && su_r.enabled != 0) {
        switch (su_r.mode) {
            case 1:
                __osMotorAccess(&gRumblePfs, 0);
                if (su_r.t == su_r.dur) {
                    su_r.mode = 0;
                }
                break;
            case 3:
                gRumbleLevel = gRumbleStart + (gRumbleEnd - gRumbleStart) * gRumbleTime / gRumbleDuration;
            case 2:
                if ((u16)gRumbleTime % gRumblePeriod < gRumbleLevel) {
                    __osMotorAccess(&gRumblePfs, 1);
                } else {
                    __osMotorAccess(&gRumblePfs, 0);
                }
                if ((u16)gRumbleTime == (u16)gRumbleDuration) {
                    rumble_motor_stop();
                }
                break;
        }
        su_r.t++;
    }
}

void rumble_motor_stop(void) {
    gRumbleMode = 1;
    gRumbleDuration = 3;
    gRumbleTime = 0;
}

// clang-format off
asm(".balign 16");
// clang-format on
