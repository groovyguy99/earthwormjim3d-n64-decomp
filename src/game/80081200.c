#include "common.h"
#include "levobj.h"
#include "level.h"
#include "player.h"

#include "m2c_macros.h"

typedef struct {
    u16 type;
    u8 status;
    u8 err;
} ContStat;

f32 prof_update(u32 arg0); /* static */

typedef struct {
    u8 active;
    u8 pad[7];
    u64 start;
    u64 total;
    s32 tag;
    u8 pad2[4];
} ProfSlot;
extern ProfSlot gProfSlots[];
extern u64 osGetTime(void);
s32 screen_wipe_get_state(void *);                                               /* extern */
M2C_UNK screen_wipe_start(M2C_UNK, M2C_UNK, M2C_UNK);                       /* extern */
s32 dialog_handle_input(void *);                                             /* extern */
M2C_UNK player_update_fire(void *, s32 *, s32);                             /* extern */
M2C_UNK player_stop_fire(void *);                                                 /* extern */
M2C_UNK player_end_aim(void *);                                        /* extern */
M2C_UNK player_aim_update(void *);                                           /* extern */
M2C_UNK player_start_b_move(void *, s32);                                      /* extern */
M2C_UNK player_start_b_stand(void *);                                    /* extern */
M2C_UNK player_start_glide(void *);                                         /* extern */
M2C_UNK player_start_whip(void *);                                           /* extern */
M2C_UNK player_bounce_input(void *, f32, f32);                               /* extern */
s32 player_start_jump(void *, M2C_UNK);                                /* extern */
M2C_UNK player_cycle_weapon(void *);                                         /* extern */
M2C_UNK player_camera_update(f32, f32, f32, void *);                         /* extern */
M2C_UNK music_fade_out(M2C_UNK, M2C_UNK);                                    /* extern */
M2C_UNK sfx_stop_all(M2C_UNK *, M2C_UNK);                                    /* extern */
M2C_UNK debug_printf(M2C_UNK *, M2C_UNK *, u64, u32);                        /* extern */
M2C_UNK menu_build_all(s32);                                              /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(s32, M2C_UNK);                                         /* extern */
M2C_UNK osContStartReadData(M2C_UNK *, s32, M2C_UNK *);                      /* extern */
M2C_UNK osContGetReadData(u8 *);                                             /* extern */
M2C_UNK osContInit(M2C_UNK *, u8 *, M2C_UNK *);                              /* extern */
M2C_UNK osContSetCh(s32);                                                    /* extern */
f32 sqrtf(f32);
s32 strlen(M2C_UNK *);                           /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32, u32); /* extern */
M2C_UNK osSyncPrintf(M2C_UNK *, M2C_UNK *);      /* extern */
s32 osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);       /* extern */
f64 ceil(f64);
f64 floor(f64);                           /* extern */
M2C_UNK itoa(s32, s8 *, M2C_UNK);         /* extern */
M2C_UNK memset(u8 *, M2C_UNK, M2C_UNK);   /* extern */
s32 rand();                               /* extern */
f64 sqrt(f64);                            /* extern */
M2C_UNK strcat(M2C_UNK *, M2C_UNK *);     /* extern */
s32 __cmpdi2(u64, u32, M2C_UNK, M2C_UNK); /* extern */
u64 __udivdi3(s32, u32, u64, u32);        /* extern */
f32 __floatdisf(u64, u32, s32);           /* extern */
void replay_load();
extern M2C_UNK D_64FB90;
extern s32 osTvType;
typedef struct {
    u64 t[20];
    s32 tag[20];
    u16 n;
    u8 pad[6];
    u64 start;
    u8 active;
    u8 pad2[7];
} FTFrame;
typedef struct {
    u16 cur;
    u8 pad[6];
    FTFrame f[2];
} FTState;
extern FTState gFrameTimer;
extern M2C_UNK gFrameTimerActive __asm__("gFrameTimer+0x108");
extern f32 gFpsTimeSum;
extern s32 gFpsFrameCount;
typedef struct {
    u8 id;
    u8 pad[7];
} RumbleEnt;
extern RumbleEnt gReplayTable[];
extern M2C_UNK gReplayRomTable;
extern u8 gReplayIndex;
extern s32 gDebugCodeLastButton;
extern s32 gFireIdle;
extern s32 gBPressWindow;
extern s32 gIdleInputCount;
extern u8 gDebugCodeState;
extern u8 gShowFps;
extern u8 gFreezeFrame;
extern u8 gShowTimer;
extern u8 gFrameCompensate;
extern u8 gDebugMenuEnabled;
extern f32 gTimeScale;
extern f32 gFrameTimeScale;
extern M2C_UNK D_800C3090;
extern M2C_UNK str_timer;
extern M2C_UNK D_800C30A0;
extern M2C_UNK str_1_sec;
extern M2C_UNK D_800C30F0;
extern M2C_UNK D_800C3440;
extern M2C_UNK gReplayBuffer;
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errno;
    u8 pad;
} OSContPadL;
extern OSContPadL gContPads[];
extern u8 gReplayPad;
extern u8 gContPadsReplay;
extern s32 gButtonSequenceIndex;
extern f32 gStickMagnitude;
extern M2C_UNK gSfxPlayer;
extern s32 gProfTimers;
extern s32 gButtonsHeld;
extern s32 gButtonsPressed;
extern M2C_UNK gSiMesgQueue;
extern M2C_UNK gPiDmaIoMesg;
extern u8 gMenuActive;
extern M2C_UNK gFpsText;
extern u8 gCheatGuns;
extern f32 gExitDirX;
extern u16 gLevelExitTimer;
extern u8 gLevelExitKind;
extern M2C_UNK gPiDmaQueue;
extern s32 gReplayData;
extern u8 gFrontendActive;
extern s32 gFrontendState;
extern f32 gCameraViewMatrix02;
extern f32 gCameraViewMatrix22;
extern f32 gCameraRightX;
extern f32 gCameraForwardX;
extern f32 gCameraRightZ;
extern f32 gCameraForwardZ;

inline void prof_start(u32 id, s32 tag) {
    if (id < 11 && !gProfSlots[id].active) {
        gProfSlots[id].total = 0;
        gProfSlots[id].active = 1;
        gProfSlots[id].tag = tag;
        gProfSlots[id].start = osGetTime();
    }
}

inline f32 prof_get_ms(u32 id) {
    f32 r = prof_update(id);
    if (id < 11) {
        if (gProfSlots[id].total != 0) {
            return (f32)((gProfSlots[id].total * 64) / 3000) / 1000000.0f;
        }
        return -1.0f;
    }
    return r;
}

inline f32 prof_update(u32 id) {
    u64 now = osGetTime();
    if (id < 11 && gProfSlots[id].active) {
        gProfSlots[id].active = 0;
        gProfSlots[id].total += now - gProfSlots[id].start;
    }
}

inline void prof_resume(u32 id) {
    if (id < 11 && !gProfSlots[id].active) {
        gProfSlots[id].active = 1;
        gProfSlots[id].start = osGetTime();
    }
}

inline void str_indent(char *arg0, s32 arg1) {
    s32 var_s0;

    var_s0 = arg1;
    if (var_s0 > 0) {
        do {
            strcat(arg0, &D_800C3090);
            var_s0 -= 1;
        } while (var_s0 > 0);
    }
}

inline void prof_print(u32 id) {
    char line[256];
    char num[24];

    prof_update(id);
    if (gButtonsHeld & 0x200) {
        if (id < 11 && gProfSlots[id].total != 0) {
            ((void (*)(char *, const char *, ...))sprintf)(line, (const char *)&str_timer, gProfSlots[id].tag);
            str_indent(line, 25 - strlen(line));
            ((void (*)(char *, const char *, ...))sprintf)(num, (const char *)&D_800C30A0,
                                                           (gProfSlots[id].total * 64) / 3000);
            str_indent(line, 10 - strlen(num));
            strcat(line, num);
            ((void (*)(const char *, ...))debug_printf)((const char *)&str_1_sec, line,
                                                        1000000 / ((gProfSlots[id].total * 64) / 3000));
        }
    }
}

const char rodata_800C3090[] __asm__("D_800C3090") = " ";

const char rodata_800C3094[] __asm__("str_timer") = "Timer %s :";

const char rodata_800C30A0[] __asm__("D_800C30A0") = "%llu us ";

const char rodata_800C30AC[] __asm__("str_1_sec") = "%s(1/%llu sec)\n";

inline void prof_print_sync(u32 id) {
    char line[256];
    char num[24];

    prof_update(id);
    if (gProfSlots[id].total != 0) {
        ((void (*)(char *, const char *, ...))sprintf)(line, "%s ", gProfSlots[id].tag);
        str_indent(line, 40 - strlen(line));
        ((void (*)(char *, const char *, ...))sprintf)(num, "%llu ", (gProfSlots[id].total * 64) / 3000);
        str_indent(line, 10 - strlen(num));
        strcat(line, num);
        ((void (*)(const char *, ...))osSyncPrintf)("%s\n", line);
    }
}

inline void prof_reset(s32 arg0, s32 arg1) {
    *(u64 *)((u8 *)&gProfSlots + (arg0 << 5) + 0x10) = 0;
    *((u8 *)&gProfSlots + (arg0 << 5)) = 0;
    *(s32 *)((u8 *)&gProfSlots + (arg0 << 5) + 0x18) = arg1;
}

inline void prof_begin(s32 arg0) {
    *(u64 *)((u8 *)&gProfTimers + (arg0 << 5)) = ((u64 (*)(void))osGetTime)();
}

inline void prof_end(s32 id) {
    u64 now = osGetTime();
    gProfSlots[id].total += now - gProfSlots[id].start;
}

inline void prof_clear_all(void) {
    memset(&gProfSlots, 0, 0x140);
}

inline void prof_print_all(void) {
    char line[256];
    char num[24];
    u64 now = osGetTime();
    u64 us;
    s32 i;

    for (i = 0; i < 10; i++) {
        if (gProfSlots[i].active == 1) {
            gProfSlots[i].active = 0;
            gProfSlots[i].total += now - gProfSlots[i].start;
        }
        if (gProfSlots[i].total != 0 && (gButtonsHeld & 0x200)) {
            ((void (*)(char *, const char *, ...))sprintf)(line, (const char *)&str_timer, gProfSlots[i].tag);
            str_indent(line, 25 - strlen(line));
            us = (gProfSlots[i].total * 64) / 3000;
            ((void (*)(char *, const char *, ...))sprintf)(num, (const char *)&D_800C30A0, us);
            str_indent(line, 10 - strlen(num));
            strcat(line, num);
            ((void (*)(const char *, ...))debug_printf)((const char *)&str_1_sec, line,
                                                        1000000 / ((gProfSlots[i].total * 64) / 3000));
        }
    }
    if (gButtonsHeld & 0x200) {
        ((void (*)(const char *, ...))debug_printf)("\n");
    }
}

inline void frame_timer_begin(void) {
    if (gFrameTimer.f[gFrameTimer.cur].active == 0) {
        gFrameTimer.f[gFrameTimer.cur].active = 1;
        gFrameTimer.f[gFrameTimer.cur].n = 0;
        gFrameTimer.f[gFrameTimer.cur].start = osGetTime();
    }
}

void frame_timer_mark(s32 tag) {
    u16 i;
    u16 n;
    u64 now;
    if (gFrameTimer.f[gFrameTimer.cur].n != 20) {
        gFrameTimer.f[gFrameTimer.cur].tag[gFrameTimer.f[gFrameTimer.cur].n] = tag;
        now = osGetTime();
        i = gFrameTimer.cur;
        n = gFrameTimer.f[i].n++;
        gFrameTimer.f[i].t[n] = ((now - gFrameTimer.f[gFrameTimer.cur].start) * 64) / 3000;
    }
}

inline void frame_timer_swap(void) {
    u16 *p = (u16 *)&gFrameTimer;
    *((u8 *)&gFrameTimerActive + *p * 0x108) = 0;
    *p = 1 - *p;
}

#define FTD_W(pkt, a, b)                                                                                               \
    {                                                                                                                  \
        Gfx *_g = (Gfx *)(pkt);                                                                                        \
        _g->words.w0 = (a);                                                                                            \
        _g->words.w1 = (u32)(b);                                                                                       \
    }
void frame_timer_draw(Gfx **gp) {
    Gfx *g;
    s32 i;
    u32 b;
    u16 buf;
    u32 c;
    s32 x;
    s32 lx, rx, y0, y1;
    s32 prev, last;
    u8 alt;

    alt = 1;
    if (gShowTimer != 0) {
        g = *gp;
        b = 1 - gFrameTimer.cur;
        FTD_W(g++, 0xE7000000, 0);
        FTD_W(g++, 0xFCFFFFFF, 0xFFFDFAFD);
        FTD_W(g++, 0xFA000000, 0xB0B0B080);
        for (i = 0; i < 4; i++) {
            FTD_W(g++, 0xF6000320 | (((i * 80 + 41) & 0x3FF) << 14), (((i * 80 + 39) & 0x3FF) << 14) | 0x2D0);
        }
        FTD_W(g++, 0xFA000000, 0x80);
        FTD_W(g++, 0xF648830C, 0x000782E4);
        buf = b;
        if (gFrameTimer.f[buf].n == 0 || gFrameTimer.f[buf].active == 1) {
            *gp = g;
            return;
        }
        prev = 40;
        last = 40;
        for (i = 0; i < gFrameTimer.f[buf].n; i++) {
            c = gFrameTimer.f[buf].tag[i];
            FTD_W(g++, 0xFA000000, ((c >> 16) << 24) | (((c >> 8) & 0xFF) << 16) | ((c & 0xFF) << 8) | 0x80);
            if (osTvType == 0) {
                x = gFrameTimer.f[buf].t[i] / 250;
            } else {
                x = (gFrameTimer.f[buf].t[i] * 80) / 16666;
            }
            switch (c >> 24) {
                case 0:
                    if (c == 0xFFFFFF) {
                        lx = x + 40;
                        rx = x + 41;
                        y0 = 0xB9;
                        y1 = 0xC3;
                    } else {
                        if (alt) {
                            y0 = 0xB5;
                            y1 = 0xB8;
                            alt = 0;
                        } else {
                            y0 = 0xC4;
                            y1 = 0xC7;
                            alt = 1;
                        }
                        lx = last;
                        rx = x + 41;
                        last = rx;
                    }
                    break;
                case 1:
                    y0 = 0xBE;
                    y1 = 0xC3;
                    lx = prev;
                    rx = x + 41;
                    break;
                case 2:
                    y0 = 0xB9;
                    y1 = 0xBE;
                    lx = prev;
                    rx = x + 41;
                    break;
            }
            if (rx - lx > 0) {
                FTD_W(g++, 0xF6000000 | ((rx & 0x3FF) << 14) | ((y1 & 0x3FF) << 2),
                      ((lx & 0x3FF) << 14) | ((y0 & 0x3FF) << 2));
            }
            prev = rx;
        }
        *gp = g;
    }
}

void frame_timer_end(void) {
    f32 dt;
    LevelState *l;
    s32 k = 10;

    frame_timer_mark(0xFFFFFF);
    frame_timer_swap();
    frame_timer_begin();
    frame_timer_mark(0xFFFFFF);
    dt = prof_get_ms(0);
    if (gLevelExitTimer != 0) {
        gFrameTimeScale = gTimeScale = 1.0f;
    } else if (gFrameCompensate == 0 || gPlayer->demoState == 2 || gPlayer->onMovingPlatform != 0) {
        gFrameTimeScale = gTimeScale = 0.73f;
    } else {
        gFrameTimeScale = gTimeScale = dt / 0.05f;
        if (gTimeScale > 1.0f) {
            gTimeScale = 1.0f;
        }
        if (gTimeScale < 0.02f) {
            gTimeScale = 0.02f;
        }
    }
    l = gCurLevel;
    l->animFrameTimer += gTimeScale;
    if (l->animFrameTimer > 1.0f) {
        l->animFrameTimer -= 1.0f;
        l->animFrameStep = 1;
    } else {
        l->animFrameStep = 0;
    }
    {
        f32 a = gTimeScale * 0.01f;
        f32 b = gFrameTimeScale * 0.01f;
        gCurLevel->timeStep = a;
        gCurLevel->frameTimeStep = b;
    }
    prof_start(0, (s32) "Frame timer");
    if (gShowFps != 0) {
        if (dt != -1.0f) {
            gFpsTimeSum += dt;
            if (++gFpsFrameCount == k) {
                gFpsTimeSum /= k;
                ((void (*)(void *, const char *, ...))sprintf)(&gFpsText, "%d FPS", (u8)(u32)floor(1.0f / gFpsTimeSum + 0.5f));
                gFpsTimeSum = 0.0f;
                gFpsFrameCount = 0;
            }
        }
    }
}

const s16 rodata_800C30F0[] __asm__("D_800C30F0") = {
    0, 571, 1143, 1714, 2285, 2855, 3425, 3993,
    4560, 5125, 5689, 6252, 6812, 7370, 7927, 8480,
    9031, 9580, 10125, 10667, 11206, 11742, 12274, 12803,
    13327, 13847, 14364, 14875, 15383, 15885, 16383, 16876,
    17363, 17846, 18323, 18794, 19259, 19719, 20173, 20620,
    21062, 21497, 21925, 22347, 22761, 23169, 23570, 23964,
    24350, 24729, 25100, 25464, 25820, 26168, 26509, 26841,
    27165, 27480, 27787, 28086, 28377, 28658, 28931, 29195,
    29450, 29696, 29934, 30162, 30381, 30590, 30790, 30981,
    31163, 31335, 31497, 31650, 31793, 31927, 32050, 32164,
    32269, 32363, 32448, 32522, 32587, 32642, 32687, 32722,
    32747, 32762, 32766, 32762, 32747, 32722, 32687, 32642,
    32587, 32522, 32448, 32363, 32269, 32164, 32050, 31927,
    31793, 31650, 31497, 31335, 31163, 30981, 30790, 30590,
    30381, 30162, 29934, 29696, 29450, 29195, 28931, 28658,
    28377, 28086, 27787, 27480, 27165, 26841, 26509, 26168,
    25820, 25464, 25100, 24729, 24350, 23964, 23570, 23169,
    22761, 22347, 21925, 21497, 21062, 20620, 20173, 19719,
    19259, 18794, 18323, 17846, 17363, 16876, 16383, 15885,
    15383, 14875, 14364, 13847, 13327, 12803, 12274, 11742,
    11206, 10667, 10125, 9580, 9031, 8480, 7927, 7370,
    6812, 6252, 5689, 5125, 4560, 3993, 3425, 2855,
    2285, 1714, 1143, 571, 0, -571, -1143, -1714,
    -2285, -2855, -3425, -3993, -4560, -5125, -5689, -6252,
    -6812, -7370, -7927, -8480, -9031, -9580, -10125, -10667,
    -11206, -11742, -12274, -12803, -13327, -13847, -14364, -14875,
    -15383, -15885, -16383, -16876, -17363, -17846, -18323, -18794,
    -19259, -19719, -20173, -20620, -21062, -21497, -21925, -22347,
    -22761, -23169, -23570, -23964, -24350, -24729, -25100, -25464,
    -25820, -26168, -26509, -26841, -27165, -27480, -27787, -28086,
    -28377, -28658, -28931, -29195, -29450, -29696, -29934, -30162,
    -30381, -30590, -30790, -30981, -31163, -31335, -31497, -31650,
    -31793, -31927, -32050, -32164, -32269, -32363, -32448, -32522,
    -32587, -32642, -32687, -32722, -32747, -32762, -32766, -32762,
    -32747, -32722, -32687, -32642, -32587, -32522, -32448, -32363,
    -32269, -32164, -32050, -31927, -31793, -31650, -31497, -31335,
    -31163, -30981, -30790, -30590, -30381, -30162, -29934, -29696,
    -29450, -29195, -28931, -28658, -28377, -28086, -27787, -27480,
    -27165, -26841, -26509, -26168, -25820, -25464, -25100, -24729,
    -24350, -23964, -23570, -23169, -22761, -22347, -21925, -21497,
    -21062, -20620, -20173, -19719, -19259, -18794, -18323, -17846,
    -17363, -16876, -16383, -15885, -15383, -14875, -14364, -13847,
    -13327, -12803, -12274, -11742, -11206, -10667, -10125, -9580,
    -9031, -8480, -7927, -7370, -6812, -6252, -5689, -5125,
    -4560, -3993, -3425, -2855, -2285, -1714, -1143, -571,
};

extern s16 sdt_tbl[] __asm__("D_800C30F0");
f32 sin_table(f32 rad) {
    f32 deg;
    u16 i;
    u16 j;
    f32 a;
    f32 b;
    f32 fr;

    deg = rad * 57.296f;
    deg = deg - floor(deg / 360.0f) * 360.0;
    i = floor(deg);
    j = ceil(deg);
    j %= 360;
    a = sdt_tbl[i] / 32767.0f;
    b = sdt_tbl[j] / 32767.0f;
    fr = deg - i;
    return a * (1.0f - fr) + b * fr;
}

f32 cos_table(f32 rad) {
    f32 deg;
    u16 i;
    u16 j;
    f32 a;
    f32 b;
    f32 fr;

    rad *= 57.296f;
    deg = rad + 90.0f;
    deg = deg - floor(deg / 360.0f) * 360.0;
    i = floor(deg);
    j = ceil(deg);
    j %= 360;
    a = sdt_tbl[i] / 32767.0f;
    b = sdt_tbl[j] / 32767.0f;
    fr = deg - i;
    return a * (1.0f - fr) + b * fr;
}

inline f32 mtxf_distance(f32 a[4][4], f32 b[4][4]) {
    f32 dx = a[3][0] - b[3][0];
    f32 dy = a[3][1] - b[3][1];
    f32 dz = a[3][2] - b[3][2];
    return __builtin_sqrtf(dx * dx + dy * dy + dz * dz);
}

typedef struct {
    f32 x, y, z;
} VfaV;
f32 cos_table(f32);
f32 sin_table(f32);
void mtxf_rotate_about_axis(f32 m[4][4], f32 angle, VfaV a) {
    f32 c = cos_table(angle);
    f32 s = sin_table(angle);

    m[0][0] = a.x * a.x + c * (1.0f - a.x * a.x);
    m[0][1] = a.x * a.y * (1.0f - c) + a.z * s;
    m[0][2] = a.z * a.x * (1.0f - c) - a.y * s;
    m[1][0] = a.x * a.y * (1.0f - c) - a.z * s;
    m[1][1] = a.y * a.y + c * (1.0f - a.y * a.y);
    m[1][2] = a.y * a.z * (1.0f - c) + a.x * s;
    m[2][0] = a.z * a.x * (1.0f - c) + a.y * s;
    m[2][1] = a.y * a.z * (1.0f - c) - a.x * s;
    m[2][2] = a.z * a.z + c * (1.0f - a.z * a.z);
}

f32 rand_float(void) {
    return (f32)(rand() & 0x7FFF) / 32767.0f;
}

u32 rand_range(u32 n) {
    if (n == 0) {
        return 0;
    }
    return ((f32)(rand() & 0x7FFF) / 32767.0f) * n;
}

s32 rand_byte(void) {
    return rand() & 0xFF;
}

f32 rand_signed_float(void) {
    s32 v = rand() & 0xFF;
    if (v == 0x80) {
        return 1.0f;
    }
    return (f32)(v - 0x80) / 128.0f;
}

typedef struct {
    f32 m[4][4];
} MtxFR;
extern MtxFR D_800C33F8;
f32 cos_table(f32);
f32 sin_table(f32);
void mtxf_rotate_axis(f32 ang, s32 axis, MtxFR *out) {
    MtxFR id = D_800C33F8;
    f32 c;
    f32 s;
    *out = id;
    c = cos_table(ang);
    s = sin_table(ang);
    switch (axis) {
        case 0:
            out->m[1][2] = s;
            out->m[1][1] = c;
            out->m[2][2] = c;
            out->m[2][1] = -s;
            break;
        case 1:
            out->m[2][0] = s;
            out->m[0][0] = c;
            out->m[2][2] = c;
            out->m[0][2] = -s;
            break;
        case 2:
            out->m[0][1] = s;
            out->m[0][0] = c;
            out->m[1][1] = c;
            out->m[1][0] = -s;
            break;
    }
}

inline s32 obj_is_flat(void *arg0) {
    s16 *p = M2C_FIELD(arg0, s16 **, 8);
    if (p[0x20 / 2] == p[0x26 / 2] || p[0x22 / 2] == p[0x28 / 2] || p[0x24 / 2] == p[0x2A / 2]) {
        return 1;
    }
    return 0;
}

inline s32 is_field10_zero(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10) == 0;
}

s32 str_format_number(s8 *out, s8 *fmt, s8 *ap) {
    s32 j = 0;
    s8 buf[24];
    s32 n = 0;
    s32 i;
    s8 *s;
    s8 *t;

    if (fmt[0] != 0) {
        do {
            if (fmt[j] == '%') {
                switch (fmt[j + 1]) {
                case 's':
                    t = *(s8 **)&(((s8 **)(ap = (s8 *)((((s32)ap + 3) & -4) + 4)))[-1]);
                    if (*t != 0) {
                        i = 0;
                        do {
                            out[n++] = t[i++];
                        } while (t[i] != 0);
                    }
                    break;
                case 'd':
                    itoa(*(s32 *)&(((s8 **)(ap = (s8 *)((((s32)ap + 3) & -4) + 4)))[-1]), buf, 10);
                    for (i = 0; buf[i] != 0;) {
                        out[n++] = buf[i++];
                    }
                    break;
                default:
                    out[n++] = fmt[j + 1];
                    break;
                }
                j += 2;
            } else {
                out[n++] = fmt[j++];
            }
        } while (fmt[j] != 0);
    }
    out[n] = 0;
    return n;
}

s32 seg2d_intersect(f32 *a, f32 *b) {
    f32 denom;
    f32 ua;
    f32 ub;
    denom = (b[3] - b[2]) * (a[1] - a[0]) - (a[3] - a[2]) * (b[1] - b[0]);
    ua = (a[3] - a[2]) * (b[0] - b[2]) - (b[3] - b[2]) * (a[0] - a[2]);
    ub = (a[1] - a[0]) * (b[0] - b[2]) - (b[1] - b[0]) * (a[0] - a[2]);
    if (denom != 0.0f) {
        ua /= denom;
        ub /= denom;
        if ((0.0f <= ua) & (ua <= 1.0f)) {
            if ((0.0f <= ub) & (ub <= 1.0f)) {
                return 1;
            }
        } else {
            return 0;
        }
    }
    return 0;
}

void mtxf_orthogonalize(f32 *m) {
    f32 s, l, d, k;

    s = __builtin_fsqrt(m[0] * m[0] + m[1] * m[1] + m[2] * m[2]);
    d = m[0] * m[4] + m[1] * m[5] + m[2] * m[6];
    m[4] -= m[0] * d;
    m[5] -= m[1] * d;
    m[6] -= m[2] * d;
    l = __builtin_fsqrt(m[4] * m[4] + m[5] * m[5] + m[6] * m[6]);
    if (l > 0.01f) {

        m[4] *= s / l;
        m[5] *= s / l;
        m[6] *= s / l;
    }
    d = m[0] * m[8] + m[1] * m[9] + m[2] * m[10];
    m[8] -= m[0] * d;
    m[9] -= m[1] * d;
    m[10] -= m[2] * d;
    d = m[4] * m[8] + m[5] * m[9] + m[6] * m[10];
    m[8] -= m[4] * d;
    m[9] -= m[5] * d;
    m[10] -= m[6] * d;
    l = __builtin_fsqrt(m[8] * m[8] + m[9] * m[9] + m[10] * m[10]);
    if (l > 0.01f) {

        m[8] *= s / l;
        m[9] *= s / l;
        m[10] *= s / l;
    }
}

u8 replay_load_next(void) {
    if (gReplayTable[gReplayIndex].id == 0xFF) {
        gReplayIndex = 0;
    }
    replay_load(gReplayIndex);
    gReplayIndex++;
    return gReplayTable[gReplayIndex - 1].id;
}

void replay_load(id) u16 id;
{
    u32 new_var;
    u32 rom;
    u32 buf;
    u32 off;
    rom = ((u32 *)(&gReplayRomTable))[id * 2] + ((u32)(&D_64FB90));
    new_var = rom;
    buf = ((u32)(&gReplayBuffer)) & (~0xF);
    off = new_var;
    rom &= ~0xF;
    off -= rom;
    ((void (*)(void *, s32))osInvalDCache)((void *)buf, 0x410);
    ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)(&gPiDmaIoMesg, 0, 0, rom, (void *)buf, 0x410,
                                                                        &gPiDmaQueue);
    ((s32 (*)(void *, void *, s32))osRecvMesg)(&gPiDmaQueue, 0, 1);
    gReplayData = buf + off;
    *((s16 *)(((u8 *)gPlayer) + 0x32C)) = 0;
}

s32 cont_init(u8 *c) {
    ContStat st[4];
    u8 bits;
    s32 i;
    ((void (*)(void *, u8 *, ContStat *))osContInit)(&gSiMesgQueue, &bits, st);
    for (i = 0; i < 4; i++) {
        if ((bits >> i) & 1 && st[i].err == 0) {
            *(s32 *)(c + 0x18) = i;
            ((void (*)(u8))osContSetCh)(i + 1);
            return i;
        }
    }
    *(s32 *)(c + 0x18) = -1;
}

typedef struct {
    u8 pad[0x18];
    s32 port;
} ContCtx;
void cont_check_demo_exit(ContCtx *c) {
    void *msg = NULL;
    s32 port;
    OSContPadL *p;
    if (c->port >= 0) {
        ((s32 (*)(void *))osContStartReadData)(&gSiMesgQueue);
        if (osRecvMesg(&gSiMesgQueue, (s32 *)&msg, 1) == 0) {
            ((void (*)(OSContPadL *))osContGetReadData)(gContPads);
        }
        p = &gContPads[c->port];
        if (c->port >= 0 && p->button != 0) {
            screen_wipe_start(0xF, 3, 1);
            gPlayer->demoState = 8;
        }
    }
}

typedef struct { u16 btn; s8 x; s8 y; u8 err; u8 p5; } CrrPad;
typedef struct { s32 x, y; f32 fx, fy; s32 held; s32 press; s32 port; } CrrCtx;
typedef struct { s32 v[8]; } CrrDirs;
extern CrrPad crr_rep __asm__("gReplayPad");
extern CrrPad crr_pads[] __asm__("gContPadsReplay");
extern CrrDirs crr_dirs __asm__("D_800C3440");
void cont_read(CrrCtx *c) {
    CrrDirs dirs;
    void *msg;
    CrrPad *p;
    u8 rep;
    u8 k;

    msg = NULL;
    dirs = crr_dirs;
    rep = 0;
    if (gPlayer->demoState == 2 && gMenuActive == 0) {
        rep = gFrontendActive == 0;
    }
    k = 0;
    if (c->port >= 0) {
        crr_pads[c->port].x = 0x7F;
        ((s32 (*)(void *))osContStartReadData)(&gSiMesgQueue);
        if (osRecvMesg(&gSiMesgQueue, (s32 *)&msg, 1) == 0) {
            ((void (*)(void *))osContGetReadData)(crr_pads);
        }
        if (crr_pads[c->port].x == 0x7F) {
            memset((u8 *)crr_pads, 0, 0x18);
        }
        p = &crr_pads[c->port];
    }
    if (rep) {
        if (c->port >= 0 && p->btn != 0 && gPlayer->demoFrame >= 0x1F) {
            ((void (*)(f32, s32))music_fade_out)(0.0f, 0x1E);
            sfx_stop_all(&gSfxPlayer, 0xF);
            screen_wipe_start(0xF, 3, 1);
            gPlayer->demoState = 8;
        }
        p = &crr_rep;
        memset((u8 *)p, 0, 6);
        k = ((u8 *)gReplayData)[gPlayer->demoFrame];
        if (k == 0xFF) {
            gPlayer->demoState = 4;
            screen_wipe_start(0xF, 3, 1);
            k = 0;
        } else {
            if (!(u16)screen_wipe_get_state(gPlayer) && ((u8 *)gReplayData)[gPlayer->demoFrame + 0xF] == 0xFF) {
                screen_wipe_start(0xF, 3, 1);
            }
            if (k & 7) {
                p->btn |= dirs.v[k & 7];
            }
            if (k & 0x80) {
                p->btn |= 0x8000;
            }
        }
        if (gPlayer->demoState != 4) {
            gPlayer->demoFrame++;
        }
    }
    if ((u8)(p->x + 4) >= 9) {
        c->x = p->x;
        gDebugCodeLastButton = 0;
    } else {
        c->x = 0;
    }
    if ((u8)(p->y + 4) >= 9) {
        c->y = p->y;
        gDebugCodeLastButton = 0;
    } else {
        c->y = 0;
    }
    c->fx = c->x / 50.0f;
    c->fy = c->y / 50.0f;
    if (c->fx > 1.0f) {
        c->fx = 1.0f;
    }
    if (c->fx < -1.0f) {
        c->fx = -1.0f;
    }
    if (c->fy > 1.0f) {
        c->fy = 1.0f;
    }
    if (c->fy < -1.0f) {
        c->fy = -1.0f;
    }
    c->press = p->btn & ~c->held;
    c->held = p->btn;
    if (rep) {
        c->fx = 0.0f;
        c->fy = 0.0f;
        if (k & 8) {
            c->fx = -1.0f;
        }
        if (k & 0x10) {
            c->fx = 1.0f;
        }
        if (k & 0x20) {
            c->fy = 1.0f;
        }
        if (k & 0x40) {
            c->fy = -1.0f;
        }
    }
    if (gDebugCodeState == 0) {
        if (gDebugCodeLastButton != 0 && gDebugCodeLastButton != c->held && c->held != 0) {
            if (gDebugCodeLastButton == 8 && c->held == 1) {
                gDebugCodeLastButton = c->held;
            } else if (gDebugCodeLastButton == 1) {
                if (c->held == 4) {
                    gDebugCodeLastButton = c->held;
                } else {
                    gDebugCodeLastButton = 0;
                }
            } else if (gDebugCodeLastButton == 4) {
                if (c->held == 2) {
                    gDebugCodeLastButton = c->held;
                } else {
                    gDebugCodeLastButton = 0;
                }
            } else if (gDebugCodeLastButton == 2) {
                if (c->held == 8) {
                    gDebugMenuEnabled = 1;
                    ((void (*)(void))menu_build_all)();
                }
                gDebugCodeLastButton = 0;
            }
        } else if (gDebugCodeLastButton == 0 && c->held != 0) {
            if (c->held == 8) {
                gDebugCodeLastButton = c->held;
            } else {
                gDebugCodeLastButton = 0;
            }
        }
    }
}

const u32 rodata_800C33F8[] __asm__("D_800C33F8") = {
    0x3F800000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3F800000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00000000, 0x00000000,
};

const u32 rodata_800C3440[] __asm__("D_800C3440") = { 0x0000600F, 0x00000008, 0x00000002, 0x00000001, 0x00000004, 0x00002000, 0x00004000, 0x0000FFFF };

typedef struct { f32 f; } IuF;
#define LBM_FIX(fp)                                                                                                    \
    if (((IuF *)(fp))->f != 0.0f) {                                                                                        \
        u16 h_ = *(u16 *)(fp);                                                                                         \
        *(u16 *)(fp) = ((h_ & 0xFF80) - 0x180) | (h_ & 0x7F);                                                          \
    }
#define PL ((u8 *)gPlayer)
#define PLW(o) (*(s32 *)(PL + (o)))
#define FABS(x) __builtin_fabs(x)
typedef struct { f32 x, y, z; } IuV;
typedef struct { u8 p0[8]; u16 n; u8 pA[2]; LevelObj *o; } IuL;
typedef struct { s32 n; u8 p4[0x14]; } IuWe;
typedef struct { u8 p0[0x104]; IuWe w[15]; } IuW;
#define PF(o) (((IuF *)(PL + (o)))->f)
#define PV3(o) (*(IuV *)(PL + (o)))
#define LV ((IuL *)gCurLevel)
#define HELI(p, f) ((u8 (*)(u8 *, f32))player_start_jump)(p, f)
#define PCAM(v, p) ((s32 (*)(IuV, u8 *))player_camera_update)(v, p)
void input_update(u8 *a) {
    IuV v;
    f32 m;
    f32 ax, ay;
    u8 s1;
    u8 fl;
    u8 s2;
    u8 r;
    s32 c8;
    s32 k;
    s32 n;
    s32 i;

    s1 = 0;
    if (gCurLevel->animFrameStep != 0) {
        gIdleInputCount++;
    }
    if (gMenuActive != 0 || gFrontendActive != 0 || *(u32 *)(a + 0x10) != 0 || gStickMagnitude != 0.0f || gPlayer->demoState == 2) {
        gIdleInputCount = 0;
    }
    fl = 0;
    if (gPlayer->demoState == 2 && gMenuActive == 0) {
        fl = gFrontendActive == 0;
    }
    if (fl | ((u32)~*(s32 *)(a + 0x18) >> 31)) {
        cont_read(a);
    }
    if (gPlayer->inputBlocked != 0 || gFrontendActive != 0 || gMenuActive != 0) {
        return;
    }
    if (gPlayer->controlLocked != 0) {
        v.x = -gCameraViewMatrix02;
        v.y = 0.0f;
        v.z = -gCameraViewMatrix22;
        gStickMagnitude = 0.0f;
        PCAM(v, PL);
        return;
    }
    if (dialog_handle_input(a) & 0xFF) {
        return;
    }
    if (gPlayer->mode == 0 && gPlayer->state != 0x10 && gLevelExitTimer == 0 && !(((s32 (*)(void))screen_wipe_get_state)() & 0xFFFF)) {
        if ((((*(u32 *)(a + 0x14) & 0x2000) != 0) & !s1) && gPlayer->weapons[gPlayer->curWeapon].ammo > 0) {
            gFireIdle = 0;
        }
        if ((*(u32 *)(a + 0x10) & 0x2000) || gFireIdle == 0) {
            player_update_fire(PL, &gFireIdle, (*(u32 *)(a + 0x10) >> 13) & 1);
        } else {
            player_stop_fire(PL);
        }
    }
    s2 = 0;
    if (gPlayer->state == 8 || (gPlayer->flags & 8)) {
        s2 = 1;
    }
    if (gLevelExitTimer == 0) {
        v.x = gCameraRightX * *(f32 *)(a + 8) + gCameraForwardX * *(f32 *)(a + 0xC);
        v.y = 0.0f;
        v.z = gCameraRightZ * *(f32 *)(a + 8) + gCameraForwardZ * *(f32 *)(a + 0xC);
        m = ({ f64 p = FABS(*(f32 *)(a + 8)); f64 q = FABS(*(f32 *)(a + 0xC)); q < p ? p : q; });
        switch ((u32)gPlayer->slopeState) {
        case 0:
            break;
        case 1:
            if (FABS(*(f32 *)(a + 8)) < 0.1f) {
                m = 0.0f;
                if (*(f32 *)(a + 0xC) > 0.5f) {
                    v.x = 0.0f;
                    v.z = 1.0f;
                } else if (*(f32 *)(a + 0xC) < -0.5f) {
                    v.x = 0.0f;
                    v.z = -1.0f;
                } else {
                    v.z = 0.0f;
                }
            } else {
                v.z = 0.0f;
            }
            break;
        case 2:
            if (FABS(*(f32 *)(a + 8)) < 0.1f) {
                m = 0.0f;
                if (*(f32 *)(a + 0xC) > 0.5f) {
                    v.z = 0.0f;
                    v.x = 1.0f;
                } else if (*(f32 *)(a + 0xC) < -0.5f) {
                    v.z = 0.0f;
                    v.x = -1.0f;
                } else {
                    v.x = 0.0f;
                }
            } else {
                v.x = 0.0f;
            }
            break;
        case 3:
            if (!(gPlayer->flags & 8)) {
                if (FABS(v.z) > FABS(v.x)) {
                    v.x = 0.0f;
                    if (FABS(v.z) < 0.1f) {
                        m = 0.0f;
                    }
                } else {
                    v.z = 0.0f;
                    if (FABS(v.x) < 0.1f) {
                        m = 0.0f;
                    }
                }
            }
            break;
        }
        m = m < 0.8f ? m : m < 0.9f ? m * 1.1f : m * 1.2f;
        if (gPlayer->state != 0xC) {
            gStickMagnitude = m;
            PCAM(v, PL);
        } else {
            ((s32 (*)(IuV, u8 *))player_camera_update)((*(IuV *)&gPlayer->carryVel), PL);
            gStickMagnitude = 0.0f;
        }
    } else {
        if (gLevelExitTimer >= 0x15 || gLevelExitKind == 0) {
            f32 t = gPlayer->targetSpeed;
            gStickMagnitude = 0.64f;
            gPlayer->speed = t;
        } else {
            gStickMagnitude = 0.0f;
        }
        PCAM(*(IuV *)&gExitDirX, PL);
    }
    s1 = 0;
    if ((gPlayer->state == 2) & (gPlayer->state == 1)) {
        s1 = ((*(s32 *)&gPlayer->flags) & 0x38000000) == 0;
    }
    if ((*(u32 *)(a + 0x10) & 0x10) && (((*(u32 *)(a + 0x14) & 8) != 0) & !s2) && s1 == 0) {
        player_aim_update(PL);
    } else if (gPlayer->state == 0x18) {
        if ((gPlayer->aimPhase == 2 | gPlayer->aimPhase == 4) && (*(u32 *)(a + 0x14) & 0xB)) {
            player_end_aim(PL);
            *(u32 *)(a + 0x10) = *(u32 *)(a + 0x14);
            *(u32 *)(a + 0x14) = 0;
        }
    }
    if (gLevelExitTimer == 0 && (u32)(gFrontendState - 7) >= 2 && gPlayer->mode == 0 && gMenuActive == 0) {
        if ((*(u32 *)(a + 0x14) & 4) && !(((s32 (*)(void))screen_wipe_get_state)() & 0xFFFF)) {
            player_start_whip(PL);
        }
        if ((*(u32 *)(a + 0x14) & 0x4000) && (gPlayer->state != 0x10 & gPlayer->state != 0x18)) {
            if (gPlayer->groundObj != 0 || gPlayer->onGround != 0 || gPlayer->anim == 1) {
                if (gStickMagnitude > 0.6f && !(*(u32 *)(a + 0x14) & 0x2000)) {
                    (*(IuV *)&gPlayer->savedDir) = (*(IuV *)&gPlayer->moveDir);
                    k = gPlayer->slopeState;
                    if ((k == 0 | k == 3) || ((u32)(k - 1) < 2 && __builtin_fabs(gPlayer->mtx[2][0]) < 0.5)) {
                        player_start_b_move(PL, k);
                    }
                } else {
                    player_start_b_stand(PL);
                }
            }
        } else if (*(u32 *)(a + 0x10) & 0x4000) {
            if (gPlayer->state == 0x18) {
                player_start_b_stand(PL);
            }
        }
        if (gPlayer->state == 0x11 && gStickMagnitude > 0.95f) {
            player_bounce_input(PL, v.x, v.z);
        }
        if (gPlayer->state == 0x14) {
            gBPressWindow = 0;
        }
        if ((*(u32 *)(a + 0x14) & 0x8000) && (gPlayer->state != 0xB & gPlayer->state != 0x13)) {
            player_start_glide(PL);
            c8 = gPlayer->anim;
            if (c8 == 1) {
                if (gPlayer->groundObj != 0 || gPlayer->onGround != 0) {
                    r = HELI(PL, 3.2f);
                    gFireIdle = c8;
                } else {
                    r = 0;
                }
            } else if (gPlayer->state != 0x14 && (gPlayer->groundObj != 0 || gPlayer->onGround != 0)) {
                r = HELI(PL, 3.4f);
                gFireIdle = 1;
            } else {
                r = 0;
            }
            if (r == 0) {
                gBPressWindow = 1;
            }
        } else if (gBPressWindow != 0 && gPlayer->state != 0x14) {
            c8 = gPlayer->anim;
            if (c8 == ({ s32 one = 1; asm("":"=r"(one):"0"(one)); one; })) {
                if (gPlayer->groundObj != 0 || gPlayer->onGround != 0) {
                    r = HELI(PL, 3.2f);
                    gFireIdle = c8;
                } else {
                    r = 0;
                }
            } else if (c8 != 6 ? (gPlayer->groundObj != 0 || gPlayer->onGround != 0) : (gPlayer->groundObj != 0)) {
                r = HELI(PL, 3.4f);
                gFireIdle = 1;
            } else {
                r = 0;
            }
            gBPressWindow++;
            if (r == 1 || gBPressWindow == 3) {
                gBPressWindow = 0;
            }
        }
        if ((gButtonsPressed & 0x10) && gCheatGuns != 0) {
            player_cycle_weapon(PL);
            if (gPlayer->curWeapon == 0xD) {
                gPlayer->curWeapon = 0;
            }
        }
        if (gDebugMenuEnabled != 0) {
            if (gFreezeFrame != 0 && (gButtonsPressed & 0x200)) {
                gFreezeFrame = 0;
            }
            if (gDebugMenuEnabled != 0 && (gButtonsPressed & 0x20)) {
                n = 0;
                for (i = 0; i < gCurLevel->objCount; i++) {
                    if (((u16 *)gCurLevel->objs[i].script) != NULL && *((u16 *)gCurLevel->objs[i].script) == 0xF) {
                        if (n == gButtonSequenceIndex) {
                            asm("":"=m"(LV->o));
                            gPlayer->mtx[3][0] = gCurLevel->objs[i].mtx[3][0];
                            gPlayer->mtx[3][1] = gCurLevel->objs[i].mtx[3][1];
                            gPlayer->mtx[3][2] = gCurLevel->objs[i].mtx[3][2];
                            gButtonSequenceIndex = n + 1;
                            LBM_FIX(PL + 0x30);
                            LBM_FIX(&gPlayer->mtx[3][1]);
                            LBM_FIX(&gPlayer->mtx[3][2]);
                            gPlayer->mtx[3][0] -= gCurLevel->objs[i].mtx[2][0] * 8.0f;
                            gPlayer->mtx[3][1] -= gCurLevel->objs[i].mtx[2][1] * 8.0f;
                            gPlayer->mtx[3][2] -= gCurLevel->objs[i].mtx[2][2] * 8.0f;
                            gPlayer->prevPos.x = gPlayer->mtx[3][0];
                            gPlayer->prevPos.y = gPlayer->mtx[3][1];
                            gPlayer->prevPos.z = gPlayer->mtx[3][2];
                            i = gCurLevel->objCount;
                            n = -1;
                        } else {
                            n++;
                        }
                    }
                }
                if (n != -1) {
                    gButtonSequenceIndex = 0;
                }
            }
        }
    }
}
__asm__(".section .rodata\n.align 3\n.word 0, 0\n.section .text\n"); /* zero padding after the 0.5 constant in the original */
