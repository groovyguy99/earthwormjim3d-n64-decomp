#include "common.h"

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
    f32 x, y, z;
    u8 pad[0x2C];
} PathPt;
typedef struct {
    u8 pad[0x98];
    PathPt *pts;
    u8 pad2[0x31];
    u8 count;
} PathData;
typedef struct {
    u8 pad[0x10];
    PathData *data;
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
extern void *gPlayer;
extern s32 gCurLevel;
extern M2C_UNK gCharShadowTable;
extern M2C_UNK D_800BD308;
typedef struct {
    u16 ids[0x30];
} SfxSet;
extern SfxSet gCharSfxSets[];
extern M2C_UNK D_800BD316;
extern M2C_UNK D_800BD31A;
extern M2C_UNK D_800E748C;

s32 ai_player_is_vulnerable(void) {
    s32 var_v0;
    var_v0 = 0;
    if ((*((u8 *)(((s8 *)gPlayer) + 0x2A3))) == 0) {
        var_v0 = 0;
        if (dialog_is_open() == 0) {
            var_v0 = (*((u8 *)(((s8 *)gPlayer) + 0xC0))) == 0;
            goto block_3;
        }
    } else {
    block_3:
        var_v0 = var_v0;
    }
    return var_v0;
}

void ai_target_home(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32)M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32)M2C_FIELD(arg0, f32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32)M2C_FIELD(arg0, f32 *, 0x3C);
}

void ai_target_player(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32)M2C_FIELD(gPlayer, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32)(M2C_FIELD(gPlayer, f32 *, 0x34) + 4.0f);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32)M2C_FIELD(gPlayer, f32 *, 0x38);
}

void ai_target_away_from_player(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x9C) =
        (f32)((2.0f * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x70)) - M2C_FIELD(gPlayer, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32)(M2C_FIELD(gPlayer, f32 *, 0x34) + 4.0f);
    M2C_FIELD(arg0, f32 *, 0xA4) =
        (f32)((2.0f * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x78)) - M2C_FIELD(gPlayer, f32 *, 0x38));
}

void ai_target_zone_lerp(AiObj *a, f32 tx, f32 tz) {
    a->x = tx * (a->zone->maxX - a->zone->minX) + a->zone->minX;
    a->y = a->zone->y;
    a->z = tz * (a->zone->maxZ - a->zone->minZ) + a->zone->minZ;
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
void ai_target_random(AiTgtObj *o) {
    f32 rx = rand_float();
    f32 rz = rand_float();
    o->tx = rx * (o->zone->maxx - o->zone->minx) + o->zone->minx;
    o->ty = o->zone->y;
    o->tz = rz * (o->zone->maxz - o->zone->minz) + o->zone->minz;
}

void ai_path_get_point(void *arg0, void *arg1, s16 *arg2) {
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

void ai_path_get_point_s16(u8 *ai, PathOwner *path, u16 *idx) {
    s32 i;
    if (path != 0 && path->data != 0) {
        i = *idx & 0x7FFF;
        *(f32 *)(ai + 0x9C) = path->data->pts[i].x / 8.0f;
        *(f32 *)(ai + 0xA0) = path->data->pts[i].y / 8.0f;
        *(f32 *)(ai + 0xA4) = path->data->pts[i].z / 8.0f;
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

typedef struct {
    u8 p0[5];
    u8 a;
    u8 b;
    u8 p7[0x25];
} ApaE;
typedef struct {
    f32 x, y, z;
    u8 pC[0x12];
    u16 n1;
    u8 p20[2];
    u16 n2;
    u8 p24[8];
    u8 *l1;
    u8 *l2;
    u8 p34[4];
} ApaN;
typedef struct {
    u8 p0[0x98];
    ApaN *nodes;
    ApaE *edges;
    u8 pA0[0x2D];
    u8 cnt;
} ApaP;
s32 ai_path_advance(u8 *o, u8 *a, u16 *st, u8 loop) {
    u16 cur, nxt, old, dir;
    u16 j;
    u8 cnt;

    if (a == NULL || *(ApaP **)(a + 0x10) == NULL) {
        return 0;
    }
    cur = *st & 0x7FFF;
    nxt = cur;
    dir = *st & 0x8000;
    cnt = (*(ApaP **)(a + 0x10))->cnt;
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
    *(f32 *)(o + 0x9C) = (*(ApaP **)(a + 0x10))->nodes[nxt].x / 8.0f;
    *(f32 *)(o + 0xA0) = (*(ApaP **)(a + 0x10))->nodes[nxt].y / 8.0f;
    *(f32 *)(o + 0xA4) = (*(ApaP **)(a + 0x10))->nodes[nxt].z / 8.0f;
    *st = nxt | dir;
    for (j = 0; j < (*(ApaP **)(a + 0x10))->nodes[old].n1; j++) {
        if ((*(ApaP **)(a + 0x10))->edges[(*(ApaP **)(a + 0x10))->nodes[old].l1[j]].b == nxt) {
            return 1;
        }
    }
    for (j = 0; j < (*(ApaP **)(a + 0x10))->nodes[old].n2; j++) {
        if ((*(ApaP **)(a + 0x10))->edges[(*(ApaP **)(a + 0x10))->nodes[old].l2[j]].a == nxt) {
            return 1;
        }
    }
    return 0;
}

// clang-format off
__asm__(".section .rodata\n.align 3\n.globl D_800BF6E0\nD_800BF6E0:\n.double -0.9\n.double 0\n.section .text\n");
// clang-format on
extern const f64 D_800BF6E0;
f32 ai_turn_to_target(u8 **a, f32 speed) {
    f32 v[3];
    f32 dot;

    v[0] = *(f32 *)((u8 *)a + 0x9C) - *(f32 *)(*a + 0x70);
    v[2] = *(f32 *)((u8 *)a + 0xA4) - *(f32 *)(*a + 0x78);
    v[1] = 0.0f;
    dot = ((f32 (*)(f32 *))vec3_normalize)(v);
    if (dot < 10.0f) {
        speed *= dot * 0.1f;
    }
    dot = v[0] * *(f32 *)(*a + 0x8C) + v[2] * *(f32 *)(*a + 0x94);
    if (dot < D_800BF6E0) {
        v[0] = v[2] + speed * *(f32 *)(*a + 0x8C);
        v[2] = v[0] + speed * *(f32 *)(*a + 0x94);
    } else {
        if (dot < 0.2f) {
            speed *= 2.5f;
        }
        v[0] = v[0] + speed * *(f32 *)(*a + 0x8C);
        v[2] = v[2] + speed * *(f32 *)(*a + 0x94);
    }
    ai_turn_toward_dir(v, *a);
    return dot;
}

f32 ai_dist_to_target(u8 *ai) {
    f32 d[3];
    d[0] = *(f32 *)(ai + 0x9C) - *(f32 *)(*(u8 **)ai + 0x70);
    d[1] = *(f32 *)(ai + 0xA0) - *(f32 *)(*(u8 **)ai + 0x74);
    d[2] = *(f32 *)(ai + 0xA4) - *(f32 *)(*(u8 **)ai + 0x78);
    return __builtin_fsqrt(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
}

f32 ai_dist_to_target_xz(u8 *ai) {
    u8 *t = *(u8 **)ai;
    f32 dx = *(f32 *)(ai + 0x9C) - *(f32 *)(t + 0x70);
    f32 dz = *(f32 *)(ai + 0xA4) - *(f32 *)(t + 0x78);
    return __builtin_fsqrt(dx * dx + dz * dz);
}

s32 ai_in_territory(u8 **a) {
    f32 v[3];
    s32 r;

    v[0] = *(f32 *)(*a + 0x70);
    v[2] = *(f32 *)(*a + 0x78);
    r = 0;
    if ((v[0] < *(u16 *)(*a + 0xDC) + 7.0f && *(f32 *)(*a + 0xB0) < 0.0f) ||
        (*(u16 *)(*a + 0xE0) - 7.0f < v[0] && 0.0f < *(f32 *)(*a + 0xB0))) {
        *(f32 *)(*a + 0xB0) = -*(f32 *)(*a + 0xB0);
        r = 1;
    }
    if ((v[2] < *(u16 *)(*a + 0xDE) + 7.0f && *(f32 *)(*a + 0xB8) < 0.0f) ||
        (*(u16 *)(*a + 0xE2) - 7.0f < v[2] && 0.0f < *(f32 *)(*a + 0xB8))) {
        *(f32 *)(*a + 0xB8) = -*(f32 *)(*a + 0xB8);
        r = 1;
    }
    return r;
}

s32 ai_can_see_obj(u8 *obj, u8 *pos) {
    if (*(f32 *)(pos + 0x30) < *(u16 *)(obj + 0xDC)) {
        return 0;
    }
    if (*(f32 *)(pos + 0x38) < *(u16 *)(obj + 0xDE)) {
        return 0;
    }
    if (*(u16 *)(obj + 0xE0) < *(f32 *)(pos + 0x30)) {
        return 0;
    }
    if (*(u16 *)(obj + 0xE2) < *(f32 *)(pos + 0x38)) {
        return 0;
    }
    return 1;
}

s32 ai_can_see_self(u8 *obj) {
    if (*(f32 *)(obj + 0x70) < *(u16 *)(obj + 0xDC)) {
        return 0;
    }
    if (*(f32 *)(obj + 0x78) < *(u16 *)(obj + 0xDE)) {
        return 0;
    }
    if (*(u16 *)(obj + 0xE0) < *(f32 *)(obj + 0x70)) {
        return 0;
    }
    if (*(u16 *)(obj + 0xE2) < *(f32 *)(obj + 0x78)) {
        return 0;
    }
    return 1;
}

inline s32 ai_face_obj(u8 *o, u8 *t, u8 flat) {
    f32 d[3];
    d[0] = *(f32 *)(t + 0x30) - *(f32 *)(o + 0x70);
    if (flat) {
        d[1] = 0.0f;
    } else {
        d[1] = (*(f32 *)(t + 0x34) + 4.0f) - (*(f32 *)(o + 0x74) + 3.0f);
    }
    d[2] = *(f32 *)(t + 0x38) - *(f32 *)(o + 0x78);
    ((void (*)(f32 *))vec3_normalize)(d);
    if ((*(u8 **)(o + 0x130))[0x8C] != 0) {
        if (*(f32 *)(o + 0x8C) * d[0] + *(f32 *)(o + 0x90) * d[1] + *(f32 *)(o + 0x94) * d[2] > 0.7f) {
            return 1;
        }
        return 0;
    }
    return *(f32 *)(o + 0x8C) * d[0] + *(f32 *)(o + 0x90) * d[1] + *(f32 *)(o + 0x94) * d[2] > 0.86f;
}

s32 obj_dir_to_obj(f32 *a, f32 *b, f32 *dist) {
    f32 d[3];
    d[0] = b[12] - a[12];
    d[1] = 0.0f;
    d[2] = b[14] - a[14];
    *dist = ((f32 (*)(f32 *))vec3_normalize)(d);
    return (a[0] * d[0] + a[2] * d[2]) > 0.9f;
}

f32 ai_manhattan_dist_to_obj(u8 *a, u8 *b) {
    return __builtin_fabs(*(f32 *)(b + 0x30) - *(f32 *)(a + 0x70)) +
           __builtin_fabs(*(f32 *)(b + 0x38) - *(f32 *)(a + 0x78)) +
           __builtin_fabs(*(f32 *)(b + 0x34) - *(f32 *)(a + 0x74));
}

static __inline__ u8 amto_facing(u8 *o, f32 *d, f32 c) {
    if (*(f32 *)(o + 0x8C) * d[0] + *(f32 *)(o + 0x90) * d[1] + *(f32 *)(o + 0x94) * d[2] > c) {
        return 1;
    }
    return 0;
}
s32 ai_move_toward_obj(u8 *o, u8 *t, f32 r) {
    f32 d[3];
    u8 hit;

    d[0] = *(f32 *)(t + 0x30) - *(f32 *)(o + 0x70);
    d[1] = 0.0f;
    d[2] = *(f32 *)(t + 0x38) - *(f32 *)(o + 0x78);
    ((void (*)(f32 *))vec3_normalize)(d);
    if (*(*(u8 **)(o + 0x130) + 0x8C) != 0) {
        hit = amto_facing(o, d, 0.7f);
    } else {
        hit = amto_facing(o, d, 0.86f);
    }
    if (hit) {
        if ((f32)(__builtin_fabs(*(f32 *)(t + 0x30) - *(f32 *)(o + 0x70)) +
                  __builtin_fabs(*(f32 *)(t + 0x38) - *(f32 *)(o + 0x78)) +
                  __builtin_fabs(*(f32 *)(t + 0x34) - *(f32 *)(o + 0x74))) < r + *(f32 *)(o + 0x124) + 4.0f) {
            return 1;
        }
    }
    return 0;
}

void ai_play_sfx_id(u8 *o, s32 id) {
    f32 pos[3];
    if (o[0x138] != 0) {
        pos[0] = *(f32 *)(o + 0x70);
        pos[1] = *(f32 *)(o + 0x74);
        pos[2] = *(f32 *)(o + 0x78);
        sfx_play_3d(gSfxPlayer, id, 0x7F, 0x64, gCameraMatrix, pos, o, 2);
    }
}

void ai_play_sfx(u8 *o, s32 n) {
    f32 pos[3];
    if (o[0x138] != 0) {
        pos[0] = *(f32 *)(o + 0x70);
        pos[1] = *(f32 *)(o + 0x74);
        pos[2] = *(f32 *)(o + 0x78);
        sfx_play_3d(gSfxPlayer, gCharSfxSets[*(s32 *)(*(u8 **)(o + 0xD8) + 0x1120)].ids[n], 0x7F, 0x64, gCameraMatrix, pos,
                    o, 2);
    }
}

void ai_play_sfx_once(u8 *o, s32 n) {
    f32 pos[3];
    if (o[0x138] != 0 &&
        !(sfx_obj_is_playing_id(gSfxPlayer, o, gCharSfxSets[*(s32 *)(*(u8 **)(o + 0xD8) + 0x1120)].ids[n]) & 0xFF)) {
        pos[0] = *(f32 *)(o + 0x70);
        pos[1] = *(f32 *)(o + 0x74);
        pos[2] = *(f32 *)(o + 0x78);
        sfx_play_3d(gSfxPlayer, gCharSfxSets[*(s32 *)(*(u8 **)(o + 0xD8) + 0x1120)].ids[n], 0x7F, 0x64, gCameraMatrix, pos,
                    o, 2);
    }
}

void ai_play_sfx_pitched(u8 *o, s32 n, f32 pitch) {
    f32 pos[3];
    s32 id = gCharSfxSets[*(s32 *)(*(u8 **)(o + 0xD8) + 0x1120)].ids[n];
    s32 ch;
    pos[0] = *(f32 *)(o + 0x70);
    pos[1] = *(f32 *)(o + 0x74);
    pos[2] = *(f32 *)(o + 0x78);
    sfx_play_3d(gSfxPlayer, id, 0x7F, 0x64, gCameraMatrix, pos, o, 2);
    ch = sfx_get_obj_handle(o, id);
    if (ch >= 0) {
        MusHandleSetFreqOffset(ch, pitch);
    }
}

void ai_play_sfx_unowned(u8 *o, s32 id) {
    f32 pos[3];
    pos[0] = *(f32 *)(o + 0x70);
    pos[1] = *(f32 *)(o + 0x74);
    pos[2] = *(f32 *)(o + 0x78);
    sfx_play_3d(gSfxPlayer, id, 0x7F, 0x64, gCameraMatrix, pos, NULL, 0);
}

void ai_set_state(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0xAA) = arg1;
}

void ai_spawn_drop(void *arg0) {
    s16 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s16 *, 8);
    if (temp_a1 >= 0) {
        trigger_fire(gCurLevel + 0x174, temp_a1, 1, gCurLevel);
    }
}

typedef struct {
    f32 x, y, z;
} V3P;
void ai_spawn_projectile(u8 *o, s32 type, u16 sub, s32 a3, f32 ox, f32 oy, f32 oz, f32 vf, f32 vy, f32 vs) {
    V3P vel;
    V3P pos;
    vel.y = vy;
    vel.x = -*(f32 *)(o + 0x60) * vs + *(f32 *)(o + 0x40) * vf;
    vel.z = -*(f32 *)(o + 0x68) * vs + *(f32 *)(o + 0x48) * vf;
    pos = *(V3P *)(o + 0x70);
    pos.y += oy;
    pos.x += -*(f32 *)(o + 0x60) * oz + *(f32 *)(o + 0x40) * ox;
    pos.z += -*(f32 *)(o + 0x68) * oz + *(f32 *)(o + 0x48) * ox;
    ((void (*)(s32, u16, V3P *, s32, V3P *, s32))obj_spawn)(type, sub, &pos, a3, &vel, 0);
}

void ai_damage_player(u8 *arg0) {
    if (player_add_health(gPlayer, (s16)(*(u16 *)(*(u8 **)(arg0 + 0xB8) + 6) * -1)) & 0xFF) {
        ((void (*)(void *, f32, f32, f32))player_hurt_bounce)(gPlayer, 0.0f, 4.5f, 0.0f);
    }
}

u8 ai_get_attack_flags(u8 *o) {
    AnimDefB *a = *(AnimDefB **)(o + 0xD8);
    a += *(u16 *)(o + 0x13A);
    return a->frames[*(u16 *)(o + 0x13C) * 10 + 3];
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
s32 ai_move_step(u8 *o, u8 snap) {
    u8 *c;

    if (*(u8 *)(*(u8 **)(o + 0x130) + 0x8C) == 0) {
        return 0;
    }
    *(f32 *)(o + 0xB4) = 0.0f;
    c = *(u8 **)(*(u8 **)(*(u8 **)(o + 0x130) + 0x90) + 0x10);
    if (snap && c[0xCF] == c[0xCD] - 1) {
        *(f32 *)(o + 0x70) = (*(AmsK **)(c + 0x98))[c[0xCF]].x / 8.0f;
        *(f32 *)(o + 0x74) = (*(AmsK **)(c + 0x98))[c[0xCF]].y / 8.0f;
        *(f32 *)(o + 0x78) = (*(AmsK **)(c + 0x98))[c[0xCF]].z / 8.0f;
        *(f32 *)(o + 0xBC) = *(f32 *)(o + 0x70);
        *(f32 *)(o + 0xC0) = *(f32 *)(o + 0x74);
        *(f32 *)(o + 0xC4) = *(f32 *)(o + 0x78);
        *(u8 *)(*(u8 **)(o + 0x130) + 0x8C) = 0;
        return 0;
    }
    *(f32 *)(o + 0xB0) = *(f32 *)(c + 0x30) - *(f32 *)(o + 0x70) * 8.0f;
    *(f32 *)(o + 0xB8) = *(f32 *)(c + 0x38) - *(f32 *)(o + 0x78) * 8.0f;
    AMS_DIV8(*(f32 *)(o + 0xB0));
    AMS_DIV8(*(f32 *)(o + 0xB8));
    *(AmsM *)(o + 0x40) = *(AmsM *)(*(u8 **)(*(u8 **)(o + 0x130) + 0x90) + 0x70);
    AMS_DIV8(*(f32 *)(o + 0x70));
    AMS_DIV8(*(f32 *)(o + 0x74));
    AMS_DIV8(*(f32 *)(o + 0x78));
    if (*(u8 *)(*(u8 **)(*(u8 **)(*(u8 **)(o + 0x130) + 0x90) + 0x10) + 0xCC) & 2) {
        *(f32 *)(o + 0x60) = -*(f32 *)(o + 0x60);
        *(f32 *)(o + 0x64) = -*(f32 *)(o + 0x64);
        *(f32 *)(o + 0x68) = -*(f32 *)(o + 0x68);
        *(f32 *)(o + 0x40) = -*(f32 *)(o + 0x40);
        *(f32 *)(o + 0x44) = -*(f32 *)(o + 0x44);
        *(f32 *)(o + 0x48) = -*(f32 *)(o + 0x48);
    }
    *(f32 *)(o + 0x8C) = -*(f32 *)(o + 0x60);
    *(f32 *)(o + 0x90) = -*(f32 *)(o + 0x64);
    *(f32 *)(o + 0x94) = -*(f32 *)(o + 0x68);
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

void ai_play_anim_sfx(u8 *o) {
    f32 pos[3];
    u16 a;

    if (*(u16 *)(o + 0x13C) != 1 || !(u8)ai_anim_frame_reached(o, 1)) {
        return;
    }
    a = *(u16 *)(o + 0x13A);
    switch (a) {
        case 2:
            if (o[0x138] != 0) {
                pos[0] = *(f32 *)(o + 0x70);
                pos[1] = *(f32 *)(o + 0x74);
                pos[2] = *(f32 *)(o + 0x78);
                sfx_play_3d(gSfxPlayer, gCharSfxSets[*(s32 *)(*(u8 **)(o + 0xD8) + 0x1120)].ids[3], 0x7F, 0x64,
                            gCameraMatrix, pos, o, a);
            }
            break;
        case 3:
            if (o[0x138] != 0) {
                pos[0] = *(f32 *)(o + 0x70);
                pos[1] = *(f32 *)(o + 0x74);
                pos[2] = *(f32 *)(o + 0x78);
                sfx_play_3d(gSfxPlayer, gCharSfxSets[*(s32 *)(*(u8 **)(o + 0xD8) + 0x1120)].ids[0], 0x7F, 0x64,
                            gCameraMatrix, pos, o, 2);
            }
            break;
        case 5:
            if (o[0x138] != 0) {
                pos[0] = *(f32 *)(o + 0x70);
                pos[1] = *(f32 *)(o + 0x74);
                pos[2] = *(f32 *)(o + 0x78);
                sfx_play_3d(gSfxPlayer, gCharSfxSets[*(s32 *)(*(u8 **)(o + 0xD8) + 0x1120)].ids[1], 0x7F, 0x64,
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
s32 ai_check_hit_player(u8 *o, u16 kind) {
    u8 *f;
    AchpA *a;
    u8 *new_var;
    u16 fr;
    f32 v[3];
    f32 d[3];
    AchpV z;
    if ((*(((u8 *)gPlayer) + 0x2A3)) == 0) {
        new_var = *((u8 **)(o + 0xD8));
        a = &((AchpA *)new_var)[*((u16 *)(o + 0x13A))];
        f = a->frames[*((u16 *)(o + 0x13C))].b;
        if (f[3] == 0) {
            return 0;
        }
        v[0] = (*((s16 *)(f + 4))) / 10.0f;
        v[1] = (*((s16 *)(f + 6))) / 10.0f;
        v[2] = (*((s16 *)(f + 8))) / 10.0f;
        z.x = (z.y = (z.z = 0.0f));
        ((void (*)(f32 *, void *, f32 *))mtx_mul_vec3)(v, o + 0x40, v);
        d[0] = (*((f32 *)(((u8 *)gPlayer) + 0x30))) - v[0];
        d[1] = ((*((f32 *)(((u8 *)gPlayer) + 0x34))) + 5.0f) - v[1];
        d[2] = (*((f32 *)(((u8 *)gPlayer) + 0x38))) - v[2];
        ((void (*)(f32 *))vec3_normalize)(d);
        achp_fire(-2, *((s16 *)((*((u8 **)(o + 0x130))) + 0xBC)), v, d, kind, z, 0xFFFF);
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
inline s32 ai_check_hit_player_range(u8 *o, u16 kind, f32 yoff) {
    u8 *new_var;
    u8 *f;
    AchrA *a;
    u16 fr;
    f32 v[3];
    f32 d[3];
    AchrV z;
    if ((*(((u8 *)gPlayer) + 0x2A3)) == 0) {
        new_var = *((u8 **)(o + 0xD8));
        a = &((AchrA *)new_var)[*((u16 *)(o + 0x13A))];
        f = a->frames[*((u16 *)(o + 0x13C))].b;
        if (f[3] == 0) {
            return 0;
        }
        v[0] = (*((s16 *)(f + 4))) / 10.0f;
        v[1] = (*((s16 *)(f + 6))) / 10.0f;
        v[2] = (*((s16 *)(f + 8))) / 10.0f;
        z.x = (z.y = (z.z = 0.0f));
        ((void (*)(f32 *, void *, f32 *))mtx_mul_vec3)(v, o + 0x40, v);
        d[0] = (*((f32 *)(((u8 *)gPlayer) + 0x30))) - v[0];
        d[1] = ((*((f32 *)(((u8 *)gPlayer) + 0x34))) + yoff) - v[1];
        d[2] = (*((f32 *)(((u8 *)gPlayer) + 0x38))) - v[2];
        ((void (*)(f32 *))vec3_normalize)(d);
        achr_fire(-2, *((s16 *)((*((u8 **)(o + 0x130))) + 0xBC)), v, d, kind, z, 0xFFFF);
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
u8 ai_check_hit_player_sphere(u8 *o, u16 type, f32 yoff) {
    f32 v[4];
    f32 d[4];
    AchV z;
    u8 *new_var;
    f32 off[3];
    f32 dist;
    f32 t;
    u8 *pl;
    AchB *b;
    if (((u8 *)gPlayer)[0x2A3] == 0) {
        u8 *s = (new_var = *((u8 **)(o + 0xD8))) + ((*((u16 *)(o + 0x13A))) * 0x124);
        b = ((AchB *)(*((u8 **)(s + 0x120)))) + (*((u16 *)(o + 0x13C)));
        if (b->on != 0) {
            v[0] = b->x / 10.0f;
            v[1] = b->y / 10.0f;
            v[2] = b->z / 10.0f;
            off[0] = v[0] * (*((f32 *)(o + 0x40)));
            off[2] = v[0] * (*((f32 *)(o + 0x48)));
            z.x = (z.y = (z.z = 0.0f));
            ((void (*)(f32 *, void *, f32 *))mtx_mul_vec3)(v, o + 0x40, v);
            pl = (u8 *)gPlayer;
            d[0] = (*((f32 *)(pl + 0x30))) - v[0];
            d[1] = ((*((f32 *)(pl + 0x34))) + yoff) - v[1];
            d[2] = (*((f32 *)(pl + 0x38))) - v[2];
            dist = __builtin_fsqrt(((d[0] * d[0]) + (d[1] * d[1])) + (d[2] * d[2]));
            t = dist / (*((f32 *)(((u8 *)(&D_800E748C)) + (type * 0x20))));
            pl = (u8 *)gPlayer;
            d[0] += (*((f32 *)(pl + 0x2D4))) * t;
            d[1] += (*((f32 *)(pl + 0x2D8))) * t;
            d[2] += (*((f32 *)(pl + 0x2DC))) * t;
            d[0] += off[0];
            d[2] += off[2];
            ((void (*)(f32 *))vec3_normalize)(d);
            ((void (*)(s32, s16, f32 *, f32 *, s32, AchV, s32))projectile_fire)(
                -2, *((s16 *)((*((u8 **)(o + 0x130))) + 0xBC)), v, d, type, z, 0xFFFF);
            return 1;
        }
        return 0;
    }
}

void ai_wander_random(void *arg0, f32 arg1) {
    f32 temp_fs0;
    f32 temp_fv1;

    temp_fs0 = rand_float() * 6.2832f;
    temp_fv1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x70) + (cos_table(temp_fs0) * arg1);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, f32 *, 0x9C) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0xA4) =
        (f32)(M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x78) + (sin_table(temp_fs0) * arg1));
}

void ai_path_random_point(u8 *ai, PathOwner *path) {
    u32 i;
    if (path != 0 && path->data != 0) {
        i = (u8)rand_byte() % path->data->count;
        *(f32 *)(ai + 0x9C) = path->data->pts[i].x / 8.0f;
        *(f32 *)(ai + 0xA0) = path->data->pts[i].y / 8.0f;
        *(f32 *)(ai + 0xA4) = path->data->pts[i].z / 8.0f;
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
s32 obj_bone_get_index(u8 *o, u16 frame, u16 idx) {
    s32 id = *(s32 *)(*(u8 **)(o + 0xD8) + 0x1120);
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
void obj_bone_get_pos(u8 *o, f32 *out, u16 idx)
{
  BgpA *an;
  s32 id;
  u16 new_var;
  u8 *e;
  f32 sc;
  an = &((BgpA *) (*((u8 **) (o + 0xD8))))[*((u16 *) (o + 0x13A))];
  id = *((s32 *) ((*((u8 **) (o + 0xD8))) + 0x1120));
  new_var = an->nf;
  if ((((BgiT *) (((*((u16 *) (o + 0x13A))) * 0x18) + ((s32) D_800BD2C0_b[id].b)))->data != 0) && ((*((u16 *) (o + 0x13C))) < new_var))
  {
    new_var = an->fr[(*((u16 *) (o + 0x13C))) * 5];
    e = ((BgiT *) (((*((u16 *) (o + 0x13A))) * 0x18) + ((s32) D_800BD2C0_b[id].b)))->data + ((D_800BD2C0_b[id].n * new_var) * 3);
    sc = ((BgiT *) (((*((u16 *) (o + 0x13A))) * 0x18) + ((s32) D_800BD2C0_b[id].b)))->scale;
    out[0] = (e[(idx * 3) + 0] - ((BgiT *) (((*((u16 *) (o + 0x13A))) * 0x18) + ((s32) D_800BD2C0_b[id].b)))->v[0]) * sc;
    out[1] = (e[(idx * 3) + 1] - ((BgiT *) (((*((u16 *) (o + 0x13A))) * 0x18) + ((s32) D_800BD2C0_b[id].b)))->v[1]) * sc;
    out[2] = (e[(idx * 3) + 2] - ((BgiT *) (((*((u16 *) (o + 0x13A))) * 0x18) + ((s32) D_800BD2C0_b[id].b)))->v[2]) * sc;
    ((void (*)(f32 *, void *, f32 *)) mtx_mul_vec3)(out, o + 0x40, out);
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

void obj_set_tint(u8 *o, u8 r, u8 g, u8 b) {
    f32 fr, fg, fb;

    if (o[0x150] == 0) {
        fr = r * 0.4f;
        fg = g * 0.4f;
        fb = b * 0.4f;
        *(u32 *)(o + 0x144) = ((u8)(u32)fr << 24) | ((u8)(u32)fg << 16) | ((u8)(u32)fb << 8);
        fr = r * 0.4f;
        fg = g * 0.4f;
        fb = b * 0.4f;
        *(u32 *)(o + 0x148) = ((u8)(u32)fr << 24) | ((u8)(u32)fg << 16) | ((u8)(u32)fb << 8);
        fr = r * 0.6f;
        fg = g * 0.6f;
        fb = b * 0.6f;
        *(u32 *)(o + 0x14C) = ((u8)(u32)fr << 24) | ((u8)(u32)fg << 16) | ((u8)(u32)fb << 8);
        o[0x150] = 1;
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
