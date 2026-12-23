#include "common.h"
#include "enemy.h"
#include "mover.h"
#include "level.h"
#include "player.h"

#include "m2c_macros.h"

typedef struct {
    u8 pad[0x11C];
    u16 n;
    u16 p;
    u8 *frames;
} AnimDefB;

typedef struct {
    u8 pad[0x74];
    f32 y;
    u8 pad2[0x64];
    u16 minX, minZ, maxX, maxZ;
} AiZone;
typedef struct {
    AiZone *zone;
    u8 pad[0x98];
    f32 x, y, z;
} AiObj;

extern u16 gObjectMaxIndex;
extern u8 *gCollisionObjs;

typedef struct {
    u8 pad[0x10];
    LevelMover *data;
} PathOwner;

extern u8 gSfxPlayer[];
extern u8 gCameraMatrix[];
void sfx_play_3d(void *, s32, s32, s32, void *, f32 *, void *, s32);

s32 dialog_is_open();  /* extern */
s32 texture_log2(s32); /* extern */
s32 ai_anim_frame_reached();
M2C_UNK ai_turn_toward_dir(f32 *, void *);                                                      /* extern */
M2C_UNK projectile_fire(M2C_UNK, s16, f32 *, f32 *, s32, M2C_UNK32, M2C_UNK32, M2C_UNK32, s32); /* extern */
s32 player_add_health(void *, s16);                                                           /* extern */
M2C_UNK player_hurt_bounce(void *, M2C_UNK, M2C_UNK, M2C_UNK);                                     /* extern */
M2C_UNK trigger_fire(s32, s16, M2C_UNK, s32);                                                   /* extern */
s32 sfx_get_obj_handle(void *, u16);                                                              /* extern */
s32 sfx_obj_is_playing_id(M2C_UNK *, void *, u16);                                                       /* extern */
M2C_UNK obj_spawn(f32, M2C_UNK, s32, f32 *, f32 *, s32);                                        /* extern */
f32 sin_table(f32);                                                                         /* extern */
f32 cos_table(f32);                                                                         /* extern */
f32 rand_float();                                                                               /* extern */
s32 rand_byte();                                                                                /* extern */
M2C_UNK mtx_mul_vec3(f32 *, void *, f32 *, s32);                                                /* extern */
f32 vec3_normalize(f32 *, s32);                                                                 /* extern */
void MusHandleSetFreqOffset(s32, f32);
f64 sqrt(f64); /* extern */
void texture_downsample_mips(u8, u16, u16, u16 *);
void texture_swizzle_mips(u8, u16, u16, u32 *);
typedef struct {
    u16 ids[0x30];
} SfxSet;
extern SfxSet gCharSfxSets[] __asm__("gCharAnimTable+0x54");
extern M2C_UNK gWeaponTypeSpeed;

s32 ai_player_is_vulnerable(void) {
    s32 var_v0;
    var_v0 = 0;
    if (gPlayer->inputBlocked == 0) {
        var_v0 = 0;
        if (dialog_is_open() == 0) {
            var_v0 = gPlayer->controlLocked == 0;
            goto block_3;
        }
    } else {
    block_3:
        var_v0 = var_v0;
    }
    return var_v0;
}

void ai_target_home(Enemy *arg0) {
    arg0->target.x = (f32)arg0->mtx[3][0];
    arg0->target.y = (f32)arg0->mtx[3][1];
    arg0->target.z = (f32)arg0->mtx[3][2];
}

void ai_target_player(Enemy *arg0) {
    arg0->target.x = (f32)gPlayer->mtx[3][0];
    arg0->target.y = (f32)(gPlayer->mtx[3][1] + 4.0f);
    arg0->target.z = (f32)gPlayer->mtx[3][2];
}

void ai_target_away_from_player(Enemy *arg0) {
    arg0->target.x =
        (f32)((2.0f * arg0->chr->mtx[3][0]) - gPlayer->mtx[3][0]);
    arg0->target.y = (f32)(gPlayer->mtx[3][1] + 4.0f);
    arg0->target.z =
        (f32)((2.0f * arg0->chr->mtx[3][2]) - gPlayer->mtx[3][2]);
}

void ai_target_zone_lerp(Enemy *a, f32 tx, f32 tz) {
    a->target.x = tx * (a->chr->territoryMaxX - a->chr->territoryMinX) + a->chr->territoryMinX;
    a->target.y = a->chr->mtx[3][1];
    a->target.z = tz * (a->chr->territoryMaxZ - a->chr->territoryMinZ) + a->chr->territoryMinZ;
}

typedef struct {
    u8 p0[0x74];
    f32 y;
    u8 p78[0x64];
    u16 minx;
    u16 minz;
    u16 maxx;
    u16 maxz;
} AiZoneT;
typedef struct {
    AiZoneT *zone;
    u8 p4[0x98];
    f32 tx;
    f32 ty;
    f32 tz;
} AiTgtObj;
void ai_target_random(Enemy *o) {
    f32 rx = rand_float();
    f32 rz = rand_float();
    o->target.x = rx * (o->chr->territoryMaxX - o->chr->territoryMinX) + o->chr->territoryMinX;
    o->target.y = o->chr->mtx[3][1];
    o->target.z = rz * (o->chr->territoryMaxZ - o->chr->territoryMinZ) + o->chr->territoryMinZ;
}

void ai_path_get_point(Enemy *arg0, void *arg1, s16 *arg2) {
    void *temp_v0;

    if (arg1 != NULL) {
        temp_v0 = M2C_FIELD(arg1, void **, 0x10);
        if (temp_v0 != NULL) {
            M2C_FIELD(arg0, f32 *, 0x9C) = (f32)(*M2C_FIELD(temp_v0, f32 **, 0x98) / 8.0f);
            M2C_FIELD(arg0, f32 *, 0xA0) =
                (f32)(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), f32 **, 0x98), f32 *, 4) / 8.0f);
            M2C_FIELD(arg0, f32 *, 0xA4) =
                (f32)(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), f32 **, 0x98), f32 *, 8) / 8.0f);
            *arg2 = 0;
        }
    }
}

void ai_path_get_point_s16(Enemy *ai, PathOwner *path, u16 *idx) {
    s32 i;
    if (path != 0 && path->data != 0) {
        i = *idx & 0x7FFF;
        ai->target.x = path->data->nodes[i].pos.x / 8.0f;
        ai->target.y = path->data->nodes[i].pos.y / 8.0f;
        ai->target.z = path->data->nodes[i].pos.z / 8.0f;
    }
}

inline f32 ai_path_get_length(s32 argU, void *arg1, u16 *arg2) {
    void *temp_a1;

    if (arg1 != NULL) {
        temp_a1 = M2C_FIELD(arg1, void **, 0x10);
        if (temp_a1 != NULL) {
            return M2C_FIELD((((*arg2 & 0x7FFF) * 0x38) + M2C_FIELD(temp_a1, s32 *, 0x98)), f32 *, 0x10);
        }
    }
    return 0.0f;
}

s32 ai_path_advance(Enemy *o, u8 *a, u16 *st, u8 loop) {
    u16 cur, nxt, old, dir;
    u16 j;
    u8 cnt;

    if (a == NULL || *(LevelMover **)(a + 0x10) == NULL) {
        return 0;
    }
    cur = *st & 0x7FFF;
    nxt = cur;
    dir = *st & 0x8000;
    cnt = (*(LevelMover **)(a + 0x10))->nodeCount;
    old = nxt;
    if (cnt != 1) {
        if (dir) {
            if (nxt == 0) {
                dir = 0;
                nxt = 1;
            } else {
                nxt = cur - 1;
            }
        } else if (nxt == cnt - 1) {
            if (loop) {
                nxt = cnt - 2;
                dir = 0x8000;
            } else {
                nxt = 0;
            }
        } else {
            nxt = cur + 1;
        }
    }
    o->target.x = (*(LevelMover **)(a + 0x10))->nodes[nxt].pos.x / 8.0f;
    o->target.y = (*(LevelMover **)(a + 0x10))->nodes[nxt].pos.y / 8.0f;
    o->target.z = (*(LevelMover **)(a + 0x10))->nodes[nxt].pos.z / 8.0f;
    *st = nxt | dir;
    for (j = 0; j < (u16)(*(LevelMover **)(a + 0x10))->nodes[old].outCount; j++) {
        if ((*(LevelMover **)(a + 0x10))->links[(*(LevelMover **)(a + 0x10))->nodes[old].outLinks[j]].to == nxt) {
            return 1;
        }
    }
    for (j = 0; j < (u16)(*(LevelMover **)(a + 0x10))->nodes[old].inCount; j++) {
        if ((*(LevelMover **)(a + 0x10))->links[(*(LevelMover **)(a + 0x10))->nodes[old].inLinks[j]].from == nxt) {
            return 1;
        }
    }
    return 0;
}

// clang-format off
__asm__(".section .rodata\n.align 3\n.globl D_800BF6E0\nD_800BF6E0:\n.double -0.9\n.double 0\n.section .text\n");
// clang-format on
extern const f64 D_800BF6E0;
f32 ai_turn_to_target(Enemy *a, f32 speed) {
    f32 v[3];
    f32 dot;

    v[0] = a->target.x - a->chr->mtx[3][0];
    v[2] = a->target.z - a->chr->mtx[3][2];
    v[1] = 0.0f;
    dot = ((f32 (*)(f32 *))vec3_normalize)(v);
    if (dot < 10.0f) {
        speed *= dot * 0.1f;
    }
    dot = v[0] * a->chr->dir.x + v[2] * a->chr->dir.z;
    if (dot < D_800BF6E0) {
        v[0] = v[2] + speed * a->chr->dir.x;
        v[2] = v[0] + speed * a->chr->dir.z;
    } else {
        if (dot < 0.2f) {
            speed *= 2.5f;
        }
        v[0] = v[0] + speed * a->chr->dir.x;
        v[2] = v[2] + speed * a->chr->dir.z;
    }
    ai_turn_toward_dir(v, a->chr);
    return dot;
}

f32 ai_dist_to_target(Enemy *ai) {
    f32 d[3];
    d[0] = ai->target.x - ai->chr->mtx[3][0];
    d[1] = ai->target.y - ai->chr->mtx[3][1];
    d[2] = ai->target.z - ai->chr->mtx[3][2];
    return __builtin_fsqrt(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
}

f32 ai_dist_to_target_xz(Enemy *ai) {
    Character *t = ai->chr;
    f32 dx = ai->target.x - t->mtx[3][0];
    f32 dz = ai->target.z - t->mtx[3][2];
    return __builtin_fsqrt(dx * dx + dz * dz);
}

s32 ai_in_territory(Enemy *a) {
    f32 v[3];
    s32 r;

    v[0] = a->chr->mtx[3][0];
    v[2] = a->chr->mtx[3][2];
    r = 0;
    if ((v[0] < a->chr->territoryMinX + 7.0f && a->chr->vel.x < 0.0f) ||
        (a->chr->territoryMaxX - 7.0f < v[0] && 0.0f < a->chr->vel.x)) {
        a->chr->vel.x = -a->chr->vel.x;
        r = 1;
    }
    if ((v[2] < a->chr->territoryMinZ + 7.0f && a->chr->vel.z < 0.0f) ||
        (a->chr->territoryMaxZ - 7.0f < v[2] && 0.0f < a->chr->vel.z)) {
        a->chr->vel.z = -a->chr->vel.z;
        r = 1;
    }
    return r;
}

s32 ai_can_see_obj(Character *obj, u8 *pos) {
    if (*(f32 *)(pos + 0x30) < obj->territoryMinX) {
        return 0;
    }
    if (*(f32 *)(pos + 0x38) < obj->territoryMinZ) {
        return 0;
    }
    if (obj->territoryMaxX < *(f32 *)(pos + 0x30)) {
        return 0;
    }
    if (obj->territoryMaxZ < *(f32 *)(pos + 0x38)) {
        return 0;
    }
    return 1;
}

s32 ai_can_see_self(Character *obj) {
    if (obj->mtx[3][0] < obj->territoryMinX) {
        return 0;
    }
    if (obj->mtx[3][2] < obj->territoryMinZ) {
        return 0;
    }
    if (obj->territoryMaxX < obj->mtx[3][0]) {
        return 0;
    }
    if (obj->territoryMaxZ < obj->mtx[3][2]) {
        return 0;
    }
    return 1;
}

inline s32 ai_face_obj(Character *o, u8 *t, u8 flat) {
    f32 d[3];
    d[0] = *(f32 *)(t + 0x30) - o->mtx[3][0];
    if (flat) {
        d[1] = 0.0f;
    } else {
        d[1] = (*(f32 *)(t + 0x34) + 4.0f) - (o->mtx[3][1] + 3.0f);
    }
    d[2] = *(f32 *)(t + 0x38) - o->mtx[3][2];
    ((void (*)(f32 *))vec3_normalize)(d);
    if (o->enemy->onMover != 0) {
        if (o->dir.x * d[0] + o->dir.y * d[1] + o->dir.z * d[2] > 0.7f) {
            return 1;
        }
        return 0;
    }
    return o->dir.x * d[0] + o->dir.y * d[1] + o->dir.z * d[2] > 0.86f;
}

s32 obj_dir_to_obj(f32 *a, Character *b, f32 *dist) {
    f32 d[3];
    d[0] = ((f32 *)b)[12] - a[12];
    d[1] = 0.0f;
    d[2] = ((f32 *)b)[14] - a[14];
    *dist = ((f32 (*)(f32 *))vec3_normalize)(d);
    return (a[0] * d[0] + a[2] * d[2]) > 0.9f;
}

f32 ai_manhattan_dist_to_obj(Character *a, Player *b) {
    return __builtin_fabs(b->mtx[3][0] - a->mtx[3][0]) +
           __builtin_fabs(b->mtx[3][2] - a->mtx[3][2]) +
           __builtin_fabs(b->mtx[3][1] - a->mtx[3][1]);
}

static __inline__ u8 amto_facing(u8 *o, f32 *d, f32 c) {
    if (*(f32 *)(o + 0x8C) * d[0] + *(f32 *)(o + 0x90) * d[1] + *(f32 *)(o + 0x94) * d[2] > c) {
        return 1;
    }
    return 0;
}
s32 ai_move_toward_obj(Character *o, Player *t, f32 r) {
    f32 d[3];
    u8 hit;

    d[0] = t->mtx[3][0] - o->mtx[3][0];
    d[1] = 0.0f;
    d[2] = t->mtx[3][2] - o->mtx[3][2];
    ((void (*)(f32 *))vec3_normalize)(d);
    if (o->enemy->onMover != 0) {
        hit = amto_facing(o, d, 0.7f);
    } else {
        hit = amto_facing(o, d, 0.86f);
    }
    if (hit) {
        if ((f32)(__builtin_fabs(t->mtx[3][0] - o->mtx[3][0]) +
                  __builtin_fabs(t->mtx[3][2] - o->mtx[3][2]) +
                  __builtin_fabs(t->mtx[3][1] - o->mtx[3][1])) < r + o->radius + 4.0f) {
            return 1;
        }
    }
    return 0;
}

void ai_play_sfx_id(Character *o, s32 id) {
    f32 pos[3];
    if (o->alpha != 0) {
        pos[0] = o->mtx[3][0];
        pos[1] = o->mtx[3][1];
        pos[2] = o->mtx[3][2];
        sfx_play_3d(gSfxPlayer, id, 0x7F, 0x64, gCameraMatrix, pos, o, 2);
    }
}

void ai_play_sfx(Character *o, s32 n) {
    f32 pos[3];
    if (o->alpha != 0) {
        pos[0] = o->mtx[3][0];
        pos[1] = o->mtx[3][1];
        pos[2] = o->mtx[3][2];
        sfx_play_3d(gSfxPlayer, gCharSfxSets[o->animSet->charIndex].ids[n], 0x7F, 0x64, gCameraMatrix, pos,
                    o, 2);
    }
}

void ai_play_sfx_once(Character *o, s32 n) {
    f32 pos[3];
    if (o->alpha != 0 &&
        !(sfx_obj_is_playing_id(gSfxPlayer, o, gCharSfxSets[o->animSet->charIndex].ids[n]) & 0xFF)) {
        pos[0] = o->mtx[3][0];
        pos[1] = o->mtx[3][1];
        pos[2] = o->mtx[3][2];
        sfx_play_3d(gSfxPlayer, gCharSfxSets[o->animSet->charIndex].ids[n], 0x7F, 0x64, gCameraMatrix, pos,
                    o, 2);
    }
}

void ai_play_sfx_pitched(Character *o, s32 n, f32 pitch) {
    f32 pos[3];
    s32 id = gCharSfxSets[o->animSet->charIndex].ids[n];
    s32 ch;
    pos[0] = o->mtx[3][0];
    pos[1] = o->mtx[3][1];
    pos[2] = o->mtx[3][2];
    sfx_play_3d(gSfxPlayer, id, 0x7F, 0x64, gCameraMatrix, pos, o, 2);
    ch = sfx_get_obj_handle(o, id);
    if (ch >= 0) {
        MusHandleSetFreqOffset(ch, pitch);
    }
}

void ai_play_sfx_unowned(Character *o, s32 id) {
    f32 pos[3];
    pos[0] = o->mtx[3][0];
    pos[1] = o->mtx[3][1];
    pos[2] = o->mtx[3][2];
    sfx_play_3d(gSfxPlayer, id, 0x7F, 0x64, gCameraMatrix, pos, NULL, 0);
}

void ai_set_state(Enemy *arg0, s16 arg1) {
    *(s16 *)&arg0->state = arg1;
}

void ai_spawn_drop(void *arg0) {
    s16 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s16 *, 8);
    if (temp_a1 >= 0) {
        trigger_fire(&gCurLevel->triggers, temp_a1, 1, gCurLevel);
    }
}

typedef struct {
    f32 x, y, z;
} V3P;
void ai_spawn_projectile(Character *o, s32 type, u16 sub, s32 a3, f32 ox, f32 oy, f32 oz, f32 vf, f32 vy, f32 vs) {
    V3P vel;
    V3P pos;
    vel.y = vy;
    vel.x = -o->mtx[2][0] * vs + o->mtx[0][0] * vf;
    vel.z = -o->mtx[2][2] * vs + o->mtx[0][2] * vf;
    pos = *(V3P *)&o->mtx[3][0];
    pos.y += oy;
    pos.x += -o->mtx[2][0] * oz + o->mtx[0][0] * ox;
    pos.z += -o->mtx[2][2] * oz + o->mtx[0][2] * ox;
    ((void (*)(s32, u16, V3P *, s32, V3P *, s32))obj_spawn)(type, sub, &pos, a3, &vel, 0);
}

void ai_damage_player(Enemy *arg0) {
    if (player_add_health(gPlayer, (s16)(*(u16 *)(arg0->params + 6) * -1)) & 0xFF) {
        ((void (*)(void *, f32, f32, f32))player_hurt_bounce)(gPlayer, 0.0f, 4.5f, 0.0f);
    }
}

u8 ai_get_attack_flags(Character *o) {
    AnimDefB *a = o->animSet;
    a += o->anim;
    return a->frames[o->frame * 10 + 3];
}

typedef struct {
    f32 x, y, z;
    u8 p[0x2C];
} AmsK;
typedef struct {
    f32 m[16];
} AmsM;
#define AMS_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
s32 ai_move_step(Character *o, u8 snap) {
    u8 *c;

    if (o->enemy->onMover == 0) {
        return 0;
    }
    o->vel.y = 0.0f;
    c = o->enemy->levelObj->mover;
    if (snap && c[0xCF] == c[0xCD] - 1) {
        o->mtx[3][0] = (*(AmsK **)(c + 0x98))[c[0xCF]].x / 8.0f;
        o->mtx[3][1] = (*(AmsK **)(c + 0x98))[c[0xCF]].y / 8.0f;
        o->mtx[3][2] = (*(AmsK **)(c + 0x98))[c[0xCF]].z / 8.0f;
        o->prevPos.x = o->mtx[3][0];
        o->prevPos.y = o->mtx[3][1];
        o->prevPos.z = o->mtx[3][2];
        o->enemy->onMover = 0;
        return 0;
    }
    o->vel.x = *(f32 *)(c + 0x30) - o->mtx[3][0] * 8.0f;
    o->vel.z = *(f32 *)(c + 0x38) - o->mtx[3][2] * 8.0f;
    AMS_DIV8(o->vel.x);
    AMS_DIV8(o->vel.z);
    *(AmsM *)&o->mtx[0][0] = *(AmsM *)&o->enemy->levelObj->mtx[0][0];
    AMS_DIV8(o->mtx[3][0]);
    AMS_DIV8(o->mtx[3][1]);
    AMS_DIV8(o->mtx[3][2]);
    if (*(u8 *)(o->enemy->levelObj->mover + 0xCC) & 2) {
        o->mtx[2][0] = -o->mtx[2][0];
        o->mtx[2][1] = -o->mtx[2][1];
        o->mtx[2][2] = -o->mtx[2][2];
        o->mtx[0][0] = -o->mtx[0][0];
        o->mtx[0][1] = -o->mtx[0][1];
        o->mtx[0][2] = -o->mtx[0][2];
    }
    o->dir.x = -o->mtx[2][0];
    o->dir.y = -o->mtx[2][1];
    o->dir.z = -o->mtx[2][2];
    return 1;
}

void ai_resolve_obj_index(s32 *p) {
    s32 i = *p & 0xFFFFFF;
    u8 *obj;
    if (i >= 0 && i <= gObjectMaxIndex) {
        *p = (s32)(gCollisionObjs + i * 0xD0);
        obj = *(u8 **)(gCollisionObjs + i * 0xD0 + 0x10);
        if (obj != 0) {
            *(u8 *)(obj + 0xCC) |= 0x20;
        }
    } else {
        *p = 0;
    }
}

void ai_play_anim_sfx(Character *o) {
    f32 pos[3];
    u16 a;

    if (o->frame != 1 || !(u8)ai_anim_frame_reached(o, 1)) {
        return;
    }
    a = o->anim;
    switch (a) {
        case 2:
            if (o->alpha != 0) {
                pos[0] = o->mtx[3][0];
                pos[1] = o->mtx[3][1];
                pos[2] = o->mtx[3][2];
                sfx_play_3d(gSfxPlayer, gCharSfxSets[o->animSet->charIndex].ids[3], 0x7F, 0x64,
                            gCameraMatrix, pos, o, a);
            }
            break;
        case 3:
            if (o->alpha != 0) {
                pos[0] = o->mtx[3][0];
                pos[1] = o->mtx[3][1];
                pos[2] = o->mtx[3][2];
                sfx_play_3d(gSfxPlayer, gCharSfxSets[o->animSet->charIndex].ids[0], 0x7F, 0x64,
                            gCameraMatrix, pos, o, 2);
            }
            break;
        case 5:
            if (o->alpha != 0) {
                pos[0] = o->mtx[3][0];
                pos[1] = o->mtx[3][1];
                pos[2] = o->mtx[3][2];
                sfx_play_3d(gSfxPlayer, gCharSfxSets[o->animSet->charIndex].ids[1], 0x7F, 0x64,
                            gCameraMatrix, pos, o, 2);
            }
            break;
    }
}

typedef struct {
    f32 x, y, z;
} AchpV;
typedef struct {
    u8 b[10];
} AchpF;
typedef struct {
    u8 pad[0x120];
    AchpF *frames;
} AchpA;
s32 achp_fire(s32, s32, f32 *, f32 *, s32, AchpV, s32) __asm__("projectile_fire");
s32 ai_check_hit_player(Character *o, u16 kind) {
    u8 *f;
    CharAnim *a;
    CharAnimSet *new_var;
    u16 fr;
    f32 v[3];
    f32 d[3];
    AchpV z;
    if ((gPlayer->inputBlocked) == 0) {
        new_var = o->animSet;
        a = (CharAnim *)(&*(AchpA *)&new_var->anims[o->anim]);
        f = (*(AchpF *)&a->frames[o->frame].key).b;
        if (f[3] == 0) {
            return 0;
        }
        v[0] = (*((s16 *)(f + 4))) / 10.0f;
        v[1] = (*((s16 *)(f + 6))) / 10.0f;
        v[2] = (*((s16 *)(f + 8))) / 10.0f;
        z.x = (z.y = (z.z = 0.0f));
        ((void (*)(f32 *, void *, f32 *))mtx_mul_vec3)(v, o->mtx, v);
        d[0] = gPlayer->mtx[3][0] - v[0];
        d[1] = (gPlayer->mtx[3][1] + 5.0f) - v[1];
        d[2] = gPlayer->mtx[3][2] - v[2];
        ((void (*)(f32 *))vec3_normalize)(d);
        achp_fire(-2, *(s16 *)&o->enemy->index, v, d, kind, z, 0xFFFF);
        return 1;
    }
}

typedef struct {
    f32 x, y, z;
} AchrV;
typedef struct {
    u8 b[10];
} AchrF;
typedef struct {
    u8 pad[0x120];
    AchrF *frames;
} AchrA;
s32 achr_fire(s32, s32, f32 *, f32 *, s32, AchrV, s32) __asm__("projectile_fire");
inline s32 ai_check_hit_player_range(Character *o, u16 kind, f32 yoff) {
    CharAnimSet *new_var;
    u8 *f;
    CharAnim *a;
    u16 fr;
    f32 v[3];
    f32 d[3];
    AchrV z;
    if ((gPlayer->inputBlocked) == 0) {
        new_var = o->animSet;
        a = (CharAnim *)(&*(AchrA *)&new_var->anims[o->anim]);
        f = (*(AchrF *)&a->frames[o->frame].key).b;
        if (f[3] == 0) {
            return 0;
        }
        v[0] = (*((s16 *)(f + 4))) / 10.0f;
        v[1] = (*((s16 *)(f + 6))) / 10.0f;
        v[2] = (*((s16 *)(f + 8))) / 10.0f;
        z.x = (z.y = (z.z = 0.0f));
        ((void (*)(f32 *, void *, f32 *))mtx_mul_vec3)(v, o->mtx, v);
        d[0] = gPlayer->mtx[3][0] - v[0];
        d[1] = (gPlayer->mtx[3][1] + yoff) - v[1];
        d[2] = gPlayer->mtx[3][2] - v[2];
        ((void (*)(f32 *))vec3_normalize)(d);
        achr_fire(-2, *(s16 *)&o->enemy->index, v, d, kind, z, 0xFFFF);
        return 1;
    }
}

typedef struct {
    f32 x, y, z;
} AchV;
typedef struct {
    u8 p0[3];
    u8 on;
    s16 x, y, z;
} AchB;
u8 ai_check_hit_player_sphere(Character *o, u16 type, f32 yoff) {
    f32 v[4];
    f32 d[4];
    AchV z;
    CharAnimSet *new_var;
    f32 off[3];
    f32 dist;
    f32 t;
    Player *pl;
    CharAnimFrame *b;
    if (gPlayer->inputBlocked == 0) {
        CharAnim *s = &(new_var = o->animSet)->anims[o->anim];
        b = &s->frames[o->frame];
        if (b->attackFlags != 0) {
            v[0] = b->pos[0] / 10.0f;
            v[1] = b->pos[1] / 10.0f;
            v[2] = b->pos[2] / 10.0f;
            off[0] = v[0] * o->mtx[0][0];
            off[2] = v[0] * o->mtx[0][2];
            z.x = (z.y = (z.z = 0.0f));
            ((void (*)(f32 *, void *, f32 *))mtx_mul_vec3)(v, o->mtx, v);
            pl = gPlayer;
            d[0] = pl->mtx[3][0] - v[0];
            d[1] = (pl->mtx[3][1] + yoff) - v[1];
            d[2] = pl->mtx[3][2] - v[2];
            dist = __builtin_fsqrt(((d[0] * d[0]) + (d[1] * d[1])) + (d[2] * d[2]));
            t = dist / (*((f32 *)(((u8 *)(&gWeaponTypeSpeed)) + (type * 0x20))));
            pl = gPlayer;
            d[0] += pl->vel.x * t;
            d[1] += pl->vel.y * t;
            d[2] += pl->vel.z * t;
            d[0] += off[0];
            d[2] += off[2];
            ((void (*)(f32 *))vec3_normalize)(d);
            ((void (*)(s32, s16, f32 *, f32 *, s32, AchV, s32))projectile_fire)(
                -2, *(s16 *)&o->enemy->index, v, d, type, z, 0xFFFF);
            return 1;
        }
        return 0;
    }
}

void ai_wander_random(Enemy *arg0, f32 arg1) {
    f32 temp_fs0;
    f32 temp_fv1;

    temp_fs0 = rand_float() * 6.2832f;
    temp_fv1 = arg0->chr->mtx[3][0] + (cos_table(temp_fs0) * arg1);
    *(s32 *)&arg0->target.y = 0;
    arg0->target.x = temp_fv1;
    arg0->target.z =
        (f32)(arg0->chr->mtx[3][2] + (sin_table(temp_fs0) * arg1));
}

void ai_path_random_point(Enemy *ai, PathOwner *path) {
    u32 i;
    if (path != 0 && path->data != 0) {
        i = (u8)rand_byte() % path->data->nodeCount;
        ai->target.x = path->data->nodes[i].pos.x / 8.0f;
        ai->target.y = path->data->nodes[i].pos.y / 8.0f;
        ai->target.z = path->data->nodes[i].pos.z / 8.0f;
    }
}

typedef struct {
    u8 n;
    u8 pad;
    s16 v[3];
    f32 scale;
    u8 pad3[8];
    u8 *data;
} BgiT;
typedef struct {
    u8 pad[0x10];
    u16 n;
    u8 pad2[0x36];
    BgiT *b;
    u8 pad3[0x14];
} BgiC;
extern BgiC D_800BD2C0_b[] __asm__("gCharAnimTable");
s32 obj_bone_get_index(Character *o, u16 frame, u16 idx) {
    s32 id = o->animSet->charIndex;
    BgiT *bb = D_800BD2C0_b[id].b;
    BgiT *b = (BgiT *)(idx * 0x18 + (s32)bb);
    u8 *data = b->data;
    s32 sel = -1;
    s32 best;
    s32 i;
    u16 n;
    u8 *d;

    if (data == NULL || frame >= b->n) {
        return 0;
    }
    n = D_800BD2C0_b[id].n;
    d = data + n * frame * 3;
    for (i = 0; i < n; i++) {
        s32 v = d[i * 3 + 1] - b->v[1];
        if ((best < v) | (sel == -1)) {
            best = v;
            sel = i;
        }

    }
    return sel & 0xFFFF;
}

typedef struct { u8 pad[0x11C]; u16 nf; u8 pad2[2]; u16 *fr; } BgpA;
#define BGP_B ((BgiT *)(*(u16 *)(o + 0x13A) * 0x18 + (s32)D_800BD2C0_b[id].b))
void obj_bone_get_pos(Character *o, f32 *out, u16 idx)
{
  CharAnim *an;
  s32 id;
  u16 new_var;
  u8 *e;
  f32 sc;
  an = (CharAnim *)(&*(BgpA *)&o->animSet->anims[o->anim]);
  id = o->animSet->charIndex;
  new_var = an->frameCount;
  if ((((BgiT *) ((o->anim * 0x18) + ((s32) D_800BD2C0_b[id].b)))->data != 0) && (o->frame < new_var))
  {
    new_var = an->frames[o->frame].key;
    e = ((BgiT *) ((o->anim * 0x18) + ((s32) D_800BD2C0_b[id].b)))->data + ((D_800BD2C0_b[id].n * new_var) * 3);
    sc = ((BgiT *) ((o->anim * 0x18) + ((s32) D_800BD2C0_b[id].b)))->scale;
    out[0] = (e[(idx * 3) + 0] - ((BgiT *) ((o->anim * 0x18) + ((s32) D_800BD2C0_b[id].b)))->v[0]) * sc;
    out[1] = (e[(idx * 3) + 1] - ((BgiT *) ((o->anim * 0x18) + ((s32) D_800BD2C0_b[id].b)))->v[1]) * sc;
    out[2] = (e[(idx * 3) + 2] - ((BgiT *) ((o->anim * 0x18) + ((s32) D_800BD2C0_b[id].b)))->v[2]) * sc;
    ((void (*)(f32 *, void *, f32 *)) mtx_mul_vec3)(out, o->mtx, out);
  }
}

u8 num_get_digit(u16 v, u16 base, u16 idx) {
    u8 done = 0;
    s32 d;
    s32 i;
    s32 q;
    if (v == 0) {
        return 0;
    }
    d = 1;
    if (v >= 2) {
        for (i = 1; i < 6; i++) {
            if (!(d * base < v)) {
                i = 6;
            } else {
                d = d * base;
            }
        }
    }
    i = 0;
    while (!done) {
        q = v / d;
        v -= d * q;
        if (idx == i) {
            return q;
        }
        done = d == 1;
        d /= base;
        i++;
    }
    return 0;
}

void obj_clear_flag_c8(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0xC8) = 0;
    }
}

void obj_clear_child_flag(void *arg0) {
    void *temp_a0;

    if (arg0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_a0 != NULL) {
            M2C_FIELD(temp_a0, u8 *, 0xCC) = (u8)(M2C_FIELD(temp_a0, u8 *, 0xCC) & 0xDF);
        }
    }
}

void obj_set_tint(Character *o, u8 r, u8 g, u8 b) {
    f32 fr, fg, fb;

    if (((u8 *)o)[0x150] == 0) {
        fr = r * 0.4f;
        fg = g * 0.4f;
        fb = b * 0.4f;
        *(u32 *)(((u8 *)o) + 0x144) = ((u8)(u32)fr << 24) | ((u8)(u32)fg << 16) | ((u8)(u32)fb << 8);
        fr = r * 0.4f;
        fg = g * 0.4f;
        fb = b * 0.4f;
        *(u32 *)(((u8 *)o) + 0x148) = ((u8)(u32)fr << 24) | ((u8)(u32)fg << 16) | ((u8)(u32)fb << 8);
        fr = r * 0.6f;
        fg = g * 0.6f;
        fb = b * 0.6f;
        *(u32 *)(((u8 *)o) + 0x14C) = ((u8)(u32)fr << 24) | ((u8)(u32)fg << 16) | ((u8)(u32)fb << 8);
        ((u8 *)o)[0x150] = 1;
    }
}

typedef struct {
    u8 p0[4];
    void *x4;
    u8 a;
    u8 b;
    u8 pA;
    u8 depth;
} BspN;
void texture_build_mipmaps(BspN *n) {
    u16 ka = texture_log2(n->a * 2);
    s32 d;
    u16 kb = texture_log2(n->b * 2);
    if (ka < kb) {
        d = texture_log2(n->a * 2);
    } else {
        d = texture_log2(n->b * 2);
    }
    if ((u8)(n->depth = d - 1) >= 7) {
        n->depth = 6;
    }
    texture_downsample_mips(n->depth, n->a * 2, n->b * 2, n->x4);
    texture_swizzle_mips(n->depth, n->a * 2, n->b * 2, n->x4);
}

u32 texture_mipmap_size(BspN *n) {
    u16 ka = texture_log2(n->a * 2);
    u16 kb = texture_log2(n->b * 2);
    u8 depth;
    u32 a;
    u32 b;
    u32 r;
    u32 step;
    u32 na;
    u32 nb;
    u32 w;
    u32 h;
    if (ka < kb) {
        depth = texture_log2(n->a * 2) - 1;
    } else {
        depth = texture_log2(n->b * 2) - 1;
    }
    na = n->a;
    a = na * 2;
    b = n->b * 2;
    if (depth >= 7) {
        depth = 6;
    }
    w = ((u8)na) * 2;
    h = ((u8)na) * 4;
    r = w * h;
    step = r;
    while (depth != 0) {
        step >>= 2;
        r += step;
        depth--;
        a >>= 1;
        b >>= 1;
        if (((u16)a) == 2) {
            r += ((u16)b) * 8;
        }
        if (((u16)a) == 1) {
            h = b;
            r += h * 6;
        }
    }

    return r;
}

void texture_downsample_mips(u8 depth, u16 w, u16 h, u16 *p_)
{
  u16 *d;
  u16 y;
  u16 x;
  u16 a;
  register u16 b asm("$8");
  u16 c;
  u16 e;
  register u16 *q asm("$3");
  u16 *p;
  u32 r;
  u32 g;
  u32 bl;
  int new_var;
  if (depth == 0)
  {
    return;
  }
  p = p_;
  d = p + (w * h);
  for (y = 0; y < (h / 2); y++)
  {
    for (x = 0; x < (w / 2); x++)
    {
a = p[0]; b = p[1]; { register s32 t asm("$3"); asm(""::"r"(a),"r"(b):"$3"); t = w << 1; asm("":"=r"(t):"0"(t)); q = (u16 *)(t + (s32)p); asm("":"=r"(q):"0"(q)); } p += 2; c = q[0]; e = q[1]; new_var = (a >> 11) + (b >> 11);
      r = (new_var + (c >> 11)) + (e >> 11);
      r >>= 2;
      g = ((((a & 0x7C0) >> 6) + ((b & 0x7C0) >> 6)) + ((c & 0x7C0) >> 6)) + ((e & 0x7C0) >> 6);
      g >>= 2;
      bl = ((((a & 0x3E) >> 1) + ((b & 0x3E) >> 1)) + ((c & 0x3E) >> 1)) + ((e & 0x3E) >> 1);
      bl >>= 2;
      *(d++) = ((r << 11) | (g << 6)) | (bl << 1);
    }

    p += w;
    if (w == 4)
    {
      d += 4;
    }
    if (w == 2)
    {
      p += 4;
    }
    if (w == 1)
    {
      p += 3;
    }
  }

  texture_downsample_mips(depth - 1, w / 2, h / 2, p);
}

void texture_swizzle_mips(u8 depth, u16 w, u16 h, u32 *p) {
    u16 y;
    u16 x;
    u32 t;

    if (depth == 0) {
        return;
    }
    for (y = 0; y < h; y++) {
        if (y & 1) {
            for (x = 0; x < w / 4; x++) {
                t = p[x * 2];
                p[x * 2] = p[x * 2 + 1];
                p[x * 2 + 1] = t;
            }
        }
        p += w / 2;
        if (w == 2) {
            p += 2;
        }
        if (w == 1) {
            p += 2;
        }
    }
    texture_swizzle_mips(depth - 1, w / 2, h / 2, p);
}
