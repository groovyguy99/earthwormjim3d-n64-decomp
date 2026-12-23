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

extern s16 gLevelExitTimer;
extern s16 gDeathTimer;
extern u8 gDeathFlag;
extern f32 gMusicVolumeOverride;
void level_start(void);
void player_reset_weapon(void *);
extern s8 gLevelExitKind;
extern s32 gNextLevel;
extern s16 gNextLevelEntry;
extern u8 gMenuActive;
extern s32 gMenuMode;

void text_draw(s32 arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5);

extern f32 gMusicFade;
extern f32 gMusicMixTarget;
extern f32 gMusicMix;
extern f32 gMusicFadeIn;
extern f32 gMusicTrackVolume;
extern f32 gMusicVolume;
extern f32 gMusicOutVolume;
extern s8 gMusicFadeFrames;
extern s32 gStreamHandle;

extern s16 gMenuSelection;
extern f32 D_800E03F4;
extern void *gCurLevel;
void save_write(void);
void save_set(s32, u16, s32);
void save_store_level_flags(void *);
void trigger_fire(void *, s16, s32, void *);
s32 trigger_get_flag(s16);
extern void *gPlayer;
extern f32 D_800E03F0;
extern f32 D_800E03EC;
extern u8 gDebugMenuEnabled;
extern u8 gSfxPlayer;
void *model_table_lookup(s32); /* extern */
s32 mtx_get_elem(void *, s32);
void mtx_set_elem(void *, s32, s32);
void guMtxF2L(void *, void *);
extern s32 gWorldOffsetX;
extern s32 gWorldOffsetY;
extern s32 gWorldOffsetZ;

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
extern s32 gWorldOffsetX, gWorldOffsetY, gWorldOffsetZ;
inline void obj_draw_model_simple(GfxW **gp, f32 *mf, void *m, u16 id) {
    GfxW *g;
    u8 *e;
    guMtxF2L(mf, m);
    mtx_set_elem(m, 12, mtx_get_elem(m, 12) + gWorldOffsetX);
    mtx_set_elem(m, 13, mtx_get_elem(m, 13) + gWorldOffsetY);
    mtx_set_elem(m, 14, mtx_get_elem(m, 14) + gWorldOffsetZ);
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
extern TccState tcc_states[] __asm__("gPlayerStateAnims");
extern u8 *tcc_pl __asm__("gPlayer");
extern u8 tcc_anims[] __asm__("gAnimInfo");
void trigger_eval_volume();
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
extern TczAnim gAnimInfo[];
extern TczState gPlayerStateAnims[];
extern u8 gPlayerAnim17Len;
extern u8 gPlayerAnim38Len;
void trigger_eval_volume();
void trigger_check_zone(void *a0, void *a1) {
    u16 st = *(u16 *)((u8 *)gPlayer + 0x56C);
    TczAnim *a = &gAnimInfo[gPlayerStateAnims[st].anim];
    u32 base = *(u32 *)((u8 *)gPlayer + 0x560);
    u8 *pl;

    if (st != 0x11) {
        base += a->frameSize * gPlayerAnim17Len * 16;
        if (st != 0x26) {
            base += a->frameSize * gPlayerAnim38Len * 16;
        }
    }
    pl = (u8 *)gPlayer;
    base += *(u16 *)(pl + 0x56E) * a->frameSize * 16;
    if (pl[0x5CD] != 0 ? pl[0x5B0] == 0 : pl[0x5B0] == 1) {
        trigger_eval_volume(a0, a1, (u8 *)gPlayer + 0x520, base, *(u16 *)((u8 *)gPlayer + 0x56C),
                            *(u16 *)((u8 *)gPlayer + 0x56E), 0, 0);
    } else {
        trigger_eval_volume(a0, a1, (u8 *)gPlayer + 0x520, base, *(u16 *)((u8 *)gPlayer + 0x56C),
                            *(u16 *)((u8 *)gPlayer + 0x56E), 1, 0);
    }
}

typedef struct {
    f32 x, y, z;
} TevV;
typedef struct {
    f32 m[4][4];
} TevM;
typedef struct {
    s16 x, y, z;
    u8 p6[0xA];
} TevS;
typedef struct { s16 a, b; } TevE;
typedef struct { s16 id; TevE e[140]; s16 pad; } TevT;
extern TevT D_800A7500_[] __asm__("D_800A7500");
extern TevT D_800A7500_b[] __asm__("D_800A7500+0");
#define mtx_mul_vec3(a,b,c) ((void (*)(f32 *, void *, f32 *))mtx_mul_vec3_)(a,b,c)
void mtx_mul_vec3_(f32 *, void *, f32 *) __asm__("mtx_mul_vec3");
void vec3_cross(f32 *, f32 *, f32 *);
void vec3_normalize(f32 *);
#define PL ((u8 *)gPlayer)
#define PF(off) (*(f32 *)(PL + (off)))
void trigger_eval_volume(gp, mtx, out, vtx, a4i, a5i, a6, a7)
GfxW **gp; void *mtx; void *out; u32 vtx; u16 a4i; u16 a5i; u8 a6; u8 a7;
{
    TevV pts[4];
    TevV side;
    TevV up;
    TevV fwd;
    TevV in;
    TevV t;
    TevM mf;
    TevV dir;
    TevV e;
    TevV cr;
    TevS *s;
    TevV *p;
    s32 i, j;
    s32 un;
    u8 found;
    s32 id;
    s16 *tb;
    s16 *k;
    f32 dot;
    GfxW *g;
    u8 *m;

    found = 0;
    for (i = 0; i < 3; i++) {
        in.x = ((TevS *)vtx)[i].x;
        in.y = ((TevS *)vtx)[i].y;
        in.z = ((TevS *)vtx)[i].z;
        mtx_mul_vec3(&pts[i].x, mtx, &in.x);
    }
    in.x = *(s16 *)(vtx + 0xAC0);
    in.y = *(s16 *)(vtx + 0xAC2);
    in.z = *(s16 *)(vtx + 0xAC4);
    mtx_mul_vec3(&pts[3].x, mtx, &in.x);
    up.x = (pts[0].x - pts[1].x) * 0.5f + pts[1].x - pts[2].x;
    up.y = (pts[0].y - pts[1].y) * 0.5f + pts[1].y - pts[2].y;
    up.z = (pts[0].z - pts[1].z) * 0.5f + pts[1].z - pts[2].z;
    fwd.x = pts[1].x - pts[0].x;
    fwd.y = pts[1].y - pts[0].y;
    fwd.z = pts[1].z - pts[0].z;
    vec3_normalize(&fwd.x);
    vec3_normalize(&up.x);
    vec3_cross(&side.x, &up.x, &fwd.x);
    vec3_normalize(&side.x);
    vec3_cross(&fwd.x, &side.x, &up.x);
    vec3_normalize(&fwd.x);
    t.x = (pts[1].x - pts[0].x) * 0.5f + pts[0].x;
    t.y = (pts[1].y - pts[0].y) * 0.5f + pts[0].y;
    t.z = (pts[1].z - pts[0].z) * 0.5f + pts[0].z;
    t.x = (t.x - pts[2].x) * 0.5f + pts[2].x;
    t.y = (t.y - pts[2].y) * 0.5f + pts[2].y;
    t.z = (t.z - pts[2].z) * 0.5f + pts[2].z;
    t.x += up.x * 1.5f;
    t.y += up.y * 1.5f;
    t.z += up.z * 1.5f;
    t.x += side.x * 4.0f;
    t.y += side.y * 4.0f;
    t.z += side.z * 4.0f;
    mf.m[0][0] = side.x * 0.25f;
    mf.m[0][1] = side.y * 0.25f;
    mf.m[0][2] = side.z * 0.25f;
    mf.m[1][0] = up.x * 0.25f;
    mf.m[1][1] = up.y * 0.25f;
    mf.m[1][2] = up.z * 0.25f;
    mf.m[2][0] = fwd.x * 0.25f;
    mf.m[2][1] = fwd.y * 0.25f;
    mf.m[2][2] = fwd.z * 0.25f;
    mf.m[0][3] = mf.m[1][3] = mf.m[2][3] = 0.0f;
    mf.m[3][3] = 1.0f;
    mf.m[3][0] = t.x;
    mf.m[3][1] = t.y;
    mf.m[3][2] = t.z;
    id = 0;
    if ((D_800A7500_[0].id != -1) & !found) {
        register TevT *q asm("$7");
        register TevT *r asm("$8");
        s32 aa;
        s32 bb;
        aa = a4i;
        bb = a5i;
        q = D_800A7500_b;
        r = q;
        do {
            if (q->id == aa) {
                register s32 v asm("$5");
                register s16 *k asm("$4");
                register s16 *en asm("$6");
                v = r->e[0].a;
                k = (s16 *)r->e;
                while ((v != -1) & !found) {
                    en = k;
                    k += 2;
                    if (v == bb) {
                        id = en[1];
                        found = 1;
                    }
                    asm("":"=r"(k):"0"(k));
                    v = *k;
                }
            }
            q++;
            r++;
        } while ((q->id != -1) & !found);
    }
    if (a6 == 0) {
        switch (id) {
        case 0:
            id = 0x4826;
            break;
        case 1:
            id = 0x4827;
            break;
        case 2:
            id = 0x4828;
            break;
        case 3:
            id = 0x4829;
            break;
        case 4:
            id = 0x482A;
            break;
        case 5:
            id = 0x482B;
            break;
        case 6:
            id = 0x482C;
            break;
        case 7:
            id = 0x482D;
            break;
        }
    } else {
        switch (id) {
        case 0:
        case 4:
            id = 0x4831;
            break;
        case 1:
        case 2:
        case 5:
        case 6:
            id = 0x4832;
            break;
        case 3:
        case 7:
            id = 0x4833;
            break;
        }
    }
    model_table_lookup(id & 0xFFFF);
    obj_draw_model_simple(gp, &mf.m[0][0], out, id);
    if (a6 != 0) {
        obj_draw_model_simple(gp, &mf.m[0][0], out, 0x4834);
    }
    if (a7 != 0) {
        mf = *(TevM *)PL;
        mf.m[3][0] = pts[3].x;
        mf.m[3][1] = pts[3].y;
        mf.m[3][2] = pts[3].z;
        PF(0x5B4) += PF(0x5C0);
        PF(0x5B8) += PF(0x5C4);
        PF(0x5BC) += PF(0x5C8);
        dir.x = PF(0x5B4) - pts[3].x;
        dir.y = PF(0x5B8) - pts[3].y;
        dir.z = PF(0x5BC) - pts[3].z;
        vec3_normalize(&dir.x);
        e.x = pts[3].x + dir.x * 5.0f;
        e.y = pts[3].y + dir.y * 5.0f;
        e.z = pts[3].z + dir.z * 5.0f;
        PF(0x5C0) += (e.x - PF(0x5B4)) * 0.1f;
        PF(0x5C4) += (e.y - PF(0x5B8)) * 0.1f - 0.5f;
        PF(0x5C8) += (e.z - PF(0x5BC)) * 0.1f;
        *(TevV *)(PL + 0x5B4) = e;
        mf.m[1][0] = -dir.x * 0.25f;
        mf.m[1][1] = -dir.y * 0.25f;
        mf.m[1][2] = -dir.z * 0.25f;
        e.x = mf.m[0][0];
        e.y = mf.m[0][1];
        e.z = mf.m[0][2];
        dot = dir.x * mf.m[0][0] + dir.y * mf.m[0][1] + dir.z * mf.m[0][2];
        e.x = e.x - dot * dir.x;
        e.y = e.y - dot * dir.y;
        e.z = e.z - dot * dir.z;
        mf.m[0][0] = -e.x * 0.25f;
        mf.m[0][1] = -e.y * 0.25f;
        mf.m[0][2] = -e.z * 0.25f;
        vec3_cross(&cr.x, &e.x, &dir.x);
        mf.m[2][0] = cr.x * 0.25f;
        mf.m[2][1] = cr.y * 0.25f;
        mf.m[2][2] = cr.z * 0.25f;
        mf.m[3][0] -= dir.x * 8.0f;
        mf.m[3][1] -= dir.y * 8.0f;
        mf.m[3][2] -= dir.z * 8.0f;
        guMtxF2L(&mf, PL + 0x520);
        mtx_set_elem(PL + 0x520, 12, mtx_get_elem(PL + 0x520, 12) + gWorldOffsetX);
        mtx_set_elem(PL + 0x520, 13, mtx_get_elem(PL + 0x520, 13) + gWorldOffsetY);
        mtx_set_elem(PL + 0x520, 14, mtx_get_elem(PL + 0x520, 14) + gWorldOffsetZ);
        g = *gp;
        GW(g++, 0x1020040, (u32)(PL + 0x520) - 0x80000000);
        m = *(u8 **)((u8 *)model_table_lookup(0x4835) + 0xC);
        if (m != NULL && *(u32 *)(m + 8) != 0) {
            GW(g++, 0x6000000, *(u32 *)(m + 8));
        }
        *gp = g;
    }
}

void model_offset_vertices(s32 arg0) {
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
char *menu_build_tree();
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

char *menu_build_tree(parent, m, title, count, ap)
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
                ap = menu_build_tree(m, (DmMenu *)m->items[i].a, s, n, ap);
                D_800D9C88 = 0;
                break;
            }
        }
    }
    return ap;
}

s32 menu_create(u8 *menu, s32 a1, s32 a2, ...) {
    void *ap = __builtin_next_arg(a2);
    *(s32 *)(menu + 8) = heap_reserve(0x28);
    menu_build_tree(0, *(s32 *)(menu + 8), a1, a2, ap);
    return 1;
}

inline s32 text_measure_width(char *s, s32 x) {
    f32 w = (u32)strlen(s);
    return x - w / 2.0f * 24.0f;
}

extern s16 gLanguage;
typedef struct { u8 on; u8 p1[7]; DmMenu *m; s32 sel; u8 p10[0x6C]; f32 hl[1]; } MdiS;
extern char *mdi_on[] __asm__("gTextOn");
extern char *mdi_off[] __asm__("gTextOff");
extern u16 mdi_h __asm__("gHudFadeAlpha");
s32 sprintf(char *, const char *, ...);
s32 menu_draw_item(void **gp, MdiS *s) {
    struct { u16 x, y; } xy;
    char buf[0x40];
    u32 i;
    s32 w;
    s32 n;
    f32 sc;
    f32 t;

    if (s->on == 0) {
        return 0;
    }
    w = strlen(s->m->title);
    for (i = 0; i < s->m->count; i++) {
        if (s->hl[i] > 0.1f) {
            s->hl[i] -= 0.1f;
        } else {
            s->hl[i] = 0.0f;
        }
        n = strlen(s->m->items[i].name);
        if (s->m->items[i].type == 1) {
            n += 5;
        }
        if (w < n) {
            w = n;
        }
    }
    sc = 12.0f / (f32)w;
    s->hl[s->sel] = 1.0f;
    if (sc > 0.8f) {
        sc = 0.8f;
    }
    if (s->m->count >= 6) {
        t = 5.0f / (f32)s->m->count;
        if (t < sc) {
            sc = t;
        }
    }
    ((void (*)(void *, f32, f32, s32, s32, char *))text_draw)(gp, sc * 1.3f, 0.0f, 0x80A0, (mdi_h >> 2) - 0x28, s->m->title);
    xy.y = 120.0f - sc * 13.0f * (f32)s->m->count;
    xy.x = 0x28;
    for (i = 0; i < s->m->count; i++) {
        sprintf(buf, "@???%s", s->m->items[i].name);
        if ((u8)s->m->items[i].key == 1) {
            u8 c = (u32)(s->hl[i] * 127.0f);
            Gfx *g = *gp;
            *gp = g + 1;
            g->words.w0 = 0xFB000000;
            g->words.w1 = ((u8)(c + 0x80) << 24) | ((u8)(c + 0x80) << 16) | 0xFF;
        } else {
            Gfx *g = *gp;
            *gp = g + 1;
            g->words.w0 = 0xFB000000;
            g->words.w1 = 0x7F7F00FF;
        }
        if (s->m->items[i].type == 1) {
            strcat(buf, "   ");
            if (*(u8 *)s->m->items[i].a != 0) {
                strcat(buf, mdi_on[gLanguage]);
            } else {
                strcat(buf, mdi_off[gLanguage]);
            }
        }
        ((void (*)(void *, f32, f32, s32, s32, char *))text_draw)(gp, sc * 0.9f + s->hl[i] * 0.1f, s->hl[i], 0x80A0, (f32)xy.y + sc * 26.0f * (f32)i, buf);
    }
    return 1;
}

void menu_draw_text(s32 arg0, s32 arg1) {
    text_draw(arg0, 0.7f, 1.0f, 0x80A0, 0x46, arg1 + 0x14);
}

void menu_open_confirm(void) {
    gMenuActive = 1;
    gMenuMode = 5;
    gMenuSelection = 0;
}

inline s32 menu_stub(s32 arg0) {
    if (arg0 == 4 || arg0 == 8 || arg0 == 0xF || arg0 == 0x13 || arg0 == 0x14) {
        return 1;
    }
    return 0;
}

inline void level_exit_to_hub_menu(void) {
    gLevelExitKind = 1;
    gLevelExitTimer = 2;
    gNextLevelEntry = -1;
    gNextLevel = 0;
    gMenuActive = 1;
    gMenuMode = 1;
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
extern u8 gMenuStickHeld;
#define MD_ITEM (&s->menu->items[s->sel])
void menu_draw(s32 arg0, MdState *s, MdPad *pad) {
    u32 i;
    s32 n;

    if (s->active == 0) {
    if (pad->y > 0.3f && gMenuStickHeld == 0) {
        gMenuStickHeld = 1;
        if (--s->sel < 0) {
            s->sel = 0;
        } else {
            sfx_play(&gSfxPlayer, 0xBF, 0x7F, 0x64, 0, 0);
        }
    } else if (pad->y < -0.3f && gMenuStickHeld == 0) {
        gMenuStickHeld = 1;
        s->sel++;
        n = s->menu->count - 1;
        if (n < s->sel) {
            s->sel = n;
        } else {
            sfx_play(&gSfxPlayer, 0xBF, 0x7F, 0x64, 0, 0);
        }
    } else {
        if (__builtin_fabs(pad->y) < (f64)0.2f) {
            gMenuStickHeld = 0;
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
                sfx_play(&gSfxPlayer, 0xC6, 0x7F, 0x64, 0, 0);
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
                    sfx_play(&gSfxPlayer, 0xC0, 0x7F, 0x64, 0, 0);
                    break;
                case 2:
                    if (MD_ITEM->b != 0) {
                        ((void (*)(s32, s32, s32))MD_ITEM->b)(MD_ITEM->c, MD_ITEM->d, MD_ITEM->e);
                    }
                    break;
                case 3:
                    sfx_play(&gSfxPlayer, 0xBD, 0x7F, 0x64, 0, 0);
                    for (i = 0; i < s->menu->count; i++) {
                        s->marks[i] = 0;
                    }
                    s->menu = (DmMenu *)MD_ITEM->a;
                    s->sel = 0;
                    break;
                }
            }
        } else if (pad->buttons & 0x5000) {
            sfx_play(&gSfxPlayer, 0xBE, 0x7F, 0x64, 0, 0);
            for (i = 0; i < s->menu->count; i++) {
                s->marks[i] = 0;
            }
            if (s->menu->parent != NULL) {
                s->menu = s->menu->parent;
            } else {
                gMenuActive = 0;
            }
            s->sel = 0;
        }
    }
    menu_draw_item(arg0, s);
    } else {
        menu_handle_input(arg0, s);
    }
}


typedef struct {
    u8 open;
    u8 p1[3];
    s32 mode;
    u8 p8[0x70];
    s16 sel;
} MhiState;
typedef struct {
    u8 p0[8];
    f32 x;
    f32 y;
    u8 p10[4];
    s32 buttons;
} MhiPad;
typedef struct {
    char *s;
    s32 pad;
} MhiStr;
typedef struct {
    s16 a;
    s8 b;
    u8 p3;
    s32 c;
    s16 d;
} MhiWarp;
u32 save_get(s32, u16);
char *save_get_rank_text(void);
extern s16 gLanguage;
extern f32 mhi_scale[] __asm__("gCameraBlend");
extern s16 gCameraExit1Timer;
extern u8 gReturnToSpawnOnRestart;
extern char *mhi_t0[] __asm__("gLevelNames");
extern char *mhi_t1[] __asm__("gLevelNames+0x8");
extern char *mhi_t2[] __asm__("gLevelNames+0x10");
extern char *mhi_t3[] __asm__("gLevelNames+0x18");
extern char *mhi_t4[] __asm__("gLevelNames+0x20");
extern char *mhi_t5[] __asm__("gLevelNames+0x28");
extern u8 gLevelNameIds[] __asm__("gLevelAssetTable+0x44");
extern char *gTextGameProgress[];
extern char *gTextCountOf[];
extern char *gTextAsSmartAs[];
extern char *gTextAreYouSure[];
extern u8 gMenuStickCentered;
extern MhiWarp mhi_warp __asm__("gLevelExitTimer");
void hud_draw_icon(void *, s32, s32, u16, u8);
void hud_draw_sprite(void *, s32, s32, s32, f32, s32);
void music_fade_out(f32, s32);
#define text_draw ((void (*)(void *, f32, f32, s32, s32, ...))text_draw)
s32 menu_handle_input(void *gp, MhiState *s, MhiPad *pad) {
    u8 left;
    u8 right;
    s32 i;
    u16 j;
    s32 dir;
    u8 *obj;
    u8 *def;
    char *str;
    u8 big;
    s32 unused[2];

    left = 1;
    right = 0;
    if (s->mode != 5) {
        if (pad->buttons & 0x9000) {
            if (s->mode == 4) {
                for (i = 0; i < *(u16 *)((u8 *)gCurLevel + 8); i++) {
                    obj = *(u8 **)((u8 *)gCurLevel + 0xC) + i * 0xD0;
                    def = *(u8 **)(obj + 0xC);
                    if (def != NULL && (*(u16 *)(def + 2) & 0x1FF) == 4) {
                        mhi_warp.a = 0;
                        mhi_scale[0] = 1.0f;
                        mhi_warp.b = 1;
                        mhi_warp.d = (*(u8 **)(obj + 0xC))[1];
                        mhi_warp.c = (*(u8 **)(obj + 0xC))[0];
                    }
                }
            }
            if (s->mode != 0) {
                music_fade_out(1.0f, 30);
            }
            s->open = 0;
            s->mode = 0;
        }
        if (pad->x > -0.5f && pad->x < 0.5f) {
            gMenuStickCentered = 1;
        }
        if (s->sel == -1) {
            left = 0;
        }
        for (j = s->sel + 1; j < 22; j++) {
            if (save_get(1, j)) {
                break;
            }
        }
        if (j < 22) {
            right = 1;
        }
        if (gMenuStickCentered != 0) {
            if (pad->x < -0.5f || pad->x > 0.5f) {
                gMenuStickCentered = 0;
                dir = 1;
                if (pad->x < -0.5f) {
                    dir = -1;
                }
                dir &= -(((left == 0) & (dir == -1)) == 0);
                if (!right && dir == 1) {
                    dir = 0;
                }
                do {
                    s->sel += dir;
                    if (s->sel < -1) {
                        s->sel = 21;
                    }
                    if (s->sel >= 22) {
                        s->sel = -1;
                    }
                } while (s->sel != -1 && save_get(1, s->sel) == 0);
            }
        }
        if (pad->x > 0.5f && gMenuStickCentered != 0) {
            gMenuStickCentered = 0;
            s->sel++;
            if (s->sel >= 22) {
                s->sel = -1;
            }
        }
        if (left) {
            hud_draw_icon(gp, 15, 15, 0x2802, 0xFF);
        }
        if (right) {
            hud_draw_icon(gp, 0x113, 15, 0x2804, 0xFF);
        }
    }
    switch (s->mode) {
    case 1:
    case 2:
        break;
    case 3:
    case 4:
        if (s->sel == -1) {
            text_draw(gp, 0.9f, 0.0f, 0x80A0, 0x14, "%s%s", "@66f", gTextGameProgress[gLanguage]);
            hud_draw_icon(gp, 0x8046, 0x46, 0x28A6, 0xFF);
            text_draw(gp, 0.63f, 1.0f, 0x8046, 0x66, "@66f%d", save_get(4, 0));
            hud_draw_sprite(gp, 0x80A0, 0x46, 0x2487, 0.9f, *(s32 *)((u8 *)gCurLevel + 0x25C) & 7);
            text_draw(gp, 0.63f, 1.0f, 0x80A0, 0x66, "@66f%d", save_get(7, 0));
            hud_draw_icon(gp, 0x80FA, 0x46, 0x2859, 0xFF);
            text_draw(gp, 0.63f, 1.0f, 0x80FA, 0x66, "@66f%d", save_get(5, 0));
            text_draw(gp, 0.63f, 1.0f, 0x14, 0x91, gTextAsSmartAs[gLanguage]);
            text_draw(gp, 0.63f, 1.0f, 0x80A0, 0xAD, "%s%s", "@66f", save_get_rank_text());
            return 1;
        }
        switch (gLanguage) {
        case 0:
            text_draw(gp, 0.7f, 0.0f, 0x80A0, 0x16, mhi_t0[gLevelNameIds[s->sel * 0x68] * 12]);
            break;
        case 1:
            text_draw(gp, 0.7f, 0.0f, 0x80A0, 0x16, mhi_t1[gLevelNameIds[s->sel * 0x68] * 12]);
            break;
        case 2:
            text_draw(gp, 0.7f, 0.0f, 0x80A0, 0x16, mhi_t2[gLevelNameIds[s->sel * 0x68] * 12]);
            break;
        case 3:
            text_draw(gp, 0.7f, 0.0f, 0x80A0, 0x16, mhi_t3[gLevelNameIds[s->sel * 0x68] * 12]);
            break;
        case 4:
            text_draw(gp, 0.7f, 0.0f, 0x80A0, 0x16, mhi_t4[gLevelNameIds[s->sel * 0x68] * 12]);
            break;
        case 5:
            text_draw(gp, 0.7f, 0.0f, 0x80A0, 0x16, mhi_t5[gLevelNameIds[s->sel * 0x68] * 12]);
            break;
        }
        if (s->sel == 4 || s->sel == 8 || s->sel == 0xF || s->sel == 0x13 || s->sel == 0x14) {
            big = 1;
        } else {
            big = 0;
        }
        if (big) {
            hud_draw_icon(gp, 0x80A0, 0x46, 0x28A6, 0xFF);
            text_draw(gp, 0.63f, 1.0f, 0x80A0, 0x66, gTextCountOf[gLanguage], save_get(0, s->sel),
                      save_get(1, s->sel));
            return 1;
        }
        hud_draw_icon(gp, 0x8046, 0x46, 0x28A6, 0xFF);
        text_draw(gp, 0.63f, 1.0f, 0x8046, 0x66, gTextCountOf[gLanguage], save_get(0, s->sel),
                  save_get(1, s->sel));
        if (s->sel != 0) {
            hud_draw_sprite(gp, 0x80A0, 0x46, 0x2487, 0.9f, *(s32 *)((u8 *)gCurLevel + 0x25C) & 7);
            text_draw(gp, 0.63f, 1.0f, 0x80A0, 0x66, "%d", save_get(2, s->sel));
        }
        hud_draw_icon(gp, 0x80FA, 0x46, 0x2859, 0xFF);
        text_draw(gp, 0.63f, 1.0f, 0x80FA, 0x66, "%d", save_get(6, s->sel));
        return 1;
    case 5:
        text_draw(gp, 0.8f, 0.0f, 0x80A0, 0x3C, gTextAreYouSure[gLanguage]);
        text_draw(gp, 0.63f, s->sel == 0 ? 1.0f : 0.0f, 0x80A0, 0x82, gTextAreYouSure[gLanguage + 6]);
        text_draw(gp, 0.63f, s->sel == 1 ? 1.0f : 0.0f, 0x80A0, 0xAA, gTextAreYouSure[gLanguage + 12]);
        if (pad->y > -0.5f && pad->y < 0.5f) {
            gMenuStickCentered = 1;
        }
        if (pad->y < -0.5f && s->sel == 0 && gMenuStickCentered != 0) {
            s->sel = 1;
            gMenuStickCentered = 0;
        }
        if (pad->y > 0.5f && s->sel == 1 && gMenuStickCentered != 0) {
            gMenuStickCentered = 0;
            s->sel = 0;
        }
        if (pad->buttons & 0x8000) {
            gCameraExit1Timer = 0x14;
            s->open = 0;
            *(s32 *)((u8 *)s + 4) = 0;
            gLevelExitKind = 1;
            gReturnToSpawnOnRestart = *(s16 *)((u8 *)s + 0x78) == 0;
        }
        return 1;
    }
    return 1;
}
#undef text_draw

inline s32 menu_close_a(s32 arg0) {
    gMenuActive = 0;
    return arg0;
}

inline s32 menu_apply_music_volume(s32 arg0, s32 arg1, f32 *arg2) {
    f32 temp_fv0;

    *arg2 *= 0.01f;
    gMusicFade = 1.0f;
    gMusicMixTarget = 1.0f;
    gMusicMix = 1.0f;
    gMusicFadeIn = 1.0f;
    gMusicTrackVolume = 1.0f;
    temp_fv0 = *arg2;
    gMusicFadeFrames = 0;
    gMusicVolume = temp_fv0;
    gMusicOutVolume = temp_fv0;
    music_update();
    MusHandleSetVolume(gStreamHandle, (s32)(gMusicOutVolume * 127.0f));
    return arg0;
}

inline s32 menu_apply_sfx_volume(s32 arg0, s32 arg1, s32 *arg2) {
    sfx_set_volume(&gSfxPlayer, *arg2);
    sfx_play(&gSfxPlayer, 0x66, 0x7F, 0x64, 0, 0);
    return arg0;
}

s32 menu_set_music_volume(s32 a) {
    gMusicVolumeOverride = a * 0.01f;
    return a;
}

inline s32 menu_restart_level(s32 arg0) {
    level_start();
    return arg0;
}

s32 menu_quit_game(s32 a) {
    MusStop(3, 0xA);
    gDeathTimer = 0x14;
    gDeathFlag = 1;
    do {
        return a;
    } while (0);
}

s32 menu_goto_level(s32 lvl) {
    gLevelExitKind = 1;
    gNextLevelEntry = (lvl == 0) ? -2 : -1;
    gNextLevel = lvl;
    D_800E03F4 = 25.0f;
    D_800E03F0 = 25.0f;
    D_800E03EC = 25.0f;
    if (lvl == *(u16 *)((u8 *)gCurLevel + 0x168)) {
        level_start();
    }
    gLevelExitTimer = 0;
    gMenuActive = 0;
    *(s32 *)((u8 *)gPlayer + 0xFC) = 100;
    player_reset_weapon(gPlayer);
    *(s32 *)((u8 *)gPlayer + 0x320) = 0;
    return lvl;
}

s32 menu_set_sfx_fx(s32 arg0) {
    sfx_set_fx();
    gMenuActive = 0;
    return arg0;
}

s32 menu_goto_brain(void) {
    gMenuActive = 0;
    if (M2C_FIELD(gCurLevel, u16 *, 0x168) == 0) {
        return 0;
    }
    gLevelExitKind = 1;
    gNextLevelEntry = -2;
    gNextLevel = 0;
    D_800E03F4 = 25.0f;
    D_800E03F0 = 25.0f;
    D_800E03EC = 25.0f;
    if (M2C_FIELD(gCurLevel, u16 *, 0x168) == 0) {
        level_start();
    }
    gLevelExitTimer = 0;
    gMenuActive = 0;
    M2C_FIELD(gPlayer, s32 *, 0xFC) = 0x64;
    player_reset_weapon(gPlayer);
    M2C_FIELD(gPlayer, s32 *, 0x320) = 0;
    return 0;
}

inline s32 menu_close_b(s32 arg0) {
    gMenuActive = 0;
    return arg0;
}

void menu_resume(void) {
    gMenuActive = 0;
}

s32 menu_collect_udder(void) {
    u8 *lv = (u8 *)gCurLevel;
    s32 i;
    LvObj *o;
    for (i = 0; i < *(u16 *)(lv + 8); i++) {
        o = &(*(LvObj **)(lv + 0xC))[i];
        if (o->def != NULL && o->def->type == 0x32 && o->def->flag > 0 && !(trigger_get_flag(o->def->flag) & 0xFF)) {
            trigger_fire((u8 *)gCurLevel + 0x174, o->def->flag, 1, gCurLevel);
            save_set(0, *(u16 *)((u8 *)gCurLevel + 0x168), save_get(0, *(u16 *)((u8 *)gCurLevel + 0x168)) + 1);
            save_store_level_flags(gCurLevel);
            save_write();
            return 0;
        }
        lv = (u8 *)gCurLevel;
    }
    gMenuActive = 0;
    return 0;
}

void menu_kill_boss(void) {
    boss_defeat();
}

u32 save_get(s32, u16);
s32 save_rank_just_reached(void);
char *save_get_rank_text(void);
void hud_banner_set(void *, void *, s32, s32, s32);
void hud_show_element(s32, u8, u8);
char *strcat(char *, const char *);
extern s16 gLanguage;
extern char *gTextMarbleRecord[];
extern char *gTextIqLevel[];
extern u8 gHudState[];
void menu_give_marbles(void) {
    char buf[0x100];
    u8 *g;

    *(s32 *)((u8 *)gCurLevel + 0x260) += 20;
    if (*(s32 *)((u8 *)gCurLevel + 0x260) > 100) {
        *(s32 *)((u8 *)gCurLevel + 0x260) = 100;
    }
    g = gCurLevel;
    if (save_get(2, *(u16 *)(g + 0x168)) < *(u32 *)(g + 0x260)) {
        save_set(2, *(u16 *)((u8 *)gCurLevel + 0x168), *(s32 *)((u8 *)gCurLevel + 0x260));
        if (((u8 *)gCurLevel)[0x620] == 0) {
            if (*(s32 *)((u8 *)gCurLevel + 0x260) != 1) {
                hud_banner_set(gHudState, gTextMarbleRecord[gLanguage], 40, 160, 100);
            }
            ((u8 *)gCurLevel)[0x620] = 1;
        }
    }
    if ((u8)save_rank_just_reached()) {
        buf[0] = 0;
        strcat(buf, gTextIqLevel[gLanguage]);
        strcat(buf, save_get_rank_text());
        hud_banner_set(gHudState, buf, 60, 320, 150);
    }
    hud_show_element(0, 1, 0);
}

void menu_disable_debug(void) {
    gDebugMenuEnabled = 0;
    gMenuActive = 0;
    menu_build_all();
}

void menu_nop(void) {
}

void menu_music_toggled(void) {
    music_apply_enabled(&gSfxPlayer, M2C_FIELD(gCurLevel, u16 *, 0x168));
}

void menu_sfx_toggled(void) {
    sfx_apply_enabled(&gSfxPlayer);
}




typedef struct {
    f32 x, y, z;
} DgcV;
extern f32 gCheckpointX, gCheckpointY, gCheckpointZ;
extern u8 gCheckpointSet;

inline void menu_set_checkpoint(void) {
    u8 *pl = (u8 *)gPlayer;
    gCheckpointX = *(f32 *)(pl + 0x30);
    gCheckpointY = *(f32 *)(pl + 0x34) + 0.3f;
    gCheckpointZ = *(f32 *)(pl + 0x38);
    gCheckpointSet = 1;
    gMenuActive = 0;
    ((void (*)(void *, const char *, s32, s32, s32))hud_banner_set)(gHudState, "checkpoint", 60, 320, 150);
}

extern u16 gCurLevelId;
s32 menu_show_progress(void) {
    s32 one;
    u16 v = gCurLevelId;

    gMenuActive = 1;
    gMenuMode = 3;
    gMenuSelection = v;
    one = 1;
    if (!save_get(one, v)) {
        gMenuSelection = -1;
    }
}

typedef struct { u8 p0[0x80]; s32 sky; s32 sky2; u8 p88[0xCC - 0x88]; u8 on; f32 ang; u8 lit; } GiObj;
typedef struct { u32 state; u16 slot; u16 timer; GiObj obj[2]; s16 sel; u8 ready; } GiS;
typedef struct { u32 w0, w1; } GiW;
extern GiS giG __asm__("gFrontendState");
extern char *giNames[] __asm__("gTextPickGame");
extern char *giNew[] __asm__("gTextEmpty");
extern char *giLoc[] __asm__("gTextAsSmartAs");
typedef struct { s32 t[6]; } GiT6;
extern GiT6 giTxt[] __asm__("gTextTable");
extern u16 giTick1 __asm__("gMenuStickHeld+0x2");
extern u8 giSnd[] __asm__("gSfxPlayer");
extern u8 *giPl __asm__("gPlayer");
extern u8 *giGm __asm__("gCurLevel");
extern u16 giW_ __asm__("gScreenWidth"), giH_ __asm__("gScreenHeight");
extern s16 giLang __asm__("gLanguage");
extern s8 giD3C1D __asm__("gMusicEnabled");
extern f32 giSX __asm__("gStickX"), giSY __asm__("gStickY");
typedef struct { s32 b; } GiB;
extern GiB giBtnS __asm__("gButtonsPressed");
#define giBtn giBtnS.b
extern s32 giSpawn __asm__("gSpawnPoint");
extern s16 giE0 __asm__("gLevelExitTimer"), giFC __asm__("gDeathTimer");
extern s8 giE2 __asm__("gLevelExitKind"), giFE __asm__("gDeathFlag"), giD60 __asm__("D_800E0D60");
extern u8 giRun __asm__("gFrontendActive");
u8 *giAsset(s32, s32) __asm__("asset_load_persistent");
void giTile(GiW **, u8 *, s32, s32, u8) __asm__("backdrop_draw_tile");
f32 giCos(f32) __asm__("cos_table");
u8 giCredits(GiW **, u16) __asm__("credits_layout_text");
u32 giEvents(void) __asm__("cutscene_get_time");
u8 giEventB(void) __asm__("cutscene_past_frame_412");
void giFill(GiW **, u16) __asm__("gfx_fill_screen");
u16 giLbox(void) __asm__("screen_wipe_get_state");
void giBorder(GiW **) __asm__("gfx_draw_border");
void giIcon(GiW **, s32, s32, s32, u8) __asm__("hud_draw_icon");
void giScore(GiW **, f32, f32, s32, s32, char *, ...) __asm__("hud_draw_text_shadowed");
void giSprite(GiW **, s32, s32, s32, f32, s32) __asm__("hud_draw_sprite");
void giLoad(GiW **, s32, s32, u16, u8) __asm__("hud_load_icons");
u8 giLevel(s32) __asm__("level_load");
void giFade(f32, u8) __asm__("music_fade_out");
s8 giMusic(void) __asm__("music_get_current_track");
void giPlay(s32) __asm__("music_play_level");
void giStart(u32) __asm__("music_start_level");
void giModel(GiW **, GiObj *, u16, u16, f32, u8) __asm__("obj_model_setup");
void giPause(GiW **, void *, void *) __asm__("pause_check_controller");
s32 giCam(u8 *, u8) __asm__("player_reset");
void giState(u8 *) __asm__("player_stand");
void giSpawnAt(s32) __asm__("player_spawn_at");
void giRInit(u16) __asm__("save_load");
u8 giRNext(void) __asm__("replay_load_next");
s32 giRStart(u32, u16) __asm__("save_get");
void giRStop(s32, u16, s32) __asm__("save_set");
char *giRPlay(void) __asm__("save_get_rank_text");
void giSky(s32, u16) __asm__("sky_setup");
void giStop(u32, s32) __asm__("MusStop");
void giText(GiW **, f32, f32, s32, s32, s32) __asm__("text_draw");
void giSfx(u8 *, s32, s32, s32, s32, s32) __asm__("sfx_play");
void giV1(void) __asm__("music_reset"); void giV2(void) __asm__("music_update"); void giV3(void) __asm__("heap_clear");
void giV4(void) __asm__("asset_cache_reset"); void giV5(void) __asm__("screen_wipe_reset"); void giV6(void) __asm__("save_write");
void giV7(void) __asm__("player_reset_inventory"); void giV8(void) __asm__("player_state_clear");
#define GW(a, b) { GiW *g_ = g; g = g_ + 1; g_->w0 = (a); g_->w1 = (b); }
#define BEEP(id) giSfx(giSnd, id, 0x7F, 0x64, 0, 0)
#define HI(n) (arg0->sel == (n) ? 1.0f : 0.0f)
#define FADEIN (arg0->timer < 0x32 ? arg0->timer * 5 : 0xFF)
#define SLOTICON(s) ((s) != 3 ? (s) * 2 + 0x280B : 0x2813)
#define TEXMODE GW(0xBA001402, 0) GW(0xBA001301, 0) GW(0xFC12D225, 0xFFA7FFFF) GW(0xB900031D, 0x504AD8)
#define FLASH(c) GW(0xB900031D, 0x504AD8) GW(0xFCFFFFFF, 0xFFFEFB7D) GW(0xFB000000, c) GW(0xB9000201, 4) GW(0xEE000000, 0) \
    GW(({ u32 w_ = (giW_ & 0x3FF) << 14; u32 h_ = ((giH_ & 0x3FF) << 2) | 0xF6000000; w_ | h_; }), 0)
#define UPDOWN() \
    if (arg0->ready != 0) { \
        if (giSY < -0.5f && arg0->sel == 0) { BEEP(0xBF); arg0->ready = 0; arg0->sel = 1; } \
        if (arg0->ready != 0 && giSY > 0.5f && arg0->sel == 1) { BEEP(0xBF); arg0->ready = 0; arg0->sel = 0; } \
    }
u8 game_init(GiS *arg0, GiW *arg1, void *arg2, s32 arg3) {
    GiW *g;
    u8 start = 0;
    u8 fade = 0;
    u8 load = 0;
    u8 boot = 0;
    u8 al;
    s32 id = 0;
    f32 sc;
    f32 y;
    f32 sc2;
    u8 done;

    if (giRun == 0 && (arg0->state != 6) & (arg0->state != 1)) {
        return 1;
    }
    if (giPl[0x32A] == 8) {
        if (giLbox() == 0) {
            fade = 0;
        }
    }
    if ((arg0->state != 6) & (arg0->state != 1)) {
        g = arg1;
        giBorder(&g);
    } else {
        fade = 1;
    }
    if (arg0->timer > 0x4000) {
        arg0->timer = 0x1000;
    }
    if (arg0->state == 0) {
        giFill(&g, 0);
        TEXMODE
    } else if (arg0->state == 17 || arg0->state == 18) {
        if (arg0->timer == 0) {
            giG.obj[0].on = 1;
            giG.obj[0].ang = 0.0f;
        }
        giG.obj[0].lit = 1;
        giG.obj[0].ang += 0.02f;
        giModel(&g, &giG.obj[0], 0x2874, 0, 3.33f, 0xFF);
        giSky(giG.obj[0].sky, 0x2874);
        GW(0xBA001301, 0) GW(0xB9000201, 4) GW(0xB900031D, 0x504AD8)
    } else if (arg0->state >= 7 && arg0->state <= 10) {
        if (arg0->timer == 0) {
            giG.obj[0].on = 1;
        }
        giG.obj[0].lit = 1;
        giG.obj[0].ang = (f32)*(u32 *)(giGm + 0x25C) * 0.02f;
        giModel(&g, &giG.obj[0], 0x2874, 0, 3.33f, 0xFF);
        giSky(giG.obj[0].sky, 0x2874);
        GW(0xBA001301, 0) GW(0xB9000201, 4) GW(0xB900031D, 0x504AD8)
    } else if ((arg0->state >= 11 && arg0->state <= 13) || (arg0->state >= 14 && arg0->state <= 16)) {
        GW(0xBA001301, 0) GW(0xBA001402, 0x200000)
        switch (arg0->state) {
        case 11: giTile(&g, giAsset(0x2875, 0), 0, 0, 1); break;
        case 12: giTile(&g, giAsset(0x2876, 0), 0, 0, 1); break;
        case 13: giTile(&g, giAsset(0x2877, 0), 0, 0, 1); break;
        case 14: giTile(&g, giAsset(0x288C, 0), 0, 0, 1); break;
        case 15: giTile(&g, giAsset(0x288D, 0), 0, 0, 1); break;
        case 16: giTile(&g, giAsset(0x288E, 0), 0, 0, 1); break;
        }
        TEXMODE
    }
    switch (arg0->state) {
    case 17:
        if (giMusic() != 6) {
            giV1();
            giPlay(6);
        }
        giV2();
        giPl[0x32A] = 1;
        if (giCredits(&g, arg0->timer)) {
            arg0->timer = 0;
            arg0->state++;
        }
        break;
    case 18:
        {
            s32 t = arg0->timer;
            al = (u16)t < 0x7E ? t * 2 : (u16)t < 0x36B ? 0xFF : (0xE8 - t) * 2;
        }
        GW(0xFB000000, al | 0xFFFF0000)
        giText(&g, 2.0f, 1.0f, 0x80A0, 0x64, (s32)"@\x3F\x3F\x3Fthe end");
        if (arg0->timer == 0x3E8) {
            giFC = 0xC;
            giFE = 1;
        }
        break;
    case 0:
        if (arg0->timer == 0) {
            giG.obj[1].on = 1;
            giD3C1D = 1;
            giLevel(0x15);
            giV1();
            giStart(0x15);
        }
        giPl[0x32A] = 1;
        boot = 1;
        arg0->timer = 0;
        arg0->state++;
        break;
    case 1:
        if (giEventB() || (giBtn != 0 && arg0->timer > 0x2B)) {
            arg0->timer = 0;
            arg0->state++;
            if (giBtn != 0) {
                arg0->state = 5;
                giStop(3, 0x14);
            }
            arg0->obj[0].on = 1;
            arg0->obj[0].lit = 0;
            giRun = 1;
        }
        break;
    case 2:
    case 3:
    case 4:
        if (arg0->timer < 0x50) {
            if (arg0->timer < 0x14) {
                f32 d = arg0->timer / 20.0f;
                d = d * d;
                sc = 250.0f - d * 250.0f;
            } else {
                sc = 0.0f;
            }
            if (arg0->timer < 0x14) {
                arg0->obj[0].ang = -0.7f;
            } else {
                f32 c = giCos((f32)arg0->timer * 0.3f);
                f32 k = (f32)(0x50 - arg0->timer) / 60.0f;
                arg0->obj[0].ang = -c * k * k * 0.5f;
                if (arg0->timer == 0x19) {
                    switch (arg0->state) {
                    case 2: giSfx(giSnd, 0x234, 0x7F, 0x64, 0, 1); break;
                    case 3: giSfx(giSnd, 0x234, 0x7F, 0x64, 0, 1); break;
                    case 4: giSfx(giSnd, 0xB5, 0x7F, 0x64, 0, 1); break;
                    }
                }
                if (arg0->timer == 0x14) {
                    if (arg0->state == 3) {
                        giSfx(giSnd, 0xBA, 0x7F, 0x64, 0, 1);
                    } else {
                        giSfx(giSnd, 0xB9, 0x7F, 0x64, 0, 1);
                    }
                }
            }
            done = 0;
            if (arg0->state == 3) {
                arg0->obj[0].ang = -arg0->obj[0].ang;
            }
        } else {
            sc = 300.0f;
            done = 1;
            arg0->obj[0].ang = 0.0f;
        }
        switch (arg0->state) {
        case 2:
            if (done) {
                giModel(&g, &arg0->obj[0], 0x289B, 0x289B, sc, 0xFF);
            } else {
                f32 a = (f32)giEvents() / 908.0f * 0.1f;
                giG.obj[1].ang = a;
                giModel(&g, &giG.obj[1], 0x2874, 0, 3.33f, 0xFF);
                giModel(&g, &arg0->obj[0], 0x289B, 0xFFFF, sc, 0xFF);
            }
            break;
        case 3:
            if (done) {
                giModel(&g, &arg0->obj[0], 0x289F, 0x289F, sc, 0xFF);
            } else {
                giModel(&g, &arg0->obj[0], 0x289F, 0x289B, sc, 0xFF);
            }
            break;
        case 4:
            if (done) {
                giModel(&g, &arg0->obj[0], 0x289C, 0x289C, sc, 0xFF);
            } else {
                giModel(&g, &arg0->obj[0], 0x289C, 0x289F, sc, 0xFF);
            }
            break;
        }
        if (arg0->timer > 0x50) {
            arg0->timer = 0;
            arg0->obj[0].on = 1;
            arg0->state++;
        }
        break;
    case 5:
        GW(0xBA001301, 0) GW(0xBA001402, 0x200000)
        giTile(&g, giAsset(0x289C, 0), 0, 0, 1);
        TEXMODE
        if (arg0->timer > 10) {
            load = 1;
            arg0->state = 6;
            giD60 = 1;
        }
        break;
    case 6:
        if (giPl[0x32A] == 8 && giLbox() == 0) {
            giD60 = 0;
            giV3();
            giV4();
            arg0->sel = 0;
            arg0->timer = 0;
            if (giPl[0x5CE] != 0) {
                arg0->slot = 3;
            } else {
                arg0->slot = 0;
            }
            if (giLang == -1) {
                arg0->state = 7;
            } else {
                arg0->state = 8;
            }
            giRun = 1;
            giPl[0x32A] = 1;
            arg0->obj[0].on = 1;
            arg0->obj[0].sky = 0;
            arg0->obj[0].sky2 = 0;
            *(s32 *)(giGm + 0x178) = 0;
        }
        if (giPl[0x32A] == 4) {
            giD60 = 0;
            load = 1;
            giV5();
        }
        break;
    case 7:
        giScore(&g, 0.8f, HI(0), 0x80C8, 0x28, "english");
        giScore(&g, 0.8f, HI(1), 0x80C8, 0x3C, "fran\200ais");
        giScore(&g, 0.8f, HI(2), 0x80C8, 0x50, "de\201tsch");
        giScore(&g, 0.8f, HI(3), 0x80C8, 0x64, "spanish");
        giScore(&g, 0.8f, HI(4), 0x80C8, 0x78, "italian");
        giScore(&g, 0.8f, HI(5), 0x80C8, 0x8C, "j\214bber-j\205bber");
        if (giBtn & 0x8000) {
            arg0->timer = 0;
            arg0->state = 8;
            giLang = arg0->sel;
        }
        giLoad(&g, 0x28, 0x8C, 0x28A2, FADEIN);
        switch (arg0->sel) {
        case 0: id = 0x2851; break;
        case 1: id = 0x2831; break;
        case 2: id = 0x2829; break;
        case 3: id = 0x2849; break;
        case 4: id = 0x2839; break;
        case 5: id = 0x2841; break;
        }
        giIcon(&g, 0x51, 0x91, id | ((arg0->timer >> 1) & 6), FADEIN);
        if (giSY > -0.5f && giSY < 0.5f) {
            arg0->ready = 1;
        }
        if (arg0->ready != 0) {
            if (giSY > 0.5f && arg0->sel > 0) {
                BEEP(0xBF);
                arg0->ready = 0;
                arg0->sel--;
            }
            if (arg0->ready != 0 && giSY < -0.5f && arg0->sel < 5) {
                BEEP(0xBF);
                arg0->ready = 0;
                arg0->sel++;
            }
        }
        break;
    case 8:
    case 9:
    case 10:
        if (giMusic() != 15) {
            giV1();
            giPlay(15);
        }
        giFade(1.0f, 15);
        giV2();
        if (arg0->timer == 1) {
            giRInit(arg0->slot);
        }
        if (arg0->sel != arg0->slot && arg0->timer < 15) {
            giLoad(&g, 0x80, 0xA, SLOTICON(arg0->slot), arg0->timer * 10 + 0x64);
            giLoad(&g, 0x80, 0xA, SLOTICON(arg0->sel), 0xFF - arg0->timer * 10);
        } else {
            giLoad(&g, 0x80, 0xA, SLOTICON(arg0->slot), 0xFF);
        }
        if (giRStart(11, 0) == 0) {
            giScore(&g, 1.0f, 1.0f, 0x80A0, 0x7D, giNew[giLang]);
        } else {
            giIcon(&g, 0x8046, 0x6E, 0x28A6, 0xFF);
            giScore(&g, 0.63f, 1.0f, 0x8046, 0x8E, "%d", giRStart(4, 0));
            giSprite(&g, 0x80A0, 0x6E, 0x2487, 0.9f, (*(u32 *)(giGm + 0x25C) & 0xF) >> 1);
            giScore(&g, 0.63f, 1.0f, 0x80A0, 0x8E, "%d", giRStart(7, 0));
            giIcon(&g, 0x80FA, 0x6E, 0x2859, 0xFF);
            giScore(&g, 0.63f, 1.0f, 0x80FA, 0x8E, "%d", giRStart(5, 0));
            giScore(&g, 0.63f, 1.0f, 0x14, 0xAF, giLoc[giLang]);
            giScore(&g, 0.63f, 1.0f, 0x80A0, 0xCB, giRPlay());
        }
        if (giSX > -0.5f && giSX < 0.5f && giSY > -0.5f && giSY < 0.5f) {
            arg0->ready = 1;
        }
        switch (arg0->state) {
        case 8:
            if (arg0->timer > 0x19 && arg0->ready != 0) {
                if (giSX < -0.5f && arg0->slot != 0) {
                    BEEP(0xBF);
                    arg0->ready = 0;
                    arg0->timer = 0;
                    arg0->sel = arg0->slot;
                    arg0->slot--;
                }
                if (arg0->ready != 0 && giSX > 0.5f && (arg0->slot < 2 || (giPl[0x5CE] != 0 && arg0->slot < 3))) {
                    BEEP(0xBF);
                    arg0->ready = 0;
                    arg0->timer = 0;
                    arg0->sel = arg0->slot;
                    arg0->slot++;
                }
            }
            giScore(&g, 0.8f, 1.0f, 0x80A0, 0x46, giNames[giLang]);
            id = __builtin_abs((arg0->timer & 0xF) - 7);
            id = id * id;
            if (arg0->slot != 0) {
                giIcon(&g, 90.0f - (f32)id * 0.1f, 0x14, 0x2802, 0xFF);
            }
            if (({ s32 a_, b_; if (giPl[0x5CE] != 0) { a_ = arg0->slot; b_ = 3; } else { a_ = arg0->slot; b_ = 2; } a_ != b_; })) {
                giIcon(&g, (f32)id * 0.1f + 200.0f, 0x14, 0x2804, 0xFF);
            }
            if ((giBtn & 0x8000) && arg0->timer > 15) {
                if (arg0->slot == 3) {
                    giPl[0x5B0] = 1;
                } else {
                    giPl[0x5B0] = 0;
                }
                BEEP(0xBD);
                arg0->sel = 0;
                if (giRStart(11, 0) == 0) {
                    giRStop(11, 0, 1);
                    arg0->state = 11;
                    arg0->timer = 0;
                } else {
                    arg0->state = 9;
                }
            }
            break;
        case 9:
            giScore(&g, 0.6f, HI(0), 0x80A0, 0x46, "play");
            giScore(&g, 0.6f, HI(1), 0x80A0, 0x55, "erase");
            UPDOWN()
            if (giBtn & 0x4000) {
                BEEP(0xBE);
                arg0->state = 8;
                arg0->sel = 0;
            } else if (giBtn & 0x8000) {
                BEEP(0xBD);
                if (arg0->sel == 0) {
                    start = 1;
                    arg0->timer = 0;
                } else {
                    arg0->state = 10;
                    arg0->sel = 0;
                }
            }
            break;
        case 10:
            giScore(&g, 0.6f, HI(0), 0x80A0, 0x46, "don't erase");
            giScore(&g, 0.6f, HI(1), 0x80A0, 0x55, "really erase");
            UPDOWN()
            if (giBtn & 0x8000) {
                if (arg0->sel == 1) {
                    BEEP(0xBD);
                    giRStop(11, 0, 0);
                    giV6();
                    arg0->state = 8;
                } else {
                    BEEP(0xBE);
                    arg0->state = 8;
                }
            }
            break;
        }
        break;
    case 11:
    case 12:
    case 13:
        y = 180.0f;
        sc2 = 0.5f;
        id = 0;
        switch ((arg0->state - 11) * 4 + (u16)(arg0->timer / 20)) {
        case 0: id = 0x50; break;
        case 1: id = 0x51; break;
        case 2: id = 0x52; break;
        case 3:
        case 6:
            arg0->timer = 0;
            arg0->state++;
            break;
        case 9: start = 1; break;
        case 4: y = 20.0f; id = 0x53; break;
        case 5: y = 20.0f; id = 0x54; break;
        case 8: id = 0x55; y = 20.0f; sc2 = 0.7f; break;
        }
        if (id != 0 || arg0->state == 13) {
            al = arg0->timer % 20;
            if (al < 10) {
                al = al * 25;
                giTick1 = 0;
            } else if (al < 11) {
                al = 0xFF;
            } else {
                al = (20 - al) * 25;
            }
            if (arg0->state == 13) {
                GW(0xFB000000, 0xFF)
            } else {
                GW(0xFB000000, al >> 1)
            }
            if (arg0->state == 12) {
                giText(&g, sc2, 0.0f, 0x1F, y + 1.0f, giTxt[id].t[giLang]);
            } else {
                giText(&g, sc2, 0.0f, 0x80A2, y + 1.0f, giTxt[id].t[giLang]);
            }
            if (arg0->state == 13) {
                GW(0xFB000000, 0xB400FF)
            } else {
                GW(0xFB000000, al | 0xFFAF0000)
            }
            if (arg0->state == 12) {
                giText(&g, sc2, 0.0f, 0x1E, y, giTxt[id].t[giLang]);
            } else {
                giText(&g, sc2, 0.0f, 0x80A0, y, giTxt[id].t[giLang]);
            }
            GW(0xFB000000, -1)
        }
        if (arg0->timer < 4) {
            switch (arg0->timer) {
            case 0:
                arg0->timer++;
            case 1:
                al = 0xFF;
                BEEP(0xEB);
                break;
            case 2:
                al = 0xD0;
                break;
            case 3:
                al = 0x80;
                break;
            }
            FLASH(al | 0xFFFFFF00)
        }
        if (arg0->state == 13) {
            if (al != 0xFF) {
                al = 0xFF - al;
                FLASH(al)
                if (arg0->timer == 0x13) {
                    giStop(3, 0x14);
                }
            }
        }
        giTick1++;
        if (arg0->timer % 20 == 10 && !(giBtn & 0x8000) && giTick1 < 300) {
            arg0->timer--;
        }
        break;
    case 14:
    case 15:
    case 16:
        if (arg0->timer < 4) {
            switch (arg0->timer) {
            case 0:
                arg0->timer++;
            case 1:
                al = 0xFF;
                BEEP(0xEB);
                break;
            case 2:
                al = 0xA0;
                break;
            case 3:
                al = 0x50;
                break;
            }
            FLASH(al | 0xFFFFFF00)
        }
        if (arg0->timer > 0x9F) {
            arg0->timer = 0;
            arg0->state++;
        }
        break;
    }
    arg0->timer++;
    if (!fade) {
        giPause(&g, arg1, arg2);
    }
    if (start) {
        giPl[0x32A] = 1;
        giLevel(arg3);
        giSpawnAt(giSpawn);
        giV7();
        giV8();
        giBtn = 0;
        giRun = 0;
        giE2 = 0;
        giE0 = 0;
        giStart(arg3);
    }
    if (load) {
        u8 lv;
        arg0->timer = 0;
        lv = giRNext();
        giPl[0x32A] = 2;
        if (giLevel(lv)) {
            giV3();
            giV4();
            arg0->sel = 0;
            arg0->timer = 0;
            if (giLang == -1) {
                arg0->state = 7;
            } else {
                arg0->state = 8;
            }
            giRun = 1;
            giPl[0x32A] = 1;
            giV5();
            arg0->obj[0].on = 1;
            arg0->obj[0].sky = 0;
            *(s32 *)(giGm + 0x178) = 0;
            arg0->obj[0].sky2 = 0;
            return;
        }
        giCam(giPl, 1);
        giState(giPl);
        giSpawnAt(giSpawn);
        giV7();
        giV8();
        giBtn = 0;
        giRun = 0;
        giStart(lv);
    }
    if (boot) {
        giPl[0x32A] = 0x10;
        giCam(giPl, 1);
        giState(giPl);
        giV7();
        giV8();
        giBtn = 0;
        giRun = 0;
    }
    return fade;
}















