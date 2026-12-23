#include "common.h"

#include "m2c_macros.h"

typedef struct {
    u8 pad[0xE];
    u8 active;
    u8 pad2[0x1B];
} DlgLine;
typedef struct {
    s16 s0;
    s16 s2;
    s16 s4;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 b9;
    u8 bA;
    u8 pB;
    u8 bC;
    u8 bD;
    char text[0x7F2];
    DlgLine lines[3];
    u8 p87E[0xE];
    void *cb;
    s32 trig;
    u8 b894;
    u8 b895;
    u8 p896[0x62];
    s32 w8F8;
    s32 w8FC;
    s32 w900;
    u8 p904[4];
    u8 b908;
} Dialog;
extern s32 D_800A6824;
extern Dialog *D_800A6820;

s32 dialog_can_advance(); /* static */
M2C_UNK *dialog_set_text();
M2C_UNK hud_draw_icon(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32);                 /* extern */
M2C_UNK text_draw(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, void *);             /* extern */
M2C_UNK player_set_state(M2C_UNK, void *);                                      /* extern */
M2C_UNK trigger_fire(void *, s16, M2C_UNK, void *);                             /* extern */
M2C_UNK sfx_play(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);               /* extern */
M2C_UNK sfx_play_at(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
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
extern M2C_UNK D_6440B0;
extern M2C_UNK D_800A61C0;
extern u8 D_800A6800;
extern u8 D_800A6808;
extern u8 D_800A6810;
extern u8 D_800A6818;
extern u8 D_800AF146;
extern void *D_800AF148;
extern void *D_800AF154;
extern M2C_UNK D_800C0060;
extern f32 D_800D2790;
extern s16 D_800D2794;
extern M2C_UNK D_800D2F10;
extern M2C_UNK D_800D2F20;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D40D8;
extern s32 D_800D40EC;
extern M2C_UNK D_800D6208;
extern u8 D_800D9C7C;
extern M2C_UNK D_800E0540;
extern M2C_UNK D_800E9A28;
extern M2C_UNK D_800E9BD0;

inline void hint_play_sfx(void) {
    if ((D_800A6824 == 0) || ((u32)(D_800A6824 + 0x32) < (u32)M2C_FIELD(D_800AF154, u32 *, 0x250))) {
        D_800A6824 = M2C_FIELD(D_800AF154, u32 *, 0x250);
        sfx_play_at(&D_800D3720, 0xCE, 0x7F, 0x64, &D_800E9BD0, 0, 1);
    }
}

void dialog_request_close(void) {
    M2C_FIELD(D_800A6820, s8 *, 0x908) = 1;
}

void dialog_show(u16 id, u8 a1, void *a2, s32 a3, s32 a4) {
    s8 i;
    Dialog *d = D_800A6820;
    if (d->b6 == 0) {
        if (id < 0xAA) {
            d->b9 = 1;
            d->trig = a3;
            d->w8F8 = a4;
            d->cb = a2;
            d->s2 = 0;
            D_800A6820->b6 = 1;
            D_800A6820->s0 = id;
            D_800A6820->b7 = a1;
            D_800A6820->b8 = 0;
            D_800A6820->bD = 0;
            D_800A6820->w900 = 0;
            D_800A6820->s4 = 5;
            D_800A6820->bC = 0;
            D_800A6820->b894 = 0;
            D_800A6820->b895 = 0;
            D_800A6820->b908 = 0;
            for (i = 0; i < 3; i++) {
                D_800A6820->lines[i].active = 0;
            }
            sprintf(D_800A6820->text, &D_800C0060, ((void *(*)(s32))dialog_load_text)(id));
        }
    }
}

void dialog_show_text(s32 text, u8 a1, void *a2, s32 a3, s32 a4) {
    s8 i;
    Dialog *d = D_800A6820;
    if (d->b6 == 0) {
        d->b9 = 1;
        d->trig = a3;
        d->w8F8 = a4;
        d->cb = a2;
        d->s2 = 0;
        D_800A6820->b6 = 1;
        D_800A6820->s0 = 1;
        D_800A6820->b7 = a1;
        D_800A6820->b8 = 0;
        D_800A6820->bD = 0;
        D_800A6820->w900 = 0;
        D_800A6820->s4 = 5;
        D_800A6820->bC = 0;
        D_800A6820->b894 = 0;
        D_800A6820->b895 = 0;
        D_800A6820->b908 = 0;
        for (i = 0; i < 3; i++) {
            D_800A6820->lines[i].active = 0;
        }
        sprintf(D_800A6820->text, &D_800C0060, dialog_set_text(text));
    }
}

void dialog_show_timed(u16 id, u8 secs, void *a2, s32 a3, s32 a4) {
    s8 i;
    Dialog *d = D_800A6820;
    if (d->b6 == 0) {
        if (id < 0xAA) {
            d->b9 = 1;
            d->trig = a3;
            d->w8F8 = a4;
            d->cb = a2;
            d->s2 = 0;
            D_800A6820->b6 = 1;
            D_800A6820->s0 = id;
            D_800A6820->b7 = 0;
            D_800A6820->b8 = 0;
            D_800A6820->bD = 0;
            D_800A6820->w900 = 0;
            D_800A6820->s4 = 5;
            D_800A6820->bC = 0;
            D_800A6820->b894 = 0;
            D_800A6820->b895 = 0;
            D_800A6820->b908 = 0;
            for (i = 0; i < 3; i++) {
                D_800A6820->lines[i].active = 0;
            }
            sprintf(D_800A6820->text, &D_800C0060, ((void *(*)(s32))dialog_load_text)(id));
            *(f32 *)D_800A6820->p904 = *(f32 *)&D_800A6820->w900 = secs;
            D_800A6820->bC = 1;
        }
    }
}

s32 dialog_show_choice(u16 id, u8 a1, void *a2, s32 a3, s32 a4) {
    s8 i;
    Dialog *d = D_800A6820;
    if (d->b6 != 0) {
        return 0;
    }
    if (id < 0xAA) {
        d->b9 = 1;
        d->trig = a3;
        d->w8F8 = a4;
        d->cb = a2;
        d->s2 = 0;
        D_800A6820->b6 = 1;
        D_800A6820->s0 = id;
        D_800A6820->b7 = a1;
        D_800A6820->b8 = 0;
        D_800A6820->bD = 0;
        D_800A6820->w900 = 0;
        D_800A6820->s4 = 5;
        D_800A6820->bC = 0;
        D_800A6820->b894 = 0;
        D_800A6820->b895 = 0;
        D_800A6820->b908 = 0;
        for (i = 0; i < 3; i++) {
            D_800A6820->lines[i].active = 0;
        }
        sprintf(D_800A6820->text, &D_800C0060, ((void *(*)(s32))dialog_load_text)(id));
    }
    D_800A6820->bA = 1;
    if ((D_800A6824 == 0) || ((u32)(D_800A6824 + 0x32) < (u32)M2C_FIELD(D_800AF154, u32 *, 0x250))) {
        D_800A6824 = M2C_FIELD(D_800AF154, u32 *, 0x250);
        sfx_play_at(&D_800D3720, 0xCE, 0x7F, 0x64, &D_800E9BD0, 0, 1);
    }
    dialog_handle_input(&D_800D40D8);
    return 1;
}

s32 dialog_is_choice(void) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        var_v1 = M2C_FIELD(D_800A6820, u8 *, 0xA) != 0;
    }
    return var_v1;
}

s32 dialog_handle_input(void *arg0) {
    u8 *ctl = arg0;
    Dialog *d;
    f32 f;

    if (D_800A6820->b6 != 0) {
        if (D_800D9C7C != 0) {
            return 0;
        }
        if (D_800A6820->bA != 0) {
            s32 t = *(s32 *)((u8 *)D_800AF154 + 0x250);
            s32 b = *(s32 *)(ctl + 0x14);
            D_800A6824 = t;
            if (!(b & 0x8000)) {
                return 0;
            }
            dialog_can_advance();
            if (*(s32 *)((u8 *)D_800AF148 + 0xF4) != 2) {
                D_800D2790 = *(f32 *)((u8 *)D_800AF148 + 0x2C0) = 0.0f;
                ((void (*)(s32))player_set_state)(0x2B);
            }
            return 1;
        }
    } else {
        return 0;
    }
    {
        if (*(s32 *)((u8 *)D_800AF148 + 0xF4) != 2) {
            D_800D2790 = *(f32 *)((u8 *)D_800AF148 + 0x2C0) = 0.0f;
            ((void (*)(s32))player_set_state)(0x2B);
        }
        d = D_800A6820;
        if (d->bC != 0) {
            f = *(f32 *)((u8 *)d + 0x904) - *(f32 *)((u8 *)D_800AF154 + 0x240);
            *(f32 *)((u8 *)d + 0x904) = f;
            if (f <= 0.0f) {
                *(f32 *)((u8 *)d + 0x904) = *(f32 *)((u8 *)d + 0x900);
                dialog_advance_page();
                return 1;
            }
        } else if (*(s32 *)(ctl + 0x14) & 0x8000) {
            if (d->b6 != 0 && (u16)d->s4 == 0) {
                ((void (*)(s32))dialog_layout_line)(0);
                ((void (*)(s32))dialog_layout_line)(1);
                ((void (*)(s32))dialog_layout_line)(2);
            }
            dialog_advance_page();
            D_800A6824 = *(s32 *)((u8 *)D_800AF154 + 0x250);
        } else if (*(s32 *)(ctl + 0x14) & 0x4000) {
            if (d->b7 != 0) {
                if (d->trig >= 0) {
                    trigger_fire((u8 *)D_800AF154 + 0x174, d->trig, 1, D_800AF154);
                }
                if (D_800A6820->cb != NULL) {
                    *(s16 *)D_800A6820->cb = 1;
                }
                D_800A6820->b6 = 0;
                D_800A6820->w8FC = *(s32 *)((u8 *)D_800AF154 + 0x250);
            }
        }
        return 1;
    }
}

inline void *dialog_get_color(void) {
    if (M2C_FIELD(D_800A6820, u8 *, 0x894) != 0) {
        if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
            return &D_800A6818;
        }
        return &D_800A6810;
    }
    if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
        return &D_800A6808;
    }
    return &D_800A6800;
}

void dialog_layout_line(line) u8 line;
{
    u8 *src;
    u8 *dst;
    u8 *code;
    u32 i;

    src = (u8 *)D_800A6820 + (line * 42 + 0x80E);
    dst = (u8 *)D_800A6820 + 0x896;
    if (D_800A6820->b894 != 0) {
        code = &D_800A6810;
        if (D_800A6820->b895 != 0) {
            code = &D_800A6818;
        }
    } else {
        code = &D_800A6800;
        if (D_800A6820->b895 != 0) {
            code = &D_800A6808;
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
                D_800A6820->b895 ^= 1;
            } else {
                D_800A6820->b894 ^= 1;
            }
            if (D_800A6820->b894 != 0) {
                code = &D_800A6810;
                if (D_800A6820->b895 != 0) {
                    code = &D_800A6818;
                }
            } else {
                code = &D_800A6800;
                if (D_800A6820->b895 != 0) {
                    code = &D_800A6808;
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

typedef struct { u8 p0[9]; u8 more; u8 pA[4]; char text[0x800]; char lines[3][42]; } DwtDlg;
#define LN(r, c) ((char *)D_800A6820 + (r) * 42 + (c))[0x80E]
void dialog_wrap_text(u8 start)
{
  s8 l;
  u16 i;
  char *new_var3;
  DwtDlg *new_var2;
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
      new_var4 = ((char *) D_800A6820) + (l * 42);
      (new_var4 + i)[0x80E] = 0;
    }

  }

  len = ((u32 (*)(char *)) strlen)((*((DwtDlg *) D_800A6820)).text);
  line = 0;
  col = 0;
  for (i = 0; i < len; i++)
  {
    new_var = start;
    if ((line >= new_var) && (line <= (start + 2)))
    {
      row = line - new_var;
      new_var2 = (DwtDlg *) D_800A6820;
      ((((char *) D_800A6820) - (-(row * 42))) + (col++))[0x80E] = new_var2->text[i];
      if (((DwtDlg *) D_800A6820)->text[i] == '\n')
      {
        line++;
        col--;
        new_var3 = ((char *) D_800A6820) + (row * 42);
        (new_var3 + col)[0x80E] = 0;
        col = 0;
      }
    }
    else
      if (((DwtDlg *) D_800A6820)->text[i] == '\n')
    {
      line++;
      col = 0;
    }
  }

  ((DwtDlg *) D_800A6820)->more = line > (start + 2);
}

void dialog_reset(void) {
    s8 i;
    Dialog *d;
    D_800A6824 = 0;
    D_800A6820->b6 = 0;
    d = D_800A6820;
    D_800A6820->bD = 0;
    d->s0 = 0;
    D_800A6820->w8FC = 0;
    for (i = 0; i < 3; i++) {
        D_800A6820->lines[i].active = 0;
    }
}

s32 dialog_is_open(void) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        var_v1 = M2C_FIELD(D_800A6820, u8 *, 0xA) == 0;
    }
    return var_v1;
}

inline u8 dialog_get_result(void) {
    return M2C_FIELD(D_800A6820, u8 *, 7);
}

void dialog_close_if_done(void) {
    if (M2C_FIELD(D_800A6820, u8 *, 0xA) == 1) {
        M2C_FIELD(D_800A6820, s8 *, 6) = 0;
        M2C_FIELD(D_800A6820, u8 *, 0xA) = 0U;
    }
}

s32 dialog_can_advance(void) {
    s32 temp_a1;
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 0xA) == 1) {
        M2C_FIELD(D_800A6820, u8 *, 0xA) = 0U;
        M2C_FIELD(D_800A6820, s8 *, 0xB) = 1;
        temp_a1 = M2C_FIELD(D_800A6820, s32 *, 0x8F8);
        if (temp_a1 >= 0) {
            trigger_fire(D_800AF154 + 0x174, (s16)temp_a1, 1, D_800AF154);
        }
        return 1;
    }
    return 0;
}

const char rodata_800C0060[] __asm__("D_800C0060") = "%s";
const char rodata_800C0060_empty[] = "";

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
    u8 s3 = D_800A6820->b895;
    u8 s4 = D_800A6820->b894;
    u32 h;
    s32 a;
    s32 x;

    if (D_800A6820->b6 == 0 || D_800A6820->bA == 1) {
        return;
    }
    if ((u16)D_800A6820->s2 == 0) {
        sfx_play(&D_800D3720, 0xC2, 0x7F, 0x64, 0, 0);
    }
    DDW(0xFCFFFFFF, 0xFFFEFB7D);
    DDW(0xFB000000, (u32)((u16)D_800A6820->s2 * 0.8) & 0xFF);
    DDW(0xB9000201, 4);
    DDW(0xEE000000, 0);
    h = (u16)D_800A6820->s2 >> 1;
    dialog_wrap_text(D_800A6820->bD);
    if (D_800AF146) {
        if (D_800A6820->b9) {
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
        if (D_800A6820->b9) {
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
    if ((u16)D_800A6820->s2 < 250) {
        D_800A6820->s2 += 25;
        *gp = g;
        return;
    }
    *gp = g;
    dialog_layout_line(0);
    x = 0x80A0;
    if (D_800A6820->b908) {
        x = 0x80C8;
    }
    ((void (*)(Gfx **, f32, f32, s32, s32, void *))text_draw)(gp, 0.45f, 0.0f, x, 0x96, D_800A6820->p896);
    dialog_layout_line(1);
    ((void (*)(Gfx **, f32, f32, s32, s32, void *))text_draw)(gp, 0.45f, 0.0f, x, 0xA5, D_800A6820->p896);
    dialog_layout_line(2);
    ((void (*)(Gfx **, f32, f32, s32, s32, void *))text_draw)(gp, 0.45f, 0.0f, x, 0xB4, D_800A6820->p896);
    if (D_800A6820->b9) {
        ((void (*)(Gfx **, f32, f32, s32, s32, void *))text_draw)(gp, 0.35f, 1.0f, 0xF0, 0xCD,
                                                                 ((void **)&D_800A61C0)[D_800D2794]);
    }
    if (*(u16 *)&D_800A6820->s4 != 0) {
        (*(u16 *)&D_800A6820->s4)--;
    }
    D_800A6820->b895 = s3;
    D_800A6820->b894 = s4;
    if (D_800A6820->b908) {
        ((void (*)(Gfx **, s32, s32, s32, s32))hud_draw_icon)(gp, 0x28, 0x96, 0x2895, 0xFF);
    }
}
__asm__(".section .rodata\n.align 3\n.word 0, 0\n.section .text\n");


s32 dialog_advance_page(void) {
    Dialog *d = D_800A6820;
    if (d->b6 == 0) {
        return 0;
    }
    if (((u16)d->s4) != 0) {
        return 1;
    }
    if (d->b9 != 0) {
        d->s4 = 5;
        d->bD += 3;
    } else {
        if (d->trig >= 0) {
            trigger_fire(((u8 *)D_800AF154) + 0x174, d->trig, 1, D_800AF154);
        }
        if (D_800A6820->cb != 0) {
            *((s16 *)D_800A6820->cb) = 1;
            do {
            } while (0);
        }
        D_800A6820->b6 = 0;
        {
            s32 *fl = &D_800D40EC;
            *fl &= ~0x8000;
        }
        D_800A6820->w8FC = *((s32 *)(((u8 *)D_800AF154) + 0x250));
    }
    sfx_play(&D_800D3720, 0xC4, 0x7F, 0x64, 0, 0);
    return 1;
}

void *dialog_load_text(id) u16 id; {
    u8 *buf;
    u32 rom;
    u32 off;
    u32 len;
    u32 end;
    u32 t;

    buf = (u8 *)((u32)&D_800E9A28 & ~0xF);
    rom = id * 24 + (u32)&D_6440B0;
    end = rom + 24;
    t = rom;
    rom &= ~0xF;
    off = t - rom;
    end = (end + 0x10) & ~0xF;
    len = end - rom;
    ((void (*)(void *, s32))osInvalDCache)(buf, len);
    ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)(&D_800D6208, 0, 0, rom, buf, len, &D_800E0540);
    ((s32 (*)(void *, void *, s32))osRecvMesg)(&D_800E0540, NULL, 1);
    {
        u32 *p = (u32 *)(buf + off);
        rom = p[D_800D2794] + (u32)&D_6440B0;
    }
    buf = (u8 *)((u32)&D_800D2F20 & ~0xF);
    t = rom;
    rom &= ~0xF;
    off = t - rom;
    ((void (*)(void *, s32))osInvalDCache)(buf, 0x800);
    ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)(&D_800D6208, 0, 0, rom, buf, 0x800, &D_800E0540);
    ((s32 (*)(void *, void *, s32))osRecvMesg)(&D_800E0540, NULL, 1);
    return buf + off;
}

M2C_UNK *dialog_set_text(s32 arg0) {
    strcpy(&D_800D2F10, arg0);
    return &D_800D2F10;
}

// clang-format off
asm(".balign 16");
// clang-format on
