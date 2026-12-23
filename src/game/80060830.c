#include "common.h"
#include "levobj.h"
#include "mover.h"
#include "level.h"
#include "player.h"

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
extern s32 gLevelObjFlag10Count;
extern M2C_UNK gSfxPlayer;
extern s32 gLevelObjMovedCount;
extern M2C_UNK gCameraMatrix;

typedef struct { f32 x, y, z; } LuV;
typedef struct { f32 m[4][4]; } LuM;
typedef struct { LuV pos; f32 pC; f32 wait; f32 ang; u8 p18[0xC]; s32 trig; s32 mode; u8 p2C[8]; u16 sfx; u16 p36; } LuP;
typedef struct {
    LuM m0;
    LuM m1;
    f32 vel, t, p88, oang, start, ang;
    LuP *pts;
    MoverLink *segs;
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
typedef struct { u8 p0[4]; u16 fl; } LuMdl;
typedef struct LuO {
    u8 p0[0xC];
    LuMdl *mdl;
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
#define LV ((LevelState *)gCurLevel)
#define OB (((LuO **)lv->drawList)[i])
#define LuF(b, off) (*(f32 *)((u8 *)(b) + (off)))
#define FIRE(id, on) trigger_fire(&LV->triggers, id, on, LV)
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
    pos = k->pts[k->segs[k->cur].from].pos;                                                                               \
    pos2 = k->pts[k->segs[k->cur].to].pos;                                                                              \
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
        ang = k->pts[k->segs[k->cur].from].ang;                                                                           \
        ang += (k->pts[k->segs[k->cur].to].ang - ang) * t;                                                              \
    }
void levobj_update_all(LevelState *lv, Player *pl) {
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
    MoverLink *s;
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

    first = lv->frameCount == 0;
    lv->time += lv->timeStep;
    lv->frameCount++;
    lv->frameTime += lv->frameTimeStep;
    gLevelObjMovedCount = 0;
    gLevelObjFlag10Count = 0;
    for (i = 0; i < lv->drawListCount; i++) {
        k = OB->k;
        if (OB->scr != NULL && OB->scr->type == 0x37) {
            OB->fl |= 8;
        }
        if (k->fl & 0x20) {
            continue;
        }
        idx = OB->idx;
        if (k->cd == 1 && !(k->pts[k->pt].ang != 0.0f && (OB->fl & 8)) && (k->link == 0 && !first) &&
            idx != *(u16 *)(((u8 *)pl) + 0x43C) - 1) {
            continue;
        }
        if ((k->fl & 0x10) && k->trig >= 0 && ((k->pts[k->pt].ang == 0.0f && !(k->fl & 4)) || !(OB->fl & 8)) &&
            (k->link == 0 && !first) && idx != *(u16 *)(((u8 *)pl) + 0x43C) - 1) {
            if (k->fl & 0x40) {
                if (LV->triggers.switches[k->trig].on == 1) {
                    continue;
                }
            } else {
                if (LV->triggers.switches[k->trig].on == 0) {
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
            } else if (k->start + k->segs[k->cur].length <= k->t) {
                opt = k->pt;
                k->rev = 0;
                k->pt = k->segs[k->cur].to;
                ocur = k->cur;
                levobj_find_ledge(lv, k, opt);
                if (k->cur == -1) {
                    k->cur = ocur;
                    k->t = k->start + k->segs[k->cur].length;
                    k->vel = 0.0f;
                    k->pt = k->segs[k->cur].from;
                    ocur = k->segs[k->cur].to;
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
                k->pt = k->segs[k->cur].from;
                ocur = k->cur;
                levobj_find_ledge(lv, k, opt);
                k->rev = 0;
                if (k->cur == -1) {
                    k->cur = ocur;
                    k->t = k->start;
                    k->vel = 0.0f;
                    ocur = k->segs[k->cur].from;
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
                    k->pt = k->segs[k->cur].from;
                    k->start = k->t - k->segs[k->cur].length;
                    ocur = k->segs[k->cur].to;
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
                len = k->segs[k->cur].length;
                t = k->segs[k->cur].startSpeed * t +
                    t * 0.5f * t * ((k->segs[k->cur].endSpeed - k->segs[k->cur].startSpeed) / len);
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
                if (k->start + k->segs[k->cur].length + k->pts[k->pt].wait <= lv->time) {
                    if (OB->mdl != NULL && (OB->mdl->fl & 0x80) && (pl->flags & 2) && *(u16 *)(((u8 *)pl) + 0x43C) != 0 &&
                        OB == &*(LuO *)&lv->objs[(*(u16 *)(((u8 *)pl) + 0x43C)) - 1].drawData) {
                        ((void (*)(u8 *))player_release_hang)(pl);
                    }
                    opt = k->pt;
                    if (k->rev == 0) {
                        k->pt = k->segs[k->cur].to;
                    } else {
                        k->pt = k->segs[k->cur].from;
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
                if (k->cur == -1 || (l2 = k->segs[k->cur].length) == 0.0f) {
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
                        t = k->segs[k->cur].startSpeed * t +
                            t * 0.5f * t * ((k->segs[k->cur].endSpeed - k->segs[k->cur].startSpeed) / len);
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
                if (k->axis == 1 && *(u16 *)(((u8 *)pl) + 0x43C) != 0 && &*(LuO *)&lv->objs[(*(u16 *)(((u8 *)pl) + 0x43C)) - 1].drawData == OB) {
                    ((void (*)(f32, s32, LuM *))mtxf_rotate_axis)(len, 1, &rot);
                    if (pl->state == 0x18) {
                        (*(f32 *)((u8 *)pl + 0x4D8)) += len;
                    }
                    ((void (*)(void *, void *, void *))mtx_mul_vec3)((f32 *)(&pl->moveDir.x), (void *)&rot, (f32 *)(&pl->moveDir.x));
                }
            }
        } else if (k->en == NULL && (k->piv.x != 0.0f || k->piv.y != 0.0f || k->piv.z != 0.0f)) {
            LevelObj *o = (LevelObj *)OB;

            d.x = k->piv.x * o->mtx[0][0] + k->piv.y * o->mtx[1][0] + k->piv.z * o->mtx[2][0];
            d.y = k->piv.x * o->mtx[0][1] + k->piv.y * o->mtx[1][1] + k->piv.z * o->mtx[2][1];
            d.z = k->piv.x * o->mtx[0][2] + k->piv.y * o->mtx[1][2] + k->piv.z * o->mtx[2][2];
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
                    obj_hit_flash(e, x, z, ((u8 *)&lv->collisionCellSize), lv);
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
    for (i = 0; i < lv->drawListCount; i++) {
        if (OB->k->link != 0) {
            OB->k->fl |= 1;
            pos.x = LV->objs[lv->objCount - OB->k->link].mtx[3][0] + (OB->m.m[3][0] - OB->k->pts[0].pos.x) + OB->k->off.x;
            pos.y = LV->objs[lv->objCount - OB->k->link].mtx[3][1] + (OB->m.m[3][1] - OB->k->pts[0].pos.y) + OB->k->off.y;
            pos.z = LV->objs[lv->objCount - OB->k->link].mtx[3][2] + (OB->m.m[3][2] - OB->k->pts[0].pos.z) + OB->k->off.z;
            levobj_update_bounds(lv, OB, &pos);
            OB->m.m[3][0] = pos.x;
            OB->m.m[3][1] = pos.y;
            OB->m.m[3][2] = pos.z;
        }
    }
    for (i = 0; i < lv->drawListCount; i++) {
        if ((OB->id & 0x100) && OB->scr->type == 0x36) {
            levobj_run_early(OB, 0, 0);
        }
    }
    for (i = 0; i < lv->drawListCount; i++) {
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
                obj_hit_flash(e, len, t, ((u8 *)&lv->collisionCellSize), lv);
            } else if (e->on == 1) {
                e->o->k->start += lv->timeStep;
            }
        }
    }
    for (i = 0; i < lv->drawListCount; i++) {
        if (OB->scr != NULL && OB->scr->sh != NULL &&
            ((OB->k->fl & 1) || OB->scr->sh->on != 0 ||
             (OB->scr->sh->o != NULL && OB->scr->sh->o->k != NULL && (OB->scr->sh->o->k->fl & 1)))) {
            struct { s32 p0; LevelObj *o; u8 p8[8]; u8 hit; LuM m; u8 p54[4]; } h;
            LevelObj *o = (LevelObj *)OB;
            LuM *m = ((LuT *)o->script)->sh->m;

            memset((void *)&h, 0, 0x58);
            h.m.m[0][0] = h.m.m[1][1] = h.m.m[2][2] = h.m.m[3][3] = 1.0f;
            shadow_find_ground((void *)&h, o->mtx[3][0] / 8.0f, o->mtx[3][1] / 8.0f - 1.5f, o->mtx[3][2] / 8.0f, 0);
            ((LuT *)o->script)->sh->o = h.o;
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
    if (*(u16 *)(((u8 *)pl) + 0x43C) != 0) {
        LevelObj *o = (LevelObj *)(&*(LuO *)&lv->objs[(*(u16 *)(((u8 *)pl) + 0x43C)) - 1].drawData);

        pl->push.x = o->mtx[3][0] - ((LuK *)o->mover)->m0.m[3][0];
        pl->push.y = o->mtx[3][1] - ((LuK *)o->mover)->m0.m[3][1];
        pl->push.z = o->mtx[3][2] - ((LuK *)o->mover)->m0.m[3][2];
        LU_DIV8(*(f32 *)((u8 *)pl + 0x424));
        LU_DIV8(*(f32 *)((u8 *)pl + 0x428));
        LU_DIV8(*(f32 *)((u8 *)pl + 0x42C));
    }
    FIRE(0, 0);
}

s32 levobj_find_ledge(LevelState *lv, LevelMover *o, s32 seg) {
    s32 id = -1;
    u32 pass;
    s32 cnt;
    u8 *list;
    u8 *p;
    MoverLink *n;
    f32 y, d;

    o->flags &= ~0x10;
    for (pass = 0; pass < 2; pass++) {
        if (o->reverse == 1) {
            list = o->nodes[o->node].inLinks;
            cnt = o->nodes[o->node].inCount;
        } else {
            list = o->nodes[o->node].outLinks;
            cnt = o->nodes[o->node].outCount;
        }
        if (cnt != 0) {
            MoverLink *nodes = o->links;
            u32 i = 0;
            do {
                p = &list[i];
                n = (MoverLink *)(*p * sizeof(MoverLink) + (u32)nodes);
                id = n->id;
                if (id != -1) {
                    u8 x = n->unk4;
                    if (lv->triggers.switches[id].on == 1) {
                        u8 m = x ^ 1;
                        if (m != 0) goto body;
                        goto next;
                    } else if (x == 0) {
                        goto next;
                    }
                }
            body:
                if (o->curLink >= 0 && seg != -1) {
                    y = lv->time;
                    d = y - (o->startTime + o->links[o->curLink].length + o->nodes[seg].wait);
                    o->startTime = y - d;
                    d = lv->time - o->links[o->curLink].length;
                    if (o->startTime < d) {
                        o->startTime = d;
                    }
                } else {
                    o->startTime = lv->time;
                }
                o->curLink = *p;
                return 1;
            next:
                i++;
            } while (i < cnt);
        }
        if (o->unkD0 != 0) {
            if (o->unkD0 == 1) {
                o->node = 0;
            }
            pass = 2;
            o->flags |= 0x10;
            if (cnt == 1) {
                if (o->links[list[0]].unk4 != 0) {
                    o->flags |= 0x50;
                } else {
                    o->flags &= ~0x40;
                }
                o->triggerId = id;
            } else {
                o->triggerId = -1;
            }
        } else if (o->reverse == 1) {
            o->reverse = 0;
        } else {
            o->reverse = 1;
        }
    }
    o->curLink = -1;
    return 0;
}

void spline_eval_hermite(f32 *out, void *o_, void *s_, f32 t)
{
  LevelMover *o = o_;
  MoverLink *s = s_;
  f32 t2 = t * t;
  f32 t3 = t2 * t;
  f32 h00 = ((2.0f * t3) - (3.0f * t2)) + 1.0f;
  f32 h01 = ((-2.0f) * t3) + (3.0f * t2);
  f32 h10 = (t3 - (t2 * 2.0f)) + t;
  f32 h11 = t3 - t2;
  out[0] = (((h00 * o->nodes[s->from].pos.x) + (h01 * o->nodes[s->to].pos.x)) + (h10 * s->startTangent.x)) + (h11 * s->endTangent.x);
  out[1] = (((h00 * o->nodes[s->from].pos.y) + (h01 * o->nodes[s->to].pos.y)) + (h10 * s->startTangent.y)) + (h11 * s->endTangent.y);
  h00 = h00 * o->nodes[s->from].pos.z;
  out[2] = ((h00 + (h01 * o->nodes[s->to].pos.z)) + (h10 * s->startTangent.z)) + (h11 * s->endTangent.z);
}

void levobj_update_bounds(LevelState *lvl, LevelObj *o, f32 *pos) {
    f32 d[3];

    d[0] = pos[0] - o->mtx[3][0];
    d[2] = pos[2] - o->mtx[3][2];
    o->worldMinY = pos[1] + o->localMinY;
    o->worldMaxY = pos[1] + o->localMaxY;
    if (d[0] != 0.0f || d[2] != 0.0f) {
        o->worldMinX = pos[0] + o->localMinX;
        o->worldMaxX = pos[0] + o->localMaxX;
        o->worldMinZ = pos[2] + o->localMinZ;
        o->worldMaxZ = pos[2] + o->localMaxZ;
        ((void (*)(void *, void *))level_grid_remove_obj)(lvl, o);
        ((void (*)(void *, void *))level_grid_insert_obj)(lvl, o);
    }
}

void trigger_fire(void *oo, s16 id, u8 on, void *pp) {
    LevelTriggers *o = oo;
    u8 *pl = pp;
    LevelSwitch *tr;
    TriggerAction *a;
    s32 i;
    u8 ok;

    if (id < 0) {
        return;
    }
    tr = &o->switches[id];
    if (on == 1) {
        if (tr->on != 0) {
            return;
        }
        tr->on = 1;
        if (tr->autoOffTime != 0.0f) {
            ok = 1;
            for (i = 0; i < o->timerCount; i++) {
                if (o->timers[i].switchId == id) {
                    ok = 0;
                }
            }
            if (ok) {
                o->timers[o->timerCount].switchId = id;
                o->timers[o->timerCount++].time = *(f32 *)(pl + 0x23C) + tr->autoOffTime;
            }
        }
        a = o->actions[id];
        if (a != NULL) {
            if (a->runAtOnce) {
                ((void (*)(TriggerAction *, s32))trigger_dispatch_action)(a, id);
            } else {
                o->actionQueue[o->queuedActionCount++] = id;
            }
        }
    } else {
        if (tr->on == 1) {
            if (tr->autoOffTime != 0.0f) {
                for (i = 0; i < o->timerCount; i++) {
                    SwitchTimer *e = (SwitchTimer *)((i << 3) + (s32)o->timers);
                    if (e->switchId == id) {
                        o->timerCount--;
                        *e = o->timers[o->timerCount];
                        i = o->timerCount;
                    }
                }
            }
            if (o->actions[id] != NULL && o->actions[id]->runAtOnce == 0) {
                for (i = 0; i < o->queuedActionCount; i++) {
                    u16 *e = (u16 *)((i << 1) + (s32)o->actionQueue);
                    if (id == *e) {
                        o->queuedActionCount--;
                        *e = o->actionQueue[o->queuedActionCount];
                        i = o->queuedActionCount;
                    }
                }
            }
        }
        tr->on = 0;
    }
}

void triggers_update(LevelState *o) {
    s32 i;
    s32 j;
    u8 on;

    for (i = 0; i < o->triggers.timerCount; i++) {
        if (o->triggers.timers[i].time <= o->time) {
            o->triggers.switches[o->triggers.timers[i].switchId].on = 0;
            o->triggers.timers[i] = o->triggers.timers[--o->triggers.timerCount];
            i--;
        }
    }
    for (i = 0; i < o->triggers.conditionCount; i++) {
        s32 id = o->triggers.conditions[i].switchId;
        s32 n = o->triggers.conditions[i].inputCount;
        u16 *ids = o->triggers.conditions[i].inputs;
        switch (o->triggers.conditions[i].type) {
            case 1:
                on = 1;
                for (j = 0; j < n; j++) {
                    if (o->triggers.switches[ids[j]].on == 0) {
                        on = 0;
                        j = n;
                    }
                }
                trigger_fire(&o->triggers, id, on, o);
                break;
            case 2:
                on = 0;
                for (j = 0; j < n; j++) {
                    if (o->triggers.switches[ids[j]].on == 1) {
                        on = 1;
                        j = n;
                    }
                }
                trigger_fire(&o->triggers, id, on, o);
                break;
            case 3:
                trigger_fire(&o->triggers, id, o->triggers.switches[ids[0]].on != 1, o);
                break;
        }
    }
    for (i = 0; i < o->triggers.touchedCount; i++) {
        if (o->triggers.touched[i].flags & 1) {
            if (o->triggers.touched[i].flags & 2) {
                trigger_fire(&o->triggers, o->triggers.touched[i].switchId, 0, o);
            }
            o->triggers.touched[i] = o->triggers.touched[--o->triggers.touchedCount];
            i--;
        } else {
            o->triggers.touched[i].flags |= 1;
        }
    }
    for (i = 0; i < o->triggers.queuedActionCount; i++) {
        ((void (*)(void *, s32))trigger_dispatch_action)(o->triggers.actions[o->triggers.actionQueue[i]], o->triggers.actionQueue[i]);
    }
}

void trigger_check_collide(LevelObj *a, LevelState *o, s32 id) {
    s32 i;
    s32 j;
    u8 found;
    LevelSwitch *e;

    if (a->touchTrigger != NULL && id == a->touchTrigger->contact) {
        for (i = 0; i < a->touchTrigger->count; i++) {
            found = 0;
            e = &o->triggers.switches[a->touchTrigger->switchIds[i]];
            if (a->touchTrigger->types[i] >= 2 || e->autoOffTime != 0.0f) {
                for (j = 0; j < o->triggers.touchedCount; j++) {
                    if ((u16)o->triggers.touched[j].switchId == a->touchTrigger->switchIds[i]) {
                        o->triggers.touched[j].flags &= 2;
                        found = 1;
                        j = o->triggers.touchedCount;
                    }
                }
            }
            if (!found && o->triggers.touchedCount < 20) {
                o->triggers.touched[o->triggers.touchedCount].switchId = a->touchTrigger->switchIds[i];
                o->triggers.touched[o->triggers.touchedCount].flags = 0;
                switch (a->touchTrigger->types[i]) {
                    case 0:
                        trigger_fire(&o->triggers, a->touchTrigger->switchIds[i], 1, o);
                        break;
                    case 1:
                        trigger_fire(&o->triggers, a->touchTrigger->switchIds[i], 0, o);
                        break;
                    case 2:
                        trigger_fire(&o->triggers, a->touchTrigger->switchIds[i], e->on != 1, o);
                        break;
                    case 3:
                        trigger_fire(&o->triggers, a->touchTrigger->switchIds[i], 1, o);
                        o->triggers.touched[o->triggers.touchedCount].flags = 2;
                        break;
                }
                o->triggers.touchedCount++;
            }
        }
    }
}

void trigger_fire_player(void) {
    trigger_fire(&gCurLevel->triggers, 0, 1, gCurLevel);
}

s32 trigger_get_flag(s16 arg0) {
    if (arg0 < 0) {
        return 0;
    }
    return gCurLevel->triggers.switches[arg0].on == 1;
}

void levobj_init_all(LevelState *lvl) {
    u32 i;
    LevelMover *o;
    s32 pad[2];
    (*(s32 *)&lvl->time) = 0;
    (*(s32 *)&lvl->frameTime) = 0;
    lvl->lastWeaponLoopTime = 0.0f;
    lvl->timeStep = 0.01f;
    lvl->frameTimeStep = 0.01f;
    i = 0;
    if (lvl->drawListCount != 0) {
        f32 z = lvl->lastWeaponLoopTime;
        do {
            o = (*(LevelMover **)&((LevelMover **)lvl->drawList)[i]->prevMtx[1][0]);
            o->dir.x = o->dir.y = o->dir.z = z;
            o->reverse = 0;
            o->curLink = -1;
            o->node = 0;
            o->startTime = o->vel = o->prevAngle = z;
            o->flags |= 1;
            ((LevelMover **)lvl->drawList)[i]->flags |= 8;
            i++;
        } while (i < lvl->drawListCount);
    }
    levobj_update_all(lvl, gPlayer);
    for (i = 0; i < lvl->drawListCount; i++) {
        ((LevelMover **)lvl->drawList)[i]->flags |= 8;
    }
}
