#include "common.h"

#include "m2c_macros.h"

typedef struct {
    u16 type;
    u8 pad[0xC];
    s16 flag;
} TrigDef;
typedef struct {
    u8 pad[0x1C];
    TrigDef *def;
    u8 pad2[0xD0 - 0x20];
} LvObj;

extern s16 D_800E03E0;
extern s16 D_800E03FC;
extern u8 D_800E03FE;
extern f32 D_800D3C14;
void level_start(void);
void player_reset_lives(void *);
extern s8 D_800E03E2;
extern s32 D_800E03E4;
extern s16 D_800E03E8;
extern u8 D_800D9C7C;
extern s32 D_800D9C80;

void text_draw(s32 arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5);

extern f32 D_800D3C00;
extern f32 D_800D3BF0;
extern f32 D_800D3BEC;
extern f32 D_800D3BFC;
extern f32 D_800D3BF4;
extern f32 D_800D3BF8;
extern f32 D_800D3C0C;
extern s8 D_800D3C10;
extern s32 D_800A9CB8;

extern s16 D_800D9CF4;
extern f32 D_800E03F4;
extern void *D_800AF154;
void rumble_update(void);
void rumble_stop(s32, u16, s32);
void rumble_stop_all(void *);
void trigger_fire(void *, s16, s32, void *);
s32 trigger_get_flag(s16);
extern void *D_800AF148;
extern f32 D_800E03F0;
extern f32 D_800E03EC;
extern u8 D_800AF161;
extern u8 D_800D3720;
void *model_table_lookup(s32); /* extern */
s32 mtx_get_elem(void *, s32);
void mtx_set_elem(void *, s32, s32);
void guMtxF2L(void *, void *);
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;

typedef struct {
    u32 w0;
    u32 w1;
} GfxW;
#define GW(pkt, a, b)                                                                                                  \
    {                                                                                                                  \
        GfxW *_g = (GfxW *)(pkt);                                                                                      \
        _g->w0 = (a);                                                                                                  \
        _g->w1 = (b);                                                                                                  \
    }
extern s32 D_800A6F08, D_800A6F0C, D_800A6F10;
inline void obj_draw_model_simple(GfxW **gp, f32 *mf, void *m, u16 id) {
    GfxW *g;
    u8 *e;
    guMtxF2L(mf, m);
    mtx_set_elem(m, 12, mtx_get_elem(m, 12) + D_800A6F08);
    mtx_set_elem(m, 13, mtx_get_elem(m, 13) + D_800A6F0C);
    mtx_set_elem(m, 14, mtx_get_elem(m, 14) + D_800A6F10);
    g = *gp;
    GW(g++, 0x1020040, (u32)m - 0x80000000);
    e = *(u8 **)((u8 *)model_table_lookup(id) + 0xC);
    if (e != NULL && *(u32 *)(e + 8) != 0) {
        GW(g++, 0x6000000, *(u32 *)(e + 8));
    }
    *gp = g;
}

extern u8 D_800DFB18;
typedef struct {
    u8 p0[0x18];
    u32 dl;
} TccAnim;
typedef struct {
    u8 anim;
    u8 p1[23];
} TccState;
extern TccState tcc_states[] __asm__("D_800BCDF0");
extern u8 *tcc_pl __asm__("D_800AF148");
extern u8 tcc_anims[] __asm__("D_800BCD40");
void trigger_eval_volume(void *, void *, void *, u32, s32, s32, s32, s32);
s32 cutscene_allows_camera(void);
void trigger_check_camera(void *a0, void *a1) {
    u8 *pl = tcc_pl;
    u16 id = *(u16 *)(pl + 0xC8);
    TccAnim *a = (TccAnim *)(tcc_anims + tcc_states[id].anim * 28);

    if (pl[0x5CD] != 0) {
        trigger_eval_volume(a0, a1, &D_800DFB18, a->dl, id, *(u16 *)(pl + 0xCA), pl[0x5B0] == 0, 0);
    } else if (cutscene_allows_camera() && tcc_pl[0x5CC] == 0) {
        trigger_eval_volume(a0, a1, &D_800DFB18, a->dl, *(u16 *)(tcc_pl + 0xC8), *(u16 *)(tcc_pl + 0xCA), tcc_pl[0x5B0],
                            tcc_pl[0x5B0]);
    } else {
        trigger_eval_volume(a0, a1, &D_800DFB18, a->dl, *(u16 *)(tcc_pl + 0xC8), *(u16 *)(tcc_pl + 0xCA), tcc_pl[0x5B0],
                            0);
    }
}

typedef struct {
    u8 p0[0xC];
    u16 frameSize;
    u8 pE[6];
    u32 dl;
    u32 dlAlt;
} TczAnim;
typedef struct {
    u8 anim;
    u8 len;
    u8 p2[22];
} TczState;
extern TczAnim D_800BCD40[];
extern TczState D_800BCDF0[];
extern u8 D_800BCF89;
extern u8 D_800BD181;
void trigger_eval_volume(void *, void *, void *, u32, s32, s32, s32, s32);
void trigger_check_zone(void *a0, void *a1) {
    u16 st = *(u16 *)((u8 *)D_800AF148 + 0x56C);
    TczAnim *a = &D_800BCD40[D_800BCDF0[st].anim];
    u32 base = *(u32 *)((u8 *)D_800AF148 + 0x560);
    u8 *pl;

    if (st != 0x11) {
        base += a->frameSize * D_800BCF89 * 16;
        if (st != 0x26) {
            base += a->frameSize * D_800BD181 * 16;
        }
    }
    pl = (u8 *)D_800AF148;
    base += *(u16 *)(pl + 0x56E) * a->frameSize * 16;
    if (pl[0x5CD] != 0 ? pl[0x5B0] == 0 : pl[0x5B0] == 1) {
        trigger_eval_volume(a0, a1, (u8 *)D_800AF148 + 0x520, base, *(u16 *)((u8 *)D_800AF148 + 0x56C),
                            *(u16 *)((u8 *)D_800AF148 + 0x56E), 0, 0);
    } else {
        trigger_eval_volume(a0, a1, (u8 *)D_800AF148 + 0x520, base, *(u16 *)((u8 *)D_800AF148 + 0x56C),
                            *(u16 *)((u8 *)D_800AF148 + 0x56E), 1, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", trigger_eval_volume);

void model_lookup_player(s32 arg0) {
    s32 temp_a0;
    s32 var_a1;
    u16 *temp_v1;
    void *temp_a0_2;
    void *temp_a2;
    void *temp_v1_2;

    temp_a2 = M2C_FIELD(model_table_lookup(arg0 & 0xFFFF), void **, 0xC);
    var_a1 = M2C_FIELD(temp_a2, u16 *, 0) - 1;
    if (var_a1 >= 0) {
        do {
            temp_a0 = var_a1 * 0x10;
            temp_v1 = temp_a0 + M2C_FIELD(temp_a2, s32 *, 0xC);
            *temp_v1 -= 0xD;
            temp_v1_2 = temp_a0 + M2C_FIELD(temp_a2, s32 *, 0xC);
            M2C_FIELD(temp_v1_2, u16 *, 2) = (u16)(M2C_FIELD(temp_v1_2, u16 *, 2) - 0x1E);
            temp_a0_2 = temp_a0 + M2C_FIELD(temp_a2, s32 *, 0xC);
            var_a1 -= 1;
            M2C_FIELD(temp_a0_2, u16 *, 4) = (u16)(M2C_FIELD(temp_a0_2, u16 *, 4) - 1);
        } while (var_a1 >= 0);
    }
}

void *heap_reserve(s32);
char *strcpy(char *, const char *);
extern s32 D_800D9C88;
char *debug_menu_build_tree();
#define DMBT_ARG(ap, t) (((t *)((ap) = (char *)(((s32)(ap) + 3) & ~3) + 4))[-1])

typedef struct {
    /* 0x00 */ char name[0x19];
    /* 0x19 */ s8 key;
    /* 0x1A */ u8 pad1A[2];
    /* 0x1C */ u32 type;
    /* 0x20 */ s32 a;
    /* 0x24 */ s32 b;
    /* 0x28 */ s32 c;
    /* 0x2C */ s32 d;
    /* 0x30 */ s32 e;
} DmItem;

typedef struct DmMenu {
    /* 0x00 */ u32 count;
    /* 0x04 */ char title[0x1C];
    /* 0x20 */ DmItem *items;
    /* 0x24 */ struct DmMenu *parent;
} DmMenu;

char *debug_menu_build_tree(parent, m, title, count, ap)
    DmMenu *parent;
    DmMenu *m;
    char *title;
    u32 count;
    char *ap;
{
    u32 i;
    char *s;

    m->parent = parent;
    m->count = count;
    strcpy(m->title, title);
    m->items = heap_reserve(count * sizeof(DmItem));
    for (i = 0; i < m->count; i++) {
        s = DMBT_ARG(ap, char *);
        strcpy(m->items[i].name, s);
        m->items[i].key = DMBT_ARG(ap, s32);
        m->items[i].type = DMBT_ARG(ap, s32);
        switch (m->items[i].type) {
            case 0:
                m->items[i].a = DMBT_ARG(ap, s32);
                m->items[i].b = DMBT_ARG(ap, s32);
                m->items[i].c = DMBT_ARG(ap, s32);
                m->items[i].d = DMBT_ARG(ap, s32);
                m->items[i].e = DMBT_ARG(ap, s32);
                break;
            case 1:
                m->items[i].a = DMBT_ARG(ap, s32);
                m->items[i].b = DMBT_ARG(ap, s32);
                m->items[i].c = DMBT_ARG(ap, s32);
                m->items[i].d = DMBT_ARG(ap, s32);
                m->items[i].e = DMBT_ARG(ap, s32);
                break;
            case 2:
                m->items[i].b = DMBT_ARG(ap, s32);
                m->items[i].c = DMBT_ARG(ap, s32);
                m->items[i].d = DMBT_ARG(ap, s32);
                m->items[i].e = DMBT_ARG(ap, s32);
                break;
            case 3: {
                u32 n;

                s = DMBT_ARG(ap, char *);
                n = DMBT_ARG(ap, u32);

                m->items[i].a = (s32)heap_reserve(sizeof(DmMenu));
                ap = debug_menu_build_tree(m, (DmMenu *)m->items[i].a, s, n, ap);
                D_800D9C88 = 0;
                break;
            }
        }
    }
    return ap;
}

s32 debug_menu_create(u8 *menu, s32 a1, s32 a2, ...) {
    void *ap = __builtin_next_arg(a2);
    *(s32 *)(menu + 8) = heap_reserve(0x28);
    debug_menu_build_tree(0, *(s32 *)(menu + 8), a1, a2, ap);
    return 1;
}

inline s32 text_measure_width(char *s, s32 x) {
    f32 w = (u32)strlen(s);
    return x - w / 2.0f * 24.0f;
}

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", menu_draw_item);

void menu_draw_text(s32 arg0, s32 arg1) {
    text_draw(arg0, 0.7f, 1.0f, 0x80A0, 0x46, arg1 + 0x14);
}

void level_get_hazard(void) {
    D_800D9C7C = 1;
    D_800D9C80 = 5;
    D_800D9CF4 = 0;
}

inline s32 menu_stub(s32 arg0) {
    if (arg0 == 4 || arg0 == 8 || arg0 == 0xF || arg0 == 0x13 || arg0 == 0x14) {
        return 1;
    }
    return 0;
}

inline void level_reset_flags(void) {
    D_800E03E2 = 1;
    D_800E03E0 = 2;
    D_800E03E8 = -1;
    D_800E03E4 = 0;
    D_800D9C7C = 1;
    D_800D9C80 = 1;
}

typedef struct {
    u8 p0[4];
    s32 active;
    DmMenu *menu;
    s32 sel;
    u8 p10[0x6C];
    u32 marks[1];
} MdState;
typedef struct {
    u8 p0[8];
    f32 x;
    f32 y;
    u8 p10[4];
    s32 buttons;
} MdPad;
extern u8 D_800A8580;
#define MD_ITEM (&s->menu->items[s->sel])
void menu_draw(s32 arg0, MdState *s, MdPad *pad) {
    u32 i;
    s32 n;

    if (s->active == 0) {
    if (pad->y > 0.3f && D_800A8580 == 0) {
        D_800A8580 = 1;
        if (--s->sel < 0) {
            s->sel = 0;
        } else {
            sfx_play(&D_800D3720, 0xBF, 0x7F, 0x64, 0, 0);
        }
    } else if (pad->y < -0.3f && D_800A8580 == 0) {
        D_800A8580 = 1;
        s->sel++;
        n = s->menu->count - 1;
        if (n < s->sel) {
            s->sel = n;
        } else {
            sfx_play(&D_800D3720, 0xBF, 0x7F, 0x64, 0, 0);
        }
    } else {
        if (__builtin_fabs(pad->y) < (f64)0.2f) {
            D_800A8580 = 0;
        }
        if (pad->x < -0.5f && MD_ITEM->type == 0) {
            *(f32 *)MD_ITEM->a -= 0.1f;
            if (*(f32 *)MD_ITEM->a <= 0.0f) {
                *(f32 *)MD_ITEM->a = 0.0f;
            }
            goto call;
        } else if (pad->x > 0.5f && MD_ITEM->type == 0) {
            f32 *v = (f32 *)MD_ITEM->a;
            *v += 0.1f;
            if (*v >= 1.0f) {
                *v = 1.0f;
            }
        call:
            if (MD_ITEM->b != 0) {
                ((void (*)(s32, s32, s32))MD_ITEM->b)(MD_ITEM->c, MD_ITEM->d, MD_ITEM->a);
            }
        } else if (pad->buttons & 0x8000) {
            pad->buttons &= ~0x8000;
            if (*(u8 *)&MD_ITEM->key == 0) {
                sfx_play(&D_800D3720, 0xC6, 0x7F, 0x64, 0, 0);
            } else {
                switch (MD_ITEM->type) {
                case 0:
                    break;
                case 1:
                    if (*(u8 *)MD_ITEM->a == 0) {
                        *(u8 *)MD_ITEM->a = 1;
                    } else {
                        *(u8 *)MD_ITEM->a = 0;
                    }
                    if (MD_ITEM->b != 0) {
                        ((void (*)(s32, s32, s32))MD_ITEM->b)(MD_ITEM->c, MD_ITEM->d, MD_ITEM->e);
                    }
                    sfx_play(&D_800D3720, 0xC0, 0x7F, 0x64, 0, 0);
                    break;
                case 2:
                    if (MD_ITEM->b != 0) {
                        ((void (*)(s32, s32, s32))MD_ITEM->b)(MD_ITEM->c, MD_ITEM->d, MD_ITEM->e);
                    }
                    break;
                case 3:
                    sfx_play(&D_800D3720, 0xBD, 0x7F, 0x64, 0, 0);
                    for (i = 0; i < s->menu->count; i++) {
                        s->marks[i] = 0;
                    }
                    s->menu = (DmMenu *)MD_ITEM->a;
                    s->sel = 0;
                    break;
                }
            }
        } else if (pad->buttons & 0x5000) {
            sfx_play(&D_800D3720, 0xBE, 0x7F, 0x64, 0, 0);
            for (i = 0; i < s->menu->count; i++) {
                s->marks[i] = 0;
            }
            if (s->menu->parent != NULL) {
                s->menu = s->menu->parent;
            } else {
                D_800D9C7C = 0;
            }
            s->sel = 0;
        }
    }
    menu_draw_item(arg0, s);
    } else {
        menu_handle_input(arg0, s);
    }
}


INCLUDE_ASM("asm/nonmatchings/game/8003DA40", menu_handle_input);

inline s32 debug_get_flag(s32 arg0) {
    D_800D9C7C = 0;
    return arg0;
}

inline s32 debug_toggle_music(s32 arg0, s32 arg1, f32 *arg2) {
    f32 temp_fv0;

    *arg2 *= 0.01f;
    D_800D3C00 = 1.0f;
    D_800D3BF0 = 1.0f;
    D_800D3BEC = 1.0f;
    D_800D3BFC = 1.0f;
    D_800D3BF4 = 1.0f;
    temp_fv0 = *arg2;
    D_800D3C10 = 0;
    D_800D3BF8 = temp_fv0;
    D_800D3C0C = temp_fv0;
    music_update();
    snd_set_volume(D_800A9CB8, (s32)(D_800D3C0C * 127.0f));
    return arg0;
}

inline s32 debug_toggle_hud(s32 arg0, s32 arg1, s32 *arg2) {
    sfx_set_master(&D_800D3720, *arg2);
    sfx_play(&D_800D3720, 0x66, 0x7F, 0x64, 0, 0);
    return arg0;
}

s32 debug_set_speed(s32 a) {
    D_800D3C14 = a * 0.01f;
    return a;
}

inline s32 debug_restart_level(s32 arg0) {
    level_start();
    return arg0;
}

s32 debug_stop_sound(s32 a) {
    snd_stop_channel(3, 0xA);
    D_800E03FC = 0x14;
    D_800E03FE = 1;
    do {
        return a;
    } while (0);
}

s32 debug_next_level(s32 lvl) {
    D_800E03E2 = 1;
    D_800E03E8 = (lvl == 0) ? -2 : -1;
    D_800E03E4 = lvl;
    D_800E03F4 = 25.0f;
    D_800E03F0 = 25.0f;
    D_800E03EC = 25.0f;
    if (lvl == *(u16 *)((u8 *)D_800AF154 + 0x168)) {
        level_start();
    }
    D_800E03E0 = 0;
    D_800D9C7C = 0;
    *(s32 *)((u8 *)D_800AF148 + 0xFC) = 100;
    player_reset_lives(D_800AF148);
    *(s32 *)((u8 *)D_800AF148 + 0x320) = 0;
    return lvl;
}

s32 debug_toggle_fps(s32 arg0) {
    sfx_reset_fx();
    D_800D9C7C = 0;
    return arg0;
}

s32 debug_prev_level(void) {
    D_800D9C7C = 0;
    if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0) {
        return 0;
    }
    D_800E03E2 = 1;
    D_800E03E8 = -2;
    D_800E03E4 = 0;
    D_800E03F4 = 25.0f;
    D_800E03F0 = 25.0f;
    D_800E03EC = 25.0f;
    if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0) {
        level_start();
    }
    D_800E03E0 = 0;
    D_800D9C7C = 0;
    M2C_FIELD(D_800AF148, s32 *, 0xFC) = 0x64;
    player_reset_lives(D_800AF148);
    M2C_FIELD(D_800AF148, s32 *, 0x320) = 0;
    return 0;
}

inline s32 debug_flag_clear(s32 arg0) {
    D_800D9C7C = 0;
    return arg0;
}

void debug_flag_set(void) {
    D_800D9C7C = 0;
}

s32 debug_toggle_rumble(void) {
    u8 *lv = (u8 *)D_800AF154;
    s32 i;
    LvObj *o;
    for (i = 0; i < *(u16 *)(lv + 8); i++) {
        o = &(*(LvObj **)(lv + 0xC))[i];
        if (o->def != NULL && o->def->type == 0x32 && o->def->flag > 0 && !(trigger_get_flag(o->def->flag) & 0xFF)) {
            trigger_fire((u8 *)D_800AF154 + 0x174, o->def->flag, 1, D_800AF154);
            rumble_stop(0, *(u16 *)((u8 *)D_800AF154 + 0x168), rumble_start(0, *(u16 *)((u8 *)D_800AF154 + 0x168)) + 1);
            rumble_stop_all(D_800AF154);
            rumble_update();
            return 0;
        }
        lv = (u8 *)D_800AF154;
    }
    D_800D9C7C = 0;
    return 0;
}

void debug_fire_weapon(void) {
    player_fire_weapon();
}

u32 rumble_start(s32, u16);
s32 rumble_play_short(void);
char *rumble_play(void);
void checkpoint_set(void *, void *, s32, s32, s32);
void hud_show_message(s32, u8, u8);
char *strcat(char *, const char *);
extern s16 D_800D2794;
extern char *D_800A6238[];
extern char *D_800A63B8[];
extern u8 D_800E8430[];
void debug_set_checkpoint(void) {
    char buf[0x100];
    u8 *g;

    *(s32 *)((u8 *)D_800AF154 + 0x260) += 20;
    if (*(s32 *)((u8 *)D_800AF154 + 0x260) > 100) {
        *(s32 *)((u8 *)D_800AF154 + 0x260) = 100;
    }
    g = D_800AF154;
    if (rumble_start(2, *(u16 *)(g + 0x168)) < *(u32 *)(g + 0x260)) {
        rumble_stop(2, *(u16 *)((u8 *)D_800AF154 + 0x168), *(s32 *)((u8 *)D_800AF154 + 0x260));
        if (((u8 *)D_800AF154)[0x620] == 0) {
            if (*(s32 *)((u8 *)D_800AF154 + 0x260) != 1) {
                checkpoint_set(D_800E8430, D_800A6238[D_800D2794], 40, 160, 100);
            }
            ((u8 *)D_800AF154)[0x620] = 1;
        }
    }
    if ((u8)rumble_play_short()) {
        buf[0] = 0;
        strcat(buf, D_800A63B8[D_800D2794]);
        strcat(buf, rumble_play());
        checkpoint_set(D_800E8430, buf, 60, 320, 150);
    }
    hud_show_message(0, 1, 0);
}

void debug_menu_back(void) {
    D_800AF161 = 0;
    D_800D9C7C = 0;
    debug_menu_update();
}

void debug_nop(void) {
}

void debug_give_ammo(void) {
    sfx_restart_music(&D_800D3720, M2C_FIELD(D_800AF154, u16 *, 0x168));
}

void debug_give_health(void) {
    sfx_stop_obj(&D_800D3720);
}

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1DF0);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1DF8);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1E10);

typedef struct {
    f32 x, y, z;
} DgcV;
extern f32 D_800E0234, D_800E0238, D_800E023C;
extern u8 D_800AF15D;

inline void debug_goto_checkpoint(void) {
    u8 *pl = (u8 *)D_800AF148;
    D_800E0234 = *(f32 *)(pl + 0x30);
    D_800E0238 = *(f32 *)(pl + 0x34) + 0.3f;
    D_800E023C = *(f32 *)(pl + 0x38);
    D_800AF15D = 1;
    D_800D9C7C = 0;
    ((void (*)(void *, const char *, s32, s32, s32))checkpoint_set)(D_800E8430, "checkpoint", 60, 320, 150);
}

extern u16 D_800E9EF8;
s32 debug_menu_close(void) {
    s32 one;
    u16 v = D_800E9EF8;

    D_800D9C7C = 1;
    D_800D9C80 = 3;
    D_800D9CF4 = v;
    one = 1;
    if (!rumble_start(one, v)) {
        D_800D9CF4 = -1;
    }
}

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", game_init);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E48);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E54);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E5C);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E64);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E6C);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E7C);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E84);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E8C);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E98);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1EA8);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1EB0);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1EC8);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1F18);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1F20);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1F38);
