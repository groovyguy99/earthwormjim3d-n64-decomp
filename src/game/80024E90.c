#include "common.h"

#include "m2c_macros.h"

typedef struct {
    u8 pad[0x11C];
    u16 nframes;
    u16 p;
    u8 *frames;
} AnimDefB;

typedef struct {
    u8 pad[4];
    u16 x4;
    u8 pad2[0x124 - 6];
} AiAnimE;
typedef struct {
    u8 pad[0xD8];
    AiAnimE *anims;
    u8 pad2[0x13A - 0xDC];
    u16 cur;
    u16 frame;
    u8 pad3[2];
    u8 count;
} AiObjA;
M2C_UNK char_anim_load();                                                          /* extern */
M2C_UNK char_anim_dma_load(s32);                                                   /* extern */
M2C_UNK char_anim_blend(s32, u16, u16, s32);                                       /* extern */
void char_anim_display(Gfx **, void *, f32, s32);
s32 mtx_get_elem(void *, M2C_UNK);                                                 /* extern */
M2C_UNK mtx_set_elem(void *, M2C_UNK, s32);                                        /* extern */
void *heap_reserve(s32, u8 *);                                                     /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, void *, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(void *, M2C_UNK);                                            /* extern */
void guMtxF2L(float mf[4][4], void *m);
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);                                   /* extern */
M2C_UNK memset(M2C_UNK, M2C_UNK, M2C_UNK);                                         /* extern */
f64 sqrt(f64);                                                                     /* extern */
void char_anim_load_all(s32 arg0);                                                 /* static */
s32 char_anim_update_bones(void *arg0);                                            /* static */
extern M2C_UNK D_13D50;
extern s32 gWorldOffsetX;
extern s32 gWorldOffsetY;
extern s32 gWorldOffsetZ;
extern void *gCurLevel;
extern f32 gTimeScale;
extern M2C_UNK D_800BD2D2;
extern M2C_UNK D_800BD2D4;
extern M2C_UNK D_800BD2D8;
extern M2C_UNK D_800BD2DC;
extern M2C_UNK D_800BD2DE;
extern M2C_UNK D_800BD2E0;
extern M2C_UNK D_800BD304;
extern M2C_UNK gPiDmaIoMesg;
extern s8 gCheatAmmo;
extern s8 gCheatGuns;
extern s8 gCheatHealth;
extern s8 gCheatLives;
extern s8 gCheatInvincible;
extern s8 gCheatMarbleChecks;
extern s8 gCheatBrainCutscene;
extern M2C_UNK gPiDmaQueue;
extern M2C_UNK D_CD2F0;

void *heap_reserve_aligned(s32);
typedef struct { u8 b0; u8 p1; u16 h2, h4, h6; f32 f8; u8 pC[4]; u8 b10, b11; u16 h12; u8 p14[4]; } CasE;
typedef struct { u16 h0; u8 b2, b3; u16 h4, h6, h8; } CasF;
typedef struct { u8 q0[4]; u16 x4; u8 q6[12]; u16 x12, x14, x16; f32 x18; u8 q1C[0x100]; u16 x11C; u8 q11E[2]; CasF *x120; } CasP0;
typedef struct { CasP0 p[14]; } CasO;
#define CAS_T(T, sym, idx) (*(T *)((u8 *)&sym + (idx) * 0x60))
#define CAS_S(i) ((u8 *)c + (i) * 0x124)
typedef struct { u8 p0[2]; u8 b2; u8 p3; f32 f4, f8; u16 hC; u8 bE; u8 pF; u16 a[5], a2[5], a3[5]; u8 p2E[0x0A]; CasE *e; u8 p3C[0x24]; } CasT;
extern CasT cas_tbl[] __asm__("gCharShadowTable");
s32 char_anim_stream(u8 *c, s32 idx)
{
    u16 i, k, k2;
    u8 raw[32];
    u8 *bufp;
    u32 base;
    u8 *buf;
    u8 *s;
    CasE *e;
    s32 io;

    if (c == NULL) return 0;
    char_anim_load_all(idx);
    {
    register s32 z asm("$4"); register u32 b3 asm("$3"); register u32 b2 asm("$2"); u32 q;
    b3 = (u32)&D_CD2F0;
    b2 = idx * 0x60;
    asm("":"=r"(b2):"0"(b2));
    bufp = raw + 0x10;
    io = b2;
    b2 = (u32)&D_13D50;
    *(s32 *)(c + 0x1120) = idx;
    z = (*(CasT *)((u8 *)cas_tbl + io)).bE;
    b3 += b2;
    b2 = 0xE;
    base = b3;
    *(u16 *)c = b2;
    *(u16 *)(c + 0x110E) = z;
    }
    for (i = 0; i < 14; i++) {
        ((CasO *)c)->p[i].x4 = (*(CasT *)((u8 *)cas_tbl + io)).e[i].b0;
        ((CasO *)c)->p[i].x12 = (*(CasT *)((u8 *)cas_tbl + io)).e[i].h2;
        ((CasO *)c)->p[i].x14 = (*(CasT *)((u8 *)cas_tbl + io)).e[i].h4;
        ((CasO *)c)->p[i].x16 = (*(CasT *)((u8 *)cas_tbl + io)).e[i].h6;
        ((CasO *)c)->p[i].x18 = (*(CasT *)((u8 *)cas_tbl + io)).e[i].f8;
        ((CasO *)c)->p[i].x11C = (*(CasT *)((u8 *)cas_tbl + io)).e[i].b10;
        *(u16 *)((u8 *)&((CasO *)c)->p[i] + 0x124) = (*(CasT *)((u8 *)cas_tbl + io)).e[i].b11;
        if (((CasO *)c)->p[i].x11C != 0) {
            ((CasO *)c)->p[i].x120 = (CasF *)heap_reserve_aligned(((CasO *)c)->p[i].x11C * 10);
            for (k = 0; k < ((CasO *)c)->p[i].x11C; k++) {
                u32 rom;
                s32 sz = 16;
                void *mq;
                buf = raw; buf = bufp - ((u32)buf & 0xF);
                rom = base + ((*(CasT *)((u8 *)cas_tbl + io)).e[i].h12 + k) * 10;
                osInvalDCache(buf, 16);
                mq = &gPiDmaQueue;
                osPiStartDma(&gPiDmaIoMesg, 0, 0, rom, buf, sz, mq);
                osRecvMesg(mq, 0, 1);
                ((CasO *)c)->p[i].x120[k].h0 = ((CasF *)buf)->h0;
                ((CasO *)c)->p[i].x120[k].b2 = ((CasF *)buf)->b2;
                ((CasO *)c)->p[i].x120[k].b3 = ((CasF *)buf)->b3;
                ((CasO *)c)->p[i].x120[k].h4 = ((CasF *)buf)->h4;
                ((CasO *)c)->p[i].x120[k].h6 = ((CasF *)buf)->h6;
                ((CasO *)c)->p[i].x120[k].h8 = ((CasF *)buf)->h8;
            }
        } else {
            ((CasO *)c)->p[i].x120 = ((CasF *(*)(s32))heap_reserve)(((CasO *)c)->p[i].x4 * 10);
            ((CasO *)c)->p[i].x11C = ((CasO *)c)->p[i].x4;
            for (k2 = 0; k2 < ((CasO *)c)->p[i].x4; k2++) {
                ((CasO *)c)->p[i].x120[k2].h0 = k2;
            }
        }
    }
    *(f32 *)(c + 0x1104) = cas_tbl[idx].f4;
    *(f32 *)(c + 0x1108) = cas_tbl[idx].f8;
    *(u16 *)(c + 0x110C) = cas_tbl[idx].hC;
    *(u16 *)(c + 0x1100) = cas_tbl[idx].b2;
    for (i = 0; i < 5; i++) {
        ((u8 *)((s32)c + i))[0x1110] = cas_tbl[idx].a[i];
        ((u8 *)((s32)c + i))[0x1115] = cas_tbl[idx].a2[i];
        ((u8 *)((s32)c + i))[0x111A] = cas_tbl[idx].a3[i];
    }
    return 1;
}

inline s32 char_anim_clear_a(s32 arg0) {
    if (arg0 != 0) {
        return 0;
    }
    memset(0, 0, 0x1124);
    return 1;
}

inline s32 char_anim_clear_b(s32 arg0) {
    if (arg0 != 0) {
        return 0;
    }
    memset(0, 0, 0x158);
    return 1;
}

void char_anim_load_all(s32 arg0) {
    char_anim_load();
    char_anim_dma_load(arg0);
}

extern void *D_800BD308[];
#define GW(a, b) { Gfx *_g = (*gp)++; _g->words.w0 = (a); _g->words.w1 = (b); }
#define MUL8(f) if ((f) != 0.0f) { u16 _h = *(u16 *)&(f); *(u16 *)&(f) = ((_h & 0xFF80) + 0x180) | (_h & 0x7F); }
typedef struct { f32 m[4][4]; } CdMtx;
s32 char_draw(Gfx **gp, u8 *o) {
    CdMtx mf;
    f32 sc;
    f32 base;
    u8 *e;
    s32 t;
    u8 c;
    u8 d;
    u8 k;
    s16 r;
    s32 m;
    s16 gc;
    s16 bc;
    s32 col;
    u8 fl;
    s32 hit;

    hit = 0;
    if (o == NULL) {
        return 0;
    }
    char_anim_update_bones(o);
    c = o[0x150];
    fl = 0;
    if (c != 0) switch (c) {
    case 1:
        GW(0xBC00000A, *(s32 *)(o + 0x144));
        GW(0xBC00040A, *(s32 *)(o + 0x144));
        GW(0xBC00200A, *(s32 *)(o + 0x148));
        GW(0xBC00240A, *(s32 *)(o + 0x148));
        GW(0xBC00400A, *(s32 *)(o + 0x14C));
        GW(0xBC00440A, *(s32 *)(o + 0x14C));
        fl = 1;
        if (((u8 *)gCurLevel)[0x258] != 0) {
            o[0x150]++;
        }
        break;
    case 2:
        GW(0xBC00000A, *(s32 *)(o + 0x144));
        GW(0xBC00040A, *(s32 *)(o + 0x144));
        GW(0xBC00200A, *(s32 *)(o + 0x148));
        GW(0xBC00240A, *(s32 *)(o + 0x148));
        GW(0xBC00400A, *(s32 *)(o + 0x14C));
        GW(0xBC00440A, *(s32 *)(o + 0x14C));
        fl = 1;
        if (((u8 *)gCurLevel)[0x258] != 0) {
            o[0x150]++;
        }
        break;
    case 3:
        if (((u8 *)gCurLevel)[0x258] != 0) {
            o[0x150] = c + 1;
        }
        break;
    case 4:
        if (((u8 *)gCurLevel)[0x258] != 0) {
            o[0x150] = 0;
        }
        break;
    }
    e = *(u8 **)(o + 0x130);
    d = e[0x98];
    if (d != 0) {
        if (e[0x99] == 2 || e[0x99] == 3 || e[0x99] == 4) {
            fl = 1;
            if (d >= 0xFB) {
                e[0x98] = 0xFA;
            }
            for (t = 3; t > 0; t--) {
                switch (t) {
                case 2:
                    r = 100; gc = 100; bc = 100;
                    break;
                case 1:
                default:
                    r = 100; gc = 100; bc = 100;
                    break;
                case 3:
                    r = 150; gc = 150; bc = 150;
                    break;
                }
                m = (*(u8 **)(o + 0x130))[0x98] * 5;
                k = (*(u8 **)(o + 0x130))[0x99];
                r -= m;
                if (r < 0) r = 0;
                if (k != 3) {
                    gc -= m;
                    if (gc < 0) gc = 0;
                }
                if (k != 4) {
                    bc -= m;
                    if (bc < 0) bc = 0;
                }
                col = (r << 24) | ((gc & 0xFF) << 16) | ((bc & 0xFF) << 8);
                switch (t) {
                case 1:
                    GW(0xBC00000A, col);
                    GW(0xBC00040A, col);
                    break;
                case 2:
                    GW(0xBC00200A, col);
                    GW(0xBC00240A, col);
                    break;
                case 3:
                    GW(0xBC00400A, col);
                    GW(0xBC00440A, col);
                    break;
                }
            }
        } else if (e[0x99] == 1) {
            if (*(u16 *)(*(u8 **)(o + 0xD8) + 0x110E) != 0x43) {
                if (d < 3) {
                    hit = 1;
                }
            }
        }
    }
    mf = *(CdMtx *)(o + 0x40);
    sc = *(f32 *)((u8 *)D_800BD308[*(s32 *)(*(u8 **)(o + 0xD8) + 0x1120) * 0x18] + *(u16 *)(o + 0x13A) * 0x18 + 8);
    MUL8(sc);
    base = sc;
    sc = base * *(f32 *)(o + 0x12C);
    mf.m[0][0] *= sc;
    mf.m[1][0] *= sc;
    mf.m[2][0] *= sc;
    mf.m[0][1] *= sc;
    mf.m[1][1] *= sc;
    mf.m[2][1] *= sc;
    mf.m[0][2] *= sc;
    mf.m[1][2] *= sc;
    mf.m[2][2] *= sc;
    MUL8(mf.m[3][0]);
    MUL8(mf.m[3][1]);
    MUL8(mf.m[3][2]);
    guMtxF2L(mf.m, o);
    mtx_set_elem(o, 0xC, mtx_get_elem(o, 0xC) + gWorldOffsetX);
    mtx_set_elem(o, 0xD, mtx_get_elem(o, 0xD) + gWorldOffsetY);
    mtx_set_elem(o, 0xE, mtx_get_elem(o, 0xE) + gWorldOffsetZ);
    char_anim_display(gp, o, (*(f32 *)(*(u8 **)(o + 0x130) + 0x54) * 8.0f) / base, hit);
    if (fl) {
        GW(0xBC00000A, 0x64646400);
        GW(0xBC00040A, 0x64646400);
        GW(0xBC00200A, 0x64646400);
        GW(0xBC00240A, 0x64646400);
        GW(0xBC00400A, 0x96969600);
        GW(0xBC00440A, 0x96969600);
    }
    return 1;
}

typedef struct {
    s16 x, y, z;
    s16 pad[5];
} CubRec;
typedef struct {
    u16 n;
    u8 p[0x32];
    CubRec *recs;
    u8 p2[0x28];
} CubRow;
typedef struct {
    u8 p[0x18];
    f32 f18;
    u8 p2[0x124 - 0x1C];
} CubAnim;
typedef union {
    f32 f;
    u16 h[2];
} CubU;
extern CubRow D_800BD2D0_cub[] __asm__("gCharShadowTable");
#define CUB_DIV8(x)                                                                                                    \
    if ((x).f != 0.0f) {                                                                                               \
        u16 t_ = (x).h[0];                                                                                             \
        (x).h[0] = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                              \
    }
s32 char_anim_update_bones(void *arg0) {
    u8 *o = arg0;
    f32 mx[3];
    f32 mn[3];
    CubU v[3];
    u16 a = *((u16 *)(o + 0x13A));
    u16 b = *((u16 *)(o + 0x13C));
    f32 *new_var;
    s32 i;
    s32 row;
    f32 d;
    if ((*((f32 *)(o + 0x124))) == 0.0f) {
        char_anim_blend(*((s32 *)((*((u8 **)(o + 0xD8))) + 0x1120)), a, b, *((s32 *)(o + 0x12C)));
        row = *((s32 *)((*((u8 **)(o + 0xD8))) + 0x1120));
        for (i = 0; i < D_800BD2D0_cub[row].n; i++) {
            v[0].f = D_800BD2D0_cub[row].recs[i].x;
            v[1].f = D_800BD2D0_cub[row].recs[i].y;
            v[2].f = D_800BD2D0_cub[row].recs[i].z;
            if (v[0].f != 0.0f) {
                u16 t_ = v[0].h[0];
                v[0].h[0] = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
            };
            if (v[1].f != 0.0f) {
                u16 t_ = v[1].h[0];
                v[1].h[0] = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
            };
            if (v[2].f != 0.0f) {
                u16 t_ = v[2].h[0];
                v[2].h[0] = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
            };
            if (i == 0) {
                mx[0] = v[0].f;
                mx[1] = v[1].f;
                mx[2] = v[2].f;
                mn[0] = v[0].f;
                mn[1] = v[1].f;
                mn[2] = v[2].f;
            } else {
                if (mx[0] < v[0].f) {
                    mx[0] = v[0].f;
                }
                if (mx[1] < v[1].f) {
                    mx[1] = v[1].f;
                }
                if (mx[2] < v[2].f) {
                    mx[2] = v[2].f;
                }
                if (v[0].f < mn[0]) {
                    mn[0] = v[0].f;
                }
                if (v[1].f < mn[1]) {
                    mn[1] = v[1].f;
                }
                if (v[2].f < mn[2]) {
                    mn[2] = v[2].f;
                }
            }
        }

        d = mx[0] - mn[0];
        if (d < (mx[2] - mn[2])) {
            d = mx[2] - mn[2];
        }
        *((f32 *)(o + 0x124)) = d / 4.0f;
        *((f32 *)((*((u8 **)(o + 0x130))) + 0x50)) = mn[1];
        *((f32 *)((*((u8 **)(o + 0x130))) + 0x54)) = mx[1];
    }
    {
        CubAnim *an = *((CubAnim **)(o + 0xD8));
        new_var = &an[a].f18;
        *((f32 *)(o + 0xD4)) = *new_var;
    };
    return 1;
}

inline s32 char_anim_step_frame(u8 *o) {
    u16 f = *(u16 *)(o + 0x13C) + 1;
    AnimDefB *a = *(AnimDefB **)(o + 0xD8);
    a += *(u16 *)(o + 0x13A);
    *(u16 *)(o + 0x13C) = f;
    if (f >= a->nframes) {
        *(u16 *)(o + 0x13C) = 0;
        *(s8 *)(o + 0x134) = 1;
    }
    return 1;
}

s32 ai_anim_frame_reached(AiObjA *o, u16 arg1) {
    u16 lo;
    u16 hi;
    if (o->frame < o->count) {
        AiAnimE *a = o->anims;
        a += o->cur;
        lo = o->frame + a->x4;
        hi = a->x4 + arg1;
    } else {
        lo = o->frame;
        hi = arg1;
    }
    return (o->count < hi) & (lo >= hi);
}

typedef struct { u8 p0[4]; u16 valid; u8 p6[0x12]; f32 speed; u8 p1C[0x100]; u16 len; u8 p11E[6]; } CharAnimDef;
typedef struct { u8 p0[0xA8]; s32 timer; u8 pAC[0x28]; f32 speed; CharAnimDef *anims; u8 pDC[0x58]; u8 b134; u8 p135[5]; u16 cur; u16 frame; } CharObj;
static inline CharAnimDef *cap_def(CharAnimDef *a, s32 i) { CharAnimDef *b = &a[i]; return b; }
s32 char_anim_play(s32 id, CharObj *c)
{
  u16 i;
  CharAnimDef *a;
  if (c == 0)
  {
    return 0;
  }
  if (c->cur == id)
  {
    return 1;
  }
  a = c->anims;
  if (cap_def(a, id)->valid == 0)
  {
    if (cap_def(a, c->cur)->valid != 0)
    {
      return 0;
    }
    for (i = 0; i < 14; i++)
    {
 do { if (cap_def(a, i)->valid != 0) { c->cur = i; if (c->frame >= cap_def(c->anims, i)->len) { c->frame = 0; } return 0; } } while (0);
    }

    return 0;
  }
  c->cur = id;
  c->frame = 0;
  c->b134 = 0;
  c->speed = cap_def(c->anims, id)->speed;
  c->timer = 0;
  return 1;
}

void vec3_normalize(f32 *);
__asm__(".section .rodata\n.align 3\n.globl D_800C1670\nD_800C1670:\n.double -0.95\n.globl D_800C1678\nD_800C1678:\n.double 0\n.section .text\n");
extern const f64 D_800C1670;
typedef struct { f32 v[3]; } AttdV;
s32 ai_turn_toward_dir(f32 *dir, u8 *o)
{
  f32 a[3];
  f32 b[3];
  f32 *v;
  float new_var2;
  int new_var;
  if (((dir[0] == 0.0f) && (dir[1] == 0.0f)) && (dir[2] == 0.0f))
  {
    return 0;
  }
  a[0] = *((f32 *) (o + 0xB0));
  a[1] = 0.0f;
  new_var = 0xB8;
  a[2] = *((f32 *) (o + new_var));
  ((s32 (*)(void *)) vec3_normalize)(a);
  *((AttdV *) b) = *((AttdV *) dir);
  ((s32 (*)(void *)) vec3_normalize)(b);
  *((AttdV *) (o + 0x8C)) = *((AttdV *) b);
  v = (f32 *) (o + 0x80);
  if (((b[0] * a[0]) + (b[2] * a[2])) < D_800C1670)
  {
    v[0] = b[0];
    v[2] = b[2];
  }
  else
  {
    v[0] += (new_var2 = b[0] / 2.0f);
    new_var = 1;
    v[new_var] += b[new_var] / 2.0f;
    v[2] = (new_var2 = v[2] + (b[2] / 2.0f));
  }
  return ((s32 (*)(void *)) vec3_normalize)(v);
}

s32 char_set_speed(f32 arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0xA4) = arg0;
    return 1;
}

inline s32 char_anim_nop(void) {
    return 1;
}

inline s32 char_accelerate(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xB0) =
        (f32)(((M2C_FIELD(arg0, f32 *, 0xB0) * 5.0f) + (M2C_FIELD(arg0, f32 *, 0x80) * M2C_FIELD(arg0, f32 *, 0xA4))) /
              6.0f);
    M2C_FIELD(arg0, f32 *, 0xB8) =
        (f32)(((M2C_FIELD(arg0, f32 *, 0xB8) * 5.0f) + (M2C_FIELD(arg0, f32 *, 0x88) * M2C_FIELD(arg0, f32 *, 0xA4))) /
              6.0f);
    return 1;
}

void char_set_velocity(void *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0xA4) = arg1;
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32)(M2C_FIELD(arg0, f32 *, 0x80) * arg1);
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32)(M2C_FIELD(arg0, f32 *, 0x88) * M2C_FIELD(arg0, f32 *, 0xA4));
}

typedef struct {
    f32 x, y, z;
} V3C;
void vec3_rotate_toward(V3C up, V3C fwd, f32 *dst, f32 *src, s32 n);
void char_move(u8 *o) {
    f32 *f = (f32 *)o;
    V3C up;
    f[0xB0 / 4] = (f[0xB0 / 4] * 5.0f + f[0x80 / 4] * f[0xA4 / 4]) / 6.0f;
    f[0xB8 / 4] = (f[0xB8 / 4] * 5.0f + f[0x88 / 4] * f[0xA4 / 4]) / 6.0f;
    f[0x70 / 4] += f[0xB0 / 4] * gTimeScale;
    f[0x74 / 4] += f[0xB4 / 4] * gTimeScale;
    f[0x78 / 4] += f[0xB8 / 4] * gTimeScale;
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    vec3_rotate_toward(up, *(V3C *)(o + 0x80), (f32 *)(o + 0x98), (f32 *)(o + 0x40), 2);
}

typedef struct { u8 p0[0x11C]; u16 nframes; u8 p11E[6]; } CapbE;
typedef struct { u8 p0[0xA8]; f32 acc; f32 step; f32 vx, vy, vz; u8 pBC[0x1C]; CapbE *anims; u8 pDC[0x58]; u8 done; u8 p135[5]; u16 cur; u16 frame; u8 p13E[2]; u8 prev; } CapbO;
static inline CapbE *capb_def(CapbE *a, s32 i) { CapbE *b = &a[i]; return b; }
u8 char_anim_play_blend(CapbO *o, u8 move, u16 n) {
    f32 step;
    f32 inv;
    f32 t;
    u16 adv;
    f32 q;

    if (n == 0) {
        n = *(u16 *)((u8 *)capb_def(o->anims, o->cur) + 0x124);
    }
    step = o->step;
    if (step == 0.0f) {
        move = 0;
    }
    o->done = 0;
    o->prev = o->frame;
    if (move) {
        o->acc += (f32)__builtin_fsqrt(o->vx * o->vx + o->vz * o->vz) * gTimeScale;
        q = o->acc / step;
        adv = q;
        o->acc -= adv * step;
    } else {
        inv = 1.0f / n;
        t = 0.04f;
        t = gTimeScale * t;
        o->acc += t;
        q = o->acc / inv;
        adv = q;
        o->acc -= adv * inv;
    }
    {
        u16 nf;
        o->frame += adv;
        nf = capb_def(o->anims, o->cur)->nframes;
        if (o->frame >= nf) {
            o->done = 1;
        }
        o->frame %= nf;
    }
    return adv != 0;
}

s32 char_shadow_nop(void) {
    return 1;
}

typedef struct {
    u8 count;
    u8 p1[3];
    s16 base;
    u8 p6[0xE];
    u8 *data;
} BoneEnt;
typedef struct {
    u16 nrec;
    u8 p2[0x36];
    BoneEnt *tbl;
    u8 p3C[0x24];
} BoneRow;
extern BoneRow gCharShadowTable[];
typedef struct {
    f32 m[16];
} M16;
extern M16 gIdentityMatrix;
void *heap_reserve_aligned(s32);
void vec3_normalize(f32 *);
typedef struct {
    u8 p0[0x40];
    M16 mtx;
    f32 fwd[3];
    u8 p8C[0xC];
    f32 up[3];
    u8 pA4[8];
    f32 scale;
    u8 pB0[0x28];
    u8 *owner;
    u8 pDC[0x50];
    f32 f12C;
    u8 p130[0xA];
    u16 anim;
    u8 p13C[0x1C];
} CharShadow;
CharShadow *char_create(u8 *owner) {
    CharShadow *c = heap_reserve_aligned(0x158);
    s32 i;
    c->mtx = gIdentityMatrix;
    c->fwd[1] = 0.0f;
    c->fwd[0] = 1.0f;
    c->fwd[2] = 1.0f;
    vec3_normalize(c->fwd);
    c->up[0] = 0.0f;
    c->up[1] = 1.0f;
    c->up[2] = 0.0f;
    c->owner = owner;
    c->f12C = 1.0f;
    c->scale = 0.5f;
    if (gCharShadowTable[*(s32 *)(owner + 0x1120)].tbl[2].count == 0) {
        for (i = 0; i < 14; i++) {
            if (gCharShadowTable[*(s32 *)(owner + 0x1120)].tbl[i].count != 0) {
                c->anim = i;
                i = 14;
            }
        }
    } else {
        c->anim = 2;
    }
    return c;
}

CharShadow *char_create_at_xz(s32 a0, s32 a1, s32 a2, s32 a3, f32 x, f32 z, u8 *owner) {
    CharShadow *c = heap_reserve_aligned(0x158);
    s32 i;
    c->mtx = gIdentityMatrix;
    c->fwd[1] = 0.0f;
    c->fwd[0] = 1.0f;
    c->fwd[2] = 1.0f;
    vec3_normalize(c->fwd);
    c->up[0] = 0.0f;
    c->up[1] = 1.0f;
    c->up[2] = 0.0f;
    c->owner = owner;
    c->f12C = 1.0f;
    c->scale = 0.5f;
    if (gCharShadowTable[*(s32 *)(owner + 0x1120)].tbl[2].count == 0) {
        for (i = 0; i < 14; i++) {
            if (gCharShadowTable[*(s32 *)(owner + 0x1120)].tbl[i].count != 0) {
                c->anim = i;
                i = 14;
            }
        }
    } else {
        c->anim = 2;
    }
    c->anim = 1;
    c->mtx.m[12] = x;
    c->mtx.m[14] = z;
    return c;
}

CharShadow *char_create_at(f32 x, f32 y, f32 z, u8 *owner) {
    CharShadow *c = heap_reserve_aligned(0x158);
    s32 i;
    c->mtx = gIdentityMatrix;
    c->fwd[1] = 0.0f;
    c->fwd[0] = 1.0f;
    c->fwd[2] = 1.0f;
    vec3_normalize(c->fwd);
    c->up[0] = 0.0f;
    c->up[1] = 1.0f;
    c->up[2] = 0.0f;
    c->owner = owner;
    c->f12C = 1.0f;
    c->scale = 0.5f;
    if (gCharShadowTable[*(s32 *)(owner + 0x1120)].tbl[2].count == 0) {
        for (i = 0; i < 14; i++) {
            if (gCharShadowTable[*(s32 *)(owner + 0x1120)].tbl[i].count != 0) {
                c->anim = i;
                i = 14;
            }
        }
    } else {
        c->anim = 2;
    }
    c->mtx.m[12] = x;
    c->mtx.m[13] = y;
    c->mtx.m[14] = z;
    return c;
}

void cheats_enable_all(void) {
    gCheatAmmo = 1;
    gCheatGuns = 1;
    gCheatHealth = 1;
    gCheatLives = 1;
    gCheatInvincible = 1;
    gCheatMarbleChecks = 1;
}

void cheats_disable_all(void) {
    gCheatAmmo = 0;
    gCheatGuns = 0;
    gCheatHealth = 0;
    gCheatLives = 0;
    gCheatInvincible = 0;
    gCheatMarbleChecks = 0;
    gCheatBrainCutscene = 0;
}

// clang-format off
asm(".balign 16");
// clang-format on
