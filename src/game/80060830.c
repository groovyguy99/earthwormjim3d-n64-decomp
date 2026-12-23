#include "common.h"
#include "vec3f.h"
#include "levobj.h"
#include "mover.h"
#include "level.h"
#include "player.h"

#include "m2c_macros.h"
M2C_UNK enemy_ai_dispatch(void *, M2C_UNK, void *, void *);                        /* extern */
M2C_UNK enemy_update_death(void *);                                                       /* extern */
M2C_UNK enemy_update_grid_links(void *, f32, f32, void *, void *);                           /* extern */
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

typedef struct { f32 m[4][4]; } LuM;
typedef struct LuH { LuM *m; u8 p4[4]; LevelObj *o; u8 on; } LuH;
typedef struct { u16 type; u8 p2[0x12]; LuH *sh; } LuT;
#define LV ((LevelState *)gCurLevel)
#define OB (lv->drawList[i])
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
    pos = k->nodes[k->links[k->curLink].from].pos;                                                                               \
    pos2 = k->nodes[k->links[k->curLink].to].pos;                                                                              \
    pos.x = (pos2.x - pos.x) * t + pos.x;                                                                                     \
    pos.y = (pos2.y - pos.y) * t + pos.y;                                                                                     \
    pos.z = (pos2.z - pos.z) * t + pos.z;
#define LU_BASIS(up)                                                                                                       \
    if (OB->flagsCC & 8) {                                                                                                  \
        if (k->flags & 2) {                                                                                               \
            old.x = OB->mtx[3][0];                                                                                     \
            old.y = OB->mtx[3][1];                                                                                     \
            old.z = OB->mtx[3][2];                                                                                     \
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
            OB->mtx[0][0] = side.x * OB->scale;                                                                        \
            OB->mtx[0][1] = side.y * OB->scale;                                                                        \
            OB->mtx[0][2] = side.z * OB->scale;                                                                        \
            OB->mtx[0][3] = 0.0f;                                                                                      \
            OB->mtx[1][0] = up.x * OB->scale;                                                                          \
            OB->mtx[1][1] = up.y * OB->scale;                                                                          \
            OB->mtx[1][2] = up.z * OB->scale;                                                                          \
            OB->mtx[1][3] = 0.0f;                                                                                      \
            OB->mtx[2][0] = k->dir.x * OB->scale;                                                                      \
            OB->mtx[2][1] = k->dir.y * OB->scale;                                                                      \
            OB->mtx[2][2] = k->dir.z * OB->scale;                                                                      \
            OB->mtx[2][3] = 0.0f;                                                                                      \
            OB->mtx[3][0] = old.x;                                                                                     \
            OB->mtx[3][1] = old.y;                                                                                     \
            OB->mtx[3][2] = old.z;                                                                                     \
            OB->mtx[3][3] = 1.0f;                                                                                      \
        }                                                                                                              \
        ang = k->nodes[k->links[k->curLink].from].angle;                                                                           \
        ang += (k->nodes[k->links[k->curLink].to].angle - ang) * t;                                                              \
    }
void levobj_update_all(LevelState *lv, Player *pl) {
    Vec3f pos;
    Vec3f pos2;
    Vec3f tmp;
    LuM rot;
    Vec3f old;
    Vec3f d;
    Vec3f side;
    Vec3f up;
    Vec3f up2;
    LevelMover *k;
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
        k = OB->mover;
        if (OB->script != NULL && ((LuT *)OB->script)->type == 0x37) {
            OB->flagsCC |= 8;
        }
        if (k->flags & 0x20) {
            continue;
        }
        idx = OB->index;
        if (k->nodeCount == 1 && !(k->nodes[k->node].angle != 0.0f && (OB->flagsCC & 8)) && (k->linkedObj == 0 && !first) &&
            idx != pl->attachedObj - 1) {
            continue;
        }
        if ((k->flags & 0x10) && k->triggerId >= 0 && ((k->nodes[k->node].angle == 0.0f && !(k->flags & 4)) || !(OB->flagsCC & 8)) &&
            (k->linkedObj == 0 && !first) && idx != pl->attachedObj - 1) {
            if (k->flags & 0x40) {
                if (LV->triggers.switches[k->triggerId].on == 1) {
                    continue;
                }
            } else {
                if (LV->triggers.switches[k->triggerId].on == 0) {
                    continue;
                }
            }
        }
        if (k->flags & 8) {
            moved = 1;
            *(LuM *)&k->prevMtx[0][0] = *(LuM *)&lv->drawList[i]->mtx[0][0];
            k->time += k->vel;
            k->vel *= 0.6f;
            if (k->curLink == -1) {
                levobj_find_ledge(lv, k, -1);
                k->startTime = k->time;
                pos = k->nodes[k->node].pos;
                ang = k->nodes[k->node].angle;
            } else if (k->startTime + k->links[k->curLink].length <= k->time) {
                opt = k->node;
                k->reverse = 0;
                k->node = k->links[k->curLink].to;
                ocur = k->curLink;
                levobj_find_ledge(lv, k, opt);
                if (k->curLink == -1) {
                    k->curLink = ocur;
                    k->time = k->startTime + k->links[k->curLink].length;
                    k->vel = 0.0f;
                    k->node = k->links[k->curLink].from;
                    ocur = k->links[k->curLink].to;
                    pos = k->nodes[ocur].pos;
                    ang = k->nodes[ocur].angle;
                    if (k->nodes[ocur].triggerId >= 0) {
                        if (k->nodes[ocur].triggerMode == 0) {
                            FIRE(k->nodes[ocur].triggerId, 1);
                        }
                        if (k->nodes[ocur].triggerMode == 1) {
                            FIRE(k->nodes[ocur].triggerId, 0);
                        }
                    }
                    if (k->nodes[ocur].sfx != 0) {
                        LU_SFX(k->nodes[ocur].sfx, LU_SFX3(k->nodes[ocur].sfx, &pos))
                    }
                } else {
                    k->startTime = k->time;
                    pos = k->nodes[k->node].pos;
                    ang = k->nodes[k->node].angle;
                    if (k->nodes[k->node].triggerId >= 0) {
                        if (k->nodes[k->node].triggerMode == 0) {
                            FIRE(k->nodes[k->node].triggerId, 1);
                        }
                        if (k->nodes[k->node].triggerMode == 1) {
                            FIRE(k->nodes[k->node].triggerId, 0);
                        }
                    }
                }
            } else if (k->time < k->startTime) {
                opt = k->node;
                k->reverse = 1;
                k->node = k->links[k->curLink].from;
                ocur = k->curLink;
                levobj_find_ledge(lv, k, opt);
                k->reverse = 0;
                if (k->curLink == -1) {
                    k->curLink = ocur;
                    k->time = k->startTime;
                    k->vel = 0.0f;
                    ocur = k->links[k->curLink].from;
                    k->node = ocur;
                    pos = k->nodes[ocur].pos;
                    ang = k->nodes[ocur].angle;
                    if (k->nodes[ocur].triggerId >= 0) {
                        if (k->nodes[ocur].triggerMode == 0) {
                            FIRE(k->nodes[ocur].triggerId, 1);
                        }
                        if (k->nodes[ocur].triggerMode == 1) {
                            FIRE(k->nodes[ocur].triggerId, 0);
                        }
                    }
                    if (k->nodes[ocur].sfx != 0) {
                        LU_SFX(k->nodes[ocur].sfx, LU_SFX3(k->nodes[ocur].sfx, &pos))
                    }
                } else {
                    k->node = k->links[k->curLink].from;
                    k->startTime = k->time - k->links[k->curLink].length;
                    ocur = k->links[k->curLink].to;
                    pos = k->nodes[ocur].pos;
                    ang = k->nodes[ocur].angle;
                    if (k->nodes[ocur].triggerId >= 0) {
                        if (k->nodes[ocur].triggerMode == 0) {
                            FIRE(k->nodes[ocur].triggerId, 1);
                        }
                        if (k->nodes[ocur].triggerMode == 1) {
                            FIRE(k->nodes[ocur].triggerId, 0);
                        }
                    }
                }
            } else {
                t = k->time - k->startTime;
                len = k->links[k->curLink].length;
                t = k->links[k->curLink].startSpeed * t +
                    t * 0.5f * t * ((k->links[k->curLink].endSpeed - k->links[k->curLink].startSpeed) / len);
                if (k->isSpline == 1) {
                    spline_eval_hermite((f32 *)&pos, k, &k->links[k->curLink], t);
                } else {
                    LU_LERP
                }
                LU_BASIS(up)
            }
        } else {
            if (k->curLink == -1) {
                if (OB->props == NULL || !(OB->props->flags & 0x80)) {
                    moved = levobj_find_ledge(lv, k, -1);
                    if (k->flags & 1) {
                        moved = 1;
                    }
                    pos = k->nodes[k->node].pos;
                    ang = k->nodes[k->node].angle;
                } else {
                    moved = 1;
                    pos = k->nodes[0].pos;
                    ang = 0.0f;
                }
            } else {
                moved = 1;
                if (k->startTime + k->links[k->curLink].length + k->nodes[k->node].wait <= lv->time) {
                    if (OB->props != NULL && (OB->props->flags & 0x80) && (pl->flags & 2) && pl->attachedObj != 0 &&
                        OB == &lv->objs[(pl->attachedObj) - 1]) {
                        ((void (*)(u8 *))player_release_hang)(pl);
                    }
                    opt = k->node;
                    if (k->reverse == 0) {
                        k->node = k->links[k->curLink].to;
                    } else {
                        k->node = k->links[k->curLink].from;
                    }
                    if (k->nodes[k->node].triggerId >= 0) {
                        if (k->nodes[k->node].triggerMode == 0) {
                            FIRE(k->nodes[k->node].triggerId, 1);
                        }
                        if (k->nodes[k->node].triggerMode == 1) {
                            FIRE(k->nodes[k->node].triggerId, 0);
                        }
                    }
                    if (k->nodes[k->node].sfx != 0) {
                        LU_SFX(k->nodes[k->node].sfx, tmp = k->nodes[k->node].pos; LU_SFX3(k->nodes[k->node].sfx, &tmp))
                    }
                    levobj_find_ledge(lv, k, opt);
                }
                if (k->curLink == -1 || (l2 = k->links[k->curLink].length) == 0.0f) {
                    pos = k->nodes[k->node].pos;
                    ang = k->nodes[k->node].angle;
                } else {
                    len = l2;
                    t = lv->time - k->startTime;
                    if (t < k->nodes[k->node].wait) {
                        pos = k->nodes[k->node].pos;
                        ang = k->nodes[k->node].angle;
                        if (k->nodes[k->node].triggerId >= 0 && k->nodes[k->node].triggerMode == 3) {
                            FIRE(k->nodes[k->node].triggerId, 1);
                        }
                    } else {
                        if (k->nodes[k->node].triggerId >= 0 && k->nodes[k->node].triggerMode == 3) {
                            FIRE(k->nodes[k->node].triggerId, 0);
                        }
                        t -= k->nodes[k->node].wait;
                        if (k->reverse == 1) {
                            t = len - t;
                        }
                        t = k->links[k->curLink].startSpeed * t +
                            t * 0.5f * t * ((k->links[k->curLink].endSpeed - k->links[k->curLink].startSpeed) / len);
                        if (k->isSpline == 1 && (OB->flagsCC & 8)) {
                            spline_eval_hermite((f32 *)&pos, k, &k->links[k->curLink], t);
                        } else {
                            LU_LERP
                        }
                        LU_BASIS(up2)
                    }
                }
            }
        }
        if (!moved) {
            moved = k->linkedObj != 0;
        }
        *(LuM *)&k->prevMtx[0][0] = *(LuM *)&lv->drawList[i]->mtx[0][0];
        if (((ang != 0.0f && !(k->flags & 4)) || (k->flags & 4)) && (OB->flagsCC & 8) && !(k->flags & 2)) {
            OB->flagsCC &= ~8;
            k->prevAngle = k->angle;
            if (!(k->flags & 4)) {
                if (k->reverse == 1) {
                    k->angle -= ang;
                } else {
                    k->angle += ang;
                }
                moved = 1;
            } else {
                moved = 1;
                k->angle = ang * 0.017453292f;
            }
            if (k->angle >= 6.283185f) {
                k->angle -= 6.283185f;
                k->prevAngle -= 6.283185f;
            } else if (k->angle <= -6.283185f) {
                k->angle += 6.283185f;
                k->prevAngle += 6.283185f;
            }
            len = k->angle - k->prevAngle;
            if (moved) {
                LuM m1;
                LuM m2;

                ((void (*)(f32, s32, LuM *))mtxf_rotate_axis)(k->angle, k->axis, &rot);
                m2 = *(LuM *)&k->mtx40[0][0];
                m2.m[3][0] = 0.0f;
                m2.m[3][1] = 0.0f;
                m2.m[3][2] = 0.0f;
                ((void (*)(void *, void *, void *))mtx_mul_vec3)((f32 *)&old, (void *)&m2, (f32 *)&k->pivot);
                memset((void *)&m1, 0, 0x40);
                m1.m[0][0] = m1.m[1][1] = m1.m[2][2] = m1.m[3][3] = 1.0f;
                m1.m[3][0] = -old.x;
                m1.m[3][1] = -old.y;
                m1.m[3][2] = -old.z;
                mtxf_mul((void *)&m1, (void *)&m1, (void *)&rot);
                pos.x += m1.m[3][0];
                pos.y += m1.m[3][1];
                pos.z += m1.m[3][2];
                mtxf_mul((void *)(LuM *)OB->mtx, (void *)&m2, (void *)&m1);
                if (k->axis == 1 && pl->attachedObj != 0 && &lv->objs[(pl->attachedObj) - 1] == OB) {
                    ((void (*)(f32, s32, LuM *))mtxf_rotate_axis)(len, 1, &rot);
                    if (pl->state == 0x18) {
                        pl->aimYaw += len;
                    }
                    ((void (*)(void *, void *, void *))mtx_mul_vec3)((f32 *)(&pl->moveDir.x), (void *)&rot, (f32 *)(&pl->moveDir.x));
                }
            }
        } else if (k->enemy == NULL && (k->pivot.x != 0.0f || k->pivot.y != 0.0f || k->pivot.z != 0.0f)) {
            LevelObj *o = OB;

            d.x = k->pivot.x * o->mtx[0][0] + k->pivot.y * o->mtx[1][0] + k->pivot.z * o->mtx[2][0];
            d.y = k->pivot.x * o->mtx[0][1] + k->pivot.y * o->mtx[1][1] + k->pivot.z * o->mtx[2][1];
            d.z = k->pivot.x * o->mtx[0][2] + k->pivot.y * o->mtx[1][2] + k->pivot.z * o->mtx[2][2];
            pos.x -= d.x;
            pos.y -= d.y;
            pos.z -= d.z;
        }
        if (k->enemy != NULL && k->enemy->onMover != 0) {
            if (moved) {
                Enemy *e;
                Character *b;
                f32 x, z;

                lv->drawList[i]->mtx[3][0] = pos.x;
                lv->drawList[i]->mtx[3][1] = pos.y;
                lv->drawList[i]->mtx[3][2] = pos.z;
                k->flags |= 1;
                e = OB->mover->enemy;
                b = e->chr;
                x = b->mtx[3][0];
                z = b->mtx[3][2];
                *(LuM *)&b->mtx[0][0] = *(LuM *)&e->levelObj->mtx[0][0];
                LU_DIV8(e->chr->mtx[3][0]);
                LU_DIV8(e->chr->mtx[3][1]);
                LU_DIV8(e->chr->mtx[3][2]);
                if (e->levelObj->mover->flags & 2) {
                    e->chr->mtx[2][0] = -e->chr->mtx[2][0];
                    e->chr->mtx[2][1] = -e->chr->mtx[2][1];
                    e->chr->mtx[2][2] = -e->chr->mtx[2][2];
                    e->chr->mtx[0][0] = -e->chr->mtx[0][0];
                    e->chr->mtx[0][1] = -e->chr->mtx[0][1];
                    e->chr->mtx[0][2] = -e->chr->mtx[0][2];
                }
                if (e->chr->dying == 0) {
                    enemy_update_grid_links(e, x, z, &lv->collisionCellSize, lv);
                }
            }
        } else if (moved) {
            levobj_update_bounds(lv, OB, &pos);
            lv->drawList[i]->mtx[3][0] = pos.x;
            lv->drawList[i]->mtx[3][1] = pos.y;
            lv->drawList[i]->mtx[3][2] = pos.z;
            k->flags |= 1;
        }
        if (moved) {
            gLevelObjMovedCount++;
        }
        if (k->flags & 0x10) {
            gLevelObjFlag10Count++;
        }
    }
    for (i = 0; i < lv->drawListCount; i++) {
        if (OB->mover->linkedObj != 0) {
            OB->mover->flags |= 1;
            pos.x = LV->objs[lv->objCount - OB->mover->linkedObj].mtx[3][0] + (lv->drawList[i]->mtx[3][0] - OB->mover->nodes->pos.x) + OB->mover->offset.x;
            pos.y = LV->objs[lv->objCount - OB->mover->linkedObj].mtx[3][1] + (lv->drawList[i]->mtx[3][1] - OB->mover->nodes->pos.y) + OB->mover->offset.y;
            pos.z = LV->objs[lv->objCount - OB->mover->linkedObj].mtx[3][2] + (lv->drawList[i]->mtx[3][2] - OB->mover->nodes->pos.z) + OB->mover->offset.z;
            levobj_update_bounds(lv, OB, &pos);
            lv->drawList[i]->mtx[3][0] = pos.x;
            lv->drawList[i]->mtx[3][1] = pos.y;
            lv->drawList[i]->mtx[3][2] = pos.z;
        }
    }
    for (i = 0; i < lv->drawListCount; i++) {
        if ((OB->flags & 0x100) && ((LuT *)OB->script)->type == 0x36) {
            levobj_run_early(OB, 0, 0);
        }
    }
    for (i = 0; i < lv->drawListCount; i++) {
        if ((OB->flags & 0x100) && ((LuT *)OB->script)->type != 0x36) {
            levobj_run_early(OB, 0, 0);
        }
        if (OB->flags & 0x1000) {
            Enemy *e = OB->mover->enemy;

            len = e->chr->mtx[3][0];
            t = e->chr->mtx[3][2];
            enemy_update_death(e);
            if (e->chr->dying == 0) {
                enemy_ai_dispatch(e->chr, 0, gPlayer, lv);
                enemy_update_grid_links(e, len, t, &lv->collisionCellSize, lv);
            } else if (e->onMover == 1) {
                e->levelObj->mover->startTime += lv->timeStep;
            }
        }
    }
    for (i = 0; i < lv->drawListCount; i++) {
        if (OB->script != NULL && ((LuT *)OB->script)->sh != NULL &&
            ((OB->mover->flags & 1) || ((LuT *)OB->script)->sh->on != 0 ||
             (((LuT *)OB->script)->sh->o != NULL && ((LuT *)OB->script)->sh->o->mover != NULL && (((LuT *)OB->script)->sh->o->mover->flags & 1)))) {
            struct { s32 p0; LevelObj *o; u8 p8[8]; u8 hit; LuM m; u8 p54[4]; } h;
            LevelObj *o = OB;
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
    if (pl->attachedObj != 0) {
        LevelObj *o = &lv->objs[(pl->attachedObj) - 1];

        pl->push.x = o->mtx[3][0] - o->mover->prevMtx[3][0];
        pl->push.y = o->mtx[3][1] - o->mover->prevMtx[3][1];
        pl->push.z = o->mtx[3][2] - o->mover->prevMtx[3][2];
        LU_DIV8(pl->push.x);
        LU_DIV8(pl->push.y);
        LU_DIV8(pl->push.z);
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
    LevelState *lv = pp;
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
                o->timers[o->timerCount++].time = lv->time + tr->autoOffTime;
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
