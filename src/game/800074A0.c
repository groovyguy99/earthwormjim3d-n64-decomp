#include "common.h"
#include "level.h"
#include "player.h"
#include "dialog.h"

#include "m2c_macros.h"
#include "controller.h"
#include "sfx.h"

extern s32 gHintLastTime;

s32 dialog_accept_prompt(); /* static */
M2C_UNK *dialog_set_text();
M2C_UNK hud_draw_icon(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32);                 /* extern */
M2C_UNK text_draw(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, void *);             /* extern */
M2C_UNK player_set_anim(M2C_UNK, void *);                                      /* extern */
M2C_UNK trigger_fire(void *, s16, M2C_UNK, void *);                             /* extern */
M2C_UNK sfx_play(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);               /* extern */
M2C_UNK sfx_play_voice_line(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *);    /* extern */
M2C_UNK osInvalDCache(s32, s32);                                                /* extern */
s32 strlen(void *, s8, s32);                                                    /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, M2C_UNK *);                                  /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);                                /* extern */
M2C_UNK strcpy(M2C_UNK *, s32);                                                 /* extern */
s32 dialog_handle_input(void *arg0);
void dialog_layout_line();
s32 dialog_advance_page(); /* static */
void *dialog_load_text();
extern u8 romText[];
extern char *gTextMore[];
extern u8 gDialogColor0;
extern u8 gDialogColor1;
extern u8 gDialogColor2;
extern u8 gDialogColor3;
extern u8 gHiRes;
extern char strDialogFormat[];
extern f32 gStickMagnitude;
extern s16 gLanguage;
extern char gDialogTextBuf[];
extern u8 gDialogTextBufB[];
extern SfxPlayer gSfxPlayer;
extern ControllerState gControllerState;
extern s32 gButtonsPressed;
extern OSIoMesg gPiDmaIoMesg;
extern u8 gMenuActive;
extern OSMesgQueue gPiDmaQueue;
extern u8 gDialogTextBufA[];
extern f32 gCameraMatrix[4][4];

inline void hint_play_sfx(void) {
    if ((gHintLastTime == 0) || ((u32)(gHintLastTime + 0x32) < (u32)*(u32 *)&gCurLevel->frameCount)) {
        gHintLastTime = *(u32 *)&gCurLevel->frameCount;
        sfx_play_voice_line(&gSfxPlayer, 0xCE, 0x7F, 0x64, &gCameraMatrix, 0, 1);
    }
}

void dialog_show_icon(void) {
    gDialog->showIcon = 1;
}

void dialog_show(u16 id, u8 a1, void *a2, s32 a3, s32 a4) {
    s8 i;
    Dialog *d = gDialog;
    if (d->open == 0) {
        if (id < 0xAA) {
            d->hasMore = 1;
            d->doneSwitch = a3;
            d->promptSwitch = a4;
            d->doneFlag = a2;
            d->boxSize = 0;
            gDialog->open = 1;
            gDialog->textId = id;
            gDialog->canCancel = a1;
            gDialog->unk8 = 0;
            gDialog->firstLine = 0;
            gDialog->pageTime = 0.0f;
            gDialog->inputDelay = 5;
            gDialog->isTimed = 0;
            gDialog->color2 = 0;
            gDialog->color1 = 0;
            gDialog->showIcon = 0;
            for (i = 0; i < 3; i++) {
                gDialog->lines[i][0] = 0;
            }
            sprintf(gDialog->text, strDialogFormat, ((void *(*)(s32))dialog_load_text)(id));
        }
    }
}

void dialog_show_text(s32 text, u8 a1, void *a2, s32 a3, s32 a4) {
    s8 i;
    Dialog *d = gDialog;
    if (d->open == 0) {
        d->hasMore = 1;
        d->doneSwitch = a3;
        d->promptSwitch = a4;
        d->doneFlag = a2;
        d->boxSize = 0;
        gDialog->open = 1;
        gDialog->textId = 1;
        gDialog->canCancel = a1;
        gDialog->unk8 = 0;
        gDialog->firstLine = 0;
        gDialog->pageTime = 0.0f;
        gDialog->inputDelay = 5;
        gDialog->isTimed = 0;
        gDialog->color2 = 0;
        gDialog->color1 = 0;
        gDialog->showIcon = 0;
        for (i = 0; i < 3; i++) {
            gDialog->lines[i][0] = 0;
        }
        sprintf(gDialog->text, strDialogFormat, dialog_set_text(text));
    }
}

void dialog_show_timed(u16 id, u8 secs, void *a2, s32 a3, s32 a4) {
    s8 i;
    Dialog *d = gDialog;
    if (d->open == 0) {
        if (id < 0xAA) {
            d->hasMore = 1;
            d->doneSwitch = a3;
            d->promptSwitch = a4;
            d->doneFlag = a2;
            d->boxSize = 0;
            gDialog->open = 1;
            gDialog->textId = id;
            gDialog->canCancel = 0;
            gDialog->unk8 = 0;
            gDialog->firstLine = 0;
            gDialog->pageTime = 0.0f;
            gDialog->inputDelay = 5;
            gDialog->isTimed = 0;
            gDialog->color2 = 0;
            gDialog->color1 = 0;
            gDialog->showIcon = 0;
            for (i = 0; i < 3; i++) {
                gDialog->lines[i][0] = 0;
            }
            sprintf(gDialog->text, strDialogFormat, ((void *(*)(s32))dialog_load_text)(id));
            gDialog->pageTimeLeft = gDialog->pageTime = secs;
            gDialog->isTimed = 1;
        }
    }
}

s32 dialog_show_prompt(u16 id, u8 a1, void *a2, s32 a3, s32 a4) {
    s8 i;
    Dialog *d = gDialog;
    if (d->open != 0) {
        return 0;
    }
    if (id < 0xAA) {
        d->hasMore = 1;
        d->doneSwitch = a3;
        d->promptSwitch = a4;
        d->doneFlag = a2;
        d->boxSize = 0;
        gDialog->open = 1;
        gDialog->textId = id;
        gDialog->canCancel = a1;
        gDialog->unk8 = 0;
        gDialog->firstLine = 0;
        gDialog->pageTime = 0.0f;
        gDialog->inputDelay = 5;
        gDialog->isTimed = 0;
        gDialog->color2 = 0;
        gDialog->color1 = 0;
        gDialog->showIcon = 0;
        for (i = 0; i < 3; i++) {
            gDialog->lines[i][0] = 0;
        }
        sprintf(gDialog->text, strDialogFormat, ((void *(*)(s32))dialog_load_text)(id));
    }
    gDialog->isPrompt = 1;
    if ((gHintLastTime == 0) || ((u32)(gHintLastTime + 0x32) < (u32)*(u32 *)&gCurLevel->frameCount)) {
        gHintLastTime = *(u32 *)&gCurLevel->frameCount;
        sfx_play_voice_line(&gSfxPlayer, 0xCE, 0x7F, 0x64, &gCameraMatrix, 0, 1);
    }
    dialog_handle_input(&gControllerState);
    return 1;
}

s32 dialog_is_prompt(void) {
    s32 var_v1;

    var_v1 = 0;
    if (gDialog->open != 0) {
        var_v1 = gDialog->isPrompt != 0;
    }
    return var_v1;
}

s32 dialog_handle_input(void *arg0) {
    ControllerState *ctl = arg0;
    Dialog *d;
    f32 f;

    if (gDialog->open != 0) {
        if (gMenuActive != 0) {
            return 0;
        }
        if (gDialog->isPrompt != 0) {
            s32 t = gCurLevel->frameCount;
            s32 b = ctl->pressed;
            gHintLastTime = t;
            if (!(b & 0x8000)) {
                return 0;
            }
            dialog_accept_prompt();
            if (gPlayer->mode != 2) {
                gStickMagnitude = gPlayer->targetSpeed = 0.0f;
                ((void (*)(s32))player_set_anim)(0x2B);
            }
            return 1;
        }
    } else {
        return 0;
    }
    {
        if (gPlayer->mode != 2) {
            gStickMagnitude = gPlayer->targetSpeed = 0.0f;
            ((void (*)(s32))player_set_anim)(0x2B);
        }
        d = gDialog;
        if (d->isTimed != 0) {
            f = d->pageTimeLeft - gCurLevel->timeStep;
            d->pageTimeLeft = f;
            if (f <= 0.0f) {
                d->pageTimeLeft = d->pageTime;
                dialog_advance_page();
                return 1;
            }
        } else if (ctl->pressed & 0x8000) {
            if (d->open != 0 && (u16)d->inputDelay == 0) {
                ((void (*)(s32))dialog_layout_line)(0);
                ((void (*)(s32))dialog_layout_line)(1);
                ((void (*)(s32))dialog_layout_line)(2);
            }
            dialog_advance_page();
            gHintLastTime = gCurLevel->frameCount;
        } else if (ctl->pressed & 0x4000) {
            if (d->canCancel != 0) {
                if (d->doneSwitch >= 0) {
                    trigger_fire(&gCurLevel->triggers, d->doneSwitch, 1, gCurLevel);
                }
                if (gDialog->doneFlag != NULL) {
                    *(s16 *)gDialog->doneFlag = 1;
                }
                gDialog->open = 0;
                gDialog->closedFrame = gCurLevel->frameCount;
            }
        }
        return 1;
    }
}

inline void *dialog_get_color(void) {
    if (gDialog->color2 != 0) {
        if (gDialog->color1 != 0) {
            return &gDialogColor3;
        }
        return &gDialogColor2;
    }
    if (gDialog->color1 != 0) {
        return &gDialogColor1;
    }
    return &gDialogColor0;
}

void dialog_layout_line(line) u8 line;
{
    u8 *src;
    u8 *dst;
    u8 *code;
    u32 i;

    src = (u8 *)gDialog->lines[line];
    dst = gDialog->lineBuf;
    if (gDialog->color2 != 0) {
        code = &gDialogColor2;
        if (gDialog->color1 != 0) {
            code = &gDialogColor3;
        }
    } else {
        code = &gDialogColor0;
        if (gDialog->color1 != 0) {
            code = &gDialogColor1;
        }
    }
    for (i = 0; i < 4; i++) {
        *dst++ = *code++;
    }
    while (*(s8 *)src != 0) {
        if ((u8)(*src - 8) >= 2) {
            *dst++ = *src++;
        } else {
            if (*(s8 *)src == 8) {
                gDialog->color1 ^= 1;
            } else {
                gDialog->color2 ^= 1;
            }
            if (gDialog->color2 != 0) {
                code = &gDialogColor2;
                if (gDialog->color1 != 0) {
                    code = &gDialogColor3;
                }
            } else {
                code = &gDialogColor0;
                if (gDialog->color1 != 0) {
                    code = &gDialogColor1;
                }
            }
            for (i = 0; i < 4; i++) {
                *dst++ = *code++;
            }
            src++;
        }
    }
    *dst = 0;
}

void dialog_wrap_text(u8 start)
{
  s8 l;
  u16 i;
  char *new_var3;
  Dialog *new_var2;
  u16 len;
  u8 new_var;
  u8 line;
  u8 col;
  char *new_var4;
  u8 row;
  for (l = 0; l < 3; l++)
  {
    i = 0;
    for (i = 0; i < 32; i++)
    {
      new_var4 = ((char *) gDialog) + (l * 42);
      (new_var4 + i)[0x80E] = 0;
    }

  }

  len = ((u32 (*)(char *)) strlen)(gDialog->text);
  line = 0;
  col = 0;
  for (i = 0; i < len; i++)
  {
    new_var = start;
    if ((line >= new_var) && (line <= (start + 2)))
    {
      row = line - new_var;
      new_var2 = gDialog;
      ((((char *) gDialog) - (-(row * 42))) + (col++))[0x80E] = new_var2->text[i];
      if (gDialog->text[i] == '\n')
      {
        line++;
        col--;
        new_var3 = ((char *) gDialog) + (row * 42);
        (new_var3 + col)[0x80E] = 0;
        col = 0;
      }
    }
    else
      if (gDialog->text[i] == '\n')
    {
      line++;
      col = 0;
    }
  }

  gDialog->hasMore = line > (start + 2);
}

void dialog_reset(void) {
    s8 i;
    Dialog *d;
    gHintLastTime = 0;
    gDialog->open = 0;
    d = gDialog;
    gDialog->firstLine = 0;
    d->textId = 0;
    gDialog->closedFrame = 0;
    for (i = 0; i < 3; i++) {
        gDialog->lines[i][0] = 0;
    }
}

s32 dialog_is_open(void) {
    s32 var_v1;

    var_v1 = 0;
    if (gDialog->open != 0) {
        var_v1 = gDialog->isPrompt == 0;
    }
    return var_v1;
}

inline u8 dialog_can_cancel(void) {
    return gDialog->canCancel;
}

void dialog_close_prompt(void) {
    if (gDialog->isPrompt == 1) {
        gDialog->open = 0;
        gDialog->isPrompt = 0;
    }
}

s32 dialog_accept_prompt(void) {
    s32 temp_a1;
    s32 var_v0;

    var_v0 = 0;
    if (gDialog->isPrompt == 1) {
        gDialog->isPrompt = 0;
        gDialog->promptAccepted = 1;
        temp_a1 = gDialog->promptSwitch;
        if (temp_a1 >= 0) {
            trigger_fire(&gCurLevel->triggers, (s16)temp_a1, 1, gCurLevel);
        }
        return 1;
    }
    return 0;
}

const char strDialogFormat_data[] __asm__("strDialogFormat") = "%s";
const char strDialogFormat_pad[] = "";

void dialog_wrap_text(u8);
#define DDFR(ulx, uly, lrx, lry) DDW(0xF6000000 | (((lrx) & 0x3FF) << 14) | (((lry) & 0x3FF) << 2), (((ulx) & 0x3FF) << 14) | (((uly) & 0x3FF) << 2))
#define DDW(a, b)                                                                                                      \
    {                                                                                                                  \
        Gfx *_g = g++;                                                                                                 \
        _g->words.w0 = (a);                                                                                            \
        _g->words.w1 = (b);                                                                                            \
    }
void dialog_draw(Gfx **gp) {
    Gfx *g = *gp;
    u8 s3 = gDialog->color1;
    u8 s4 = gDialog->color2;
    u32 h;
    s32 a;
    s32 x;

    if (gDialog->open == 0 || gDialog->isPrompt == 1) {
        return;
    }
    if ((u16)gDialog->boxSize == 0) {
        sfx_play(&gSfxPlayer, 0xC2, 0x7F, 0x64, 0, 0);
    }
    DDW(0xFCFFFFFF, 0xFFFEFB7D);
    DDW(0xFB000000, (u32)((u16)gDialog->boxSize * 0.8) & 0xFF);
    DDW(0xB9000201, 4);
    DDW(0xEE000000, 0);
    h = (u16)gDialog->boxSize >> 1;
    dialog_wrap_text(gDialog->firstLine);
    if (gHiRes) {
        if (gDialog->hasMore) {
            if ((s32)h > 40) {
                a = 40;
            } else {
                a = h;
            }
            DDFR((0x9B - h) * 2, (0xB4 - a) * 2, (h + 0xA5) * 2, (a + 0xB4) * 2);
        } else {
            if ((s32)h > 32) {
                a = 32;
            } else {
                a = h;
            }
            DDFR((0x9B - h) * 2, (0xAC - a) * 2, (h + 0xA5) * 2, (a + 0xAC) * 2);
        }
    } else {
        if (gDialog->hasMore) {
            if ((s32)h > 40) {
                a = 40;
            } else {
                a = h;
            }
            DDFR(0x9B - h, 0xB4 - a, h + 0xA5, a + 0xB4);
        } else {
            if ((s32)h > 32) {
                a = 32;
            } else {
                a = h;
            }
            DDFR(0x9B - h, 0xAC - a, h + 0xA5, a + 0xAC);
        }
    }
    DDW(0xFB000000, 0xFFFFFFFF);
    DDW(0xFC12D225, 0xFFA7FFFF);
    if ((u16)gDialog->boxSize < 250) {
        gDialog->boxSize += 25;
        *gp = g;
        return;
    }
    *gp = g;
    dialog_layout_line(0);
    x = 0x80A0;
    if (gDialog->showIcon) {
        x = 0x80C8;
    }
    ((void (*)(Gfx **, f32, f32, s32, s32, void *))text_draw)(gp, 0.45f, 0.0f, x, 0x96, gDialog->lineBuf);
    dialog_layout_line(1);
    ((void (*)(Gfx **, f32, f32, s32, s32, void *))text_draw)(gp, 0.45f, 0.0f, x, 0xA5, gDialog->lineBuf);
    dialog_layout_line(2);
    ((void (*)(Gfx **, f32, f32, s32, s32, void *))text_draw)(gp, 0.45f, 0.0f, x, 0xB4, gDialog->lineBuf);
    if (gDialog->hasMore) {
        ((void (*)(Gfx **, f32, f32, s32, s32, void *))text_draw)(gp, 0.35f, 1.0f, 0xF0, 0xCD,
                                                                 ((void **)gTextMore)[gLanguage]);
    }
    if (*(u16 *)&gDialog->inputDelay != 0) {
        (*(u16 *)&gDialog->inputDelay)--;
    }
    gDialog->color1 = s3;
    gDialog->color2 = s4;
    if (gDialog->showIcon) {
        ((void (*)(Gfx **, s32, s32, s32, s32))hud_draw_icon)(gp, 0x28, 0x96, 0x2895, 0xFF);
    }
}
__asm__(".section .rodata\n.align 3\n.word 0, 0\n.section .text\n");


s32 dialog_advance_page(void) {
    Dialog *d = gDialog;
    if (d->open == 0) {
        return 0;
    }
    if (((u16)d->inputDelay) != 0) {
        return 1;
    }
    if (d->hasMore != 0) {
        d->inputDelay = 5;
        d->firstLine += 3;
    } else {
        if (d->doneSwitch >= 0) {
            trigger_fire(&gCurLevel->triggers, d->doneSwitch, 1, gCurLevel);
        }
        if (gDialog->doneFlag != 0) {
            *((s16 *)gDialog->doneFlag) = 1;
            do {
            } while (0);
        }
        gDialog->open = 0;
        {
            s32 *fl = &gButtonsPressed;
            *fl &= ~0x8000;
        }
        gDialog->closedFrame = gCurLevel->frameCount;
    }
    sfx_play(&gSfxPlayer, 0xC4, 0x7F, 0x64, 0, 0);
    return 1;
}

void *dialog_load_text(id) u16 id; {
    u8 *buf;
    u32 rom;
    u32 off;
    u32 len;
    u32 end;
    u32 t;

    buf = (u8 *)((u32)gDialogTextBufA & ~0xF);
    rom = id * 24 + (u32)romText;
    end = rom + 24;
    t = rom;
    rom &= ~0xF;
    off = t - rom;
    end = (end + 0x10) & ~0xF;
    len = end - rom;
    ((void (*)(void *, s32))osInvalDCache)(buf, len);
    ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)(&gPiDmaIoMesg, 0, 0, rom, buf, len, &gPiDmaQueue);
    ((s32 (*)(void *, void *, s32))osRecvMesg)(&gPiDmaQueue, NULL, 1);
    {
        u32 *p = (u32 *)(buf + off);
        rom = p[gLanguage] + (u32)romText;
    }
    buf = (u8 *)((u32)gDialogTextBufB & ~0xF);
    t = rom;
    rom &= ~0xF;
    off = t - rom;
    ((void (*)(void *, s32))osInvalDCache)(buf, 0x800);
    ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)(&gPiDmaIoMesg, 0, 0, rom, buf, 0x800, &gPiDmaQueue);
    ((s32 (*)(void *, void *, s32))osRecvMesg)(&gPiDmaQueue, NULL, 1);
    return buf + off;
}

M2C_UNK *dialog_set_text(s32 arg0) {
    strcpy(gDialogTextBuf, arg0);
    return gDialogTextBuf;
}

// clang-format off
asm(".balign 16");
// clang-format on
