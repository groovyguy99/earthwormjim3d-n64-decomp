#include "common.h"

#include "m2c_macros.h"

void timer_stop(); /* static */

typedef struct {
    u8 active;
    u8 pad[3];
    s16 x4;
    s16 x6;
    s32 x8;
    s32 xC;
    s32 x10;
    f32 x14;
    u8 pad2[4];
    u8 x1C;
    u8 x1D;
    s16 x1E;
} TimerC;
extern u8 *D_800A67F0;
#define TMR ((TimerC *)D_800A67F0)
void timer_set_mode(u32);

M2C_UNK text_draw(s32, f32, M2C_UNK, s16, s32, M2C_UNK *);           /* extern */
M2C_UNK player_drown(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);        /* extern */
M2C_UNK trigger_fire(u8 *, s16, M2C_UNK, u8 *);                      /* extern */
M2C_UNK sfx_play(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK sfx_play_obj(M2C_UNK *, M2C_UNK, void *, M2C_UNK);           /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);                          /* extern */
extern s32 D_800A67F4;
extern void *D_800AF148;
extern u8 *D_800AF154;
extern M2C_UNK D_800D3720;
extern u8 D_800E9750;

#define TD ((void (*)(s32, f32, f32, s16, s32, char *))text_draw)
void timer_draw(a, x, y) s32 a;
s16 x;
s16 y;
{
    char buf[32];
    f32 t, sc;
    u16 m, s;
    s32 d;

    if (!TMR->active) {
        return;
    }
    t = TMR->x14 - *(f32 *)&TMR->x10;
    t *= 5.0f;
    m = (u32)(t / 60.0f);
    t -= (f32)m * 60.0f;
    s = (u32)t;
    if (TMR->x1C) {
        {
            s32 n;
            s32 q = s;
            n = m * 60 + 1;
            sprintf(buf, "%d", q + n);
        }
        d = 2 - s;
        TD(a, d * 0.5f + 0.9f, 1.0f, x, (s16)y - d * 5, buf);
        if ((u16)TMR->x1E != s) {
            TMR->x1E = s;
            switch (s) {
                case 0:
                    sfx_play(&D_800D3720, 0x5F, 0x7F, 0x64, 0, 1);
                    break;
                case 1:
                    sfx_play(&D_800D3720, 0x60, 0x7F, 0x64, 0, 1);
                    break;
                case 2:
                    sfx_play(&D_800D3720, 0x61, 0x7F, 0x64, 0, 1);
                    break;
            }
        }
    } else {
        {
            s32 n;
            s32 q = s;
            n = m * 60 + 1;
            sprintf(buf, "%d", q + n);
        }
        if (s >= 3) {
            sc = 0.7f;
        } else if (s == 2) {
            sc = 1.2f;
            y -= 5;
        } else if (s == 1) {
            sc = 1.4f;
            y -= 10;
        } else if (s == 0) {
            sc = 1.7f;
            y -= 15;
        }
        TD(a, sc, 1.0f, x, (s16)y, buf);
    }
}

void timer_set_mode(u32 mode) {
    switch (mode) {
        case 0:
            switch (D_800A67F4) {
                case 1:
                    sfx_play_obj(&D_800D3720, 0xCA, D_800AF148, 1);
                    break;
                case 2:
                    sfx_play_obj(&D_800D3720, 0xCB, D_800AF148, 1);
                    break;
            }
            break;
        case 1:
            switch (D_800A67F4) {
                case 2:
                    sfx_play_obj(&D_800D3720, 0xCB, D_800AF148, 1);
                case 0:
                    sfx_play(&D_800D3720, 0xCA, 0x7F, 0x64, D_800AF148, mode);
                    break;
            }
            break;
        case 2:
            switch (D_800A67F4) {
                case 1:
                    sfx_play_obj(&D_800D3720, 0xCA, D_800AF148, 1);
                case 0:
                    sfx_play(&D_800D3720, 0xCB, 0x7F, 0x64, D_800AF148, 1);
                    break;
            }
            break;
    }
    D_800A67F4 = mode;
}

void timer_update(void) {
    TimerC *t = TMR;
    s32 id;

    if (t->active == 0) {
        return;
    }
    {
        u8 *f = &D_800E9750;
        *f |= 1;
    }
    id = t->x8;
    if (id != -1) {
        if ((*(u8 **)(D_800AF154 + 0x178))[id * 8] == 0) {
            timer_stop();
            return;
        }
    } else if (t->x1D != 0 && *(s32 *)((u8 *)D_800AF148 + 0x2F0) != 0x19) {
        sfx_play(&D_800D3720, 0x95, 0x7F, 0x64, D_800AF148, 1);
        timer_stop();
        return;
    }
    *(f32 *)&TMR->x10 += *(f32 *)(D_800AF154 + 0x240);
    if ((u16)TMR->x4 != 0) {
        if (*(f32 *)(D_800A67F0 + 0x18) < *(f32 *)&TMR->x10) {
            TMR->x4 = 0;
        }
        return;
    }
    if ((u16)TMR->x6 != 0) {
        timer_set_mode(2);
        if (*(f32 *)&TMR->x10 > TMR->x14) {
            TMR->x6 = 0;
        }
        return;
    }
    if (TMR->xC != -1) {
        trigger_fire(D_800AF154 + 0x174, TMR->xC, 1, D_800AF154);
        trigger_fire(D_800AF154 + 0x174, *(s16 *)(D_800A67F0 + 0xA), 0, D_800AF154);
    }
    if (TMR->x1C != 0) {
        sfx_play(&D_800D3720, 0x5E, 0x7F, 0x64, NULL, 1);
        ((void (*)(void *, f32, f32, f32, s32))player_drown)(D_800AF148, 0.0f, 4.0f, 0.0f, 1);
    }
    if (TMR->x1D != 0) {
        sfx_play(&D_800D3720, 0x95, 0x7F, 0x64, D_800AF148, 1);
    }
    timer_stop();
}

void timer_stop(void) {
    TimerC *t;
    timer_set_mode(0);
    TMR->active = 0;
    t = TMR;
    t->x1C = 0;
    t->x4 = 0;
    t->x6 = 0;
    t->x8 = -1;
    t->xC = -1;
    t->x10 = 0;
    TMR->x1D = 0;
}

u8 timer_is_active(void) {
    return *D_800A67F0;
}

void timer_start(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_v0;
    s32 var_a0;

    if (M2C_FIELD(D_800A67F0, u8 *, 0) == 0) {
        M2C_FIELD(D_800A67F0, u8 *, 0) = 1;
        M2C_FIELD(D_800A67F0, s8 *, 0x1C) = 0;
        M2C_FIELD(D_800A67F0, s8 *, 0x1D) = 0;
        M2C_FIELD(D_800A67F0, s16 *, 6) = 0x3C;
        M2C_FIELD(D_800A67F0, s32 *, 8) = arg1;
        M2C_FIELD(D_800A67F0, s32 *, 0xC) = arg2;
        M2C_FIELD(D_800A67F0, s16 *, 4) = 0;
        M2C_FIELD(D_800A67F0, s32 *, 0x10) = 0;
        M2C_FIELD(D_800A67F0, f32 *, 0x14) = (f32)((f32)arg0 / 100.0f);
        if (arg0 < 0x3D) {
            var_a0 = 2;
        } else {
            temp_v0 = arg0 - 0x3C;
            var_a0 = 1;
            M2C_FIELD(D_800A67F0, s16 *, 4) = temp_v0;
            M2C_FIELD(D_800A67F0, f32 *, 0x18) = (f32)((f32)(temp_v0 & 0xFFFF) / 100.0f);
        }
        ((void (*)(s32))timer_set_mode)(var_a0);
    }
}

void timer_start_countdown(void) {
    s32 m1 = -1;
    TMR->x1E = 0;
    if (TMR->active == 0) {
        TMR->active = 1;
        TMR->x1C = 0;
        TMR->x1D = 0;
        TMR->x8 = m1;
        TMR->xC = m1;
        TMR->x4 = 0;
        TMR->x6 = 60;
        TMR->x10 = 0;
        TMR->x14 = 0.6f;
        timer_set_mode(2);
    }
    TMR->x1C = 1;
}

typedef struct {
    u8 active;
    u8 pad[3];
    s16 x4;
    s16 x6;
    s32 x8;
    s32 xC;
    s32 x10;
    f32 x14;
    f32 x18;
    u8 x1C;
    u8 x1D;
    s16 x1E;
} TimerS;
#define TMS ((TimerS *)D_800A67F0)
void timer_set_seconds(f32 s) {
    s32 t;
    s32 neg = -1;
    ((TimerS *)D_800A67F0)->active = 0;
    t = s * 20.0f;
    if (((TimerS *)D_800A67F0)->active == 0) {
        ((TimerS *)D_800A67F0)->active = 1;
        ((TimerS *)D_800A67F0)->x1C = 0;
        ((TimerS *)D_800A67F0)->x1D = 0;
        ((TimerS *)D_800A67F0)->x6 = 60;
        t++;
        t--;
        ((TimerS *)D_800A67F0)->x8 = neg;
        ((TimerS *)D_800A67F0)->xC = neg;
        ((TimerS *)D_800A67F0)->x4 = 0;
        ((TimerS *)D_800A67F0)->x10 = 0;
        ((TimerS *)D_800A67F0)->x14 = t / 100.0f;
        if (t < 61) {
            timer_set_mode(2);
        } else {
            ((TimerS *)D_800A67F0)->x4 = t - 60;
            ((TimerS *)D_800A67F0)->x18 = ((u16)(t - 60)) / 100.0f;
            timer_set_mode(1);
        }
    }
    ((TimerS *)D_800A67F0)->x1D = 1;
}
