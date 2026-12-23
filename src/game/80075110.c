#include "common.h"
#include "vec3f.h"
#include "levobj.h"
#include "level.h"
#include "player.h"

#include "m2c_macros.h"
void particle_add_sprite();
M2C_UNK particle_add_billboard(void *, s32, f32, f32, f32, s32);                    /* extern */
void timer_set_mode(u32);                                                           /* extern */
void *model_table_lookup(u16);                                                      /* extern */
M2C_UNK asset_load_temp(u16);                                                       /* extern */
void *asset_load_persistent(u16, M2C_UNK, void *);                                  /* extern */
M2C_UNK model_load(u16, M2C_UNK, M2C_UNK);                                          /* extern */
s32 obj_anim_set_state(s32, void *);                                                /* extern */
s32 obj_hit_handler(s32, s16, s16, s32);                                            /* extern */
s32 bossfight_drop_item(M2C_UNK, M2C_UNK);                                          /* extern */
f32 collision_get_liquid_y(f32, f32);                                                        /* extern */
f32 collision_get_floor(f32, f32, f32 *, f32 *, f32 *, M2C_UNK);                  /* extern */
M2C_UNK collision_world_to_obj(f32 *, M2C_UNK *, f32 *, f32, f32, f32);            /* extern */
f32 plane_get_y(f32, f32, f32 *, f32 *);                                   /* extern */
s32 collision_sphere_hits(f32 *, M2C_UNK, M2C_UNK, s16 *, s32, s32);                /* extern */
s32 collision_push_from_enemy(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32);                   /* extern */
M2C_UNK collision_sweep(M2C_UNK *, f32 *, f32 *, M2C_UNK, s32, s32, s32, s32);      /* extern */
f32 mtxf_project_x(M2C_UNK *, f32, f32, f32);                                       /* extern */
f32 mtxf_project_y(M2C_UNK *, f32, f32, f32);                                       /* extern */
M2C_UNK projectile_fire(s16, M2C_UNK, f32 *, f32 *, s32, f32, f32, f32, s32);       /* extern */
M2C_UNK enemy_spawn_explosion(s32);                                                     /* extern */
s32 obj_touches_player(f32 *, f32 *, f32 *, void *, f32 *);                       /* extern */
s32 projectile_check_hit(f32 *, M2C_UNK);                                             /* extern */
M2C_UNK obj_spawn_debris(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32);   /* extern */
void *obj_spawn(u32, s32, f32 *, f32, void *, u16);
s32 hud_element_is_visible(M2C_UNK);                                                     /* extern */
M2C_UNK player_get_flag(f32 *, M2C_UNK);                                            /* extern */
s32 player_add_health(f32 *, f32 *, M2C_UNK, void *, f32 *);                      /* extern */
M2C_UNK player_start_knockback(f32 *, f32, f32);                                           /* extern */
M2C_UNK player_hurt_bounce(f32 *, f32, M2C_UNK32, f32);                                /* extern */
s32 player_is_invulnerable(s32, f32 *, f32 *, void *, f32 *);                       /* extern */
M2C_UNK dyn_light_add(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, f32);           /* extern */
M2C_UNK trigger_fire(void *, s16, M2C_UNK, void *);                                 /* extern */
M2C_UNK levobj_run(void *, M2C_UNK, M2C_UNK);                               /* extern */
M2C_UNK sfx_replace_obj(M2C_UNK *, void *, void *);                                  /* extern */
M2C_UNK sfx_stop_owner(M2C_UNK *, void *, s32);                                       /* extern */
M2C_UNK sfx_stop_owner_all(M2C_UNK *, f32 *);                                         /* extern */
M2C_UNK sfx_play(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, f32 *, f32 *, s32);        /* extern */
M2C_UNK sfx_play_3d(s32, M2C_UNK *, M2C_UNK, s32, f32 *, f32 *, f32 *, f32 *, s32); /* extern */
M2C_UNK sfx_play_voice_line(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, s32, s32);         /* extern */
M2C_UNK sfx_stop_obj_id(M2C_UNK *, M2C_UNK, f32 *, M2C_UNK);                           /* extern */
M2C_UNK sfx_play_varied(M2C_UNK, f32 *, M2C_UNK, M2C_UNK);                          /* extern */
M2C_UNK mtxf_rotate_about_axis(f32 *, f32, f32, f32, f32);                                 /* extern */
f32 rand_float();                                                                   /* extern */
s32 rand_byte(s32, f32 *, f32 *, void *, f32 *);                                    /* extern */
f32 rand_signed_float(void);
M2C_UNK mtxf_rotate_axis(f32, s32, f32 *, f32 *, f32 *);    /* extern */
M2C_UNK mtxf_look_dir(f32 *, f32 *, f32 *, void *, f32 *);  /* extern */
M2C_UNK mtxf_mul(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* extern */
s32 mtx_get_elem(void *, M2C_UNK);                          /* extern */
M2C_UNK mtx_set_elem(void *, M2C_UNK, s32);                 /* extern */
M2C_UNK mtx_mul_vec3(s32, f32 *, f32 *, f32 *, f32 *);      /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *, void *);            /* extern */
f32 vec3_normalize(s32, f32 *, f32 *, void *, f32 *);       /* extern */
f32 sqrtf(f32);                                             /* extern */
M2C_UNK guMtxF2L(f32 *, void *);                            /* extern */
M2C_UNK memset();                                           /* extern */
s32 rand(u8, void *);                                       /* extern */
f64 sqrt(f64, s16, s16);                                    /* extern */
s32 obj_can_free(void *arg0, u16 arg1);                   /* static */
s32 obj_free(void *arg0, u16 arg1, s32 arg2);
void shadow_find_ground(f32 *arg0, f32 arg1, f32 arg2, f32 arg3, u8 arg4); /* static */
void obj_spawn_streak(s32 arg0, f32 *arg1, f32 *arg2);                   /* static */
extern s32 gWorldOffsetX;
extern s32 gWorldOffsetY;
extern s32 gWorldOffsetZ;
extern M2C_UNK gParticleModelIds;
extern M2C_UNK gParticleTexIds;
extern M2C_UNK gParticleTexIdsB;
extern s32 gObjNextSlot;
extern f32 gObjFrameTimer;
extern M2C_UNK D_800AEED0;
extern u16 gScreenWidth;
extern u16 gScreenHeight;
extern u8 gHiRes;
extern f32 gTimeScale;
extern f32 gFrameTimeScale;
extern s16 gViewportLowRes;
extern s16 gViewportHiRes;
extern M2C_UNK gTextureAtlas;
extern M2C_UNK gAnimVertices __asm__("gAnimInfo+0x18");
extern M2C_UNK gPlayerStateAnims;
extern M2C_UNK gCharShadowTable;
extern M2C_UNK D_800C2D90;
extern M2C_UNK D_800C2DD0;
extern M2C_UNK D_800C2DE4;
extern M2C_UNK gSfxPlayer;
extern M2C_UNK gSfxSlotObj;
extern f32 gObjListBuf;
extern f32 gObjMaxCoord;
extern M2C_UNK gWeaponTypeTurnRate;
extern f32 gProjMatrix;
extern f32 gCameraViewMatrix;
extern f32 gCameraMatrix;
extern f32 gCameraNegX;
extern f32 gCameraRightX;
extern s32 gCameraShake;
extern M2C_UNK D_800E9CFC;
extern s32 gCollisionObjs;
extern u16 gCollisionCellSize;
extern u16 gCollisionCellScale;
extern u16 gCollisionGridWidth;
extern u16 gCollisionGridDepth;
extern s32 gCollisionCells;

void obj_list_clear(LevelState *lv) {
    memset(&gObjListBuf, NULL, 0x2D58);
    lv->objPool = (SpawnedObjPool *)&gObjListBuf;
}

typedef struct {
    u8 p0[0x54];
    u16 x54;
    u8 x56;
    u8 p57[0xA8 - 0x57];
} OluObj;
typedef struct {
    u8 p0[0xC80];
    u16 count;
    u8 pC82[2];
    OluObj objs[1];
} OluLvl;
inline void obj_list_trim(u16 minId, u8 limit) {
    s32 i;
    SpawnedObj *o;

    for (i = 1; i < gCurLevel->objPool->count; i++) {
        o = (SpawnedObj *)(&((OluLvl *)gCurLevel->objPool)->objs[i]);
        if ((u8)obj_can_free(gCurLevel, (u16)i) && o->culled != 0) {
            if (o->age >= minId) {
                obj_free(gCurLevel, (u16)i, 0);
            }
            if (limit >= gCurLevel->objPool->count) {
                break;
            }
        }
    }
}

void obj_list_update(void) {
    u16 n;
    s32 i;
    SpawnedObj *o;
    u8 limit;

    if (gFrameTimeScale / 0.05f <= 19.0f) {
        n = 10;
        while ((gCurLevel->objPool->count > 25) & (n > 1)) {
            limit = 25;
            for (i = 1; i < gCurLevel->objPool->count; i++) {
                o = (SpawnedObj *)(&((OluLvl *)gCurLevel->objPool)->objs[i]);
                if ((u8)obj_can_free(gCurLevel, (u16)i) && o->culled != 0) {
                    if (o->age >= n) {
                        obj_free(gCurLevel, (u16)i, 0);
                    }
                    if (limit >= gCurLevel->objPool->count) {
                        break;
                    }
                }
            }
            n--;
        }
    }
}

typedef struct {
    f32 m[4][4];
} SpMtx;

typedef struct {
    /* 0x00 */ u32 flags;
    /* 0x04 */ SpMtx mtx;
    /* 0x44 */ s32 vel[3];
    /* 0x50 */ s32 x50;
    /* 0x54 */ s16 x54;
    /* 0x56 */ u8 x56;
    /* 0x58 */ s16 x58; s16 p5A;
    /* 0x5C */ s16 x5C;
    /* 0x60 */ union {
        SpMtx mtx;
        struct {
            s16 frame;
            s16 frames;
        } anim;
    } u;
    /* 0xA0 */ f32 scale;
    /* 0xA4 */ u16 owner;
    /* 0xA6 */ s8 xA6;
    /* 0xA7 */ s8 xA7;
} SpObj;

typedef struct {
    u8 p0[0xC80];
    u16 count;
    u8 pC82[2];
    SpObj objs[1];
} SpLvl;

typedef struct { s32 a, b, c; } OspV3;
void *obj_spawn(u32 type, s32 arg1_, f32 *pos, f32 scale_, void *vel, u16 owner_)
{
  u16 arg1 = arg1_; u16 owner = owner_;
  f32 scale = scale_;
  SpMtx m = *(SpMtx *)&D_800C2D90;
  SpawnedObjPool *lvl;
  SpObj *o;
  s32 i;
  s32 j;
  u16 n;
  u8 *hdr;
  s32 k; u16 t; s32 nn;
  if (scale == 0.0f)
  {
    scale = 1.0f;
  }
  lvl = gCurLevel->objPool;
  if (lvl == 0)
  {
    return 0;
  }
  t = ((SpLvl *)lvl)->count; nn = t;
  if (nn == 50)
  {
    i = gObjNextSlot + 1;
    if (i >= 50)
    {
      i = 1;
    }
    while (i != gObjNextSlot)
    {
      j = i;
      o = &((SpLvl *)lvl)->objs[j];
      i = j + 1;
      if (i >= 50)
      {
        i = 1;
      }
      if (((o->flags & 0x40000) >> 18) == 1)
      {
        i = gObjNextSlot;
      }
    }

    if ((++gObjNextSlot) == 50)
    {
      gObjNextSlot = 1;
    }
    while (!((u8) obj_free(gCurLevel, (u16) j, 0)))
    {
      j++;
      if (j >= 50)
      {
        j = 1;
      }
    }

    {
      register LevelState *g asm("a1") = gCurLevel;
      register SpawnedObjPool *L asm("a0") = g->objPool;
      n = ((SpLvl *)L)->count;
      ((SpLvl *)L)->count = n + 1;
      o = &((SpLvl *)g->objPool)->objs[n];
    }
  }
  else
  {
    ((SpLvl *)lvl)->count = t + 1;
    o = &((SpLvl *)gCurLevel->objPool)->objs[nn];
  }
  o->flags = type;
  if (!(type & 3))
  {
    o->u.mtx = m;
    o->scale = scale;
  }
  else
  {
    k = (type >> 19) & 0xFFC;
    ((void *(*)(u16, s32)) asset_load_persistent)(*((u16 *) (((u8 *) (&gParticleTexIds)) + k)), 0);
    if ((*((u16 *) (((u8 *) (&gParticleTexIdsB)) + k))) != 0)
    {
      asset_load_temp(*((u16 *) (((u8 *) (&gParticleTexIdsB)) + k)));
    }
    hdr = (u8 *) ((void *(*)(u16, s32)) asset_load_persistent)(*((u16 *) (((u8 *) (&gParticleTexIds)) + k)), 0);
    n = (hdr[8] * 2) / (hdr[9] * 2);
    o->u.anim.frame = 0;
    o->scale = scale;
    o->u.anim.frames = n;
  }
  if (pos != 0)
  {
    m.m[3][0] = pos[0];
    m.m[3][1] = pos[1];
    m.m[3][2] = pos[2];
  }
  if (vel != 0)
  {
    *((OspV3 *) o->vel) = *((OspV3 *) vel);
  }
  else
  {
    memset(o->vel, 0, sizeof(o->vel));
  }
  o->mtx = m;
  o->x58 = arg1;
  o->x54 = 0;
  o->x5C = 0;
  o->x50 = 0;
  o->owner = owner;
  o->x56 = 0;
  o->xA6 = -1;
  o->xA7 = -1;
  return o;
}

typedef struct {
    u8 p0[0xC0];
    u8 *slots;
} ObjOwnerF;
s32 obj_can_free(void *arg0, u16 i) {
    ObjOwnerF *o = arg0;
    s32 off = i * 0xA8;
    switch ((((u32 *)(o->slots + 0xC84 + off))[0] & 0x3FC) >> 2) {
        case 0x24:
        case 0x3A:
            return 0;
    }
    return 1;
}

typedef struct { u32 w0; u8 p4[0x58]; s16 x5C; u8 p5E[0x4A]; } OfSlot;
typedef struct { u8 p[0xC80]; u16 n; u16 pad; OfSlot s[1]; } OfPool;
typedef struct { u8 p[0xAE]; u16 cnt; u8 pB0[0x10]; } OfLv;
s32 obj_free(void *arg0, u16 i, s32 force) {
    ObjOwnerF *o = arg0;
    OfSlot *e;
    u8 ok;

    force &= 0xFF;

    if (force == 0) {
        u32 off = i * sizeof(OfSlot);
        switch ((((OfSlot *)(off + (u32)((OfPool *)o->slots)->s))->w0 & 0x3FC) >> 2) {
            case 0x24:
            case 0x3A:
                ok = 0;
                break;
            default:
                ok = 1;
                break;
        }
        if (ok == 0) {
            return 0;
        }
    }
    e = &((OfPool *)o->slots)->s[i];
    if (((e->w0 & 0x3FC) >> 2) == 0x32) {
        OfLv *lv = &*(OfLv *)&gCurLevel->enemies[e->x5C].chr;
        lv->cnt--;
    }
    sfx_stop_owner(&gSfxPlayer, e, force);
    { register OfPool *p asm("a2") = (OfPool *)o->slots; sfx_replace_obj(&gSfxPlayer, &p->s[p->n], &p->s[i]); }
    ((OfPool *)o->slots)->s[i] = ((OfPool *)o->slots)->s[--((OfPool *)o->slots)->n];
    return 1;
}

void obj_spawn_at(f32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 v[3];

    v[0] = arg0[13];
    v[1] = arg0[14];
    v[2] = arg0[15];
    ((void *(*)(s32, s32, f32 *, s32, s32, s32))obj_spawn)(arg1, arg2 & 0xFFFF, v, arg3, 0, 0);
}

const u32 rodata_800C2D90[] __asm__("D_800C2D90") = {
    0x3F800000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3F800000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3F800000,
};

const u32 rodata_800C2DD0[] __asm__("D_800C2DD0") = { 0x00000000, 0x3D4CCCCD, 0x3E19999A, 0x3E4CCCCD, 0x3EB33333 };

const u32 rodata_800C2DE4[] __asm__("D_800C2DE4") = {
    0x3F800000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3F800000, 0x00000000,
    0x00000000, 0xBF800000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00000000,
};

typedef struct {
    u32 flags;
    SpMtx mtx;
    Vec3f vel;
    s32 x50;
    u16 x54;
    u8 x56;
    u16 x58;
    u16 x5A;
    s16 x5C;
    union {
        SpMtx mtx;
        struct { u16 frame; u16 frames; } anim;
        Vec3f v;
    } u;
    f32 scale;
    s16 owner;
    u8 xA6;
    s8 xA7;
} OuO;
typedef struct { u8 p0[0xC80]; u16 count; OuO objs[1]; } OuS;
typedef struct { u8 *model; u8 p4[0x4C]; f32 lo, hi; u8 p58[0xC0 - 0x58]; } OuE;
typedef struct { u8 p0[0xC0]; OuS *slots; u8 pC4[0x44]; OuE *en; u8 p10C[0x250 - 0x10C]; s32 x250; } OuL;
typedef struct { u8 p0[0x18]; s32 mode; u16 hit; u8 *obj[50]; Vec3f n[62]; f32 pad[2]; } OuR;
typedef struct { u8 p0[0x10]; u8 hit; SpMtx m; s32 x54; } OuW;
#define OPOS(o) (*(Vec3f *)(o)->mtx.m[3])
#define OROW(o, i) (*(Vec3f *)(o)->mtx.m[i])
#define PL ((u8 *)gPlayer)
#define GL ((u8 *)gCurLevel)
#define OIDX ((OuO *)o - lv->slots->objs)
#define OSPR ((o->flags * 2) >> 22)
#define OFABS(x) __builtin_fabs((f64)(x))
#define F_NORM(v) ((f32 (*)(Vec3f *))vec3_normalize)(v)
#define F_LOOK(m, v) ((void (*)(void *, Vec3f *))mtxf_look_dir)(m, v)
#define F_ROT(a, ax, m) ((void (*)(f32, s32, SpMtx *))mtxf_rotate_axis)(a, ax, m)
#define F_MUL(a, b, c) ((void (*)(void *, void *, void *))mtxf_mul)(a, b, c)
#define F_SPAWN(t, a, p, s, v, w) ((OuO *(*)(u32, s32, void *, f32, void *, s32))obj_spawn)(t, a, p, s, v, w)
#define F_COLLECT(n) ((u8 (*)(u8 *, s32))player_add_health)(PL, n)
#define F_PSFX(a, b, c) ((void (*)(u8 *, f32, f32, f32))player_hurt_bounce)(PL, a, b, c)
#define F_INVUL() ((u8 (*)(u8 *))player_is_invulnerable)(PL)
#define F_HITP(x, z) ((void (*)(u8 *, f32, f32))player_start_knockback)(PL, x, z)
#define F_RANDOM(o) ((void (*)(s32, void *, s32, s32))sfx_play_varied)(1, o, 4, 0)
#define F_SFX(id, v, p, o, f) ((void (*)(void *, s32, s32, s32, void *, s32))sfx_play)(&gSfxPlayer, id, v, p, o, f)
#define F_SFX3(id, v, p, a, b, o, f) ((void (*)(void *, s32, s32, s32, void *, void *, void *, s32))sfx_play_3d)(&gSfxPlayer, id, v, p, a, b, o, f)
#define F_DEBRIS(a, b, c, d, s) ((void (*)(s32, s32, s32, s32, f32, f32, f32, f32))obj_spawn_debris)(a, b, c, d, OPOS(o).x, OPOS(o).y, OPOS(o).z, s)
#define F_RESOLVE(p, a, r) ((s32 (*)(void *, s32, f32, s32, s32))collision_push_from_enemy)(p, a, r, 0, 0)
#define F_OHIT(a, b, c, d) ((u8 (*)(s32, s16, s16, u16))obj_hit_handler)(a, b, c, d)
#define F_SPHERE(x, z, p, q) ((f32 (*)(f32, f32, void *, void *))collision_get_floor)(x, z, p, q)
#define F_MOVES(p, r, a, q, b, c) ((u8 (*)(void *, f32, s32, void *, s32, s32))collision_sphere_hits)(p, r, a, q, b, c)
#define F_RSF() rand_signed_float()
#define F_RB() ((u8 (*)(void))rand_byte)()
#define F_STOPALL(o) ((void (*)(void *, void *))sfx_stop_owner_all)(&gSfxPlayer, o)
#define F_TIMER(n) ((void (*)(s32))timer_set_mode)(n)
#define F_PUSH(o) ((u8 (*)(OuO *))obj_touches_player)(o)
#define F_SFXAT(id) ((void (*)(void *, s32, s32, s32, void *, s32, s32))sfx_play_voice_line)(&gSfxPlayer, id, 0x7F, 0x64, &gCameraMatrix, 0, 1)
extern u8 OUCNT asm("D_800AEED0");
extern u8 OUCNT1 asm("D_800AEED0+1");
#define OCAM (*(SpMtx *)&gCameraRightX).m
typedef struct { f32 f[5]; } OuT5;
#define OUHOME(v, d, k)                                                                                                \
    if (((v) > 0.0f && (d) < 0.0f) || ((v) < 0.0f && (d) > 0.0f)) {                                                    \
        (v) *= (k);                                                                                                    \
    }
#define CAMDIR(v)                                                                                                      \
    v.x = -OCAM[0][2];                                                                                                 \
    v.y = -OCAM[1][2];                                                                                                 \
    v.z = -OCAM[2][2]
#define OUBASIS(o)                                                                                                     \
    (o)->mtx.m[0][0] = OCAM[0][0];                                                                                     \
    (o)->mtx.m[1][0] = OCAM[0][1];                                                                                     \
    (o)->mtx.m[2][0] = OCAM[0][2];                                                                                     \
    (o)->mtx.m[0][1] = OCAM[1][0];                                                                                     \
    (o)->mtx.m[1][1] = OCAM[1][1];                                                                                     \
    (o)->mtx.m[2][1] = OCAM[1][2];                                                                                     \
    (o)->mtx.m[0][2] = OCAM[2][0];                                                                                     \
    (o)->mtx.m[1][2] = OCAM[2][1];                                                                                     \
    (o)->mtx.m[2][2] = OCAM[2][2]
#define OUABS(x) ((x) < 0 ? -(x) : (x))
#define F_PVEL(a, b) ((u8 (*)(s32, s32))bossfight_drop_item)(a, b)
#define F_HIT(o, n) ((u8 (*)(OuO *, s32))projectile_check_hit)(o, n)
#define F_CADD(x, z) ((f32 (*)(f32, f32))collision_get_liquid_y)(x, z)
#define F_GLOW(p, a, b, c, d, e) ((void (*)(void *, s32, s32, s32, s32, f32))dyn_light_add)(p, a, b, c, d, e)
#define F_ALIVE(e) ((u8 (*)(OuE *))obj_anim_set_state)(e)
#define F_DEBRIS5(a, b, c, d, s) ((void (*)(s32, s32, s32, s32, f32, f32, f32, f32))obj_spawn_debris)(a, b, c, d, OPOS(o).x, OPOS(o).y + 5.0f, OPOS(o).z, s)
#define OUTGT (**(u8 ***)*(u8 ****)(PL + 0x48C))
typedef struct { s32 cnt; u8 p[0x14]; } OuCt;
typedef struct { u8 p[0x104]; OuCt ct[8]; } OuPl;
typedef struct { f32 turn; u16 dmg; u8 p[26]; } OuTn;
extern OuTn ouTn[] asm("gWeaponTypeTurnRate");
#define OUTURN(o) ouTn[(o)->x5A].turn
#define OUDOT(a, b) ((a).x * (b).x + (a).y * (b).y + (a).z * (b).z)
#define OUHOMED(o) ((o)->owner != -1 && ((o)->owner < 0 || !((o)->owner & 0x1000)))
#define OUSCALE(v, k) (v).x *= (k); (v).y *= (k); (v).z *= (k)
#define OUSTEER(o)                                                                                                     \
    (o)->vel.x += v1.x * OUTURN(o);                                                                                    \
    (o)->vel.y += v1.y * OUTURN(o);                                                                                    \
    (o)->vel.z += v1.z * OUTURN(o)
#define OUPLAYER(o)                                                                                                    \
    v1.x = (*(f32 *)((u8 *)gPlayer + 0x30)) - OPOS(o).x;                                                                                       \
    v1.y = (*(f32 *)((u8 *)gPlayer + 0x34)) + 4.0f - OPOS(o).y;                                                                                \
    v1.z = (*(f32 *)((u8 *)gPlayer + 0x38)) - OPOS(o).z
#define OUENEMY(o)                                                                                                     \
    {                                                                                                                  \
        u8 *md = lv->en[(o)->owner].model;                                                                             \
        v1.x = *(f32 *)(md + 0x70) - OPOS(o).x;                                                                        \
        v1.y = *(f32 *)(md + 0x74) + (lv->en[(o)->owner].lo + lv->en[(o)->owner].hi) * 0.5f - OPOS(o).y;               \
        v1.z = *(f32 *)(md + 0x78) - OPOS(o).z;                                                                        \
        if (!F_ALIVE(&lv->en[(o)->owner])) {                                                                           \
            (o)->owner = -1;                                                                                           \
        }                                                                                                              \
    }
#define F_MV(a, m, b) ((void (*)(Vec3f *, SpMtx *, Vec3f *))mtx_mul_vec3)(a, m, b)
#define F_RF() ((f32 (*)(void))rand_float)()
#define OUD (*(LevelObj **)(GL + 0xC))
static inline OuO *obj_spawn_scaled(u32 type, s32 life, void *pos, f32 scale, void *vel, s32 owner) {
    return F_SPAWN(type, life, pos, scale, vel, owner);
}
void obj_update_all(OuL *lv) {
    f32 gnd[3];
    Vec3f v1;
    Vec3f v2;
    SpMtx old;
    Vec3f s98;
    Vec3f sA8;
    OuR hit;
    Vec3f s490;
    Vec3f s4A0;
    Vec3f s4B0;
    OuW s4C0;
    Vec3f s518;
    SpMtx s528;
    SpMtx s568;
    Vec3f s5A8;
    s16 s5B8[4];
    Vec3f s5C0;
    SpMtx s5D0;
    f32 s610[5];
    Vec3f s628;
    SpMtx s638;
    Vec3f s678;
    OuR s688;
    Vec3f sA60;
    Vec3f sA70;
    SpMtx sA80;
    Vec3f sAC0;
    Vec3f sAD0;
    Vec3f sAE0;
    Vec3f sAF0;
    SpMtx sB00;
//DECLS
    s32 i;
    OuO *o;
    u8 kill;
    s32 spr;
    s32 j;
    f32 gy, ds, sp;
    u16 life;

    if (lv->slots != NULL) {
        obj_list_update();
        gObjFrameTimer += gTimeScale;
        gObjMaxCoord = 0.0f;
        for (i = 0; i < lv->slots->count; i++) {
            o = &lv->slots->objs[i];
            {
                s32 px = OPOS(o).x;
                s32 py = OPOS(o).y;
                s32 pz = OPOS(o).z;
                s32 dx = o->vel.x * gTimeScale;
                s32 dy = o->vel.y * gTimeScale;
                s32 dz = o->vel.z * gTimeScale;
                if (OUABS(px + dx) >= 0xBB9 || OUABS(py + dy) >= 0xBB9 || OUABS(pz + dz) >= 0xBB9) {
                    kill = 1;
                    goto end;
                }
            }
                kill = 0;
                old = o->mtx;
                OPOS(o).x += o->vel.x * gTimeScale;
                OPOS(o).y += o->vel.y * gTimeScale;
                OPOS(o).z += o->vel.z * gTimeScale;
                if (OFABS(OPOS(o).x) > OFABS(gObjMaxCoord)) {
                    gObjMaxCoord = OPOS(o).x;
                }
                if (OFABS(OPOS(o).y) > OFABS(gObjMaxCoord)) {
                    gObjMaxCoord = OPOS(o).y;
                }
                if (OFABS(OPOS(o).z) > OFABS(gObjMaxCoord)) {
                    gObjMaxCoord = OPOS(o).z;
                }
            if (gObjFrameTimer > 1.0f) {
                o->x54++;
                if (((u16)o->flags & 3) == 1 && o->x54 % (((o->flags & 0xFC00) >> 10) + 1) == 0) {
                    o->u.anim.frame++;
                    if (o->u.anim.frame >= o->u.anim.frames) {
                        if (!(*(u16 *)&o->flags & 3)) {
                            kill = 1;
                        }
                        o->u.anim.frame = 0;
                    }
                }
            } else if (o->x58 == 1) {
                if (o->x54 == 1) {
                    kill = 1;
                } else {
                    o->x54++;
                }
            }
            switch ((o->flags & 0x3FC) >> 2) {
            case 0x3F:
                v2.x = gPlayer->mtx[3][0];
                v2.y = gPlayer->mtx[3][1] + 5.0f;
                v2.z = gPlayer->mtx[3][2];
                switch (((u32)(lv->x250 + OIDX * 4) >> 3) & 3) {
                case 0:
                    v2.x += 7.0f;
                    if (gPlayer->mtx[0][0] < -0.2f) {
                        v2.y += 4.0f;
                    }
                    break;
                case 1:
                    v2.z += 7.0f;
                    if (gPlayer->mtx[0][2] < -0.2f) {
                        v2.y += 4.0f;
                    }
                    break;
                case 2:
                    v2.x -= 7.0f;
                    if (gPlayer->mtx[0][0] > 0.2f) {
                        v2.y += 4.0f;
                    }
                    break;
                case 3:
                    v2.z -= 7.0f;
                    if (gPlayer->mtx[0][2] > 0.2f) {
                        v2.y += 4.0f;
                    }
                    break;
                }
                v2.x -= OPOS(o).x;
                v2.y -= OPOS(o).y;
                v2.z -= OPOS(o).z;
                F_NORM(&v2);
                OUHOME(o->vel.x, v2.x, 0.9f);
                OUHOME(o->vel.y, v2.y, 0.9f);
                OUHOME(o->vel.z, v2.z, 0.9f);
                if (o->x5C == 0) {
                    o->vel.x += v2.x * 0.05f;
                    o->vel.y += v2.y * 0.05f;
                    o->vel.z += v2.z * 0.05f;
                    if (OFABS(v2.x) < 5.0 && OFABS(v2.y) < 5.0 && OFABS(v2.z) < 5.0) {
                        o->x5C = 1;
                    }
                } else {
                    o->vel.x += v2.x * 0.2f;
                    o->vel.y += v2.y * 0.2f;
                    o->vel.z += v2.z * 0.2f;
                }
                v1.x = o->mtx.m[2][0] * -3.0f - gPlayer->mtx[2][0];
                v1.y = o->mtx.m[2][1] * -3.0f - gPlayer->mtx[2][1];
                v1.z = o->mtx.m[2][2] * -3.0f - gPlayer->mtx[2][2];
                F_LOOK(&o->mtx, &v1);
                if ((gPlayer->flags & 8) && !((lv->x250 + OIDX) & 1)) {
                    v1.x = o->mtx.m[0][0];
                    v1.y = o->mtx.m[0][1];
                    v1.z = o->mtx.m[0][2];
                    v2 = OPOS(o);
                    v2.x += v1.x * 3.0f;
                    v2.y += 1.0f;
                    v2.z += v1.z * 3.0f;
                    ((void (*)(s16, s32, Vec3f *, Vec3f *, s32, Vec3f, s32))projectile_fire)(gPlayer->unk284, -2, &v2, &v1, 1, o->vel, 0xFFFF);
                }
                break;
            case 0x3B: {
                u8 big;
                u8 done;
                f32 dot;

                if (o->flags == 0x0BE000EC && o->x54 == 2 && gObjFrameTimer > 1.0f) {
                    o->vel.x *= 2.0f;
                    o->vel.y *= 2.0f;
                    o->vel.z *= 2.0f;
                }
                s490 = OPOS(o);
                big = 0;
                if (o->x54 >= 3 && o->owner >= 0) {
                    big = gCurLevel->enemies[o->owner].chr->animSet->charType == 0x27;
                }
                if (o->owner == -2) {
                    if (__builtin_fabs((f64)(s490.x - gPlayer->mtx[3][0])) < 6.0 && __builtin_fabs((f64)(s490.y - (gPlayer->mtx[3][1] + 4.0f))) < 6.0 && __builtin_fabs((f64)(s490.z - gPlayer->mtx[3][2])) < 6.0 && !F_INVUL()) {
                        kill = 1;
                        if (F_COLLECT(-5)) {
                            F_PSFX(0.0f, 4.5f, 0.0f);
                        }
                    }
                } else if (big && OSPR != 0x5F) {
                    if (__builtin_fabs((f64)(s490.x - gPlayer->mtx[3][0])) < 10.0 && __builtin_fabs((f64)(s490.y - (gPlayer->mtx[3][1] + 4.0f))) < 10.0 && __builtin_fabs((f64)(s490.z - gPlayer->mtx[3][2])) < 10.0) {
                        if (!F_INVUL() && F_COLLECT(-10)) {
                            F_PSFX(0.0f, 4.5f, 0.0f);
                        }
                        kill = 1;
                    }
                }
                if ((big != 0) | (OSPR == 0x5F)) {
                    s32 h = F_RESOLVE(&s490, 0, 1.0f);
                    if (h != 0) {
                        if (F_OHIT(h, -((s16 *)&gWeaponTypeTurnRate)[o->x5A * 16 + 2], o->x5A, OIDX)) {
                            kill = 1;
                        }
                    }
                }
                s490.x -= o->vel.x;
                s490.y -= o->vel.y;
                s490.z -= o->vel.z;
                s4A0 = OPOS(o);
                hit.mode = 2;
                ((void (*)(OuR *, Vec3f *, Vec3f *, f32, s32, s32, s32, s32))collision_sweep)(&hit, &OPOS(o), &s490, 2.0f, 0, 1, 0, 0);
                done = 0;
                if (hit.hit != 0) {
                    for (j = 0; j < hit.hit; j++) {
                        if (!done && (hit.obj[j] == NULL || (*(u16 *)(hit.obj[j] + 0xC8) & 4))) {
                            s4B0 = hit.n[j];
                            if (s4B0.x == 0.0f && s4B0.z == 0.0f && s4B0.y == 0.0f) {
                                continue;
                            }
                            dot = s4B0.x * o->vel.x + s4B0.y * o->vel.y + s4B0.z * o->vel.z;
                            o->vel.x -= 2.0f * s4B0.x * dot;
                            o->vel.y -= 2.0f * s4B0.y * dot;
                            o->vel.z -= 2.0f * s4B0.z * dot;
                            o->x5C++;
                            if (o->x5C == 7 || (o->x5C == 4 && o->owner == -2)) {
                                kill = 1;
                            }
                            F_SFX(0x98, 0x7F, 0x64, o, 4);
                            done = 1;
                            F_DEBRIS(0, 10, 10, 0x09050805, 0.5f);
                        }
                        if (hit.obj[j] != NULL) {
                            u16 *tr = *(u16 **)(hit.obj[j] + 0x1C);
                            if (tr != NULL) {
                                if (((tr[0] == 0x15) | (tr[0] == 0x45)) || tr[0] == 0x58) {
                                    tr[5] = 10;
                                    ((void (*)(void *, s32, s32))levobj_run)(hit.obj[j], 0, 1);
                                }
                            }
                        }
                    }
                }
                F_LOOK(&o->mtx, &o->vel);
                break;
            }
            case 0x3D: {
                f32 dx, dy, dz;
                s32 ay;
                f32 d2;

v2.x = OPOS(o).x;
v2.y = OPOS(o).y;
v2.z = OPOS(o).z;
                if (__builtin_abs((s32)OPOS(o).y) > 3000.0f) {
                    kill = 1;
                    break;
                }
                dx = gPlayer->mtx[3][0] - OPOS(o).x;
                dy = gPlayer->mtx[3][1] - OPOS(o).y;
                dz = gPlayer->mtx[3][2] - OPOS(o).z;
                d2 = dx * dx + dy * dy + dz * dz;
                if (o->x5C == 3) {
                    if (o->x54 >= o->owner) {
                        F_SPAWN(0x08C904AC, 2, &v2, 40.0f, 0, 0);
                        F_RANDOM(o);
                        kill = 1;
                        if (d2 < 1200.0f && F_COLLECT(-10)) {
                            s4A0.x = gPlayer->mtx[3][0] - OPOS(o).x;
                            s4A0.y = 0.0f;
                            s4A0.z = gPlayer->mtx[3][2] - OPOS(o).z;
                            F_NORM(&s4A0);
                            F_HITP(2.0f * s4A0.x, 2.0f * s4A0.z);
                        }
                    }
                } else {
                    if (o->x5C == 0 && o->vel.y > 0.0f && o->vel.y < 0.3f) {
                        F_SFX3(0x257, 0x7F, 0x64, &gCameraViewMatrix, &v2, o, 4);
                    }
                    o->vel.y -= 0.3f;
                    gy = F_SPHERE(OPOS(o).x, OPOS(o).z, gnd, NULL);
                    if (OPOS(o).y - 3.0f < gy) {
                        o->x5C++;
                        F_SFX3(0x259, 0x7F, 0x64, &gCameraViewMatrix, &v2, o, 4);
                        if (o->x5C < 3) {
                            OPOS(o).y = gy + 3.0f;
                            o->vel.y *= -0.4f;
                            o->vel.x *= 0.4f;
                            o->vel.z *= 0.4f;
                        } else {
                            o->x54 = 0;
                            o->vel.x = 0.0f;
                            o->vel.y = 0.0f;
                            o->vel.z = 0.0f;
                            OPOS(o).y = gy + 3.0f;
                        }
                    }
                }
                sA8.x = OPOS(o).x + OCAM[0][0] * 1.8f;
                sA8.y = OPOS(o).y + 1.8f;
                sA8.z = OPOS(o).z + OCAM[2][0] * 1.8f;
                F_SPAWN(0x09250019, 1, &sA8, F_RSF() + 4.0f, 0, 0);
                OUBASIS(o);
                if (!kill & (d2 < 25.0f)) {
v2.x = OPOS(o).x;
v2.y = OPOS(o).y;
v2.z = OPOS(o).z;
                    F_SPAWN(0x08C904AC, 2, &v2, 40.0f, 0, 0);
                    F_RANDOM(o);
                    kill = 1;
                    if (F_COLLECT(-10)) {
                        s4A0.x = gPlayer->mtx[3][0] - OPOS(o).x;
                        s4A0.y = 0.0f;
                        s4A0.z = gPlayer->mtx[3][2] - OPOS(o).z;
                        F_NORM(&s4A0);
                        F_HITP(2.0f * s4A0.x, 2.0f * s4A0.z);
                    }
                }
                break;
            }
            case 0x3A: {
                f32 sc;

                v2 = OPOS(o);
                sc = 1.0f;
                if (OSPR < 0x5A) {
                    if (OSPR >= 0x55) {
                        sc = 2.0f;
                    }
                }
                memset(&s4C0, 0, 0x58);
                s4C0.m.m[0][0] = s4C0.m.m[1][1] = s4C0.m.m[2][2] = s4C0.m.m[3][3] = 1.0f;
                ((void (*)(OuW *, f32, f32, f32, s32))shadow_find_ground)(&s4C0, v2.x, v2.y, v2.z, 0);
                if (s4C0.hit != 0) {
                    F_SPAWN(0x02500840, 1, NULL, sc, NULL, 0)->mtx = s4C0.m;
                }
                v1.x = v2.x - gPlayer->mtx[3][0];
                v1.y = v2.y - (gPlayer->mtx[3][1] + 4.0f);
                v1.z = v2.z - gPlayer->mtx[3][2];
                gy = v1.x * v1.x + v1.z * v1.z + v1.y * v1.y;
                if (!(o->flags & 3)) {
                    F_MUL(&o->mtx, &o->u.mtx, &o->mtx);
                }
                if (gy < 16.0f && !((u8 (*)(s32))hud_element_is_visible)(7)) {
                    kill = 1;
                    if (o->owner != -1) {
                        F_SFX(0xC9, 0x7F, 0xA5, PL, 1);
                        ((void (*)(void *, s16, s32, void *))trigger_fire)(&gCurLevel->triggers, o->owner, 1, ((u8 *)gCurLevel));
                    }
                }
                break;
            }
            case 0x38:
                if (gObjFrameTimer > 1.0f) {
                    o->x5C++;
                }
                o->x54 = o->x5C;
                if (kill && o->x5C < o->x58) {
                    kill = 0;
                    o->u.anim.frame = o->u.anim.frames - 1;
                }
                break;
            case 0x32: {
                Enemy *e;
                f32 acc, lim;
                f32 rng;

                e = (Enemy *)((u8 *)&gCurLevel->enemies[o->x5C]);
                if (e->unkB0 < e->unkAE) {
                    kill = 1;
                }
                v2 = *(Vec3f *)&e->chr->mtx[3][0];
                s518.x = *(f32 *)(e->params + 0x18);
                s518.y = *(f32 *)(e->params + 0x1C);
                s518.z = *(f32 *)(e->params + 0x20);
                OPOS(o).x += s518.x;
                OPOS(o).y += s518.y;
                OPOS(o).z += s518.z;
                v2.x = (v2.x - OPOS(o).x) + F_RSF();
                v2.y = ((v2.y + 4.0f) - OPOS(o).y) + F_RSF();
                v2.z = (v2.z - OPOS(o).z) + F_RSF();
                if (!(F_RB() & 0x1F)) {
                    o->vel.x = -o->vel.x;
                    o->vel.y = -o->vel.y;
                    o->vel.z = -o->vel.z;
                }
                if (e->state == 4) {
                    rng = 8.0f;
                    acc = 0.5f;
                    lim = 2.0f;
                } else {
                    rng = 8.0f;
                    acc = 0.05f;
                    lim = 1.0f;
                }
                if (OFABS(v2.x) > rng || OFABS(v2.y) > rng || OFABS(v2.z) > rng) {
                    v2.x *= 2.0f;
                    v2.y *= 2.0f;
                    v2.z *= 2.0f;
                }
                o->vel.x += v2.x * acc;
                o->vel.y += v2.y * acc;
                o->vel.z += v2.z * acc;
                if (OFABS(o->vel.x) > lim) {
                    o->vel.x *= 0.7f;
                }
                if (OFABS(o->vel.y) > lim) {
                    o->vel.y *= 0.7f;
                }
                if (OFABS(o->vel.z) > lim) {
                    o->vel.z *= 0.7f;
                }
                s4A0.x = o->vel.x + s518.x * 0.2f;
                s4A0.z = o->vel.z + s518.z * 0.2f;
                s4A0.y = 0.0f;
                F_LOOK(&o->mtx, &s4A0);
                break;
            }
            case 0x37:
                F_LOOK(&o->mtx, &o->vel);
                if (gPlayer->state != 0x10 && gPlayer->state != 0x11 &&
                    (gPlayer->state != 0x18 || gPlayer->aimPhase != 3)) {
                    f32 d;
                    d = __builtin_fabsf(OPOS(o).x - gPlayer->mtx[3][0]);
                    d += __builtin_fabsf(OPOS(o).y - (gPlayer->mtx[3][1] + 4.0f));
                    d += __builtin_fabsf(OPOS(o).z - gPlayer->mtx[3][2]);
                    if (d < 20.0f) {
                        F_COLLECT(-5);
                    }
                }
                break;
            case 0x2F:
                if (o->x54 == 5 && gObjFrameTimer > 1.0f) {
                    F_SFX(0x22B, 0x7F, 0x96, PL, 1);
                }
                CAMDIR(v1);
                F_LOOK(&o->mtx, &v1);
                F_ROT(o->x54 * 0.3f, 2, &s528);
                F_MUL(&o->mtx, &s528, &o->mtx);
                v2 = OPOS(o);
                v2.x -= v1.x;
                v2.y -= v1.y;
                v2.z -= v1.z;
                F_SPAWN(0x09250019, 1, &v2, o->scale * 1.6f, NULL, 0);
                if (((u8 (*)(OuO *, s32))projectile_check_hit)(o, 0xF) && o->x54 >= 3) {
                    kill = 1;
                }
                if (F_RB() & 1) {
                    v1 = o->vel;
                    v1.x = v1.x * 0.4f + F_RSF() * 0.2f;
                    v1.y = v1.y * 0.4f + F_RSF() * 0.2f + 0.5f;
                    v1.z = v1.z * 0.4f + F_RSF() * 0.2f;
                    v2.x -= 2.0f * v1.x;
                    v2.y += 2.0f * v1.y;
                    v2.z -= 2.0f * v1.z;
                    F_SPAWN((((F_RB() & 3) + 0x46) << 21) | 0x500C1, 0x14, &v2, 1.5f, &v1, 0);
                }
                break;
            case 0x30: {
                OuO *n;
                o->vel.y -= 0.05f;
                v2 = OPOS(o);
                CAMDIR(v1);
                v2.x += v1.x;
                v2.y += v1.y;
                v2.z += v1.z;
                n = F_SPAWN(0x08650018, 1, &v2, o->scale / 2.8f, NULL, 0);
                F_LOOK(&n->mtx, &v1);
                F_ROT(o->x54 * 0.3f, 2, &s568);
                F_MUL(&n->mtx, &s568, &n->mtx);
                break;
            }
            case 0x45:
                o->scale += 1.6f;
                CAMDIR(v1);
                F_LOOK(&o->mtx, &v1);
                break;
            case 0x43:
                CAMDIR(v1);
                F_LOOK(&o->mtx, &v1);
                o->vel.x += (o->x54 & 8) ? 0.1f : -0.1f;
                o->vel.z += ((o->x54 + 3) & 8) ? 0.1f : -0.1f;
                break;
            case 0x31: {
                OuO *n;
                CAMDIR(v1);
                o->vel.y -= 0.05f;
                v2 = OPOS(o);
                n = F_SPAWN(0x09050018, 1, &v2, o->scale, NULL, 0);
                F_LOOK(&n->mtx, &v1);
                break;
            }
            case 0x29:
                o->scale = 0.35f;
                gy = F_SPHERE(OPOS(o).x, OPOS(o).z, gnd, 0) + 2.2749999f;
                if (OPOS(o).y < gy) {
                    if (o->x5C == 0) {
                        if (-o->vel.y < gy - OPOS(o).y) {
                            o->x54 = o->x58 + 1;
                        } else {
                            OPOS(o).y = gy;
                            memset(&o->vel, 0, 0xC);
                            o->x5C = 1;
                            o->x54 = 0;
                            F_SFX(0x1F2, 0x7F, 0x64, o, 4);
                        }
                    }
                } else if (o->x5C == 0) {
                    o->vel.y -= 0.2f;
                }
                if (o->x5C == 1) {
                    OuO *n;
                    o->flags = (((o->x54 & 1) + 0x37) << 21) | 0xA4;
                    ds = F_RSF() + 3.0f;
                    s5A8.x = OPOS(o).x;
                    s5A8.y = OPOS(o).y;
                    s5A8.z = OPOS(o).z;
                    n = F_SPAWN(0x09250019, 1, &s5A8, ds, NULL, 0);
                    OPOS(n).y += 3.0f;
                    if (o->x54 >= 9) {
                        if ((gPlayer->mtx[3][0] - OPOS(o).x) * (gPlayer->mtx[3][0] - OPOS(o).x) +
                                (gPlayer->mtx[3][1] - OPOS(o).y) * (gPlayer->mtx[3][1] - OPOS(o).y) +
                                (gPlayer->mtx[3][2] - OPOS(o).z) * (gPlayer->mtx[3][2] - OPOS(o).z) < 100.0f) {
                            if (F_COLLECT(-0xA)) {
                                F_PSFX(0.0f, 4.5f, 0.0f);
                            }
                        }
                        F_STOPALL(o);
                        F_RANDOM(o);
                        s5A8.x = OPOS(o).x;
                        s5A8.y = OPOS(o).y;
                        s5A8.z = OPOS(o).z;
                        F_SPAWN(0x08C904AC, 2, &s5A8, 5.5f, NULL, 0);
                        kill = 1;
                        F_DEBRIS(0, 0x14, 0x28, 0x0CA50805, 1.0f);
                    }
                }
                break;
            case 0x28: {
                s32 fr = 0;
                s32 h;
                o->scale = 0.35f;
                gy = F_SPHERE(OPOS(o).x, OPOS(o).z, gnd, 0);
                if (o->x5C != 0) {
                    v2 = OPOS(o);
                    if (F_MOVES(&v2, 3.0f, 0, &o->x5A, 1, 2)) {
                        if (-o->vel.y < gy - OPOS(o).y) {
                            o->x54 = o->x58 + 1;
                        } else {
                            memset(&o->vel, 0, 0xC);
                            o->x5C = 0;
                            F_ROT(0.15f, 1, &o->u.mtx);
                        }
                    } else {
                        if (o->vel.y > -0.5f) {
                            o->vel.y -= 0.1f;
                        }
                        o->x5C = 1;
                    }
                }
                if (o->x5C == 0) {
                    F_MUL(&o->mtx, &o->u.mtx, &o->mtx);
                }
                if (o->x54 == 1) {
                    F_TIMER(1);
                } else if (o->x54 > o->x58 - 0x78 && o->x54 <= o->x58 - 0x50) {
                    F_TIMER(2);
                } else if (o->x54 > o->x58 - 0x50) {
                    OuO *n;
                    fr = o->x54 & 1;
                    ds = F_RSF() + 3.0f;
                    s5A8.x = OPOS(o).x;
                    s5A8.y = OPOS(o).y;
                    s5A8.z = OPOS(o).z;
                    n = F_SPAWN(0x09250019, 1, &s5A8, ds, NULL, 0);
                    OPOS(n).y += 3.0f;
                    F_SFX(0x1F2, 0x7F, 0x64, o, 4);
                    F_TIMER(0);
                }
                o->flags = ((fr + 0x37) << 21) | 0xA0;
                v2 = OPOS(o);
                h = F_RESOLVE(&v2, 0, 2.0f);
                if (h != 0) {
                    F_STOPALL(o);
                    F_TIMER(0);
                    if (o->x54 > o->x58 - 0x50) {
                        F_RANDOM(o);
                        if (F_OHIT(h, -0x14, 5, 2)) {
                            kill = 1;
                        }
                    } else {
                        if (F_OHIT(h, -0x14, 5, 1)) {
                            kill = 1;
                        }
                    }
                }
                if (o->x54 > o->x58) {
                    v2.x = OPOS(o).x;
                    v2.y = OPOS(o).y + 3.2250001f;
                    v2.z = OPOS(o).z;
                    s5B8[0] = 0x10;
                    F_MOVES(&v2, 9.0f, 1, s5B8, 0, 2);
                    F_TIMER(0);
                    F_STOPALL(o);
                    if ((gPlayer->mtx[3][0] - OPOS(o).x) * (gPlayer->mtx[3][0] - OPOS(o).x) +
                            (gPlayer->mtx[3][1] - OPOS(o).y) * (gPlayer->mtx[3][1] - OPOS(o).y) +
                            (gPlayer->mtx[3][2] - OPOS(o).z) * (gPlayer->mtx[3][2] - OPOS(o).z) < 100.0f) {
                        if (F_COLLECT(-0xA)) {
                            F_PSFX(0.0f, 4.5f, 0.0f);
                        }
                    }
                    F_RANDOM(o);
                    s5A8.x = OPOS(o).x;
                    s5A8.y = OPOS(o).y;
                    s5A8.z = OPOS(o).z;
                    F_SPAWN(0x08C904AC, 2, &s5A8, 5.5f, NULL, 0);
                    kill = 1;
                    F_DEBRIS(0, 0x14, 0x28, 0x0CA50805, 1.0f);
                }
                break;
            }
            case 0x27:
                OROW(o, 2).x *= 0.5f;
                OROW(o, 2).y *= 0.5f;
                OROW(o, 2).z *= 0.5f;
                OPOS(o).x -= OROW(o, 2).x * 0.5f;
                OPOS(o).y -= OROW(o, 2).y * 0.5f;
                OPOS(o).z -= OROW(o, 2).z * 0.5f;
                break;
            case 0x1D:
                if (o->x54 >= 0x15) {
                    v2.x = gPlayer->mtx[3][0] - OPOS(o).x;
                    v2.y = gPlayer->mtx[3][1] + 5.0f - OPOS(o).y;
                    v2.z = gPlayer->mtx[3][2] - OPOS(o).z;
                    F_NORM(&v2);
                    OUHOME(o->vel.x, v2.x, 0.75f);
                    OUHOME(o->vel.y, v2.y, 0.75f);
                    OUHOME(o->vel.z, v2.z, 0.75f);
                    o->vel.x += v2.x * 0.07f;
                    o->vel.y += v2.y * 0.07f;
                    o->vel.z += v2.z * 0.07f;
                }
                if (o->x54 >= 0xB && F_PUSH(o)) {
                    s5A8.x = OPOS(o).x;
                    s5A8.y = OPOS(o).y;
                    s5A8.z = OPOS(o).z;
                    F_SPAWN(0x07450071, 3, &s5A8, 5.0f, NULL, 0);
                    F_SFX(0xCD, 0x7F, 0x64, PL, 1);
                    kill = 1;
                    if (!(OUCNT & 3)) {
                        switch (OUCNT >> 2) {
                        case 0:
                            F_SFXAT(0x7D);
                            break;
                        case 1:
                            F_SFXAT(0x64);
                            break;
                        case 2:
                            F_SFXAT(0x8C);
                            break;
                        case 3:
                            F_SFXAT(0x8B);
                            OUCNT = 0;
                            break;
                        }
                    }
                    OUCNT++;
                    F_COLLECT(5);
                }
                break;
            case 0x20: {
                Enemy *e;
                spr = OSPR;
                switch (spr) {
                case 12:
                    spr = 13;
                    break;
                case 13:
                    spr = 44;
                    break;
                case 44:
                    spr = 45;
                    break;
                case 45:
                    spr = 46;
                    break;
                case 46:
                    spr = 12;
                    break;
                }
                o->flags = (spr << 21) | 0x110480;
                if (o->x54 >= 6) {
                    gy = (u16)((u16)(o->x54 / 5) % 10) * 0.05f + 0.8f;
                    v2.x = gPlayer->mtx[3][0] - OPOS(o).x;
                    v2.y = gPlayer->mtx[3][1] + 5.0f - OPOS(o).y;
                    v2.z = gPlayer->mtx[3][2] - OPOS(o).z;
                    F_NORM(&v2);
                    OUHOME(o->vel.x, v2.x, gy * 0.9f);
                    OUHOME(o->vel.y, v2.y, gy * 0.9f);
                    OUHOME(o->vel.z, v2.z, gy * 0.9f);
                    o->vel.x += v2.x * 0.025f * gy;
                    o->vel.y += v2.y * 0.025f * gy;
                    o->vel.z += v2.z * 0.03f * gy;
                    s518 = o->vel;
                    F_NORM(&s518);
                    OROW(o, 0).x = s518.x;
                    OROW(o, 0).y = s518.y;
                    OROW(o, 0).z = s518.z;
                    s5C0.x = s518.z;
                    s5C0.y = 0.0f;
                    s5C0.z = -s518.x;
                    F_NORM(&s5C0);
                    OROW(o, 2).x = s5C0.x;
                    OROW(o, 2).y = 0.0f;
                    OROW(o, 2).z = s5C0.z;
                    ((void (*)(Vec3f *, Vec3f *, Vec3f *))vec3_cross)(&s5A8, &s518, &s5C0);
                    OROW(o, 1).x = s5A8.x;
                    OROW(o, 1).y = s5A8.y;
                    OROW(o, 1).z = s5A8.z;
                }
                if (!(F_RB() & 7)) {
                    s5A8.x = OPOS(o).x;
                    s5A8.y = OPOS(o).y;
                    s5A8.z = OPOS(o).z;
                    F_SPAWN(0x2D0015, 0x19, &s5A8, 0.2f, NULL, 0);
                }
                if (F_PUSH(o)) {
                    kill = 1;
                    if (F_COLLECT(-5)) {
                        F_PSFX(0.0f, 4.5f, 0.0f);
                    }
                }
                gy = __builtin_fabs((f64)(OPOS(o).x - gCurLevel->objs[o->x5C].mtx[3][0] / 8.0f));
                gy = gy + __builtin_fabs((f64)(OPOS(o).z - gCurLevel->objs[o->x5C].mtx[3][2] / 8.0f));
                if (gy > 400.0f) {
                    kill = 1;
                }
                if (kill || o->x54 > o->x58) {
                    s5A8.x = OPOS(o).x;
                    s5A8.y = OPOS(o).y;
                    s5A8.z = OPOS(o).z;
                    F_SPAWN(0x07450071, 3, &s5A8, 3.0f, NULL, 0);
                    for (j = 0; j < 30; j++) {
                        v2.x = OPOS(o).x;
                        v2.y = OPOS(o).y;
                        v2.z = OPOS(o).z;
                        v1.x = F_RSF() * 0.2f;
                        v1.y = F_RSF() * 0.2f;
                        v1.z = F_RSF() * 0.2f;
{ s32 r;
life = F_RB() & 0xF; r = (u16)(life + 0x14);
F_SPAWN(0x2D0015, r, &v2, F_RSF() * 0.2f + 0.3f, &v1, 0); }
                    }
                }
                break;
            }
            case 0x1C:
                if (o->x54 == 2) {
                    o->scale *= 1.14f;
                } else if (o->x54 == 3) {
                    o->scale *= 0.482f;
                } else {
                    o->scale *= 0.7f;
                }
                break;
            case 0x23:
                if (o->x54 < 5) {
                    o->scale *= 1.1f;
                } else {
                    o->scale *= 0.8f;
                }
                break;
            case 0x1B: {
                s32 n;
                f32 a;
                if (o->vel.y > -0.3f) {
                    o->vel.y -= 0.05f;
                }
                *(OuT5 *)s610 = *(OuT5 *)&D_800C2DD0;
                n = o->x54 % 20;
                if (n >= 10) {
                    n = 0x13 - n;
                }
                if (n >= 5) {
                    F_ROT(-(0.8f - s610[9 - n]) + 0.4f, 0, &s5D0);
                } else {
                    F_ROT(-s610[n] + 0.4f, 0, &s5D0);
                }
                v1.x = OPOS(o).x;
                v1.y = OPOS(o).y;
                v1.z = OPOS(o).z;
                o->mtx = s5D0;
                F_ROT(-0.06f, 1, &s5D0);
                F_MUL(&o->u.mtx, &o->u.mtx, &s5D0);
                F_MUL(&o->mtx, &o->mtx, &o->u.mtx);
                OPOS(o).x = v1.x;
                OPOS(o).y = v1.y;
                OPOS(o).z = v1.z;
                break;
            }
            case 0x16:
                if (OSPR == 0x4C && F_RB() < 30) {
                    s5A8 = OPOS(o);
                    s5A8.x += F_RSF() * 3.0f;
                    s5A8.z += F_RSF() * 3.0f;
                    s5A8.y -= 1.0;
                    s628.x = 0.0f;
                    s628.y = 0.0f;
                    s628.z = 0.0f;
                    F_SPAWN(0x09C504D5, (F_RB() & 0xF) + 0xA, &s5A8, 0.5f, &s628, 0);
                }
            case 0x42:
                o->scale += (0.4f - o->x54 * 0.014f) * o->x5C * 0.1f;
                break;
            case 0x35:
                if (kill) {
                    s5A8.x = OPOS(o).x;
                    s5A8.y = OPOS(o).y;
                    s5A8.z = OPOS(o).z;
                    F_SPAWN(0x09E50419, 0xA, &s5A8, 5.0f, NULL, 0);
                }
                break;
            case 0x2A:
                OROW(o, 1).x = 0.0f;
                OROW(o, 1).y = 0.0f;
                OROW(o, 1).z = 1.0f;
                OROW(o, 2).x = 0.0f;
                OROW(o, 2).y = 1.0f;
                OROW(o, 2).z = 0.0f;
                o->scale = (1.0f - (4.0f - o->x54) / 16.0f) * o->x5C * 0.1f;
                break;
            case 0x44:
                o->scale += 0.05f;
                if (o->vel.y < 1.0f) {
                    o->vel.y += 0.05f;
                }
            case 0x2C:
            case 0x39:
                if (((o->flags & 0x3FC) >> 2) == 0x39) {
                    ds = o->x5C * 0.006f;
                } else {
                    ds = o->x5C * 0.05f;
                }
                v2.x = OPOS(o).x;
                v2.y = OPOS(o).y;
                v2.z = OPOS(o).z;
                F_ROT(ds, 2, &s638);
                F_MUL(&o->u.mtx, &o->u.mtx, &s638);
                o->mtx = o->u.mtx;
                s638.m[0][0] = OCAM[0][0];
                s638.m[1][0] = OCAM[0][1];
                s638.m[2][0] = OCAM[0][2];
                s638.m[0][1] = OCAM[1][0];
                s638.m[1][1] = OCAM[1][1];
                s638.m[2][1] = OCAM[1][2];
                s638.m[0][2] = OCAM[2][0];
                s638.m[1][2] = OCAM[2][1];
                s638.m[2][2] = OCAM[2][2];
                F_MUL(&o->mtx, &o->mtx, &s638);
                if (((o->flags & 0x3FC) >> 2) == 0x39) {
                    o->scale *= 1.03f;
                } else {
                    o->scale *= 1.01f;
                }
                OPOS(o).x = v2.x;
                OPOS(o).y = v2.y;
                OPOS(o).z = v2.z;
                o->vel.x *= 0.9f;
                o->vel.z *= 0.9f;
                break;
            case 0x2B:
                if (gObjFrameTimer >= 1.0f && o->x54 == 2) {
                    OuO *n;
                    v2 = OPOS(o);
                    F_SPAWN(0x0CC00019, 8, &v2, o->scale * 1.3f, NULL, 0);
                    v2.x -= OCAM[0][2];
                    v2.y -= OCAM[1][2];
                    v2.z -= OCAM[2][2];
                    n = F_SPAWN(0x088504A8, 4, &v2, 0.0f, NULL, 0);
                    n->x5C = o->scale * 12.5f;
                    o->x54 = 3;
                } else {
                    OUBASIS(o);
                    o->scale *= 0.8;
                    for (j = 0; j < 9; j++) {
                        OuO *n;
                        s32 life = (F_RB() & 0xF) + 0xA;
                        s5A8.x = OPOS(o).x;
                        s5A8.y = OPOS(o).y;
                        s5A8.z = OPOS(o).z;
                        n = obj_spawn_scaled(0x092D0805, life, &s5A8, 1.0f, NULL, 0);
                        n->vel.x = 2.0f * F_RSF();
                        n->vel.y = 2.0f * F_RSF() + 1.0f;
                        n->vel.z = 2.0f * F_RSF();
                    }
                }
                break;
            case 0x2E:
                o->vel.y -= 0.08f;
                o->vel.x *= 0.99f;
                o->vel.z *= 0.99f;
                o->scale = F_RSF() + 3.5f;
                break;
            case 0x17:
                o->vel.y -= 0.1f;
                gy = F_SPHERE(OPOS(o).x, OPOS(o).z, gnd, 0);
                if (OPOS(o).y < gy) {
                    OuO *n;
                    v2 = OPOS(o);
                    v2.y = gy + 0.1f;
                    kill = 1;
                    n = F_SPAWN(0x03650458, 0xA, &v2, 0.0f, NULL, 0);
                    n->x5C = o->x5C;
                }
                break;
            case 0x15:
                if (o->vel.y < 1.0f) {
                    o->vel.y += 0.05f;
                }
                o->scale += 0.05f;
                break;
            case 0x0:
                if (OSPR == 0x17) {
                    o->scale += 0.1f;
                } else {
                    o->scale += 0.05f;
                    if (o->vel.y < 1.0f) {
                        o->vel.y += 0.05f;
                    }
                }
                if ((OSPR == 7 || OSPR == 4 || OSPR == 0x17) && F_PUSH(o) && F_COLLECT(-0xA) && gPlayer->mode != 2) {
                    f32 sp = __builtin_fsqrt(gPlayer->vel.x * gPlayer->vel.x + gPlayer->vel.y * gPlayer->vel.y + gPlayer->vel.z * gPlayer->vel.z);
                    gPlayer->vel.x = 0.0f;
                    gPlayer->vel.y = 0.0f;
                    gPlayer->vel.z = 0.0f;
                    gPlayer->push.x = 0.0f;
                    gPlayer->push.y = 0.0f;
                    gPlayer->push.z = 0.0f;
                    s98.x = 2.0f * -gPlayer->moveDir.x * sp;
                    s98.y = 3.0f;
                    s98.z = 2.0f * -gPlayer->moveDir.z * sp;
                    gPlayer->speed = 0.0f;
                    gPlayer->targetSpeed = 0.0f;
                    F_PSFX(s98.x, s98.y, s98.z);
                }
                break;
            case 0x40: {
                if (OPOS(o).y < gy && gy < OPOS(o).y + 10.0f) {
                    OPOS(o).y = gy;
                }
                v2.x = OPOS(o).x + 2.0f * OROW(o, 2).x;
                v2.y = OPOS(o).y;
                v2.z = OPOS(o).z + 2.0f * OROW(o, 2).z;
                v1.x = v2.x - o->vel.x;
                v1.y = v2.y - o->vel.y;
                v1.z = v2.z - o->vel.z;
                if (OSPR != 0x5E) {
                    life = F_RB();
                    s5A8.x = OPOS(o).x;
                    s5A8.y = OPOS(o).y;
                    s5A8.z = OPOS(o).z;
                    obj_spawn_scaled(0x08AD04B0, (life & 0x1F) + 5, &s5A8, 2.0f, NULL, 0);
                    if (lv->x250 & 1) {
                        F_SPAWN(0x650471, 1, &v2, F_RSF() * 1.9f + 2.0f, NULL, 0);
                    } else {
                        F_SPAWN(0x650471, 1, &v2, 3.0f, NULL, 0);
                    }
                }
                sp = F_NORM(&o->vel);
                if (OUHOMED(o)) {
                    if (o->owner == -2) {
                        v1.x = gPlayer->bossFight->player->chr->mtx[3][0] - OPOS(o).x;
                        v1.y = gPlayer->bossFight->player->chr->mtx[3][1] + 4.0f - OPOS(o).y;
                        v1.z = gPlayer->bossFight->player->chr->mtx[3][2] - OPOS(o).z;
                    } else {
                        OUENEMY(o);
                    }
                    if (F_NORM(&v1) < 15.0f && (o->owner == -2) & (sp < 6.4f)) {
                        sp = 6.5f;
                        F_SFX(0xDF, 0x7F, 0x64, PL, 1);
                    }
                    if (OUDOT(OROW(o, 2), v1) < 0.1f) {
                        o->vel.x += v1.x * OUTURN(o) * gTimeScale;
                        o->vel.y += v1.y * OUTURN(o) * gTimeScale;
                        o->vel.z += v1.z * OUTURN(o) * gTimeScale;
                        F_NORM(&o->vel);
                    }
                }
                OUSCALE(o->vel, sp);
                F_LOOK(&o->mtx, &o->vel);
                if (F_HIT(o, 0x17)) {
                    kill = 1;
                }
                gy = F_SPHERE(OPOS(o).x, OPOS(o).z, gnd, 0) + 4.0f;
                if (kill || o->x54 > o->x58) {
                    if (OSPR != 0x5E) {
                        F_RANDOM(o);
                        s5A8.x = OPOS(o).x;
                        s5A8.y = OPOS(o).y;
                        s5A8.z = OPOS(o).z;
                        F_SPAWN(0x08C904AC, 1, &s5A8, 20.0f, NULL, 0);
                    } else {
                        F_SFX3(0x213, 0x64, 0x64, &gCameraMatrix, &OPOS(o), o, 4);
                        F_DEBRIS(0, 0x14, 0x14, 0x0C450805, 1.5f);
                    }
                    if (o->owner == -2) {
                        if (!F_PVEL(1, 2)) {
                            F_PVEL(0, 2);
                        }
                    } else {
                        if (!F_PVEL(0, 2)) {
                            F_PVEL(1, 2);
                        }
                    }
                }
                break;
            }
            case 0x13:
                o->vel.y -= 0.25f;
                break;
            case 0x2:
                if (o->x5C != 1) {
                    if (!(o->flags & 3) && (o->x54 < 0x1E || (o->x54 < 0x46 && !(o->x54 & 1)))) {
                        F_MUL(&o->mtx, &o->u.mtx, &o->mtx);
                    }
                    if (o->vel.y > -4.0f && o->x5C == 0) {
                        o->vel.y -= 0.3f;
                    }
                    if (o->vel.y < 0.0f) {
                        v1.x = OPOS(o).x;
                        v1.y = OPOS(o).y;
                        v1.z = OPOS(o).z;
                        if (F_MOVES(&v1, 0.5f, 0, NULL, 1, 2)) {
                            kill = 1;
                            o->vel.x = o->vel.y = o->vel.z = 0.0f;
                            o->x5C = 1;
                            OPOS(o).y += 1.0f;
                        }
                    }
                    if (!(o->flags & 3) && OSPR == 0x18 && (F_RB() & 1)) {
                        f32 sc = F_RSF() * 0.5f + 1.0f;
                        s5A8.x = OPOS(o).x;
                        s5A8.y = OPOS(o).y;
                        s5A8.z = OPOS(o).z;
                        F_SPAWN(0x08AD0510, 0xA, &s5A8, sc, NULL, 0);
                    }
                }
                break;
            case 0x11: {
                f32 x, y, z;
{ f32 a, b, c;
x = (OPOS(o).x - gCurLevel->objs[o->owner].mtx[3][0]) / 0.4f;
y = ((OPOS(o).y - gCurLevel->objs[o->owner].mtx[3][1]) - o->x54 * 0.1f) / 0.2f;
z = (OPOS(o).z - gCurLevel->objs[o->owner].mtx[3][2]) / 0.4f;
a = (z - x) * 16.0f * 0.007f; b = (x * z - y * 4.0f) * 0.007f; c = (-x * y + x * 40.0f - z) * 0.007f;
o->vel.x = 2.0f * (a * 0.2f); o->vel.y = b * 0.2f + 0.1f; o->vel.z = 2.0f * (c * 0.2f);
}
                break;
            }
            case 0x1:
                if (o->x5C != 1) {
                    if (!(o->flags & 3)) {
                        F_MUL(&o->mtx, &o->u.mtx, &o->mtx);
                    }
                    if (o->vel.y > -4.0f) {
                        o->vel.y -= 0.1f;
                    }
                    v1.x = OPOS(o).x;
                    v1.y = OPOS(o).y;
                    v1.z = OPOS(o).z;
                    o->scale *= 0.99f;
                }
                break;
            case 0x2D: {
                sp = F_NORM(&o->vel);
                OUPLAYER(o);
                F_NORM(&v1);
                if (OUDOT(o->vel, v1) > 0.8f) {
                    OUSTEER(o);
                    F_NORM(&o->vel);
                }
                OUSCALE(o->vel, sp);
                if (F_HIT(o, 9) && o->x54 >= 3) {
                    s628 = OPOS(o);
                    F_SFX3(0x212, 0x64, 0x64, &gCameraMatrix, &s628, o, 4);
                    kill = 1;
                }
                F_LOOK(&o->mtx, &o->vel);
                v2 = OPOS(o);
                v2.x -= OROW(o, 2).x * 3.0f;
                v2.y -= OROW(o, 2).y * 3.0f;
                v2.z -= OROW(o, 2).z * 3.0f;
                F_SPAWN(0x09610419, 1, &v2, o->scale * 1.5f, NULL, 0);
                break;
            }
            case 0x3E:
                switch (o->x54 & 3) {
                    case 0: o->flags = 0x0AA104F8; break;
                    case 1: o->flags = 0x0AC104F8; break;
                    case 2: o->flags = 0x0AE104F8; break;
                    case 3: o->flags = 0x0B0104F8; break;
                }
                if (o->x5C == 0) {
                    o->vel.y -= 0.3f;
                    gy = F_SPHERE(OPOS(o).x, OPOS(o).z, gnd, 0);
                    if (gy == -10000.0f && F_CADD(OPOS(o).x, OPOS(o).z) == -10000.0f) {
                                                F_DEBRIS5(0, 0xA, 0x28, 0x06450805, 1.5f);
                        kill = 1;
                        F_RANDOM(o);
                        break;
                    }
                    if (OPOS(o).y - 3.0f < gy) {
                        o->x54 = 0;
                        o->vel.y = 0.0f;
                        o->x5C++;
                        OPOS(o).y = gy + 3.0f;
                    }
                }
                s5A8 = OPOS(o);
                s5A8.x -= o->vel.x;
                s5A8.y -= o->vel.y;
                s5A8.z -= o->vel.z;
                v2 = OPOS(o);
                s688.mode = 2;
                ((void (*)(OuR *, Vec3f *, Vec3f *, f32, s32, s32, s32, s32))collision_sweep)(&s688, &OPOS(o), &s5A8, 1.75f, 0, 1, 0, 0);
                if (s688.hit != 0) {
                    u8 done = 0;
                    for (j = 0; j < s688.hit; j++) {
                        if (s688.obj[j] != NULL) {
                            u16 *tr = *(u16 **)(s688.obj[j] + 0x1C);
                            if (tr != NULL) {
                                if ((*tr == 0x15) | (*tr == 0x45)) {
                                    tr[5] = 0xA;
                                    ((void (*)(void *, s32, s32))levobj_run)(s688.obj[j], 0, 1);
                                }
                            }
                        }
                        if (!done && (s688.obj[j] == NULL || (*(u16 *)(s688.obj[j] + 0xC8) & 4))) {
                            f32 d;
                            s678 = s688.n[j];
                            d = OUDOT(s678, o->vel);
                            done = 1;
                            o->vel.x -= 2.0f * s678.x * d;
                            o->vel.z -= 2.0f * s678.z * d;
                        }
                    }
                }
                if (o->x5C == 1) {
                    sp = F_SPHERE(OPOS(o).x, OPOS(o).z, gnd, 0);
                    if (sp == -10000.0f) {
                                                F_DEBRIS5(0, 0xA, 0x28, 0x06450805, 1.5f);
                        kill = 1;
                        F_RANDOM(o);
                        break;
                    }
                    sp += 4.0f;
                    OPOS(o).y = sp;
                    F_LOOK(&o->mtx, &o->vel);
                    if (OUHOMED(o)) {
                        if (o->owner == -2) {
                            OUPLAYER(o);
                        } else {
                            OUENEMY(o);
                        }
                        F_NORM(&v1);
                        F_NORM(&o->vel);
                        OUSTEER(o);
                    }
                    F_NORM(&o->vel);
                    o->vel.x *= 3.0f;
                    o->vel.z *= 3.0f;
                }
                F_LOOK(&o->mtx, &o->vel);
                if (F_HIT(o, 0x16) && o->x54 >= 3) {
                    kill = 1;
                }
                if (kill || o->x54 == o->x58) {
                    F_DEBRIS5(0, 0xA, 0x28, 0x06450805, 1.5f);
                    F_RANDOM(o);
                }
                break;
            case 0x3: {
                if (OSPR == 0x50) {
                    if (o->x54 == 5) {
                        F_SFX(0x137, 0x7F, 0x64, PL, 1);
                    }
                    if (!(F_RB() & 3)) {
                        v2 = OPOS(o);
{ u16 r = F_RB();
r %= 20;
r = (u8)r;
F_SPAWN(0x6D006C, r + 0x1E, &v2, 0.75f, NULL, 0)->x54 = r;
}
                    }
                }
                if (OSPR == 0) {
                    v2.x = OPOS(o).x + 2.0f * OROW(o, 2).x;
                    v2.y = OPOS(o).y;
                    v2.z = OPOS(o).z + 2.0f * OROW(o, 2).z;
                    v1.x = v2.x - o->vel.x;
                    v1.y = v2.y - o->vel.y;
                    v1.z = v2.z - o->vel.z;
                    F_GLOW(&v2, 0xFF, 0xFF, 0xC8, 0, 10.0f);
                    if (lv->x250 & 1) {
                        F_SPAWN(0x650471, 1, &v2, F_RSF() * 1.9f + 2.0f, NULL, 0);
                    } else {
                        F_SPAWN(0x650471, 1, &v2, 3.0f, NULL, 0);
                    }
                    if (o->x54 >= 8) {
                        s32 life = (F_RB() & 0x1F) + 5;
                        sA60.x = OPOS(o).x;
                        sA60.y = OPOS(o).y;
                        sA60.z = OPOS(o).z;
                        F_SPAWN(0x08AD04B0, life, &sA60, 2.0f, NULL, 0);
                        if (o->owner == -2 || *(s32 *)(PL + 0x2F0) != 0x18) {
                            o->vel.x += (lv->x250 & 0xF) * 0.05f - 0.375f;
                            o->vel.z += ((lv->x250 + 4) & 0xF) * 0.05f - 0.375f;
                            if (o->x54 >= 0x15) {
                                o->vel.y += ((lv->x250 + 8) & 0xF) * 0.03f - 0.225f;
                            }
                        }
                    }
                }
                sp = F_NORM(&o->vel);
                if (OUHOMED(o)) {
                    if (o->owner == -2) {
                        OUPLAYER(o);
                    } else {
                        OUENEMY(o);
                    }
                    F_NORM(&v1);
                    if (OUDOT(OROW(o, 2), v1) < 0.1f) {
                        OUSTEER(o);
                        F_NORM(&o->vel);
                    }
                }
                if (o->x54 >= 4) {
                    if (sp < 5.0f) {
                        sp += 0.6f;
                    }
                }
                OUSCALE(o->vel, sp);
                F_LOOK(&o->mtx, &o->vel);
                if (F_HIT(o, 0) && o->x54 >= 3) {
                    kill = 1;
                }
                break;
            }
            case 0x5:
                if (o->vel.y < 0.5f) {
                    o->vel.y += 0.05f;
                }
                if (o->scale < 1.0f) {
                    o->scale += 0.05f;
                }
                o->vel.x += (F_RB() - 0x80) * 0.0005f;
                o->vel.y += (F_RB() - 0x80) * 0.0005f;
                o->vel.z += (F_RB() - 0x80) * 0.0005f;
                if (o->x54 > o->x58) {
                    sA60.x = OPOS(o).x;
                    sA60.y = OPOS(o).y;
                    sA60.z = OPOS(o).z;
                    F_SPAWN(0x450019, 1, &sA60, 1.0f, NULL, 0);
                }
                break;
            case 0x1F:
                gy = __builtin_fabsf(OPOS(o).x - (*(f32 *)((u8 *)gPlayer + 0x30)));
                gy += __builtin_fabsf(OPOS(o).y - ((*(f32 *)((u8 *)gPlayer + 0x34)) + 4.0f));
                gy += __builtin_fabsf(OPOS(o).z - (*(f32 *)((u8 *)gPlayer + 0x38)));
                o->vel.y -= 0.05f;
                if (gy < 5.0f) {
                    kill = 1;
                    if (F_COLLECT(-0xA)) {
                        F_PSFX(0.0f, 4.5f, 0.0f);
                    }
                    sA60.x = OPOS(o).x;
                    sA60.y = OPOS(o).y;
                    sA60.z = OPOS(o).z;
                    F_SPAWN(0x08350819, 6, &sA60, 4.0f, NULL, 0);
                } else if (OPOS(o).y < F_SPHERE(OPOS(o).x, OPOS(o).z, gnd, 0)) {
                    kill = 1;
                    sA60.x = OPOS(o).x;
                    sA60.y = OPOS(o).y;
                    sA60.z = OPOS(o).z;
                    F_SPAWN(0x08350819, 6, &sA60, 4.0f, NULL, 0);
                }
                break;
            case 0x26:
                F_LOOK(&o->mtx, &o->vel);
                if (F_HIT(o, 0) && o->x54 >= 3) {
                    kill = 1;
                    if (!(F_RB() & 3)) {
                        v2 = OPOS(o);
                        F_SPAWN(0x04640419, 0x1E, &v2, F_RSF() * 0.8f + 1.6f, NULL, 0);
                    }
                }
                break;
            case 0x25:
                if (o->flags == 0x200094) {
                    if (o->x54 == 1) {
                        o->x5C = 0;
                    }
                    if (o->x5C == 0) {
                        s678.x = OPOS(o).x - (*(f32 *)((u8 *)gPlayer + 0x30));
                        s678.y = OPOS(o).y - (*(f32 *)((u8 *)gPlayer + 0x34));
                        s678.z = OPOS(o).z - (*(f32 *)((u8 *)gPlayer + 0x38));
                        if (OUDOT(s678, s678) < 500.0f) {
                            switch (OUCNT1) {
                                case 0:
                                    F_SFX(0x67, 0x7F, 0x4B, PL, 1);
                                    OUCNT1 = 1;
                                    break;
                                case 1:
                                    F_SFX(0x68, 0x7F, 0x4B, PL, 1);
                                    OUCNT1 = 2;
                                    break;
                                case 2:
                                    F_SFX(0x69, 0x7F, 0x4B, PL, 1);
                                    OUCNT1 = 0;
                                    break;
                            }
                            o->x5C = 1;
                        }
                    }
                }
                F_LOOK(&o->mtx, &o->vel);
                if (F_HIT(o, 0) && o->x54 >= 3) {
                    kill = 1;
                }
                if (o->x54 > o->x58) {
                    sA60.x = OPOS(o).x;
                    sA60.y = OPOS(o).y;
                    sA60.z = OPOS(o).z;
                    F_SPAWN(0x07450071, 3, &sA60, 3.0f, NULL, 0);
                }
                break;
            case 0x3C:
                s678 = o->vel;
                F_NORM(&s678);
                ((void (*)(void *, f32, Vec3f))mtxf_rotate_about_axis)(&o->mtx, o->x54 * 0.5f, s678);
                if (F_HIT(o, 0) && o->x54 >= 3) {
                    sA60 = OPOS(o);
                    F_SFX3(0x212, 0x64, 0x64, &gCameraMatrix, &sA60, o, 4);
                    kill = 1;
                }
                break;
            case 0x4:
                F_LOOK(&o->mtx, &o->vel);
                if (F_HIT(o, 0) && o->x54 >= 3) {
                    kill = 1;
                }
                break;
            case 0x33:
                if (o->x54 == 1) {
                    o->x5C = 0;
                }
                if (o->x5C == 0) {
                    sA70.x = OPOS(o).x - (*(f32 *)((u8 *)gPlayer + 0x30));
                    sA70.y = OPOS(o).y - (*(f32 *)((u8 *)gPlayer + 0x34));
                    sA70.z = OPOS(o).z - (*(f32 *)((u8 *)gPlayer + 0x38));
                    if (OUDOT(sA70, sA70) < 500.0f) {
                        F_SFX(0xDF, 0x7F, 0x4B, PL, 1);
                        o->x5C = 1;
                    }
                }
                v2.x = OPOS(o).x + 2.0f * OROW(o, 2).x;
                v2.y = OPOS(o).y;
                v2.z = OPOS(o).z + 2.0f * OROW(o, 2).z;
                F_LOOK(&o->mtx, &o->vel);
                F_ROT(o->x54 * 0.1f, 2, &sA80);
                F_MUL(&o->mtx, &sA80, &o->mtx);
                if (F_HIT(o, 0) && o->x54 >= 3) {
                    kill = 1;
                }
                gy = F_SPHERE(OPOS(o).x, OPOS(o).z, gnd, 0);
                if (OPOS(o).y - 4.0f < gy) {
                    if (o->vel.y < -0.5f) {
                        F_SFX3(0x8A, 0x7F, 0x64, &gCameraViewMatrix, &v2, o, 4);
                    }
                    OPOS(o).y = gy + 4.0f;
                    gy = F_NORM(&o->vel);
                    o->vel.y = 0.0f;
                    F_NORM(&o->vel);
                    o->vel.x *= gy;
                    o->vel.z *= gy;
                }
                if (lv->x250 & 1) {
                    OuO *n = F_SPAWN(0x08AD04E4, 0x1E, &v2, 3.0f, NULL, 0);
                    n->x5C = (F_RB() & 0x11) - 3;
                }
                if (lv->x250 & 1) {
                    F_SPAWN(0x650471, 1, &v2, F_RSF() + 1.5f, NULL, 0);
                } else {
                    F_SPAWN(0x650471, 1, &v2, 2.0f, NULL, 0);
                }
                if (o->x54 >= o->x58) {
                    sAC0.x = OPOS(o).x;
                    sAC0.y = OPOS(o).y;
                    sAC0.z = OPOS(o).z;
                    F_SPAWN(0x07450071, 3, &sAC0, 3.0f, NULL, 0);
                }
                break;
            case 0x22:
                o->scale -= 0.4f;
                if (o->scale <= 0.4f) {
                    kill = 1;
                }
                break;
            case 0x21: {
                OuO *n;
                if (o->vel.y < 0.0f && OPOS(o).y <= (*(f32 *)((u8 *)gPlayer + 0x34)) + 5.0f) {
                    o->vel.y *= 0.9f;
                }
                F_LOOK(&o->mtx, &o->vel);
                if (F_HIT(o, -1) && o->x54 >= 3) {
                    kill = 1;
                }
                sAC0.x = OPOS(o).x;
                sAC0.y = OPOS(o).y;
                sAC0.z = OPOS(o).z;
                n = F_SPAWN(0x06140888, 0x14, &sAC0, 4.0f, NULL, 0);
                n->mtx = o->mtx;
                switch (o->x54 % 6) {
                    case 0: spr = 0x31; break;
                    case 1: spr = 0x32; break;
                    case 2: spr = 0x33; break;
                    case 3: spr = 0x34; break;
                    case 4: spr = 0x35; break;
                    case 5: spr = 0x30; break;
                }
                n->flags = (spr << 21) | 0x140888;
                break;
            }
            case 0x7: {
                u8 odd;
                *(s32 *)&gCameraShake = (o->x58 - o->x54) >> 2;
                sA70.x = OPOS(o).x + ((F_RB() & 0xF) - 7) * 0.4f;
                sA70.y = OPOS(o).y + ((F_RB() & 0xF) - 7) * 0.4f;
                sA70.z = OPOS(o).z + ((F_RB() & 0xF) - 7) * 0.4f;
                if (o->x54 == 1) {
                    F_SFX3(0x83, 0x7F, (u32)(F_RSF() * 40.0f + 100.0f), &gCameraViewMatrix, &sA70, o, 4);
                    F_GLOW(&sA70, 0xFF, 0xFF, 0xFF, 0xA, 10.0f);
                }
                F_SPAWN(0x650471, 0x14, &sA70, (F_RF() + 4.0f) * o->scale, NULL, 0);
                if (!(F_RB() & 1) && o->x54 < 7) {
                    sA70.x = OPOS(o).x;
                    sA70.y = OPOS(o).y;
                    sA70.z = OPOS(o).z;
                    if (odd & 1) {
                        sAC0.z = F_RSF() * 1.5f;
                        sAC0.x = F_RSF() * 1.5f;
                        sAC0.y = F_RSF() + 1.0f;
                        F_SPAWN(0xF40005, 0x1E, &sA70, o->scale * 0.4f, &sAC0, 0);
                        sAC0.z = F_RSF() * 1.5f;
                        sAC0.x = F_RSF() * 1.5f;
                        sAC0.y = F_RSF() + 1.0f;
                        F_SPAWN(0xE40005, 0x1E, &sA70, o->scale * 0.4f, &sAC0, 0);
                    } else {
                        sAC0.z = F_RSF();
                        sAC0.x = F_RSF();
                        sAC0.y = F_RSF() * 0.5f + 1.0f;
                        F_SPAWN(0xF40005, 0x1E, &sA70, (F_RF() * 0.5f + 0.75f) * o->scale, &sAC0, 0);
                        sAC0.z = F_RSF();
                        sAC0.x = F_RSF();
                        sAC0.y = F_RSF() * 0.5f + 1.0f;
                        F_SPAWN(0xE40005, 0x1E, &sA70, (F_RF() * 0.5f + 0.75f) * o->scale, &sAC0, 0);
                    }
                }
                break;
            }
            case 0x8:
                if (o->vel.y > 0.1f) {
                    o->vel.y *= 0.8f;
                }
                o->vel.x += o->vel.z * -0.3f;
                o->vel.z += o->vel.x * 0.3f;
                if (F_PUSH(o)) {
                    switch (OSPR) {
                        case 0xA:
                            ((void (*)(u8 *, s32))player_get_flag)(PL, 1);
                            break;
                        case 0xB:
                            F_COLLECT(0xA);
                            break;
                        case 0xC:
                            break;
                    }
                    kill = 1;
                }
                if ((kill != 0) | (o->x54 > o->x58)) {
                    sAC0.x = OPOS(o).x;
                    sAC0.y = OPOS(o).y;
                    sAC0.z = OPOS(o).z;
                    F_SPAWN(0xA40019, 5, &sAC0, 2.0f, NULL, 0);
                }
                break;
            case 0xA:
                OPOS(o).x = -(*(Vec3f *)&gCameraNegX).x;
                OPOS(o).y = -(*(Vec3f *)&gCameraNegX).y;
                OPOS(o).z = -(*(Vec3f *)&gCameraNegX).z;
                break;
            case 0xE: {
                u8 *md;
                OuO *n;
                v2.x = *(f32 *)(lv->en[o->x5C].model + 0x70);
                v2.y = *(f32 *)(lv->en[o->x5C].model + 0x74);
                v2.z = *(f32 *)(lv->en[o->x5C].model + 0x78);
                md = lv->en[o->x5C].model;
                if (*(f32 *)(md + 0x12C) <= 0.01f) {
                    *(s16 *)(md + 0x128) = 0;
                    F_SPAWN(0x07450071, 3, &v2, 9.0f, NULL, 0);
                    F_SFX3(0x230, 0x64, 0x64, &gCameraMatrix, &v2, o, 4);
                    kill = 1;
                    ((void (*)(OuE *))enemy_spawn_explosion)(&lv->en[o->x5C]);
                } else {
                    if (o->x54 < 3) {
                        *(f32 *)(md + 0x12C) += 0.2f;
                    } else if (o->x54 < 6) {
                        *(f32 *)(md + 0x12C) -= 0.2f;
                    } else {
                        *(f32 *)(md + 0x12C) -= 0.007f;
                    }
                    v1.x = v1.z = 0.0f;
                    v1.y = lv->en[o->x5C].hi / 10.0f;
                    n = F_SPAWN(0x03650458, 0xA, &v2, 2.0f, &v1, 0);
                    if (n != NULL) {
                        n->x5C = lv->en[o->x5C].hi;
                    }
                    switch (o->x54 % 6) {
                        case 0: spr = 0x3B; break;
                        case 1: spr = 0x3C; break;
                        case 2: spr = 0x3D; break;
                        case 3: spr = 0x3E; break;
                        case 4: spr = 0x3F; break;
                        case 5: spr = 0x40; break;
                    }
                    n->flags = (spr << 21) | 0x140858;
                }
                break;
            }
            case 0xD:
                if (o->x54 > o->x58 && o->x58 != 0) {
                    lv->en[o->x5C].model[0x12A] = 0;
                }
                if (OFABS((*(f32 *)((u8 *)gPlayer + 0x30)) - OPOS(o).x) < 20.0 && OFABS((*(f32 *)((u8 *)gPlayer + 0x34)) - OPOS(o).y) < 20.0 && OFABS((*(f32 *)((u8 *)gPlayer + 0x38)) - OPOS(o).z) < 20.0) {
                    *(s16 *)(lv->en[o->x5C].model + 0x128) = 0;
                    lv->en[o->x5C].model[0x12A] = 0;
                    obj_free(lv, i, 1);
                    i--;
                    v1.x = OPOS(o).x;
                    v1.y = OPOS(o).y;
                    v1.z = OPOS(o).z;
                    F_SPAWN(0x08C904AC, 2, &v1, 5.0f, NULL, 0);
                }
                break;
            case 0xC: {
                OuO *n;
                o->vel.x += F_RSF() * 0.1f;
                o->vel.z += F_RSF() * 0.1f;
                sAC0.x = OPOS(o).x;
                sAC0.y = OPOS(o).y;
                sAC0.z = OPOS(o).z;
                n = F_SPAWN(0x05C52819, 4, &sAC0, 1.0f, NULL, 0);
                n->u.anim.frame = F_RB() & 3;
                if (F_HIT(o, 4) && o->x54 >= 3) {
                    kill = 1;
                }
                break;
            }
            case 0x12: {
                u8 *md = lv->en[o->owner].model;
                OPOS(o).x = *(f32 *)(md + 0x70);
                OPOS(o).y = *(f32 *)(md + 0x74) + 12.5f;
                OPOS(o).z = *(f32 *)(md + 0x78);
                break;
            }
            case 0x14:
                if (o->x54 >= 0xB) {
                    if (o->x54 < 0xF) {
                        o->u.anim.frame = (o->x54 & 1) + 0xA;
                    } else {
                        o->u.anim.frame = o->x54 - 5;
                    }
                }
                break;
            case 0x18:
                F_MUL(&o->mtx, &o->u.mtx, &o->mtx);
                F_HIT(o, -1);
                break;
            case 0x19: {
                OuO *n;
                sAC0.x = OPOS(o).x;
                sAC0.y = OPOS(o).y;
                sAC0.z = OPOS(o).z;
                n = F_SPAWN(0x03650458, 0xF, &sAC0, 4.0f, NULL, 0);
                n->x5C = -8;
                switch (o->x54 % 6) {
                    case 0: spr = 0x3B; break;
                    case 1: spr = 0x3C; break;
                    case 2: spr = 0x3D; break;
                    case 3: spr = 0x3E; break;
                    case 4: spr = 0x3F; break;
                    case 5: spr = 0x40; break;
                }
                n->flags = (spr << 21) | 0x140858;
                F_LOOK(&n->mtx, &o->vel);
                break;
            }
            case 0x34:
                F_MUL(&o->mtx, &o->u.mtx, &o->mtx);
                o->scale *= 1.04f;
                break;
            case 0x24:
                sB00 = *(SpMtx *)&D_800C2DE4;
                sAF0.x = o->vel.x * gTimeScale * 0.5f;
                sAF0.y = o->vel.y * gTimeScale * 0.5f;
                sAF0.z = o->vel.z * gTimeScale * 0.5f;
                sAE0.x = 1.0f;
                sAE0.y = 0.0f;
                sAE0.z = 1.0f;
                F_MV(&sAE0, &old, &sAE0);
                sAE0.x -= sAF0.x;
                sAE0.y -= sAF0.y;
                sAE0.z -= sAF0.z;
                o->scale = 4.0f;
                v1.x = OPOS(o).x;
                v1.y = OPOS(o).y;
                v1.z = OPOS(o).z;
                o->mtx = sB00;
                F_ROT(-0.8f, 2, &sB00);
                F_MUL(&o->u.mtx, &o->u.mtx, &sB00);
                F_MUL(&o->mtx, &o->u.mtx, &o->mtx);
                if (o->x54 == 1) {
                    F_SFX3(0x153, 0x64, 0x64, &gCameraMatrix, &v1, o, 4);
                } else if (o->x54 >= 2) {
                    *(OuO **)((u8 *)&gSfxSlotObj + o->xA7 * 0x28) = o;
                }
                if (o->x54 >= 0x1F) {
                    sAC0.x = (*(f32 *)((u8 *)gPlayer + 0x30)) - v1.x;
                    sAC0.y = (*(f32 *)((u8 *)gPlayer + 0x34)) + 5.0f - v1.y;
                    sAC0.z = (*(f32 *)((u8 *)gPlayer + 0x38)) - v1.z;
                    if (F_NORM(&sAC0) < 4.0f) {
                        ((OuPl *)PL)->ct[*(s32 *)(PL + 0x27C)].cnt++;
                        F_SFX(0x154, 0x7F, 0x64, PL, 1);
                        kill = 1;
                        ((void (*)(void *, s32, void *, s32))sfx_stop_obj_id)(&gSfxPlayer, 0x153, o, 4);
                    }
                    OUHOME(o->vel.x, sAC0.x, 0.4f);
                    OUHOME(o->vel.y, sAC0.y, 0.4f);
                    OUHOME(o->vel.z, sAC0.z, 0.4f);
                    o->vel.x += sAC0.x * 0.1f;
                    o->vel.y += sAC0.y * 0.1f;
                    o->vel.z += sAC0.z * 0.1f;
                }
                OPOS(o).x = v1.x;
                OPOS(o).y = v1.y;
                OPOS(o).z = v1.z;
                if (F_HIT(o, 0) && o->x54 < 0x46) {
                    ((void (*)(void *, s32, s32))memset)(&o->vel, 0, 0xC);
                    o->x54 = 0x46;
                } else {
                    OPOS(o).x = v1.x;
                    OPOS(o).y = v1.y;
                    OPOS(o).z = v1.z;
                }
                sAD0.x = 1.0f;
                sAD0.y = 0.0f;
                sAD0.z = 1.0f;
                F_MV(&sAD0, &o->mtx, &sAD0);
                sAD0.x -= sAF0.x;
                sAD0.y -= sAF0.y;
                sAD0.z -= sAF0.z;
                sAD0.y += 1.0f;
                sAE0.y += 1.0f;
                ((void (*)(s32, Vec3f *, Vec3f *))obj_spawn_streak)(0x4B, &sAD0, &sAE0);
                break;
        default:
            break;
        }
    end:
        if ((o->x54 > o->x58 && o->x58 != 0) || kill || o->x56 != 0) {
            obj_free(lv, i, 1);
            i--;
        }
    }
    if (gObjFrameTimer > 1.0f) {
        gObjFrameTimer -= 1.0f;
    }
    }
}

typedef struct { f32 m[4][4]; } OdaM;
typedef struct {
    u32 b31 : 1;
    u32 spr : 10;
    u32 amode : 2;
    u32 cull : 1;
    u32 pad : 16;
    u32 kind : 2;
} OdaF;
typedef struct {
    OdaF f;
    OdaM m;
    u8 pad44[0x10];
    u16 t54;
    u8 culled;
    u8 pad57;
    u16 t58;
    u8 pad5A[3];
    u8 a5D;
    u8 pad5E[2];
    u16 frame;
    u8 pad62[0x3E];
    f32 scale;
    u8 padA4[4];
} OdaE;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } OdaVp;
extern u16 OdaMdl[] asm("gParticleModelIds");
extern u16 OdaTex[] asm("gParticleTexIds");
extern u16 OdaTex2[] asm("gParticleTexIdsB");
extern u8 OdaTI[] asm("gTextureAtlas");
extern OdaVp OdaVp0 asm("gViewportLowRes");
extern OdaVp OdaVp1 asm("gViewportHiRes");
extern OdaM OdaView asm("gProjMatrix");
extern OdaM OdaProj asm("gCameraViewMatrix");
extern f32 OdaPM[] asm("D_800E9CFC");
#define ODA_LV (*(u8 **)((u8 *)arg1 + 0xC0))
#define ODA_N (*(u16 *)(ODA_LV + 0xC80))
#define ODA_MUL8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) + 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
#define ODA_ALPHA(e)                                                                                                   \
    switch ((*(u32 *)(e) >> 19) & 3) {                                                                                \
        case 2:                                                                                                        \
            a = 0x80;                                                                                                  \
            break;                                                                                                     \
        case 0:                                                                                                        \
            a = 0xFF;                                                                                                  \
            break;                                                                                                     \
        case 1:                                                                                                        \
            a = 255.0f - ((f32)(e)->t54 / (f32)(e)->t58) * 255.0f;                                                     \
            break;                                                                                                     \
        case 3:                                                                                                        \
            a = (e)->a5D;                                                                                              \
            break;                                                                                                     \
    }
#define ODA_PROJ(vp)                                                                                                   \
    { f32 q = OdaView.m[0][0] * e->scale * 8.0f * w; \
    p[0] = sx * ((vp).vscale[0] / 4.0) + (vp).vtrans[0] / 4.0; \
    r = __builtin_fabs(q * ((vp).vscale[0] / 4.0)); \
    p[1] = sy * ((vp).vscale[1] / 4.0) + (vp).vtrans[1] / 4.0; }
void obj_draw_all(Gfx **arg0, LevelState *arg1) {
    OdaM m;
    OdaM v;
    f32 p[3];
    Gfx *g;
    u8 a;
    u32 area;
    s32 i;
    s32 pass;
    s32 last;
    u8 any;
    u8 xlu;
    u8 opq;
    u8 cur;
    OdaE *e;
    u32 spr;
    f32 sx, sy;

    area = 0;
    any = 0;
    xlu = 0;
    opq = 0;
    g = *arg0;
    gDPWord(g++, 0xE7000000, 0);
    gDPWord(g++, 0xB900031D, 0x553038);
    gDPWord(g++, 0xFC127E24, 0xFFFFF3F9);
    gDPWord(g++, 0xB6000000, 0x20000);
    cur = 0xFF;
    if (arg1->objPool == NULL) {
        return;
    }
    for (i = 0; i < arg1->objPool->count; i++) {
        u32 w;
        e = (OdaE *)(&arg1->objPool->objs[i].flags);
        w = *(u32 *)e;
        if ((w & 3) == 0) {
            spr = (w << 1) >> 22;
            if (spr == 0x12) {
                gDPWord(g++, 0xE7000000, 0);
                cur = 0xB0;
                a = 0xB0;
                gDPWord(g++, 0xFB000000, 0xB0);
            } else {
                ODA_ALPHA(e);
            }
            if (cur != a) {
                cur = a;
            }
            if ((spr != 0x6A) & (a != 0)) {
                m = e->m;
                ODA_MUL8(m.m[3][0]);
                ODA_MUL8(m.m[3][1]);
                ODA_MUL8(m.m[3][2]);
                if (({ u32 cu = (*(u32 *)e >> 18) & 1; cu; }) == 1) {
                    sy = mtxf_project_y(OdaPM, m.m[3][0], m.m[3][1], m.m[3][2]);
                    if ((sy < -1.2f) | (sy > 1.2f)) {
                        e->culled = 1;
                    } else {
                        sx = mtxf_project_x(OdaPM, m.m[3][0], m.m[3][1], m.m[3][2]);
                        if ((sx < -1.2f) | (sx > 1.2f)) {
                            e->culled = 1;
                        }
                    }
                    if (e->culled != 0) {
                        continue;
                    }
                }
                {
                    void *md;
                    u16 *mi;
                    if (e->scale != 1.0f) {
                        m.m[0][0] *= e->scale;
                        m.m[0][1] *= e->scale;
                        m.m[0][2] *= e->scale;
                        m.m[1][0] *= e->scale;
                        m.m[1][1] *= e->scale;
                        m.m[1][2] *= e->scale;
                        m.m[2][0] *= e->scale;
                        m.m[2][1] *= e->scale;
                        m.m[2][2] *= e->scale;
                    }
                    guMtxF2L((f32 *)&m, arg1->objPool->drawMtx[i]);
                    mtx_set_elem(arg1->objPool->drawMtx[i], 0xC, mtx_get_elem(arg1->objPool->drawMtx[i], 0xC) + gWorldOffsetX);
                    mtx_set_elem(arg1->objPool->drawMtx[i], 0xD, mtx_get_elem(arg1->objPool->drawMtx[i], 0xD) + gWorldOffsetY);
                    mtx_set_elem(arg1->objPool->drawMtx[i], 0xE, mtx_get_elem(arg1->objPool->drawMtx[i], 0xE) + gWorldOffsetZ);
                    mi = &OdaMdl[spr];
                    md = model_table_lookup(*mi);
                    if (*(void **)((u8 *)md + 0xC) == NULL) {
                        if (spr == 0x12) {
                            model_load(OdaMdl[0x12], 0, 4);
                        } else {
                            model_load(*mi, 0, 3);
                        }
                    }
                    if (((a != 0xFF) & (spr != 0x12)) || (*(u16 *)((u8 *)md + 8) & 0x2000)) {
                        particle_add_billboard(arg1->objPool->drawMtx[i], *(s32 *)(*(u8 **)((u8 *)md + 0xC) + 8), m.m[3][0],
                                               m.m[3][1], m.m[3][2], a);
                    } else {
                        gDPWord(g++, 0xFB000000, a);
                        gDPWord(g++, 0x01020040, (s32)arg1->objPool->drawMtx[i] - 0x80000000);
                        gDPWord(g++, 0x06000000, *(s32 *)(*(u8 **)((u8 *)md + 0xC) + 8));
                    }
                }
            }
            if (spr == 0x12) {
                gDPWord(g++, 0xB900031D, 0x553038);
                gDPWord(g++, 0xFC127E24, 0xFFFFF3F9);
            }
        } else {
            any = 1;
            if (OdaTex2[((w >> 21) & 0x3FF) * 2] != 0) {
                xlu = 1;
            } else {
                opq = 1;
            }
        }
    }
    gDPWord(g++, 0xE7000000, 0);
    if (any == 0) {
        { Gfx *w_ = g; asm("":"=r"(w_):"0"(w_)); gDPWord(w_, 0xFB000000, -1); }
    } else {
        gDPWord(g++, 0xBA001301, 0);
        gDPWord(g++, 0xB9000201, 4);
        gDPWord(g++, 0xFB000000, -1);
        pass = opq ^ 1;
        last = xlu;
        v = OdaView;
        v.m[3][2] = -v.m[3][2];
        ((void (*)(OdaM *, OdaM *, OdaM *))mtxf_mul)(&v, &OdaProj, &v);
        for (; pass <= last; pass++) {
            if (pass == 0) {
                gDPWord(g++, 0xFC12D225, 0xFFA7FFFF);
                gDPWord(g++, 0xB900031D, 0x504AD8);
            }
            for (i = 0; i < arg1->objPool->count; i++) {
                u32 w;
                e = (OdaE *)(&arg1->objPool->objs[i].flags);
                w = *(u32 *)e;
                if ((w & 3) == 1 && ((pass == 0 && OdaTex2[((w >> 21) & 0x3FF) * 2] == 0) ||
                                     (pass == 1 && OdaTex2[((w >> 21) & 0x3FF) * 2] != 0))) {
                    u8 *t;
                    s32 vis;
                    u32 sp = (*(u32 *)e << 1) >> 22;
                    t = OdaTI + (OdaTex[sp * 2] & 0x3FF) * 0xC;
                    vis = 1;
                    if (t != NULL && *(s32 *)(t + 4) != 0) {
                        u16 s;
                        f32 w;
                        s = t[9] * 2;
                        s = s * e->frame;
                        m = e->m;
                        p[0] = m.m[3][0];
                        p[1] = m.m[3][1];
                        p[2] = m.m[3][2];
                        ODA_MUL8(p[0]);
                        ODA_MUL8(p[1]);
                        ODA_MUL8(p[2]);
                        w = p[0] * v.m[0][3] + p[1] * v.m[1][3] + p[2] * v.m[2][3] + v.m[3][3];
                        if ((w > 0.1f) | (w < -0.1f)) {
                            f32 z;
                            sx = (p[0] * v.m[0][0] + p[1] * v.m[1][0] + p[2] * v.m[2][0] + v.m[3][0]);
                            z = (p[0] * v.m[0][2] + p[1] * v.m[1][2] + p[2] * v.m[2][2] + v.m[3][2]);
                            sy = (p[0] * v.m[0][1] + p[1] * v.m[1][1] + p[2] * v.m[2][1] + v.m[3][1]);
                            w = 1.0f / w;
                            sx = sx * w;
                            z = z * w;
                            sy = sy * w;
                            if ((z > 0.01f) & (z < 1.0f)) {
                                f32 r;
                                if (gHiRes != 0) {
                                    ODA_PROJ(OdaVp1);
                                } else {
                                    ODA_PROJ(OdaVp0);
                                }
                                if (r < 2000.0f && r + p[0] > 0.0f && p[0] - r < (f32)gScreenWidth && p[1] + r > 0.0f &&
                                    ((p[1] - r < (f32)gScreenHeight) & (r >= 1.0f))) {
                                    area = area + r * r;
                                    if (area > 40000) {
                                        area = area - r * r;
                                    } else {
                                        s32 x0, x1, y0, y1;
                                        f32 sc; s32 w9;
                                        vis = 0;
                                        ODA_ALPHA(e);
                                        if (cur != a) {
                                            if (pass == 0) {
                                                gDPWord(g++, 0xFB000000, a | ~0xFF);
                                            }
                                            cur = a;
                                        }
                                        { register f32 q0 asm("$f0");register f32 q1 asm("$f2"); q1 = p[1]; q0 = q1 - r; q1 = q1 + r; y0 = q0; y0 *= 4; asm(""); { s32 h = gScreenWidth; register f32 d asm("$f4");register f32 q asm("$f0");register f32 a0 asm("$f6");register f32 a1 asm("$f4"); d = p[0]; y1 = q1; asm("":"=r"(h):"0"(h),"r"(y1)); q = (f32)h - d; y1 *= 4; a0 = q - r; a1 = q + r; w9 = t[9] * 2; p[0] = q; x0 = a0; x0 *= 4;  x1 = a1; x1 *= 4; } }
                                        sc = ((f32)w9 * 0.5f) / r;
                                        if (pass == 0) {
asm(""::"r"(x0),"r"(x1));
                                            gDPWord(g++, 0xEE000000, (u32)(z * 32736.0f) << 16);
                                            gDPLoadTextureTile(g++, *(s32 *)(t + 4) - 0x80000000, G_IM_FMT_RGBA,
                                                               G_IM_SIZ_16b, (t[8] << 1), 0, s, 0, s + (t[9] << 1) - 1,
                                                               (t[9] << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
                                            gSPScisTextureRectangle(g++, x0, y0, x1, y1, 0, ((s << 5) - 0x10) & 0xFFFF,
                                                                    ((t[9] << 6) - 0x30) & 0xFFFF, sc * 1024.0f, -sc * 1024.0f);
                                        } else {
                                            ((void (*)(s16, u16, s32, s32, s32, s32, f32, f32, u8))particle_add_sprite)(sp, s, x0, x1, y0, y1, sc, z, a);
goto spr_done;
                                        }
spr_done:;
                                    }
                                }
                            }
                        }
                    }
                    if (vis == 1 && ({ u32 cu = (*(u32 *)e >> 18) & 1; cu; }) == 1) {
                        e->culled = 1;
                    }
                }
            }
        }
        { Gfx *x_ = g++; register Gfx *y_ asm("$5"); y_ = g; asm("":"=r"(y_):"0"(y_)); gDPWord(x_, 0xFB000000, -1); gDPWord(y_, 0xBA001301, 0x80000); }
    }
    g++;
    *arg0 = g;
}

typedef struct {
    f32 m[4][4];
} OwdMtx;
typedef struct {
    f32 y;
    u8 p4[0xC];
    u8 hit;
    u8 p11[3];
    OwdMtx m;
    f32 x54;
} OwdCol;
void obj_place_shadow(u8 *obj, f32 x, f32 y, f32 z) {
    OwdCol c;

    memset(&c, 0, sizeof(c));
    c.m.m[0][0] = c.m.m[1][1] = c.m.m[2][2] = c.m.m[3][3] = 1.0f;
    shadow_find_ground(&c, x, y, z, 1);
    if (c.hit == 0) {
        c.y = 1000.0f;
    }
    *(OwdMtx *)(obj + 4) = c.m;
    *(f32 *)(obj + 0xA0) = c.x54;
    *(f32 *)(obj + 0x38) = c.y;
}

#define OWC_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
typedef struct {
    s16 x, z;
} OwcS;
u8 obj_get_tri_height(LevelObj *o, f32 x, f32 z, f32 *out, f32 *h)
{
  OwcS q0;
  OwcS q1;
  OwcS q2;
  Vec3f e0;
  Vec3f e1;
  Vec3f n;
  Vec3f n2;
  Vec3f p;
  f32 dx;
  f32 dz;
  s32 i;
  u32 w;
  u8 *vt;
  s16 *v0;
  s16 *v1;
  s16 *v2;
  f32 d;
  s32 go;
  register s32 found asm("$23");
  s32 one;
  s32 pad[2];
  f32 zf;
  Vec3f *pn;
  if ((((x < o->worldMinX) || (o->worldMaxX < x)) || (z < o->worldMinZ)) || (o->worldMaxZ < z))
  {
    return 0;
  }
  dx = x - o->mtx[3][0];
  dz = z - o->mtx[3][2];
  x = (dx * o->mtx[0][0]) + (dz * o->mtx[0][2]);
  i = ((*((u16 *) (o->model + 2))) & 0x7FFF) - 1;
  z = (dx * o->mtx[2][0]) + (dz * o->mtx[2][2]);
  if (i >= 0) { zf = 0.0f; asm("":"=f"(zf):"0"(zf)); pn = &n; found = 0; one = 1; do {
    { u8 *q = o->model; s32 j = i << 2; u8 *t = *(u8 **)(q + 0x14); w = *(u32 *)(t + j); }
    vt = *((u8 **) (o->model + 0xC));
    v0 = (s16 *) (vt + ((w >> 22) * 0x10));
    q0.x = x - v0[0];
    q0.z = z - v0[2];
    v1 = (s16 *) (vt + ((w >> 8) & 0x3FF0));
    q1.x = x - v1[0];
    go = 2;
    v2 = (s16 *) (vt + ((w << go) & 0x3FF0));
    q1.z = z - v1[go];
    q2.x = x - v2[0];
    q2.z = z - v2[2];
    if (((((f32) ((q0.x * q1.z) - (q0.z * q1.x))) <= zf) && (((f32) ((q1.x * q2.z) - (q1.z * q2.x))) <= zf)) && (((f32) ((q2.x * q0.z) - (q2.z * q0.x))) <= zf))
    {
      e0.x = v1[0] - v0[0];
      e0.y = v1[1] - v0[1];
      e0.z = v1[2] - v0[2];
      if (e0.x != zf)
      {
        *((u16 *) (&e0.x)) = (((*((u16 *) (&e0.x))) & 0xFF80) - 0x180) | ((*((u16 *) (&e0.x))) & 0x7F);
      }
      ;
      if (e0.y != zf)
      {
        *((u16 *) (&e0.y)) = (((*((u16 *) (&e0.y))) & 0xFF80) - 0x180) | ((*((u16 *) (&e0.y))) & 0x7F);
      }
      ;
      if (e0.z != zf)
      {
        *((u16 *) (&e0.z)) = (((*((u16 *) (&e0.z))) & 0xFF80) - 0x180) | ((*((u16 *) (&e0.z))) & 0x7F);
      }
      ;
      e1.x = v2[0] - v0[0];
      e1.y = v2[1] - v0[1];
      e1.z = v2[2] - v0[2];
      if (e1.x != zf)
      {
        *((u16 *) (&e1.x)) = (((*((u16 *) (&e1.x))) & 0xFF80) - 0x180) | ((*((u16 *) (&e1.x))) & 0x7F);
      }
      ;
      if (e1.y != zf)
      {
        *((u16 *) (&e1.y)) = (((*((u16 *) (&e1.y))) & 0xFF80) - 0x180) | ((*((u16 *) (&e1.y))) & 0x7F);
      }
      ;
      if (e1.z != zf)
      {
        *((u16 *) (&e1.z)) = (((*((u16 *) (&e1.z))) & 0xFF80) - 0x180) | ((*((u16 *) (&e1.z))) & 0x7F);
      }
      ;
      ((void (*)(Vec3f *, Vec3f *, Vec3f *)) vec3_cross)(pn, &e0, &e1);
      ((f32 (*)(Vec3f *)) vec3_normalize)(pn);
      if (n.y > zf)
      {
        asm("");

        p.x = v0[0];
        p.y = v0[1];
        p.z = v0[2];
        d = ((f32 (*)(f32, f32, Vec3f *, Vec3f *)) plane_get_y)(x, z, pn, &p) + o->mtx[3][1];
        if (found)
        {
          goto nxt;
        }
        n2 = n;
        p.x = n.x;
        n.x = (p.x * o->mtx[0][0]) + (n.z * o->mtx[2][0]);
        n.z = (p.x * o->mtx[0][2]) + (n.z * o->mtx[2][2]);
        if (out != 0)
        {
          *((Vec3f *) out) = n;
        }
        if (h != 0)
        {
          *h = d;
        }
        return 1;
      }
    }
    nxt: i--;
  } while ((((u32)~i >> 31) & one) != 0); }

  return 0;
}

u8 obj_get_tri_height();
typedef struct { f32 v[3]; } OcwV3;
typedef struct { f32 h; u8 *e; s32 axis; s16 ea, eb; u8 hit; } OcwR0;
inline u8 obj_test_height(LevelObj *e, f32 x, f32 z, OcwV3 *out, OcwR0 *r) {
    OcwV3 pos;
    f32 h[2];
    if (((u8 (*)(u8 *, f32, f32, f32 *, f32 *))obj_get_tri_height)(e, x, z, (f32 *)&pos, h) && r->h < h[0]) {
        r->hit = 1;
        r->h = h[0];
        r->e = NULL;
        *out = pos;
        return 1;
    }
    return 0;
}

typedef struct { s16 a, b; } OcwS2;
#define CTS ((f32(*)(f32, f32, f32 *, u8 *))collision_get_floor)
#define MMV ((void (*)(f32 *, void *, f32 *))mtx_mul_vec3)
#define VN ((void (*)(f32 *))vec3_normalize)
#define VC ((void (*)(f32 *, f32 *, f32 *))vec3_cross)
#define CTT ((void (*)(u8 *, void *, f32 *, f32, f32, f32))collision_world_to_obj)
typedef struct CadN {
    u16 id;
    u16 pad;
    struct CadN *next;
} CadN;
typedef struct {
    CadN *head;
    u8 p[20];
} CadC;
typedef struct {
    f32 h;
    u8 *e;
    s32 axis;
    s16 ea, eb;
    u8 hit;
    u8 pad[0x58 - 0x11];
} OcwR;
#define OCW_MUL8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                          \
    }
#define OCW_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
#define oc ((OwdCol *)outf)
void shadow_find_ground(f32 *outf, f32 x, f32 y, f32 z, u8 player) {
    OcwR res;
    OcwR cur;
    OcwR best;
    f32 p1[4];
    f32 p2[4];
    f32 p[4];
    f32 dbg[4];
    f32 tm[4][4];
    s16 a[4];
    s16 b[4];
    f32 nr[4];
    f32 t[4];
    f32 n[4];
    f32 bn[4];
    u8 surf[8];
    u8 hitflag;
    CadN *node;
    LevelObj *e;
    u8 found;
    s32 axis, s2;
    u8 *tbl;
    s32 eo;
    s32 cs;
    f32 fcs;
    s32 gx, gz;
    f32 X, Y;
    f32 k2;

    y += 0.5f;
    surf[0] = 0;
    res.h = CTS(x, z, n, surf) - 0.1f;
    found = 0;
    hitflag = 0;
    OCW_MUL8(res.h);
    OCW_MUL8(x);
    OCW_MUL8(y);
    OCW_MUL8(z);
    if (surf[0] != 7) {
        hitflag = 1;
    }
    cs = gCollisionCellSize * gCollisionCellScale;
    res.e = NULL;
    fcs = cs;
    gx = x / fcs;
    gz = z / fcs;
    if (gx < 0 || (gx >= gCollisionGridWidth) | (gz < 0) || gz >= gCollisionGridDepth) return;
    {
        register s32 q1 asm("$3"); register s32 q2 asm("$2"); register CadC *cp asm("$4");
        q1 = (s32)z / cs; asm(""::"r"(q1));
        q2 = (s32)x / cs;
        q1 = q1 * gCollisionGridWidth; cp = (CadC *)gCollisionCells; q2 = q2 + q1; q1 = q2 * 2; q1 = q1 + q2; q1 = q1 * 8; cp = (CadC *)((s32)cp + q1);
        asm("":"=r"(cp):"0"(cp));
        node = cp->head;
        if (node != NULL) {
            do {
                best.hit = 0;
                e = (LevelObj *)((u8 *)gCollisionObjs + node->id * 0xD0);
                node = node->next;
                if (!(e->flagsCC & 1) && !(z < e->worldMinZ) && !(e->worldMaxZ < z) &&
                    !(x < e->worldMinX) && !(e->worldMaxX < x) && !(y < e->worldMinY) &&
                    ((e->flags & 4) ||
                     (e->script != NULL && (u32)(*((u16 *)e->script) - 0x46) < 2))) {
                    if (e->script != NULL && *((u16 *)e->script) == 0x47) {
                        if (obj_test_height(e, x, z, (OcwV3 *)n, (OcwR0 *)&res)) {
                            hitflag = 1;
                        }
                    } else {
                        ((s32 *)tm)[15] = 0;
                        CTT(e, tm, p1, x, y, z);
                        axis = 0;
                        CTT(e, tm, p2, x, e->worldMinY - 2.4f, z);
                        for (; (axis < 3) & !found; axis++) {
                                cur.hit = 0;
                                cur.h = res.h;
                                if (axis == 0) {
                                    a[0] = p1[1];
                                    a[1] = p1[2];
                                    b[0] = p2[1];
                                    b[1] = p2[2];
                                } else if (axis == 1) {
                                    a[0] = p1[0];
                                    a[1] = p1[2];
                                    b[0] = p2[0];
                                    b[1] = p2[2];
                                } else {
                                    a[0] = p1[0];
                                    a[1] = p1[1];
                                    b[0] = p2[0];
                                    b[1] = p2[1];
                                }
                                if (a[0] != b[0] || a[1] != b[1]) {
                                    nr[0] = b[1] - a[1];
                                    nr[1] = a[0] - b[0];
                                    k2 = 1.0f / (f32)__builtin_fsqrt(nr[0] * nr[0] + nr[1] * nr[1]);
                                    nr[0] *= k2;
                                    nr[1] *= k2;
                                    for (s2 = 0; (s2 < *(s32 *)(axis * 0x14 + *(s32 *)(e->model + 0x18))) & !found; s2++) {
                                        u8 *tb = axis * 0x14 + *(s32 *)(e->model + 0x18);
                                        u8 *ed = (u8 *)((s2 * 8) + *(s32 *)(tb + 0x10));
                                        s32 vv = (s32)*(s16 **)(tb + 0xC);
                                        s16 *va = (s16 *)(vv + *(u16 *)(ed + 4) * 4); s16 ax = va[0];
                                        s16 ay = va[1];
                                        s16 *vb = (s16 *)(vv + *(u16 *)(ed + 6) * 4); s16 bx = vb[0];
                                        s16 by = vb[1];
                                        s32 dy, dx, dd_;
                                        if (!(((ax - a[0]) * nr[0] + (ay - a[1]) * nr[1]) *
                                                  ((bx - a[0]) * nr[0] + (by - a[1]) * nr[1]) >=
                                              0.0f)) {
                                            { register s32 q0 asm("$4"); register s32 q1 asm("$5");
 q0 = a[0] - ax; asm("":"=r"(q0):"0"(q0)); dy = by - ay; q0 = q0 * dy; q1 = a[1] - ay; asm("":"=r"(q1):"0"(q1)); dx = ax - bx; q1 = q1 * dx; dd_ = q0 + q1; }
                                            if (!((f32)((dd_) *
                                                        ((b[0] - ax) * dy + (b[1] - ay) * dx)) >= 0.0f)) {
                                                f32 k1, c1, c2; register f32 Y asm("$f2");
                                                if (a[0] == b[0]) {
                                                    k2 = (f32)(ay - by) / (f32)dx;
                                                    X = a[0];
                                                    { register f32 pp asm("$f4"); register f32 u asm("$f2"); register f32 w asm("$f0");  w = (f32)ay - k2 * ax; pp = k2 * X; Y = pp + w; }
                                                } else if (ax == bx) {
                                                    k1 = (f32)(a[1] - b[1]) / (f32)(a[0] - b[0]);
                                                    c1 = (f32)a[1] - k1 * a[0];
                                                    X = ax;
                                                    { register f32 pp asm("$f4"); register f32 u asm("$f2"); register f32 w asm("$f0"); register f32 yy asm("$f2"); pp = k1 * X; Y = pp + c1; }
                                                } else {
                                                    k1 = (f32)(a[1] - b[1]) / (f32)(a[0] - b[0]);
                                                    k2 = (f32)(ay - by) / (f32)dx;
                                                    c1 = (f32)a[1] - k1 * a[0];
                                                    { register f32 z asm("$f0"); z = (f32)ay - k2 * ax; Y = z - c1; X = Y / (k1 - k2); z = k1 * X; Y = z + c1; }
                                                }
                                                if (axis == 0) {
                                                    p[1] = X;
                                                    p[2] = Y;
                                                    p[0] = p1[0];
                                                } else if (axis == 1) {
                                                    p[0] = X;
                                                    p[2] = Y;
                                                    p[1] = p1[1];
                                                } else {
                                                    p[0] = X;
                                                    p[1] = Y;
                                                    p[2] = p1[2];
                                                }
                                                MMV(p, e->mtx, p);
                                                if (p[1] > cur.h && p[1] < y + 1.0f) {
                                                    cur.h = p[1];
                                                    cur.hit = 1;
                                                    if (y <= p[1]) {
                                                        found = 1;
                                                    }
                                                    cur.axis = axis;
                                                    *(OcwS2 *)&cur.ea = *(OcwS2 *)((s2 * 8) + *(s32 *)(axis * 0x14 + *(s32 *)(e->model + 0x18) + 0x10));
                                                    cur.e = e;
                                                }
                                            }
                                        }
                                    }
                                if (cur.hit) {
                                    if (gPlayer->groundObj) {
                                        if (!best.hit || cur.h > best.h) {
                                            best = cur;
                                        }
                                    } else {
                                        if (!best.hit || cur.h < best.h) {
                                            best = cur;
                                        }
                                    }
                                    best.hit = 1;
                                }
                                }
                        }
                        if (best.hit == 1 && best.h > res.h) {
                            dbg[0] = x;
                            dbg[1] = best.h;
                            dbg[2] = z;
                            OCW_DIV8(dbg[0]);
                            OCW_DIV8(dbg[1]);
                            OCW_DIV8(dbg[2]);
                            res = best;
                        }
                    }
                }
            } while ((node != NULL) & !found);
        }
    }
    if (res.e != NULL) {
        f32 m[4][4];
        hitflag = 1;
        *(OwdMtx *)m = *(OwdMtx *)(res.e + 0x70);
        m[3][0] = 0;
        m[3][1] = 0;
        m[3][2] = 0;
        if (res.axis == 0) {
            n[0] = 0.0f;
            n[1] = res.ea;
            n[2] = res.eb;
        } else if (res.axis == 1) {
            n[1] = 0.0f;
            n[0] = res.ea;
            n[2] = res.eb;
        } else {
            n[2] = 0.0f;
            n[0] = res.ea;
            n[1] = res.eb;
        }
        MMV(n, m, n);
    }
    if (!hitflag) {
        oc->hit = 0;
        return;
    }
    VN(n);
    if (player) {
        f32 dd;
        t[0] = gPlayer->mtx[0][0];
        t[1] = gPlayer->mtx[0][1];
        t[2] = gPlayer->mtx[0][2];
        dd = t[0] * n[0] + t[1] * n[1] + t[2] * n[2];
        t[0] -= n[0] * dd;
        t[1] -= n[1] * dd;
        t[2] -= n[2] * dd;
    } else {
        t[1] = -n[1] * n[0];
        t[2] = -n[2] * n[0];
        t[0] = 1.0f - n[0] * n[0];
    }
    VN(t);
    VC(bn, t, n);
    VN(bn);
    if (player) {
        oc->m.m[0][0] = t[0] * gPlayer->shadowScale;
        oc->m.m[0][1] = t[1] * gPlayer->shadowScale;
        oc->m.m[0][2] = t[2] * gPlayer->shadowScale;
        oc->m.m[1][0] = n[0];
        oc->m.m[1][1] = n[1];
        oc->m.m[1][2] = n[2];
        oc->m.m[2][0] = bn[0] * gPlayer->unk45C;
        oc->m.m[2][1] = bn[1] * gPlayer->unk45C;
        oc->m.m[2][2] = bn[2] * gPlayer->unk45C;
    } else {
        oc->m.m[0][0] = t[0];
        oc->m.m[0][1] = t[1];
        oc->m.m[0][2] = t[2];
        oc->m.m[1][0] = n[0];
        oc->m.m[1][1] = n[1];
        oc->m.m[1][2] = n[2];
        oc->m.m[2][0] = bn[0];
        oc->m.m[2][1] = bn[1];
        oc->m.m[2][2] = bn[2];
    }
    oc->y = res.h;
    OCW_DIV8(x);
    OCW_DIV8(oc->y);
    OCW_DIV8(z);
    oc->m.m[3][0] = x;
    oc->m.m[3][1] = oc->y;
    oc->m.m[3][2] = z;
    if (player) {
        f32 d;
        d = y - res.h;
        OCW_DIV8(d);
        if (d > 10.0f || d < 0.0f) {
            oc->x54 = 0.375f;
        } else {
            oc->x54 = (1.0f - d / 20.0f) * 0.75f;
        }
    } else {
        OCW_DIV8(y);
        if (!(oc->y < y)) goto zero;
    }
    oc->hit = hitflag;
    return;
zero:
    oc->hit = 0;
}

#define OAB_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
typedef struct {
    u8 b[16];
} OabB;
typedef struct {
    s16 x, y, z, w;
    u8 pad[8];
} OabBn;
typedef struct {
    u8 pad[0x6E0];
    OabBn bn[2];
} OabSk;
#define OAB_P(m) (*(u8 **)(*(u8 **)((m) + 0xC) + 0xC))
inline void obj_attach_to_bone(u8 *o, u16 model, LevelObj *mtx) {
    Vec3f v[2];
    Vec3f pos;
    Vec3f *p;
    OabSk *b;
    u8 *m;
    s32 i;

    b = *(OabSk **)((u8 *)&gAnimVertices + ((u8 *)&gPlayerStateAnims)[gPlayer->anim * 24] * 28);
    for (i = 0; i < 2; i++) {
        v[i].x = b->bn[i].x;
        v[i].y = b->bn[i].y;
        v[i].z = b->bn[i].z;
        ((void (*)(f32 *, f32 *, f32 *))mtx_mul_vec3)(&v[i].x, mtx, &v[i].x);
        OAB_DIV8(v[i].x);
        OAB_DIV8(v[i].y);
        OAB_DIV8(v[i].z);
    }
    m = model_table_lookup(model);
    if (m != NULL && *(void **)(m + 0xC) != NULL) {
        pos = *(Vec3f *)&gPlayer->mtx[3][0];
        *(OabB *)(OAB_P(m) + 0x00) = *(OabB *)(OAB_P(m) + 0x20);
        *(OabB *)(OAB_P(m) + 0x10) = *(OabB *)(OAB_P(m) + 0x30);
        *(s16 *)(OAB_P(m) + 0x20) = (v[0].x - pos.x) * 8.0f;
        *(s16 *)(OAB_P(m) + 0x22) = (v[0].y - pos.y) * 8.0f;
        *(s16 *)(OAB_P(m) + 0x24) = (v[0].z - pos.z) * 8.0f;
        *(s16 *)(OAB_P(m) + 0x30) = (v[1].x - pos.x) * 8.0f;
        *(s16 *)(OAB_P(m) + 0x32) = (v[1].y - pos.y) * 8.0f;
        *(s16 *)(OAB_P(m) + 0x34) = (v[1].z - pos.z) * 8.0f;
        *(f32 *)(o + 0x34) = pos.x;
        *(f32 *)(o + 0x38) = pos.y;
        *(f32 *)(o + 0x3C) = pos.z;
    }
}

typedef struct { f32 v[3]; } OsgV;
typedef struct { u8 n; u8 p1; s16 x; s16 y; s16 z; f32 scale; u8 pC[8]; u8 *verts; } OsgEnt;
typedef struct { OsgEnt *ents; u8 p4[0x5C]; } OsgModel;
typedef struct { u16 count; u8 p2[0x5E]; } OsgCount;
extern OsgModel osg_models[] __asm__("gCharAnimTable+0x48");
extern OsgCount osg_counts[] __asm__("gCharShadowTable");
void obj_spawn_gibs(u8 **arg0, u32 type) {
    f32 v[3];
    f32 dir[3];
    Character *o;
    register s32 anim asm("$16");
    s32 m;
    OsgEnt *e;
    u8 *verts; u8 *vb;
    f32 scale;
    f32 f;
    s32 i;
    u16 cnt;

    o = (Character *)(*arg0);
    anim = o->anim;
    m = *(u16 *)(((u8 *)o->animSet) + 0x1122);
    {
    register OsgEnt *q asm("$3"); register s32 k asm("$2"); register u32 h asm("$3"); register u32 l asm("$2");
    q = osg_models[m].ents; 
    k = anim * 24; e = (OsgEnt *)(k + (s32)q);
    verts = e->verts; 
    h = o->frame; 
    if (verts == NULL) {
        return;
    }
    l = e->n;
    if (h >= l) {
        return;
    }
    }
    cnt = osg_counts[m].count;
    scale = e->scale;
    *(OsgV *)dir = *(OsgV *)&o->mtx[3][0];
    dir[0] -= gPlayer->mtx[3][0];
    { register f32 a asm("$f2"); register f32 c asm("$f0"); a = dir[1]; c = gPlayer->mtx[3][1]; a = a - c; dir[1] = a; }
    dir[2] -= gPlayer->mtx[3][2];
    vb = verts + cnt * anim * 3;
    ((void (*)(f32 *))vec3_normalize)(dir);
    for (i = 0; i < 50; i++) {
        {
        register u8 * p asm("$5");register s32 k asm("$3");register s32 c asm("$4");register OsgEnt * q asm("$2");register OsgEnt * q3 asm("$3");
        p = (u8 *)((u16)(((s32 (*)(void))rand)() % osg_counts[m].count) * 3 + (s32)vb);
        q = osg_models[m].ents; asm(""); c = p[0]; asm(""); k = anim << 1; k = k + anim; k = k << 3; asm(""); q = (OsgEnt *)(k + (s32)q); v[0] = ((f32)c - (f32)q->x) * scale; asm("");
        q = osg_models[m].ents; asm(""); c = p[1]; asm(""); q = (OsgEnt *)(k + (s32)q); v[1] = ((f32)c - (f32)q->y) * scale; asm("");
        q = osg_models[m].ents; asm(""); c = p[2]; asm(""); q3 = (OsgEnt *)(k + (s32)q); v[2] = ((f32)c - (f32)q3->z) * scale; asm("");
        }
        f = (((s32 (*)(void))rand)() % 255) / 125.0f;
        ((void (*)(f32 *, u8 *, f32 *))mtx_mul_vec3)(v, *arg0 + 0x40, v);
        if (f < 0.2f) {
            f = 0.2f;
        }
        if (f > 1.5f) {
            f = 1.5f;
        }
        asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");asm("");
        switch (type) {
        case 0:
            if (((s32 (*)(void))rand_byte)() & 3) {
                ((void *(*)(s32, s32, f32 *, f32, s32, s32))obj_spawn)(0x04440809, (((s32 (*)(void))rand_byte)() & 0x1F) + 20, v, f * 0.8f, 0, 0);
            } else {
                ((void *(*)(s32, s32, f32 *, f32, s32, s32))obj_spawn)(0x08AD0510, 20, v, rand_signed_float() * 0.5f + 1.5f, 0, 0);
            }
            break;
        case 1:
            break;
        case 2:
            dir[0] = rand_signed_float() * 0.3f;
            dir[2] = rand_signed_float() * 0.3f;
            dir[1] = -0.4f;
            ((void *(*)(s32, s32, f32 *, f32, f32 *, s32))obj_spawn)(0x2D0015, (((s32 (*)(void))rand_byte)() & 0x1F) + 20, v, f * 0.8f, dir, 0);
            break;
        case 3:
            ((void *(*)(s32, s32, f32 *, f32, s32, s32))obj_spawn)(0xB40409, (((s32 (*)(void))rand_byte)() & 0x1F) + 20, v, f * 0.8f, 0, 0);
            break;
        case 4:
            ((void *(*)(s32, s32, f32 *, f32, f32 *, s32))obj_spawn)(0xA40819, (((s32 (*)(void))rand_byte)() & 0x1F) + 20, v, f * 1.2f, dir, 0);
            break;
        }
    }
}

#define OCS_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
void obj_spawn_chunks(LevelObj *o) {
    f32 v[3];
    s32 i;
    s32 n;
    f32 s;

    for (i = 0; i < 50; i++) {
        v[0] = (o->worldMaxX - o->worldMinX) * ((u8)((s32 (*)(void))rand_byte)() * 0.003906f);
        v[1] = (o->worldMaxY - o->worldMinY) * ((u8)((s32 (*)(void))rand_byte)() * 0.003906f);
        v[2] = (o->worldMaxZ - o->worldMinZ) * ((u8)((s32 (*)(void))rand_byte)() * 0.003906f);
        v[0] += o->worldMinX;
        v[1] += o->worldMinY;
        v[2] += o->worldMinZ;
        OCS_DIV8(v[0]);
        OCS_DIV8(v[1]);
        OCS_DIV8(v[2]);
        if (((s32 (*)(void))rand_byte)() & 3) {
            n = (u16)((((s32 (*)(void))rand_byte)() & 0x1F) + 20);
            s = rand_float() + 1.0f;
            ((void *(*)(s32, s32, f32 *, f32, s32, s32))obj_spawn)(0x04440809, n, v, s, 0, 0);
        } else {
            s = rand_signed_float() * 0.5f + 1.5f;
            ((void *(*)(s32, s32, f32 *, f32, s32, s32))obj_spawn)(0x08AD0510, 20, v, s, 0, 0);
        }
    }
}

void *obj_spawn(u32, s32, f32 *, f32, void *, u16);
void obj_spawn_burst(f32 *pos, s32 id1, s32 id2, f32 scale) {
    f32 v[3];
    s32 i;

    *(s16 *)((u8 *)obj_spawn(id1, 0x14, pos, 0.0f, 0, 0) + 0x5C) = scale * 10.0f;
    for (i = 0; i < 9; i++) {
        v[0] = rand_signed_float() * 0.5f * scale;
        v[1] = (rand_signed_float() * 0.5f + 0.8f) * scale;
        v[2] = rand_signed_float() * 0.5f * scale;
        *(s16 *)((u8 *)obj_spawn(id2, 0x32, pos, (rand_signed_float() * 0.5f + 0.2f) * scale, (void *)v, 0) + 0x5C) =
            scale * 10.0f;
    }
}

typedef struct {
    f32 v[3];
} OstV;
inline void obj_spawn_trail(s32 id, f32 *from, f32 *to) {
    f32 d[3];
    SpawnedObj *o;
    f32 len;
    f32 s;

    d[0] = from[0] - to[0];
    d[1] = from[1] - to[1];
    d[2] = from[2] - to[2];
    if (__builtin_fabs(d[0]) + __builtin_fabs(d[2]) < 0.5) {
        return;
    }
    o = obj_spawn((id << 21) | 0xC04D0, (((s32 (*)(void))rand_byte)() & 0x1F) + 0x1E, from, 0.6f, 0, 0);
    *(s16 *)&o->age = 0x14;
    ((void (*)(f32 *, f32 *))mtxf_look_dir)((f32 *)o->mtx, d);
    len = sqrtf(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
    if (len < 5.0f) {
        len = 5.0f;
    }
    s = len * 0.3f;
    o->mtx[2][0] *= s;
    o->mtx[2][1] *= s;
    o->mtx[2][2] *= s;
    d[0] /= len;
    d[1] /= len;
    d[2] /= len;
    ((void (*)(f32 *, f32, OstV))mtxf_rotate_about_axis)((f32 *)o->u.baseMtx, rand_signed_float(), *(OstV *)d);
    ((void (*)(f32 *, f32 *, f32 *))mtxf_mul)((f32 *)o->mtx, (f32 *)o->u.baseMtx, (f32 *)o->mtx);
    ((void (*)(f32 *, f32, OstV))mtxf_rotate_about_axis)((f32 *)o->u.baseMtx, rand_signed_float() * 0.03f + 0.05f, *(OstV *)d);
}

void *obj_spawn(u32, s32, f32 *, f32, void *, u16);

typedef struct {
    u8 p0[4];
    f32 m[4][4];
    f32 x;
    f32 y;
} ObjFV;
void obj_spawn_streak(s32 id, f32 *from, f32 *to) {
    f32 d[3];
    SpawnedObj *o;
    f32 s;
    d[0] = from[0] - to[0];
    d[1] = from[1] - to[1];
    d[2] = from[2] - to[2];
    o = obj_spawn((id << 21) | 0xC0478, 10, from, 1.0f, 0, 0);
    ((void (*)(f32 *, f32 *))mtxf_look_dir)((f32 *)o->mtx, d);
    s = sqrtf(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]) * 1.2f;
    o->mtx[2][0] *= s;
    o->mtx[2][1] *= s;
    o->mtx[2][2] *= s;
}

typedef struct { s16 vs[4]; s16 vt[4]; } PspVp;
typedef struct { u16 a; u16 b; } PspId;
extern PspId psp_ids[] __asm__("gParticleTexIds");
extern PspVp psp_vp[2] __asm__("gViewportLowRes");
typedef struct { u8 p0[4]; s32 x4; u8 p8; u8 x9; u8 pA[2]; } PspAtl;
void particles_spawn_sprite(u16 id, u8 fr, u8 a2, f32 *pos, f32 *m) {
    PspAtl *t;
    f32 x, y, z, w, d, sx, sy, r;
    f32 csx, csy, ctx;
    s16 cty;

    t = &((PspAtl *)&gTextureAtlas)[psp_ids[id].a & 0x3FF];
    if (t == NULL || t->x4 == 0) {
        ((void *(*)(u16, s32))asset_load_persistent)(psp_ids[id].a, 0);
        if (psp_ids[id].b != 0) {
            asset_load_temp(psp_ids[id].b);
        }
        t = &((PspAtl *)&gTextureAtlas)[psp_ids[id].a & 0x3FF];
    }
    if (t != NULL && t->x4 != 0) {
        x = pos[0] * 8.0f;
        y = pos[1] * 8.0f;
        z = pos[2] * 8.0f;
        asm("");
        asm(""::"f"(y),"f"(y));
        w = x * m[3] + y * m[7] + z * m[11] + m[15];
        if ((w > 0.1f) | (w < -0.1f)) {
            w = 1.0f / w;
            sx = x * m[0] + y * m[4] + z * m[8] + m[12];
            d = x * m[2] + y * m[6] + z * m[10] + m[14];
            sy = x * m[1] + y * m[5] + z * m[9] + m[13];
            d *= w;
            sx *= w;
            sy *= w;
            if ((d > 0.01f) & (d < 1.0f)) {
                register f32 ex asm("$f16"); register f32 ey asm("$f14");
                {
                register f64 vsx asm("$f10"); register f64 vsy asm("$f8"); register f64 vtx asm("$f12"); register f64 vy asm("$f6"); register f32 k asm("$f0"); register f32 c asm("$f4"); register f64 px asm("$f4"); register f64 py asm("$f2"); register f64 rr asm("$f0"); s32 vty;
asm(""::"f"(sx),"f"(sx),"f"(sx),"f"(sx));asm(""::"f"(sy),"f"(sy),"f"(sy));
                if (gHiRes != 0) {
                    vsx = psp_vp[1].vs[0]; vsx /= 4.0; 
                    vtx = psp_vp[1].vt[0]; vtx /= 4.0; 
                    vsy = psp_vp[1].vs[1]; vsy /= 4.0; 
                    k = gProjMatrix;  c = 16.0f;  vty = psp_vp[1].vt[1]; 
                    k = k * c; vy = vty; vy /= 4.0; k = k * w;
                    px = sx * vsx; rr = __builtin_fabs(k * vsx); py = sy * vsy; px += vtx; py += vy;
                } else {
                    vsx = psp_vp[0].vs[0]; vsx /= 4.0; 
                    vtx = psp_vp[0].vt[0]; vtx /= 4.0; 
                    vsy = psp_vp[0].vs[1]; vsy /= 4.0; 
                    k = gProjMatrix;  c = 16.0f;  vty = psp_vp[0].vt[1]; 
                    k = k * c; vy = vty; vy /= 4.0; k = k * w;
                    px = sx * vsx; rr = __builtin_fabs(k * vsx); py = sy * vsy; px += vtx; py += vy;
                }
                r = rr; ex = px; asm(""); ey = py;
                }
                { register f32 lim asm("$f0"); lim = 2000.0f; if (r < lim) { register f32 zz asm("$f2"); zz = 0.0f; if (r + ex > zz) {
                    register f32 W asm("$f6"); register f32 g asm("$f2"); f32 q2; s32 pad[6]; f32 lo; f32 hi; register f32 q asm("$f4"); W = gScreenWidth;
                    if (ex - r < W && (q = ey + r) > zz) {
                        if (((g = ey - r) < (f32)gScreenHeight) & (r >= 1.0f)) {
                            { register s32 *sp asm("$29"); register f32 p asm("$f2"); register f32 h asm("$f0"); register s32 v asm("$2"); register f32 lo asm("$f4"); register f32 qq asm("$f0"); register s32 a0 asm("$4"); register s32 a1 asm("$5"); register s32 a2_ asm("$6"); register s32 a3 asm("$7"); register s32 hh asm("$3"); a1 = fr; asm volatile(""::"r"(a1)); hh = t->x9; sp[4] = (s32)g * 4; sp[5] = (s32)q * 4; asm("":::"memory"); h = 0.5f; p = (f32)(t->x9 * 2); p = p * h; p = p / r; asm volatile(""::"f"(p)); hh = hh * 2; a1 = a1 * hh; asm(""::"r"(a1)); qq = W - ex; asm(""::"f"(W),"f"(ex),"f"(qq)); asm("");a0 = id; asm(""::"r"(a0)); lo = qq - r; asm(""::"f"(lo)); *(f32 *)&sp[7] = d; asm(""::"m"(sp[7])); v = a2; sp[8] = v; asm(""::"m"(sp[8])); qq = qq + r; asm(""::"f"(qq)); a1 = a1 & 0xFFFE; *(f32 *)&sp[6] = p; a2_ = (s32)lo; a3 = (s32)qq; asm("":"=r"(a2_),"=r"(a3):"0"(a2_),"1"(a3)); a2_ = a2_ << 2; a3 = a3 << 2; ((void (*)(s32, s32, s32, s32))particle_add_sprite)(a0, a1, a2_, a3); }
                        }
                    }
                } } }
            }
        }
    }
}

typedef struct {
    s16 x, y, z, w;
    u8 pad[8];
} OsrVtx;
typedef struct {
    u8 p0[2];
    u16 count;
    u8 p4[8];
    OsrVtx *verts;
    u8 p10[4];
    u32 *tris;
} OsrMesh;
#define OSR_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
typedef struct { f32 f; } OsrF;
void obj_spawn_vertex_sparkles(LevelObj *o, u16 n) {
    OsrVtx vt;
    Vec3f a;
    Vec3f b;
    Vec3f c;
    Vec3f d;
    SpawnedObj *e;
    s32 t;
    s32 i;

    if (((OsrMesh *)o->model)->count < n) {
        n = ((OsrMesh *)o->model)->count;
    }
    for (i = 0; i < n; i++) {
        t = (((s32 (*)(void))rand)() & 0x7FFF) % (((OsrMesh *)o->model)->count & 0x7FFF);
        e = (SpawnedObj *)((u8 *(*)(u32, s32, f32 *, f32, void *, u16))obj_spawn)(0x0CCC0004, 20, NULL, 1.0f, NULL, 0);
        *(s16 *)&e->age = 10;
        vt = ((OsrMesh *)o->model)->verts[((OsrMesh *)o->model)->tris[t] >> 22];
        a.x = vt.x;
        a.y = vt.y;
        a.z = vt.z;
        ((void (*)(Vec3f *, u8 *, Vec3f *))mtx_mul_vec3)(&a, o->mtx, &a);
        OSR_DIV8(a.x);
        OSR_DIV8(a.y);
        OSR_DIV8(a.z);
        vt = ((OsrMesh *)o->model)->verts[(((OsrMesh *)o->model)->tris[t] >> 12) & 0x3FF];
        b.x = vt.x;
        b.y = vt.y;
        b.z = vt.z;
        ((void (*)(Vec3f *, u8 *, Vec3f *))mtx_mul_vec3)(&b, o->mtx, &b);
        OSR_DIV8(b.x);
        OSR_DIV8(b.y);
        OSR_DIV8(b.z);
        vt = ((OsrMesh *)o->model)->verts[(((OsrMesh *)o->model)->tris[t] >> 2) & 0x3FF];
        c.x = vt.x;
        c.y = vt.y;
        c.z = vt.z;
        ((void (*)(Vec3f *, u8 *, Vec3f *))mtx_mul_vec3)(&c, o->mtx, &c);
        OSR_DIV8(c.x);
        OSR_DIV8(c.y);
        OSR_DIV8(c.z);
        e->mtx[3][0] = (b.x + c.x) * 0.5f;
        e->mtx[3][1] = (b.y + c.y) * 0.5f;
        e->mtx[3][2] = (b.z + c.z) * 0.5f;
        e->mtx[0][0] = (c.x - a.x) * 0.5f;
        e->mtx[0][1] = (c.y - a.y) * 0.5f;
        e->mtx[0][2] = (c.z - a.z) * 0.5f;
        e->mtx[1][0] = (b.x - a.x) * 0.5f;
        e->mtx[1][1] = (b.y - a.y) * 0.5f;
        e->mtx[1][2] = (b.z - a.z) * 0.5f;
        e->mtx[2][0] = 0.0f;
        e->mtx[2][1] = 0.0f;
        e->mtx[2][2] = 0.0f;
        e->vel[0] = a.x - o->mtx[3][0] / 8.0f;
        e->vel[1] = a.y - o->mtx[3][1] / 8.0f;
        e->vel[2] = a.z - o->mtx[3][2] / 8.0f;
        ((f32 (*)(u8 *))vec3_normalize)(e->vel);
        e->vel[0] *= 0.5f;
        e->vel[2] *= 0.5f;
        e->vel[1] = e->vel[1] * 0.5f + 1.0f;
        d.x = rand_signed_float();
        d.y = rand_signed_float() + 1.0f;
        d.z = rand_signed_float();
        if (d.y == 0.0f) {
            d.y = 0.1f;
        }
        ((f32 (*)(Vec3f *))vec3_normalize)(&d);
        ((void (*)(f32 *, f32, f32, f32, OsrF))mtxf_rotate_about_axis)((f32 *)e->u.baseMtx, rand_signed_float() * 0.2f, d.x, d.y, *(OsrF *)&d.z);
    }
}
