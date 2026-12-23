#include "common.h"

#include "m2c_macros.h"
M2C_UNK enemy_ai_dispatch(void *, M2C_UNK, void *, void *);                        /* extern */
M2C_UNK enemy_update_death(void *);                                                       /* extern */
M2C_UNK obj_hit_flash(void *, f32, f32, void *, void *);                           /* extern */
M2C_UNK player_release_hang(void *, u8, u16);                                          /* extern */
M2C_UNK level_grid_insert_obj(void *, void *);                                          /* extern */
M2C_UNK level_grid_remove_obj(void *, void *);                                        /* extern */
M2C_UNK levobj_run_early(void *, M2C_UNK, M2C_UNK);                             /* extern */
M2C_UNK trigger_dispatch_action(void *, s32, u16 *);                               /* extern */
M2C_UNK sfx_play(M2C_UNK *, u16, M2C_UNK, M2C_UNK, s32, s32);                      /* extern */
M2C_UNK sfx_play_3d(M2C_UNK *, u16, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, s32, s32); /* extern */
M2C_UNK shadow_find_ground(M2C_UNK32 *, f32, f32, f32, s32);                        /* extern */
M2C_UNK mtxf_rotate_axis(f32, void *, u8, M2C_UNK32 *, void *);                    /* extern */
M2C_UNK mtxf_mul(M2C_UNK32 *, M2C_UNK32 *, M2C_UNK32 *);                           /* extern */
M2C_UNK mtx_mul_vec3(f32 *, M2C_UNK32 *, f32 *, M2C_UNK32 *);                      /* extern */
M2C_UNK vec3_cross(f32 *, void *, f32 *);                                          /* extern */
M2C_UNK vec3_normalize(f32 *);                                                     /* extern */
M2C_UNK memset(M2C_UNK32 *, M2C_UNK, M2C_UNK);                                     /* extern */
s32 levobj_find_ledge();
void spline_eval_hermite(f32 *arg0, void *arg1, void *arg2, f32 arg3); /* static */
void levobj_update_bounds();
void trigger_fire(void *arg0, s16 arg1, u8 arg2, void *arg3); /* static */
extern M2C_UNK gSfxDefLoop;
extern void *gPlayer;
extern void *gCurLevel;
extern s32 gLevelObjFlag10Count;
extern M2C_UNK gSfxPlayer;
extern s32 gLevelObjMovedCount;
extern M2C_UNK gCameraMatrix;

typedef struct { f32 x, y, z; } LuV;
typedef struct { f32 m[4][4]; } LuM;
typedef struct { LuV pos; f32 pC; f32 wait; f32 ang; u8 p18[0xC]; s32 trig; s32 mode; u8 p2C[8]; u16 sfx; u16 p36; } LuP;
typedef struct { u8 p0[5]; u8 a; u8 b; u8 p7; f32 len; f32 v0; f32 v1; u8 p14[0x18]; } LuS;
typedef struct {
    LuM m0;
    LuM m1;
    f32 vel, t, p88, oang, start, ang;
    LuP *pts;
    LuS *segs;
    struct LuE *en;
    LuV off;
    LuV dir;
    LuV piv;
    u16 link;
    s16 cur;
    u8 fl, cd, pCE, pt, pD0, spl, rev, axis;
    s16 trig;
} LuK;
typedef struct { u16 type; u8 p2[0x12]; struct LuH *sh; } LuT;
typedef struct LuO {
    u8 p0[0xC];
    struct { u8 p0[4]; u16 fl; } *mdl;
    LuK *k;
    u8 p14[8];
    LuT *scr;
    f32 scale;
    u8 p24[0x4C];
    LuM m;
    u8 pB0[0x18];
    u16 id;
    u16 idx;
    u8 fl;
    u8 pCD[3];
} LuO;
typedef struct LuH { LuM *m; u8 p4[4]; LuO *o; u8 on; } LuH;
typedef struct { u8 p0[0x40]; LuM m; u8 p80[0xAA]; u8 st; } LuB;
typedef struct LuE { LuB *b; u8 p4[0x88]; u8 on; u8 p8D[3]; LuO *o; } LuE;
typedef struct { u8 on; u8 p1[7]; } LuR;
typedef struct {
    u8 p0[8];
    u16 id;
    LuO *objs;
    u8 p10[4];
    u8 p14[0x158];
    u32 n;
    LuO **list;
    u8 trg[4];
    LuR *flags;
    u8 p17C[0xC0];
    f32 time, dt, t2, dt2;
    u8 p24C[4];
    s32 frame;
} LuL;
#define LV ((LuL *)gCurLevel)
#define OB (lv->list[i])
#define LuF(b, off) (*(f32 *)((u8 *)(b) + (off)))
#define FIRE(id, on) trigger_fire(LV->trg, id, on, LV)
#define SFXT(id) (((u8 *)&gSfxDefLoop)[(id) * 0x18])
#define LU_DIV8(x)                                                                                                     \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
#define LU_SFX(id, ps)                                                                                                 \
    if (SFXT(id) == 1) {                                                                                               \
        ((void (*)(void *, u16, s32, s32, void *, s32))sfx_play)(&gSfxPlayer, id, 0x7F, 0x64, OB, 3);                  \
    } else {                                                                                                           \
        ps;                                                                                                            \
    }
#define LU_SFX3(id, p) ((void (*)(void *, u16, s32, s32, void *, void *, void *, s32))sfx_play_3d)(&gSfxPlayer, id, 0x7F, 0x64, &gCameraMatrix, p, OB, 3)
#define LU_LERP                                                                                                        \
    pos = k->pts[k->segs[k->cur].a].pos;                                                                               \
    pos2 = k->pts[k->segs[k->cur].b].pos;                                                                              \
    pos.x = (pos2.x - pos.x) * t + pos.x;                                                                                     \
    pos.y = (pos2.y - pos.y) * t + pos.y;                                                                                     \
    pos.z = (pos2.z - pos.z) * t + pos.z;
#define LU_BASIS(up)                                                                                                       \
    if (OB->fl & 8) {                                                                                                  \
        if (k->fl & 2) {                                                                                               \
            old.x = OB->m.m[3][0];                                                                                     \
            old.y = OB->m.m[3][1];                                                                                     \
            old.z = OB->m.m[3][2];                                                                                     \
            d.x = pos.x - old.x;                                                                                       \
            d.y = pos.y - old.y;                                                                                       \
            d.z = pos.z - old.z;                                                                                       \
            vec3_normalize((f32 *)&d);                                                                                 \
            if (d.x * k->dir.x + d.y * k->dir.y + d.z * k->dir.z < -0.9) {                                             \
                k->dir = d;                                                                                        \
            } else {                                                                                                   \
                k->dir.x += d.x * 0.5f;                                                                                \
                k->dir.y += d.y * 0.5f;                                                                                \
                k->dir.z += d.z * 0.5f;                                                                                \
                vec3_normalize((f32 *)&k->dir);                                                                        \
            }                                                                                                          \
            side.x = k->dir.z;                                                                                         \
            side.y = 0.0f;                                                                                             \
            side.z = -k->dir.x;                                                                                        \
            vec3_normalize((f32 *)&side);                                                                              \
            vec3_cross((f32 *)&up, (f32 *)&k->dir, (f32 *)&side);                                                      \
            OB->m.m[0][0] = side.x * OB->scale;                                                                        \
            OB->m.m[0][1] = side.y * OB->scale;                                                                        \
            OB->m.m[0][2] = side.z * OB->scale;                                                                        \
            OB->m.m[0][3] = 0.0f;                                                                                      \
            OB->m.m[1][0] = up.x * OB->scale;                                                                          \
            OB->m.m[1][1] = up.y * OB->scale;                                                                          \
            OB->m.m[1][2] = up.z * OB->scale;                                                                          \
            OB->m.m[1][3] = 0.0f;                                                                                      \
            OB->m.m[2][0] = k->dir.x * OB->scale;                                                                      \
            OB->m.m[2][1] = k->dir.y * OB->scale;                                                                      \
            OB->m.m[2][2] = k->dir.z * OB->scale;                                                                      \
            OB->m.m[2][3] = 0.0f;                                                                                      \
            OB->m.m[3][0] = old.x;                                                                                     \
            OB->m.m[3][1] = old.y;                                                                                     \
            OB->m.m[3][2] = old.z;                                                                                     \
            OB->m.m[3][3] = 1.0f;                                                                                      \
        }                                                                                                              \
        ang = k->pts[k->segs[k->cur].a].ang;                                                                           \
        ang += (k->pts[k->segs[k->cur].b].ang - ang) * t;                                                              \
    }
void levobj_update_all(LuL *lv, u8 *pl) {
    LuV pos;
    LuV pos2;
    LuV tmp;
    LuM rot;
    LuV old;
    LuV d;
    LuV side;
    LuV up;
    LuV up2;
    LuK *k;
    LuS *s;
    f32 ang;
    f32 t;
    f32 len;
    register f32 l2 asm("$f4");
    u32 i;
    u8 moved;
    u8 first;
    u8 opt;
    u16 idx;
    s8 ocur;

    first = lv->frame == 0;
    lv->time += lv->dt;
    lv->frame++;
    lv->t2 += lv->dt2;
    gLevelObjMovedCount = 0;
    gLevelObjFlag10Count = 0;
    for (i = 0; i < lv->n; i++) {
        k = OB->k;
        if (OB->scr != NULL && OB->scr->type == 0x37) {
            OB->fl |= 8;
        }
        if (k->fl & 0x20) {
            continue;
        }
        idx = OB->idx;
        if (k->cd == 1 && !(k->pts[k->pt].ang != 0.0f && (OB->fl & 8)) && (k->link == 0 && !first) &&
            idx != *(u16 *)(pl + 0x43C) - 1) {
            continue;
        }
        if ((k->fl & 0x10) && k->trig >= 0 && ((k->pts[k->pt].ang == 0.0f && !(k->fl & 4)) || !(OB->fl & 8)) &&
            (k->link == 0 && !first) && idx != *(u16 *)(pl + 0x43C) - 1) {
            if (k->fl & 0x40) {
                if (LV->flags[k->trig].on == 1) {
                    continue;
                }
            } else {
                if (LV->flags[k->trig].on == 0) {
                    continue;
                }
            }
        }
        if (k->fl & 8) {
            moved = 1;
            k->m0 = OB->m;
            k->t += k->vel;
            k->vel *= 0.6f;
            if (k->cur == -1) {
                levobj_find_ledge(lv, k, -1);
                k->start = k->t;
                pos = k->pts[k->pt].pos;
                ang = k->pts[k->pt].ang;
            } else if (k->start + k->segs[k->cur].len <= k->t) {
                opt = k->pt;
                k->rev = 0;
                k->pt = k->segs[k->cur].b;
                ocur = k->cur;
                levobj_find_ledge(lv, k, opt);
                if (k->cur == -1) {
                    k->cur = ocur;
                    k->t = k->start + k->segs[k->cur].len;
                    k->vel = 0.0f;
                    k->pt = k->segs[k->cur].a;
                    ocur = k->segs[k->cur].b;
                    pos = k->pts[ocur].pos;
                    ang = k->pts[ocur].ang;
                    if (k->pts[ocur].trig >= 0) {
                        if (k->pts[ocur].mode == 0) {
                            FIRE(k->pts[ocur].trig, 1);
                        }
                        if (k->pts[ocur].mode == 1) {
                            FIRE(k->pts[ocur].trig, 0);
                        }
                    }
                    if (k->pts[ocur].sfx != 0) {
                        LU_SFX(k->pts[ocur].sfx, LU_SFX3(k->pts[ocur].sfx, &pos))
                    }
                } else {
                    k->start = k->t;
                    pos = k->pts[k->pt].pos;
                    ang = k->pts[k->pt].ang;
                    if (k->pts[k->pt].trig >= 0) {
                        if (k->pts[k->pt].mode == 0) {
                            FIRE(k->pts[k->pt].trig, 1);
                        }
                        if (k->pts[k->pt].mode == 1) {
                            FIRE(k->pts[k->pt].trig, 0);
                        }
                    }
                }
            } else if (k->t < k->start) {
                opt = k->pt;
                k->rev = 1;
                k->pt = k->segs[k->cur].a;
                ocur = k->cur;
                levobj_find_ledge(lv, k, opt);
                k->rev = 0;
                if (k->cur == -1) {
                    k->cur = ocur;
                    k->t = k->start;
                    k->vel = 0.0f;
                    ocur = k->segs[k->cur].a;
                    k->pt = ocur;
                    pos = k->pts[ocur].pos;
                    ang = k->pts[ocur].ang;
                    if (k->pts[ocur].trig >= 0) {
                        if (k->pts[ocur].mode == 0) {
                            FIRE(k->pts[ocur].trig, 1);
                        }
                        if (k->pts[ocur].mode == 1) {
                            FIRE(k->pts[ocur].trig, 0);
                        }
                    }
                    if (k->pts[ocur].sfx != 0) {
                        LU_SFX(k->pts[ocur].sfx, LU_SFX3(k->pts[ocur].sfx, &pos))
                    }
                } else {
                    k->pt = k->segs[k->cur].a;
                    k->start = k->t - k->segs[k->cur].len;
                    ocur = k->segs[k->cur].b;
                    pos = k->pts[ocur].pos;
                    ang = k->pts[ocur].ang;
                    if (k->pts[ocur].trig >= 0) {
                        if (k->pts[ocur].mode == 0) {
                            FIRE(k->pts[ocur].trig, 1);
                        }
                        if (k->pts[ocur].mode == 1) {
                            FIRE(k->pts[ocur].trig, 0);
                        }
                    }
                }
            } else {
                t = k->t - k->start;
                len = k->segs[k->cur].len;
                t = k->segs[k->cur].v0 * t +
                    t * 0.5f * t * ((k->segs[k->cur].v1 - k->segs[k->cur].v0) / len);
                if (k->spl == 1) {
                    spline_eval_hermite((f32 *)&pos, k, &k->segs[k->cur], t);
                } else {
                    LU_LERP
                }
                LU_BASIS(up)
            }
        } else {
            if (k->cur == -1) {
                if (OB->mdl == NULL || !(OB->mdl->fl & 0x80)) {
                    moved = levobj_find_ledge(lv, k, -1);
                    if (k->fl & 1) {
                        moved = 1;
                    }
                    pos = k->pts[k->pt].pos;
                    ang = k->pts[k->pt].ang;
                } else {
                    moved = 1;
                    pos = k->pts[0].pos;
                    ang = 0.0f;
                }
            } else {
                moved = 1;
                if (k->start + k->segs[k->cur].len + k->pts[k->pt].wait <= lv->time) {
                    if (OB->mdl != NULL && (OB->mdl->fl & 0x80) && (pl[0x2F4] & 2) && *(u16 *)(pl + 0x43C) != 0 &&
                        OB == &lv->objs[*(u16 *)(pl + 0x43C) - 1]) {
                        ((void (*)(u8 *))player_release_hang)(pl);
                    }
                    opt = k->pt;
                    if (k->rev == 0) {
                        k->pt = k->segs[k->cur].b;
                    } else {
                        k->pt = k->segs[k->cur].a;
                    }
                    if (k->pts[k->pt].trig >= 0) {
                        if (k->pts[k->pt].mode == 0) {
                            FIRE(k->pts[k->pt].trig, 1);
                        }
                        if (k->pts[k->pt].mode == 1) {
                            FIRE(k->pts[k->pt].trig, 0);
                        }
                    }
                    if (k->pts[k->pt].sfx != 0) {
                        LU_SFX(k->pts[k->pt].sfx, tmp = k->pts[k->pt].pos; LU_SFX3(k->pts[k->pt].sfx, &tmp))
                    }
                    levobj_find_ledge(lv, k, opt);
                }
                if (k->cur == -1 || (l2 = k->segs[k->cur].len) == 0.0f) {
                    pos = k->pts[k->pt].pos;
                    ang = k->pts[k->pt].ang;
                } else {
                    len = l2;
                    t = lv->time - k->start;
                    if (t < k->pts[k->pt].wait) {
                        pos = k->pts[k->pt].pos;
                        ang = k->pts[k->pt].ang;
                        if (k->pts[k->pt].trig >= 0 && k->pts[k->pt].mode == 3) {
                            FIRE(k->pts[k->pt].trig, 1);
                        }
                    } else {
                        if (k->pts[k->pt].trig >= 0 && k->pts[k->pt].mode == 3) {
                            FIRE(k->pts[k->pt].trig, 0);
                        }
                        t -= k->pts[k->pt].wait;
                        if (k->rev == 1) {
                            t = len - t;
                        }
                        t = k->segs[k->cur].v0 * t +
                            t * 0.5f * t * ((k->segs[k->cur].v1 - k->segs[k->cur].v0) / len);
                        if (k->spl == 1 && (OB->fl & 8)) {
                            spline_eval_hermite((f32 *)&pos, k, &k->segs[k->cur], t);
                        } else {
                            LU_LERP
                        }
                        LU_BASIS(up2)
                    }
                }
            }
        }
        if (!moved) {
            moved = k->link != 0;
        }
        k->m0 = OB->m;
        if (((ang != 0.0f && !(k->fl & 4)) || (k->fl & 4)) && (OB->fl & 8) && !(k->fl & 2)) {
            OB->fl &= ~8;
            k->oang = k->ang;
            if (!(k->fl & 4)) {
                if (k->rev == 1) {
                    k->ang -= ang;
                } else {
                    k->ang += ang;
                }
                moved = 1;
            } else {
                moved = 1;
                k->ang = ang * 0.017453292f;
            }
            if (k->ang >= 6.283185f) {
                k->ang -= 6.283185f;
                k->oang -= 6.283185f;
            } else if (k->ang <= -6.283185f) {
                k->ang += 6.283185f;
                k->oang += 6.283185f;
            }
            len = k->ang - k->oang;
            if (moved) {
                LuM m1;
                LuM m2;

                ((void (*)(f32, s32, LuM *))mtxf_rotate_axis)(k->ang, k->axis, &rot);
                m2 = k->m1;
                m2.m[3][0] = 0.0f;
                m2.m[3][1] = 0.0f;
                m2.m[3][2] = 0.0f;
                ((void (*)(void *, void *, void *))mtx_mul_vec3)((f32 *)&old, (void *)&m2, (f32 *)&k->piv);
                memset((void *)&m1, 0, 0x40);
                m1.m[0][0] = m1.m[1][1] = m1.m[2][2] = m1.m[3][3] = 1.0f;
                m1.m[3][0] = -old.x;
                m1.m[3][1] = -old.y;
                m1.m[3][2] = -old.z;
                mtxf_mul((void *)&m1, (void *)&m1, (void *)&rot);
                pos.x += m1.m[3][0];
                pos.y += m1.m[3][1];
                pos.z += m1.m[3][2];
                mtxf_mul((void *)&OB->m, (void *)&m2, (void *)&m1);
                if (k->axis == 1 && *(u16 *)(pl + 0x43C) != 0 && &lv->objs[*(u16 *)(pl + 0x43C) - 1] == OB) {
                    ((void (*)(f32, s32, LuM *))mtxf_rotate_axis)(len, 1, &rot);
                    if (*(s32 *)(pl + 0x2F0) == 0x18) {
                        LuF(pl, 0x4D8) += len;
                    }
                    ((void (*)(void *, void *, void *))mtx_mul_vec3)((f32 *)(pl + 0x2A8), (void *)&rot, (f32 *)(pl + 0x2A8));
                }
            }
        } else if (k->en == NULL && (k->piv.x != 0.0f || k->piv.y != 0.0f || k->piv.z != 0.0f)) {
            LuO *o = OB;

            d.x = k->piv.x * o->m.m[0][0] + k->piv.y * o->m.m[1][0] + k->piv.z * o->m.m[2][0];
            d.y = k->piv.x * o->m.m[0][1] + k->piv.y * o->m.m[1][1] + k->piv.z * o->m.m[2][1];
            d.z = k->piv.x * o->m.m[0][2] + k->piv.y * o->m.m[1][2] + k->piv.z * o->m.m[2][2];
            pos.x -= d.x;
            pos.y -= d.y;
            pos.z -= d.z;
        }
        if (k->en != NULL && k->en->on != 0) {
            if (moved) {
                LuE *e;
                LuB *b;
                f32 x, z;

                OB->m.m[3][0] = pos.x;
                OB->m.m[3][1] = pos.y;
                OB->m.m[3][2] = pos.z;
                k->fl |= 1;
                e = OB->k->en;
                b = e->b;
                x = b->m.m[3][0];
                z = b->m.m[3][2];
                b->m = e->o->m;
                LU_DIV8(e->b->m.m[3][0]);
                LU_DIV8(e->b->m.m[3][1]);
                LU_DIV8(e->b->m.m[3][2]);
                if (e->o->k->fl & 2) {
                    e->b->m.m[2][0] = -e->b->m.m[2][0];
                    e->b->m.m[2][1] = -e->b->m.m[2][1];
                    e->b->m.m[2][2] = -e->b->m.m[2][2];
                    e->b->m.m[0][0] = -e->b->m.m[0][0];
                    e->b->m.m[0][1] = -e->b->m.m[0][1];
                    e->b->m.m[0][2] = -e->b->m.m[0][2];
                }
                if (e->b->st == 0) {
                    obj_hit_flash(e, x, z, lv->p14, lv);
                }
            }
        } else if (moved) {
            levobj_update_bounds(lv, OB, &pos);
            OB->m.m[3][0] = pos.x;
            OB->m.m[3][1] = pos.y;
            OB->m.m[3][2] = pos.z;
            k->fl |= 1;
        }
        if (moved) {
            gLevelObjMovedCount++;
        }
        if (k->fl & 0x10) {
            gLevelObjFlag10Count++;
        }
    }
    for (i = 0; i < lv->n; i++) {
        if (OB->k->link != 0) {
            OB->k->fl |= 1;
            pos.x = LV->objs[lv->id - OB->k->link].m.m[3][0] + (OB->m.m[3][0] - OB->k->pts[0].pos.x) + OB->k->off.x;
            pos.y = LV->objs[lv->id - OB->k->link].m.m[3][1] + (OB->m.m[3][1] - OB->k->pts[0].pos.y) + OB->k->off.y;
            pos.z = LV->objs[lv->id - OB->k->link].m.m[3][2] + (OB->m.m[3][2] - OB->k->pts[0].pos.z) + OB->k->off.z;
            levobj_update_bounds(lv, OB, &pos);
            OB->m.m[3][0] = pos.x;
            OB->m.m[3][1] = pos.y;
            OB->m.m[3][2] = pos.z;
        }
    }
    for (i = 0; i < lv->n; i++) {
        if ((OB->id & 0x100) && OB->scr->type == 0x36) {
            levobj_run_early(OB, 0, 0);
        }
    }
    for (i = 0; i < lv->n; i++) {
        if ((OB->id & 0x100) && OB->scr->type != 0x36) {
            levobj_run_early(OB, 0, 0);
        }
        if (OB->id & 0x1000) {
            LuE *e = OB->k->en;

            len = e->b->m.m[3][0];
            t = e->b->m.m[3][2];
            enemy_update_death(e);
            if (e->b->st == 0) {
                enemy_ai_dispatch(e->b, 0, gPlayer, lv);
                obj_hit_flash(e, len, t, lv->p14, lv);
            } else if (e->on == 1) {
                e->o->k->start += lv->dt;
            }
        }
    }
    for (i = 0; i < lv->n; i++) {
        if (OB->scr != NULL && OB->scr->sh != NULL &&
            ((OB->k->fl & 1) || OB->scr->sh->on != 0 ||
             (OB->scr->sh->o != NULL && OB->scr->sh->o->k != NULL && (OB->scr->sh->o->k->fl & 1)))) {
            struct { s32 p0; LuO *o; u8 p8[8]; u8 hit; LuM m; u8 p54[4]; } h;
            LuO *o = OB;
            LuM *m = o->scr->sh->m;

            memset((void *)&h, 0, 0x58);
            h.m.m[0][0] = h.m.m[1][1] = h.m.m[2][2] = h.m.m[3][3] = 1.0f;
            shadow_find_ground((void *)&h, o->m.m[3][0] / 8.0f, o->m.m[3][1] / 8.0f - 1.5f, o->m.m[3][2] / 8.0f, 0);
            o->scr->sh->o = h.o;
            if (h.hit != 0) {
                h.m.m[0][0] *= 0.8f;
                h.m.m[0][1] *= 0.8f;
                h.m.m[0][2] *= 0.8f;
                h.m.m[1][0] *= 0.8f;
                h.m.m[1][1] *= 0.8f;
                h.m.m[1][2] *= 0.8f;
                h.m.m[2][0] *= 0.8f;
                h.m.m[2][1] *= 0.8f;
                h.m.m[2][2] *= 0.8f;
                *m = h.m;
            } else {
                m->m[3][3] = -1.0f;
            }
        }
    }
    if (*(u16 *)(pl + 0x43C) != 0) {
        LuO *o = &lv->objs[*(u16 *)(pl + 0x43C) - 1];

        LuF(pl, 0x424) = o->m.m[3][0] - o->k->m0.m[3][0];
        LuF(pl, 0x428) = o->m.m[3][1] - o->k->m0.m[3][1];
        LuF(pl, 0x42C) = o->m.m[3][2] - o->k->m0.m[3][2];
        LU_DIV8(LuF(pl, 0x424));
        LU_DIV8(LuF(pl, 0x428));
        LU_DIV8(LuF(pl, 0x42C));
    }
    FIRE(0, 0);
}

typedef struct { s32 id; u8 x4; u8 p5[3]; f32 x8; u8 pC[0x20]; } LflN;
typedef struct { u8 p0[0x10]; f32 x10; u8 p14[8]; s32 n0; s32 n1; u8 p24[8]; u8 *l0; u8 *l1; u8 p34[4]; } LflS;
typedef struct { u8 p0[0x90]; f32 y; u8 p94[4]; LflS *segs; LflN *nodes; u8 pA0[0x2A]; s16 cur; u8 fl; u8 pCD[2]; u8 si; u8 x0; u8 pD1; u8 dir; u8 pD3; s16 x4; } LflO;
s32 levobj_find_ledge(u8 *lv, LflO *o, s32 seg) {
    s32 id = -1;
    u32 pass;
    s32 cnt;
    u8 *list;
    u8 *p;
    LflN *n;
    f32 y, d;

    o->fl &= ~0x10;
    for (pass = 0; pass < 2; pass++) {
        if (o->dir == 1) {
            list = o->segs[o->si].l1;
            cnt = o->segs[o->si].n1;
        } else {
            list = o->segs[o->si].l0;
            cnt = o->segs[o->si].n0;
        }
        if (cnt != 0) {
            LflN *nodes = o->nodes;
            u32 i = 0;
            do {
                p = &list[i];
                n = (LflN *)(*p * sizeof(LflN) + (u32)nodes);
                id = n->id;
                if (id != -1) {
                    u8 x = n->x4;
                    if ((*(u8 **)(lv + 0x178))[id * 8] == 1) {
                        u8 m = x ^ 1;
                        if (m != 0) goto body;
                        goto next;
                    } else if (x == 0) {
                        goto next;
                    }
                }
            body:
                if (o->cur >= 0 && seg != -1) {
                    y = *(f32 *)(lv + 0x23C);
                    d = y - (o->y + o->nodes[o->cur].x8 + o->segs[seg].x10);
                    o->y = y - d;
                    d = *(f32 *)(lv + 0x23C) - o->nodes[o->cur].x8;
                    if (o->y < d) {
                        o->y = d;
                    }
                } else {
                    o->y = *(f32 *)(lv + 0x23C);
                }
                o->cur = *p;
                return 1;
            next:
                i++;
            } while (i < cnt);
        }
        if (o->x0 != 0) {
            if (o->x0 == 1) {
                o->si = 0;
            }
            pass = 2;
            o->fl |= 0x10;
            if (cnt == 1) {
                if (o->nodes[list[0]].x4 != 0) {
                    o->fl |= 0x50;
                } else {
                    o->fl &= ~0x40;
                }
                o->x4 = id;
            } else {
                o->x4 = -1;
            }
        } else if (o->dir == 1) {
            o->dir = 0;
        } else {
            o->dir = 1;
        }
    }
    o->cur = -1;
    return 0;
}

typedef struct { f32 pos[3]; u8 pC[0x2C]; } SplinePt;
typedef struct { u8 p0[5]; u8 a; u8 b; u8 p7[0xD]; f32 t0[3]; f32 t1[3]; } SplineSeg;
typedef struct { u8 p0[0x98]; SplinePt *pts; } SplineOwner;
void spline_eval_hermite(f32 *out, void *o_, void *s_, f32 t)
{
  SplineOwner *o = o_;
  SplineSeg *s = s_;
  f32 t2 = t * t;
  f32 t3 = t2 * t;
  f32 h00 = ((2.0f * t3) - (3.0f * t2)) + 1.0f;
  f32 h01 = ((-2.0f) * t3) + (3.0f * t2);
  f32 h10 = (t3 - (t2 * 2.0f)) + t;
  f32 h11 = t3 - t2;
  out[0] = (((h00 * o->pts[s->a].pos[0]) + (h01 * o->pts[s->b].pos[0])) + (h10 * s->t0[0])) + (h11 * s->t1[0]);
  out[1] = (((h00 * o->pts[s->a].pos[1]) + (h01 * o->pts[s->b].pos[1])) + (h10 * s->t0[1])) + (h11 * s->t1[1]);
  h00 = h00 * o->pts[s->a].pos[2];
  out[2] = ((h00 + (h01 * o->pts[s->b].pos[2])) + (h10 * s->t0[2])) + (h11 * s->t1[2]);
}

typedef struct {
    u8 p0[0xA0];
    f32 x, y, z;
    u8 pAC[4];
    s16 bx0, by0, bz0, bx1, by1, bz1;
    s16 ox0, oy0, oz0, ox1, oy1, oz1;
} LgleO;
void levobj_update_bounds(void *lvl, LgleO *o, f32 *pos) {
    f32 d[3];

    d[0] = pos[0] - o->x;
    d[2] = pos[2] - o->z;
    o->by0 = pos[1] + o->oy0;
    o->by1 = pos[1] + o->oy1;
    if (d[0] != 0.0f || d[2] != 0.0f) {
        o->bx0 = pos[0] + o->ox0;
        o->bx1 = pos[0] + o->ox1;
        o->bz0 = pos[2] + o->oz0;
        o->bz1 = pos[2] + o->oz1;
        ((void (*)(void *, void *))level_grid_remove_obj)(lvl, o);
        ((void (*)(void *, void *))level_grid_insert_obj)(lvl, o);
    }
}

typedef struct {
    u8 on;
    u8 p[3];
    f32 t;
} TfT;
typedef struct {
    u16 id;
    u16 pad;
    f32 t;
} TfL;
typedef struct {
    u8 p0[0xC];
    u8 run;
} TfA;
typedef struct {
    u8 p0[4];
    TfT *trig;
    u16 cnt;
    u16 pad;
    TfL *list;
    u8 p10[0xAC];
    TfA **acts;
    u16 n2;
    u16 pad2;
    u16 *pend;
} TfO;
void trigger_fire(void *oo, s16 id, u8 on, void *pp) {
    TfO *o = oo;
    u8 *pl = pp;
    TfT *tr;
    TfA *a;
    s32 i;
    u8 ok;

    if (id < 0) {
        return;
    }
    tr = &o->trig[id];
    if (on == 1) {
        if (tr->on != 0) {
            return;
        }
        tr->on = 1;
        if (tr->t != 0.0f) {
            ok = 1;
            for (i = 0; i < o->cnt; i++) {
                if (o->list[i].id == id) {
                    ok = 0;
                }
            }
            if (ok) {
                o->list[o->cnt].id = id;
                o->list[o->cnt++].t = *(f32 *)(pl + 0x23C) + tr->t;
            }
        }
        a = o->acts[id];
        if (a != NULL) {
            if (a->run) {
                ((void (*)(TfA *, s32))trigger_dispatch_action)(a, id);
            } else {
                o->pend[o->n2++] = id;
            }
        }
    } else {
        if (tr->on == 1) {
            if (tr->t != 0.0f) {
                for (i = 0; i < o->cnt; i++) {
                    TfL *e = (TfL *)((i << 3) + (s32)o->list);
                    if (e->id == id) {
                        o->cnt--;
                        *e = o->list[o->cnt];
                        i = o->cnt;
                    }
                }
            }
            if (o->acts[id] != NULL && o->acts[id]->run == 0) {
                for (i = 0; i < o->n2; i++) {
                    u16 *e = (u16 *)((i << 1) + (s32)o->pend);
                    if (id == *e) {
                        o->n2--;
                        *e = o->pend[o->n2];
                        i = o->n2;
                    }
                }
            }
        }
        tr->on = 0;
    }
}

typedef struct {
    u8 on;
    u8 p[3];
    f32 t;
} TuT;
typedef struct {
    u16 id;
    u16 pad;
    f32 t;
} TuL;
typedef struct {
    u16 id;
    u16 type;
    u16 n;
    u16 pad;
    u16 *ids;
} TuC;
typedef struct {
    s16 id;
    u16 pad;
    u32 fl;
} TuP;
typedef struct {
    u8 p0[0x174];
    u8 x174[4];
    TuT *tab;
    u16 ntm;
    u16 pad17E;
    TuL *tm;
    u16 ncond;
    u16 pad186;
    TuC *cond;
    u16 npend;
    u16 pad18E;
    TuP pend[20];
    void **acts;
    u16 nact;
    u16 pad236;
    u16 *actids;
    f32 time;
} TuO;

void triggers_update(TuO *o) {
    s32 i;
    s32 j;
    u8 on;

    for (i = 0; i < o->ntm; i++) {
        if (o->tm[i].t <= o->time) {
            o->tab[o->tm[i].id].on = 0;
            o->tm[i] = o->tm[--o->ntm];
            i--;
        }
    }
    for (i = 0; i < o->ncond; i++) {
        s32 id = o->cond[i].id;
        s32 n = o->cond[i].n;
        u16 *ids = o->cond[i].ids;
        switch (o->cond[i].type) {
            case 1:
                on = 1;
                for (j = 0; j < n; j++) {
                    if (o->tab[ids[j]].on == 0) {
                        on = 0;
                        j = n;
                    }
                }
                trigger_fire(o->x174, id, on, o);
                break;
            case 2:
                on = 0;
                for (j = 0; j < n; j++) {
                    if (o->tab[ids[j]].on == 1) {
                        on = 1;
                        j = n;
                    }
                }
                trigger_fire(o->x174, id, on, o);
                break;
            case 3:
                trigger_fire(o->x174, id, o->tab[ids[0]].on != 1, o);
                break;
        }
    }
    for (i = 0; i < o->npend; i++) {
        if (o->pend[i].fl & 1) {
            if (o->pend[i].fl & 2) {
                trigger_fire(o->x174, o->pend[i].id, 0, o);
            }
            o->pend[i] = o->pend[--o->npend];
            i--;
        } else {
            o->pend[i].fl |= 1;
        }
    }
    for (i = 0; i < o->nact; i++) {
        ((void (*)(void *, s32))trigger_dispatch_action)(o->acts[o->actids[i]], o->actids[i]);
    }
}

typedef struct {
    s32 id;
    s32 n;
    u32 *type;
    s32 *ids;
} TccT;
typedef struct {
    u16 id;
    u16 pad;
    s32 fl;
} TccS;
typedef struct {
    u8 p0[0x14];
    TccT *t;
} TccA;
typedef struct {
    u8 p0[0x174];
    u8 x174[4];
    u8 *tab;
    u8 p17C[0x10];
    u16 cnt;
    u16 pad;
    TccS s[20];
} TccO;
void trigger_check_collide(TccA *a, TccO *o, s32 id) {
    s32 i;
    s32 j;
    u8 found;
    u8 *e;

    if (a->t != NULL && id == a->t->id) {
        for (i = 0; i < a->t->n; i++) {
            found = 0;
            e = o->tab + a->t->ids[i] * 8;
            if (a->t->type[i] >= 2 || *(f32 *)(e + 4) != 0.0f) {
                for (j = 0; j < o->cnt; j++) {
                    if (o->s[j].id == a->t->ids[i]) {
                        o->s[j].fl &= 2;
                        found = 1;
                        j = o->cnt;
                    }
                }
            }
            if (!found && o->cnt < 20) {
                o->s[o->cnt].id = a->t->ids[i];
                o->s[o->cnt].fl = 0;
                switch (a->t->type[i]) {
                    case 0:
                        trigger_fire(o->x174, a->t->ids[i], 1, o);
                        break;
                    case 1:
                        trigger_fire(o->x174, a->t->ids[i], 0, o);
                        break;
                    case 2:
                        trigger_fire(o->x174, a->t->ids[i], e[0] != 1, o);
                        break;
                    case 3:
                        trigger_fire(o->x174, a->t->ids[i], 1, o);
                        o->s[o->cnt].fl = 2;
                        break;
                }
                o->cnt++;
            }
        }
    }
}

void trigger_fire_player(void) {
    trigger_fire(gCurLevel + 0x174, 0, 1, gCurLevel);
}

s32 trigger_get_flag(s16 arg0) {
    if (arg0 < 0) {
        return 0;
    }
    return *(u8 *)(arg0 * 8 + *(u8 **)((u8 *)gCurLevel + 0x178)) == 1;
}

typedef struct LvObjI {
    u8 p0[0x10];
    struct LvObjI *link;
    u8 p14[0x6C];
    f32 x80;
    u8 p84[8];
    f32 x8C;
    f32 x90;
    u8 p94[0x1C];
    f32 xB0;
    f32 xB4;
    f32 xB8;
    u8 pBC[0xE];
    s16 xCA;
    u8 xCC;
    u8 pCD[2];
    u8 xCF;
    u8 pD0[2];
    u8 xD2;
} LvObjI;
typedef struct {
    u8 p0[0x16C];
    u32 count;
    LvObjI **objs;
    u8 p174[0xC8];
    s32 x23C;
    f32 x240;
    s32 x244;
    f32 x248;
    f32 x24C;
} LvLevelI;
void levobj_init_all(LvLevelI *lvl) {
    u32 i;
    LvObjI *o;
    s32 pad[2];
    lvl->x23C = 0;
    lvl->x244 = 0;
    lvl->x24C = 0.0f;
    lvl->x240 = 0.01f;
    lvl->x248 = 0.01f;
    i = 0;
    if (lvl->count != 0) {
        f32 z = lvl->x24C;
        do {
            o = lvl->objs[i]->link;
            o->xB0 = o->xB4 = o->xB8 = z;
            o->xD2 = 0;
            o->xCA = -1;
            o->xCF = 0;
            o->x90 = o->x80 = o->x8C = z;
            o->xCC |= 1;
            lvl->objs[i]->xCC |= 8;
            i++;
        } while (i < lvl->count);
    }
    levobj_update_all(lvl, gPlayer);
    for (i = 0; i < lvl->count; i++) {
        lvl->objs[i]->xCC |= 8;
    }
}
