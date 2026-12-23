#include "common.h"
#include "level.h"
#include "player.h"
#include "timer.h"
#include "hud.h"

extern HudState gHudState;

#include "m2c_macros.h"
#include "sfx.h"

void timer_stop(); /* static */

void timer_set_mode(u32);

M2C_UNK text_draw(s32, f32, M2C_UNK, s16, s32, M2C_UNK *);           /* extern */
M2C_UNK player_drown(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);        /* extern */
M2C_UNK trigger_fire(u8 *, s16, M2C_UNK, u8 *);                      /* extern */
M2C_UNK sfx_play(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK sfx_stop_obj_id(M2C_UNK *, M2C_UNK, void *, M2C_UNK);           /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);                          /* extern */
extern s32 gTimerMode;
extern SfxPlayer gSfxPlayer;

#define TD ((void (*)(s32, f32, f32, s16, s32, char *))text_draw)
void timer_draw(a, x, y) s32 a;
s16 x;
s16 y;
{
    char buf[32];
    f32 t, sc;
    u16 m, s;
    s32 d;

    if (!gTimer->active) {
        return;
    }
    t = gTimer->duration - gTimer->elapsed;
    t *= 5.0f;
    m = (u32)(t / 60.0f);
    t -= (f32)m * 60.0f;
    s = (u32)t;
    if (gTimer->drownsPlayer) {
        {
            s32 n;
            s32 q = s;
            n = m * 60 + 1;
            sprintf(buf, "%d", q + n);
        }
        d = 2 - s;
        TD(a, d * 0.5f + 0.9f, 1.0f, x, (s16)y - d * 5, buf);
        if ((u16)gTimer->lastSecond != s) {
            gTimer->lastSecond = s;
            switch (s) {
                case 0:
                    sfx_play(&gSfxPlayer, 0x5F, 0x7F, 0x64, 0, 1);
                    break;
                case 1:
                    sfx_play(&gSfxPlayer, 0x60, 0x7F, 0x64, 0, 1);
                    break;
                case 2:
                    sfx_play(&gSfxPlayer, 0x61, 0x7F, 0x64, 0, 1);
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
            switch (gTimerMode) {
                case 1:
                    sfx_stop_obj_id(&gSfxPlayer, 0xCA, gPlayer, 1);
                    break;
                case 2:
                    sfx_stop_obj_id(&gSfxPlayer, 0xCB, gPlayer, 1);
                    break;
            }
            break;
        case 1:
            switch (gTimerMode) {
                case 2:
                    sfx_stop_obj_id(&gSfxPlayer, 0xCB, gPlayer, 1);
                case 0:
                    sfx_play(&gSfxPlayer, 0xCA, 0x7F, 0x64, gPlayer, mode);
                    break;
            }
            break;
        case 2:
            switch (gTimerMode) {
                case 1:
                    sfx_stop_obj_id(&gSfxPlayer, 0xCA, gPlayer, 1);
                case 0:
                    sfx_play(&gSfxPlayer, 0xCB, 0x7F, 0x64, gPlayer, 1);
                    break;
            }
            break;
    }
    gTimerMode = mode;
}

void timer_update(void) {
    Timer *t = gTimer;
    s32 id;

    if (t->active == 0) {
        return;
    }
    {
        u8 *f = &gHudState.elements[HUD_TIMER].flags;
        *f |= 1;
    }
    id = t->watchSwitch;
    if (id != -1) {
        if (gCurLevel->triggers.switches[id].on == 0) {
            timer_stop();
            return;
        }
    } else if (t->playsEndSfx != 0 && gPlayer->state != 0x19) {
        sfx_play(&gSfxPlayer, 0x95, 0x7F, 0x64, gPlayer, 1);
        timer_stop();
        return;
    }
    gTimer->elapsed += gCurLevel->timeStep;
    if ((u16)gTimer->calmTime != 0) {
        if (gTimer->hurryStart < gTimer->elapsed) {
            gTimer->calmTime = 0;
        }
        return;
    }
    if ((u16)gTimer->hurryTime != 0) {
        timer_set_mode(2);
        if (gTimer->elapsed > gTimer->duration) {
            gTimer->hurryTime = 0;
        }
        return;
    }
    if (gTimer->fireSwitch != -1) {
        trigger_fire(&gCurLevel->triggers, gTimer->fireSwitch, 1, gCurLevel);
        trigger_fire(&gCurLevel->triggers, (s16)gTimer->watchSwitch, 0, gCurLevel);
    }
    if (gTimer->drownsPlayer != 0) {
        sfx_play(&gSfxPlayer, 0x5E, 0x7F, 0x64, NULL, 1);
        ((void (*)(void *, f32, f32, f32, s32))player_drown)(gPlayer, 0.0f, 4.0f, 0.0f, 1);
    }
    if (gTimer->playsEndSfx != 0) {
        sfx_play(&gSfxPlayer, 0x95, 0x7F, 0x64, gPlayer, 1);
    }
    timer_stop();
}

void timer_stop(void) {
    Timer *t;
    timer_set_mode(0);
    gTimer->active = 0;
    t = gTimer;
    t->drownsPlayer = 0;
    t->calmTime = 0;
    t->hurryTime = 0;
    t->watchSwitch = -1;
    t->fireSwitch = -1;
    t->elapsed = 0.0f;
    gTimer->playsEndSfx = 0;
}

u8 timer_is_active(void) {
    return gTimer->active;
}

void timer_start(s32 ticks, s32 watchSwitch, s32 fireSwitch) {
    s16 calm;
    s32 mode;

    if (gTimer->active == 0) {
        gTimer->active = 1;
        gTimer->drownsPlayer = 0;
        gTimer->playsEndSfx = 0;
        gTimer->hurryTime = 0x3C;
        gTimer->watchSwitch = watchSwitch;
        gTimer->fireSwitch = fireSwitch;
        gTimer->calmTime = 0;
        gTimer->elapsed = 0.0f;
        gTimer->duration = (f32)ticks / 100.0f;
        if (ticks < 0x3D) {
            mode = 2;
        } else {
            calm = ticks - 0x3C;
            mode = 1;
            gTimer->calmTime = calm;
            gTimer->hurryStart = (f32)(calm & 0xFFFF) / 100.0f;
        }
        ((void (*)(s32))timer_set_mode)(mode);
    }
}

void timer_start_countdown(void) {
    s32 m1 = -1;
    gTimer->lastSecond = 0;
    if (gTimer->active == 0) {
        gTimer->active = 1;
        gTimer->drownsPlayer = 0;
        gTimer->playsEndSfx = 0;
        gTimer->watchSwitch = m1;
        gTimer->fireSwitch = m1;
        gTimer->calmTime = 0;
        gTimer->hurryTime = 60;
        gTimer->elapsed = 0.0f;
        gTimer->duration = 0.6f;
        timer_set_mode(2);
    }
    gTimer->drownsPlayer = 1;
}

void timer_set_seconds(f32 s) {
    s32 t;
    s32 neg = -1;
    gTimer->active = 0;
    t = s * 20.0f;
    if (gTimer->active == 0) {
        gTimer->active = 1;
        gTimer->drownsPlayer = 0;
        gTimer->playsEndSfx = 0;
        gTimer->hurryTime = 60;
        t++;
        t--;
        gTimer->watchSwitch = neg;
        gTimer->fireSwitch = neg;
        gTimer->calmTime = 0;
        gTimer->elapsed = 0.0f;
        gTimer->duration = t / 100.0f;
        if (t < 61) {
            timer_set_mode(2);
        } else {
            gTimer->calmTime = t - 60;
            gTimer->hurryStart = ((u16)(t - 60)) / 100.0f;
            timer_set_mode(1);
        }
    }
    gTimer->playsEndSfx = 1;
}
