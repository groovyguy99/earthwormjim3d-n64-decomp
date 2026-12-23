#include "common.h"
#include "char_anim.h"
#include "vec3f.h"
#include "enemy.h"
#include "level.h"

#include "m2c_macros.h"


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
s32 char_anim_update_bones(Character *arg0);                                            /* static */
extern M2C_UNK D_13D50;
extern s32 gWorldOffsetX;
extern s32 gWorldOffsetY;
extern s32 gWorldOffsetZ;
extern f32 gTimeScale;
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
s32 char_anim_stream(CharAnimSet *c, s32 idx)
{
    u16 i, k, k2;
    u8 raw[32];
    u8 *bufp;
    u32 base;
    u8 *buf;
    u8 *s;
    CharAnimEntry *e;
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
    c->charIndex = idx;
    z = (*(CharAnimDef *)((u8 *)gCharAnimTable + io)).charType;
    b3 += b2;
    b2 = 0xE;
    base = b3;
    SCALAR(c->anims[0].unk0) = b2;
    c->charType = z;
    }
    for (i = 0; i < 14; i++) {
        c->anims[i].keyCount = (*(CharAnimDef *)((u8 *)gCharAnimTable + io)).anims[i].keyCount;
        c->anims[i].originX = (*(CharAnimDef *)((u8 *)gCharAnimTable + io)).anims[i].originX;
        c->anims[i].originY = (*(CharAnimDef *)((u8 *)gCharAnimTable + io)).anims[i].originY;
        c->anims[i].originZ = (*(CharAnimDef *)((u8 *)gCharAnimTable + io)).anims[i].originZ;
        c->anims[i].speed = (*(CharAnimDef *)((u8 *)gCharAnimTable + io)).anims[i].scale;
        c->anims[i].frameCount = (*(CharAnimDef *)((u8 *)gCharAnimTable + io)).anims[i].frameCount;
        SCALAR(c->anims[i + 1].unk0) = (*(CharAnimDef *)((u8 *)gCharAnimTable + io)).anims[i].unk11;
        if (c->anims[i].frameCount != 0) {
            c->anims[i].frames = heap_reserve_aligned(c->anims[i].frameCount * sizeof(CharAnimFrame));
            for (k = 0; k < c->anims[i].frameCount; k++) {
                u32 rom;
                s32 sz = 16;
                void *mq;
                buf = raw; buf = bufp - ((u32)buf & 0xF);
                rom = base + ((*(CharAnimDef *)((u8 *)gCharAnimTable + io)).anims[i].firstFrame + k) * 10;
                osInvalDCache(buf, 16);
                mq = &gPiDmaQueue;
                osPiStartDma(&gPiDmaIoMesg, 0, 0, rom, buf, sz, mq);
                osRecvMesg(mq, 0, 1);
                c->anims[i].frames[k].key = ((CharAnimFrame *)buf)->key;
                c->anims[i].frames[k].unk2 = ((CharAnimFrame *)buf)->unk2;
                c->anims[i].frames[k].attackFlags = ((CharAnimFrame *)buf)->attackFlags;
                *(u16 *)&c->anims[i].frames[k].pos[0] = *(u16 *)&((CharAnimFrame *)buf)->pos[0];
                *(u16 *)&c->anims[i].frames[k].pos[1] = *(u16 *)&((CharAnimFrame *)buf)->pos[1];
                *(u16 *)&c->anims[i].frames[k].pos[2] = *(u16 *)&((CharAnimFrame *)buf)->pos[2];
            }
        } else {
            c->anims[i].frames = ((CharAnimFrame *(*)(s32))heap_reserve)(c->anims[i].keyCount * 10);
            c->anims[i].frameCount = c->anims[i].keyCount;
            for (k2 = 0; k2 < c->anims[i].keyCount; k2++) {
                c->anims[i].frames[k2].key = k2;
            }
        }
    }
    c->stride = gCharAnimTable[idx].stride;
    c->unk1108 = gCharAnimTable[idx].unk18;
    c->unk110C = gCharAnimTable[idx].unk1C;
    c->unk1100 = gCharAnimTable[idx].unk12;
    for (i = 0; i < 5; i++) {
        c->unk1110[i] = gCharAnimTable[idx].unk20[i];
        c->hitDebris[i] = gCharAnimTable[idx].hitDebris[i];
        c->unk111A[i] = gCharAnimTable[idx].unk34[i];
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

#define GW(a, b) { Gfx *_g = (*gp)++; _g->words.w0 = (a); _g->words.w1 = (b); }
#define MUL8(f) if ((f) != 0.0f) { u16 _h = *(u16 *)&(f); *(u16 *)&(f) = ((_h & 0xFF80) + 0x180) | (_h & 0x7F); }
typedef struct { f32 m[4][4]; } CdMtx;
s32 char_draw(Gfx **gp, Character *o) {
    CdMtx mf;
    f32 sc;
    f32 base;
    Enemy *e;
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
    c = ((u8 *)o)[0x150];
    fl = 0;
    if (c != 0) switch (c) {
    case 1:
        GW(0xBC00000A, *(s32 *)((u8 *)o + 0x144));
        GW(0xBC00040A, *(s32 *)((u8 *)o + 0x144));
        GW(0xBC00200A, *(s32 *)((u8 *)o + 0x148));
        GW(0xBC00240A, *(s32 *)((u8 *)o + 0x148));
        GW(0xBC00400A, *(s32 *)((u8 *)o + 0x14C));
        GW(0xBC00440A, *(s32 *)((u8 *)o + 0x14C));
        fl = 1;
        if (gCurLevel->animFrameStep != 0) {
            ((u8 *)o)[0x150]++;
        }
        break;
    case 2:
        GW(0xBC00000A, *(s32 *)((u8 *)o + 0x144));
        GW(0xBC00040A, *(s32 *)((u8 *)o + 0x144));
        GW(0xBC00200A, *(s32 *)((u8 *)o + 0x148));
        GW(0xBC00240A, *(s32 *)((u8 *)o + 0x148));
        GW(0xBC00400A, *(s32 *)((u8 *)o + 0x14C));
        GW(0xBC00440A, *(s32 *)((u8 *)o + 0x14C));
        fl = 1;
        if (gCurLevel->animFrameStep != 0) {
            ((u8 *)o)[0x150]++;
        }
        break;
    case 3:
        if (gCurLevel->animFrameStep != 0) {
            ((u8 *)o)[0x150] = c + 1;
        }
        break;
    case 4:
        if (gCurLevel->animFrameStep != 0) {
            ((u8 *)o)[0x150] = 0;
        }
        break;
    }
    e = o->enemy;
    d = e->deathTimer;
    if (d != 0) {
        if (e->deathKind == 2 || e->deathKind == 3 || e->deathKind == 4) {
            fl = 1;
            if (d >= 0xFB) {
                e->deathTimer = 0xFA;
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
                m = o->enemy->deathTimer * 5;
                k = o->enemy->deathKind;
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
        } else if (e->deathKind == 1) {
            if (o->animSet->charType != 0x43) {
                if (d < 3) {
                    hit = 1;
                }
            }
        }
    }
    mf = *(CdMtx *)&o->mtx[0][0];
    sc = gCharAnimTable[o->animSet->charIndex].anims[o->anim].scale;
    MUL8(sc);
    base = sc;
    sc = base * o->scale;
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
    char_anim_display(gp, o, (o->enemy->maxY * 8.0f) / base, hit);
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

typedef union {
    f32 f;
    u16 h[2];
} CubU;
#define CUB_DIV8(x)                                                                                                    \
    if ((x).f != 0.0f) {                                                                                               \
        u16 t_ = (x).h[0];                                                                                             \
        (x).h[0] = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                              \
    }
s32 char_anim_update_bones(Character *arg0) {
    Character *o = arg0;
    f32 mx[3];
    f32 mn[3];
    CubU v[3];
    u16 a = o->anim;
    u16 b = o->frame;
    f32 *new_var;
    s32 i;
    s32 row;
    f32 d;
    if (o->radius == 0.0f) {
        char_anim_blend(o->animSet->charIndex, a, b, *(s32 *)&o->scale);
        row = o->animSet->charIndex;
        for (i = 0; i < gCharAnimTable[row].numVerts; i++) {
            v[0].f = gCharAnimTable[row].verts[i].v.x;
            v[1].f = gCharAnimTable[row].verts[i].v.y;
            v[2].f = gCharAnimTable[row].verts[i].v.z;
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
        o->radius = d / 4.0f;
        o->enemy->minY = mn[1];
        o->enemy->maxY = mx[1];
    }
    {
        CharAnimSet *an = o->animSet;
        new_var = &an->anims[a].speed;
        o->animSpeed = *new_var;
    };
    return 1;
}

inline s32 char_anim_step_frame(Character *o) {
    u16 f = o->frame + 1;
    CharAnim *a = o->animSet->anims;
    a += o->anim;
    o->frame = f;
    if (f >= a->frameCount) {
        o->frame = 0;
        *(s8 *)&o->animDone = 1;
    }
    return 1;
}

s32 ai_anim_frame_reached(Character *o, u16 arg1) {
    u16 lo;
    u16 hi;
    if (o->frame < o->prevFrame) {
        CharAnim *a = o->animSet->anims;
        a += o->anim;
        lo = o->frame + a->keyCount;
        hi = a->keyCount + arg1;
    } else {
        lo = o->frame;
        hi = arg1;
    }
    return (o->prevFrame < hi) & (lo >= hi);
}

static inline CharAnim *cap_def(CharAnim *a, s32 i) { CharAnim *b = &a[i]; return b; }
s32 char_anim_play(s32 id, Character *c)
{
  u16 i;
  CharAnimSet *a;
  if (c == 0)
  {
    return 0;
  }
  if (c->anim == id)
  {
    return 1;
  }
  a = c->animSet;
  if (cap_def(a->anims, id)->keyCount == 0)
  {
    if (cap_def(a->anims, c->anim)->keyCount != 0)
    {
      return 0;
    }
    for (i = 0; i < 14; i++)
    {
 do { if (cap_def(a->anims, i)->keyCount != 0) { c->anim = i; if (c->frame >= cap_def(c->animSet->anims, i)->frameCount) { c->frame = 0; } return 0; } } while (0);
    }

    return 0;
  }
  c->anim = id;
  c->frame = 0;
  c->animDone = 0;
  c->animSpeed = cap_def(c->animSet->anims, id)->speed;
  *(s32 *)&c->animTime = 0;
  return 1;
}

void vec3_normalize(f32 *);
__asm__(".section .rodata\n.align 3\n.globl D_800C1670\nD_800C1670:\n.double -0.95\n.globl D_800C1678\nD_800C1678:\n.double 0\n.section .text\n");
extern const f64 D_800C1670;
typedef struct { f32 v[3]; } AttdV;
s32 ai_turn_toward_dir(f32 *dir, Character *o)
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
  a[0] = o->vel.x;
  a[1] = 0.0f;
  new_var = 0xB8;
  a[2] = *((f32 *) ((u8 *)o + new_var));
  ((s32 (*)(void *)) vec3_normalize)(a);
  *((AttdV *) b) = *((AttdV *) dir);
  ((s32 (*)(void *)) vec3_normalize)(b);
  *(AttdV *)&o->dir = *((AttdV *) b);
  v = (f32 *) (&o->facing);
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

s32 char_set_speed(f32 arg0, Character *arg1) {
    arg1->speed = arg0;
    return 1;
}

inline s32 char_anim_nop(void) {
    return 1;
}

inline s32 char_accelerate(Character *arg0) {
    arg0->vel.x =
        (f32)(((arg0->vel.x * 5.0f) + (arg0->facing.x * arg0->speed)) /
              6.0f);
    arg0->vel.z =
        (f32)(((arg0->vel.z * 5.0f) + (arg0->facing.z * arg0->speed)) /
              6.0f);
    return 1;
}

void char_set_velocity(Character *arg0, f32 arg1) {
    arg0->speed = arg1;
    arg0->vel.x = (f32)(arg0->facing.x * arg1);
    arg0->vel.z = (f32)(arg0->facing.z * arg0->speed);
}

void vec3_rotate_toward(Vec3f up, Vec3f fwd, f32 *dst, f32 *src, s32 n);
void char_move(Character *o) {
    Character *f = (f32 *)o;
    Vec3f up;
    ((f32 *)f)[0xB0 / 4] = (((f32 *)f)[0xB0 / 4] * 5.0f + ((f32 *)f)[0x80 / 4] * ((f32 *)f)[0xA4 / 4]) / 6.0f;
    ((f32 *)f)[0xB8 / 4] = (((f32 *)f)[0xB8 / 4] * 5.0f + ((f32 *)f)[0x88 / 4] * ((f32 *)f)[0xA4 / 4]) / 6.0f;
    ((f32 *)f)[0x70 / 4] += ((f32 *)f)[0xB0 / 4] * gTimeScale;
    ((f32 *)f)[0x74 / 4] += ((f32 *)f)[0xB4 / 4] * gTimeScale;
    ((f32 *)f)[0x78 / 4] += ((f32 *)f)[0xB8 / 4] * gTimeScale;
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    vec3_rotate_toward(up, o->facing, (f32 *)(&o->up), (f32 *)(o->mtx), 2);
}

static inline CharAnim *capb_def(CharAnim *a, s32 i) { CharAnim *b = &a[i]; return b; }
u8 char_anim_play_blend(Character *o, u8 move, u16 n) {
    f32 step;
    f32 inv;
    f32 t;
    u16 adv;
    f32 q;

    if (n == 0) {
        n = *(u16 *)((u8 *)capb_def(o->animSet->anims, o->anim) + 0x124);
    }
    step = o->stride;
    if (step == 0.0f) {
        move = 0;
    }
    o->animDone = 0;
    o->prevFrame = o->frame;
    if (move) {
        o->animTime += (f32)__builtin_fsqrt(o->vel.x * o->vel.x + o->vel.z * o->vel.z) * gTimeScale;
        q = o->animTime / step;
        adv = q;
        o->animTime -= adv * step;
    } else {
        inv = 1.0f / n;
        t = 0.04f;
        t = gTimeScale * t;
        o->animTime += t;
        q = o->animTime / inv;
        adv = q;
        o->animTime -= adv * inv;
    }
    {
        u16 nf;
        o->frame += adv;
        nf = capb_def(o->animSet->anims, o->anim)->frameCount;
        if (o->frame >= nf) {
            o->animDone = 1;
        }
        o->frame %= nf;
    }
    return adv != 0;
}

s32 char_shadow_nop(void) {
    return 1;
}

typedef struct {
    f32 m[16];
} M16;
extern M16 gIdentityMatrix;
void *heap_reserve_aligned(s32);
void vec3_normalize(f32 *);
Character *char_create(CharAnimSet *animSet) {
    Character *c = heap_reserve_aligned(sizeof(Character));
    s32 i;
    *(M16 *)c->mtx = gIdentityMatrix;
    c->facing.y = 0.0f;
    c->facing.x = 1.0f;
    c->facing.z = 1.0f;
    vec3_normalize(&c->facing.x);
    c->up.x = 0.0f;
    c->up.y = 1.0f;
    c->up.z = 0.0f;
    c->animSet = animSet;
    c->scale = 1.0f;
    c->stride = 0.5f;
    if (gCharAnimTable[animSet->charIndex].anims[2].keyCount == 0) {
        for (i = 0; i < 14; i++) {
            if (gCharAnimTable[animSet->charIndex].anims[i].keyCount != 0) {
                c->anim = i;
                i = 14;
            }
        }
    } else {
        c->anim = 2;
    }
    return c;
}

Character *char_create_at_xz(s32 a0, s32 a1, s32 a2, s32 a3, f32 x, f32 z, CharAnimSet *animSet) {
    Character *c = heap_reserve_aligned(sizeof(Character));
    s32 i;
    *(M16 *)c->mtx = gIdentityMatrix;
    c->facing.y = 0.0f;
    c->facing.x = 1.0f;
    c->facing.z = 1.0f;
    vec3_normalize(&c->facing.x);
    c->up.x = 0.0f;
    c->up.y = 1.0f;
    c->up.z = 0.0f;
    c->animSet = animSet;
    c->scale = 1.0f;
    c->stride = 0.5f;
    if (gCharAnimTable[animSet->charIndex].anims[2].keyCount == 0) {
        for (i = 0; i < 14; i++) {
            if (gCharAnimTable[animSet->charIndex].anims[i].keyCount != 0) {
                c->anim = i;
                i = 14;
            }
        }
    } else {
        c->anim = 2;
    }
    c->anim = 1;
    c->mtx[3][0] = x;
    c->mtx[3][2] = z;
    return c;
}

Character *char_create_at(f32 x, f32 y, f32 z, CharAnimSet *animSet) {
    Character *c = heap_reserve_aligned(sizeof(Character));
    s32 i;
    *(M16 *)c->mtx = gIdentityMatrix;
    c->facing.y = 0.0f;
    c->facing.x = 1.0f;
    c->facing.z = 1.0f;
    vec3_normalize(&c->facing.x);
    c->up.x = 0.0f;
    c->up.y = 1.0f;
    c->up.z = 0.0f;
    c->animSet = animSet;
    c->scale = 1.0f;
    c->stride = 0.5f;
    if (gCharAnimTable[animSet->charIndex].anims[2].keyCount == 0) {
        for (i = 0; i < 14; i++) {
            if (gCharAnimTable[animSet->charIndex].anims[i].keyCount != 0) {
                c->anim = i;
                i = 14;
            }
        }
    } else {
        c->anim = 2;
    }
    c->mtx[3][0] = x;
    c->mtx[3][1] = y;
    c->mtx[3][2] = z;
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
