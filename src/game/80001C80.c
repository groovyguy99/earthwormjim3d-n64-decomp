#include "common.h"

#include "m2c_macros.h"
s32 snd_play_sfx(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);                        /* extern */
M2C_UNK snd_stop_sfx(s32, M2C_UNK);                                               /* extern */
M2C_UNK snd_set_pitch(s32, M2C_UNK);                                              /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, u32 *, s32, M2C_UNK *); /* extern */
void osInvalDCache(void *, s32);
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK __osMotorAccess(M2C_UNK *, M2C_UNK);     /* extern */
s32 osMotorInit(s32 *, M2C_UNK *, s32);          /* extern */
void music_stream_select(s32 arg0);
void save_request_probe(); /* static */
extern u8 D_800A5CB0;
typedef struct {
    u32 start;
    s32 len;
} StreamEnt;
extern StreamEnt D_800A5CC0[];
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
extern u8 D_800A9414;
extern s32 D_800A9CB8;
extern u8 D_800A9CBE;
extern s16 D_800C4290;
extern u16 D_800C4292;
extern s16 D_800C4294;
extern s16 D_800C4296;
extern u16 D_800C4298;
extern u16 D_800C429A;
extern s16 D_800C429C;
extern s16 D_800C429E;
extern M2C_UNK D_800C42A0;
extern s32 D_800D40F0;
extern s32 D_800D9C50;
extern s32 D_800D9C54;
extern u16 D_800D9C58;
extern u32 D_800D9C5C;
extern s32 D_800D9C60;
extern u32 D_800D9C64;
extern u32 D_800D9C68;
extern u16 D_800D9C6C;
extern u16 D_800D9C6E;
extern u8 D_800D9C70;
extern u16 D_800D9C72;
extern u16 D_800D9C74;
extern M2C_UNK *D_800D9C78;
extern u32 D_800E1A78;
extern s32 D_800E1A7C;
extern u32 D_800E1A80;
extern u32 D_800E1A84;
extern u16 D_800E1A88;
extern u16 D_800E1A8A;
extern u8 D_800E1A8C;
extern u16 D_800E1A8E;
extern u16 D_800E1A90;
extern M2C_UNK D_800E745C;
extern M2C_UNK D_800E9A00;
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
    D_800D9C50 = *p;
    D_800D9C54 = 800;
    D_800D9C5C = 0x0FFFFFFF;
    D_800A9CBE = 0;
    D_800D9C72 = 0;
    D_800D9C74 = 0;
    music_stream_select(D_800A9414 - 1);
}

void music_stream_play(u16 id) {
    u8 *playing = &D_800A9CBE;
    s32 h;
    if (*playing) {
        *playing = 0;
        snd_stop_sfx(D_800A9CB8, 0);
    }
    D_800E1A8E = id;
    D_800E1A90 = 0;
    ((void (*)(s32))music_stream_select)(playing[(id * (h = 130)) - 0x8AA] - 1);
    h = snd_play_sfx(0, 0, 0x7F, 1, -1);
    D_800A9CB8 = h;
    ((void (*)(s32, f32))snd_set_pitch)(h, -12.0f);
    *playing = 1;
    D_800A5CB0 = 1;
}

extern VssState mss_state __asm__("D_800E1A78");
void music_stream_select(s32 i) {
    mss_state.len = D_800A5CC0[i].len;
    mss_state.start = D_800A5CC0[i].start;
    D_800A5CB0 = 1;
    mss_state.x6C = 0;
    mss_state.vol = 0x80;
    mss_state.active = 1;
    mss_state.pos = D_800A5CC0[i].start;
    mss_state.rem = 0x0FFFFFFF;
}

INCLUDE_ASM("asm/nonmatchings/game/80001C80", music_stream_dma);

extern VssState vss_state __asm__("D_800D9C5C");
inline void voice_stream_select(s32 i) {
    vss_state.len = D_800A5CC0[i].len;
    vss_state.start = D_800A5CC0[i].start;
    vss_state.x6C = 0;
    vss_state.vol = 0x80;
    vss_state.active = 1;
    vss_state.pos = D_800A5CC0[i].start;
    vss_state.rem = 0x0FFFFFFF;
}

INCLUDE_ASM("asm/nonmatchings/game/80001C80", stream_dma_callback);

void save_flush_inode(void) {
    s32 *p = &D_800D40F0;
    if (*p != -1) {
        if (osMotorInit((u8 *)p + 4, &D_800C42A0, *p) != 0) {
            D_800C4290 = 0;
            return;
        }
        D_800C4290 = 1;
        D_800C4292 = 0;
    }
}

void save_request_read(s16 arg0, u16 arg1, u16 arg2) {
    D_800C4292 = 2;
    D_800C4296 = arg0;
    D_800C429A = arg1;
    D_800C4298 = arg2;
    D_800C4294 = 0;
}

void save_request_write(s16 arg0, u16 arg1, s16 arg2, s16 arg3) {
    D_800C4292 = 3;
    D_800C4296 = arg0;
    D_800C429A = arg1;
    D_800C429C = arg2;
    D_800C429E = arg3;
    D_800C4294 = 0;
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
extern SuRumble su_r __asm__("D_800C4290");
void save_update(void) {
    if (su_r.mode != 0 && su_r.enabled != 0) {
        switch (su_r.mode) {
            case 1:
                __osMotorAccess(&D_800C42A0, 0);
                if (su_r.t == su_r.dur) {
                    su_r.mode = 0;
                }
                break;
            case 3:
                D_800C4298 = D_800C429C + (D_800C429E - D_800C429C) * D_800C4294 / D_800C4296;
            case 2:
                if ((u16)D_800C4294 % D_800C429A < D_800C4298) {
                    __osMotorAccess(&D_800C42A0, 1);
                } else {
                    __osMotorAccess(&D_800C42A0, 0);
                }
                if ((u16)D_800C4294 == (u16)D_800C4296) {
                    save_request_probe();
                }
                break;
        }
        su_r.t++;
    }
}

void save_request_probe(void) {
    D_800C4292 = 1;
    D_800C4296 = 3;
    D_800C4294 = 0;
}

// clang-format off
asm(".balign 16");
// clang-format on
