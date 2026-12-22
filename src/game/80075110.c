#include "common.h"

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
s32 player_set_velocity(M2C_UNK, M2C_UNK);                                          /* extern */
f32 collision_add(f32, f32);                                                        /* extern */
f32 collision_test_sphere(f32, f32, f32 *, f32 *, f32 *, M2C_UNK);                  /* extern */
M2C_UNK collision_transform_tri(f32 *, M2C_UNK *, f32 *, f32, f32, f32);            /* extern */
f32 collision_plane_dist(f32, f32, f32 *, f32 *);                                   /* extern */
s32 collision_move_sphere(f32 *, M2C_UNK, M2C_UNK, s16 *, s32, s32);                /* extern */
s32 collision_resolve_obj(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32);                   /* extern */
M2C_UNK collision_sweep(M2C_UNK *, f32 *, f32 *, M2C_UNK, s32, s32, s32, s32);      /* extern */
f32 mtxf_project_x(M2C_UNK *, f32, f32, f32);                                       /* extern */
f32 mtxf_project_y(M2C_UNK *, f32, f32, f32);                                       /* extern */
M2C_UNK projectile_fire(s16, M2C_UNK, f32 *, f32 *, s32, f32, f32, f32, s32);       /* extern */
M2C_UNK obj_apply_impulse(s32);                                                     /* extern */
s32 obj_push_from_player(f32 *, f32 *, f32 *, void *, f32 *);                       /* extern */
s32 obj_collide_update(f32 *, M2C_UNK);                                             /* extern */
M2C_UNK obj_spawn_debris(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32);   /* extern */
void *obj_spawn(u32, s32, f32 *, f32, void *, u16);
s32 hud_clear_message(M2C_UNK);                                                     /* extern */
M2C_UNK player_get_flag(f32 *, M2C_UNK);                                            /* extern */
s32 player_collect_item(f32 *, f32 *, M2C_UNK, void *, f32 *);                      /* extern */
M2C_UNK player_take_hit(f32 *, f32, f32);                                           /* extern */
M2C_UNK player_play_sfx(f32 *, f32, M2C_UNK32, f32);                                /* extern */
s32 player_is_invulnerable(s32, f32 *, f32 *, void *, f32 *);                       /* extern */
M2C_UNK weapon_get_ammo_info(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, f32);           /* extern */
M2C_UNK trigger_fire(void *, s16, M2C_UNK, void *);                                 /* extern */
M2C_UNK trigger_flag_check(void *, M2C_UNK, M2C_UNK);                               /* extern */
M2C_UNK sfx_obj_stop_a(M2C_UNK *, void *, void *);                                  /* extern */
M2C_UNK sfx_obj_stop(M2C_UNK *, void *, s32);                                       /* extern */
M2C_UNK sfx_obj_stop_all(M2C_UNK *, f32 *);                                         /* extern */
M2C_UNK sfx_play(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, f32 *, f32 *, s32);        /* extern */
M2C_UNK sfx_play_3d(s32, M2C_UNK *, M2C_UNK, s32, f32 *, f32 *, f32 *, f32 *, s32); /* extern */
M2C_UNK sfx_play_at(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, s32, s32);         /* extern */
M2C_UNK sfx_play_obj(M2C_UNK *, M2C_UNK, f32 *, M2C_UNK);                           /* extern */
M2C_UNK sfx_play_random(M2C_UNK, f32 *, M2C_UNK, M2C_UNK);                          /* extern */
M2C_UNK vec3_from_angle(f32 *, f32, f32, f32, f32);                                 /* extern */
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
s32 obj_free_check(void *arg0, u16 arg1);                   /* static */
s32 obj_free(void *arg0, u16 arg1, s32 arg2);
void obj_collide_world(f32 *arg0, f32 arg1, f32 arg2, f32 arg3, u8 arg4); /* static */
void obj_face_velocity(s32 arg0, f32 *arg1, f32 *arg2);                   /* static */
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;
extern M2C_UNK D_800AEC50;
extern u16 D_800AEC74;
extern M2C_UNK D_800AED24;
extern M2C_UNK D_800AED26;
extern s32 D_800AEEC8;
extern f32 D_800AEECC;
extern M2C_UNK D_800AEED0;
extern u16 D_800AF142;
extern u16 D_800AF144;
extern u8 D_800AF146;
extern f32 *D_800AF148;
extern void *D_800AF154;
extern f32 D_800AF164;
extern f32 D_800AF168;
extern s16 D_800B1180;
extern s16 D_800B1182;
extern s16 D_800B1188;
extern s16 D_800B118A;
extern s16 D_800B1190;
extern s16 D_800B1192;
extern s16 D_800B1198;
extern s16 D_800B119A;
extern M2C_UNK D_800BB340;
extern M2C_UNK D_800BCD58;
extern M2C_UNK D_800BCDF0;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800C2D90;
extern M2C_UNK D_800C2DD0;
extern M2C_UNK D_800C2DE4;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D372C;
extern f32 D_800D6220;
extern f32 D_800DFAFC;
extern M2C_UNK D_800E7490;
extern M2C_UNK D_800E7494;
extern f32 D_800E9B50;
extern f32 D_800E9B90;
extern f32 D_800E9BD0;
extern f32 D_800E9C00;
extern f32 D_800E9C04;
extern f32 D_800E9C08;
extern f32 D_800E9C10;
extern f32 D_800E9C14;
extern f32 D_800E9C18;
extern f32 D_800E9C20;
extern f32 D_800E9C24;
extern f32 D_800E9C28;
extern f32 D_800E9C30;
extern f32 D_800E9C34;
extern f32 D_800E9C38;
extern s32 D_800E9CF0;
extern M2C_UNK D_800E9CFC;
extern s32 D_800E9D9C;
extern u16 D_800E9DA4;
extern u16 D_800E9DA6;
extern u16 D_800E9DA8;
extern u16 D_800E9DAA;
extern s32 D_800E9E4C;

void obj_list_clear(void *arg0) {
    memset(&D_800D6220, NULL, 0x2D58);
    M2C_FIELD(arg0, f32 **, 0xC0) = &D_800D6220;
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
inline void obj_list_update_a(u16 minId, u8 limit) {
    s32 i;
    OluObj *o;

    for (i = 1; i < ((OluLvl *)*(u8 **)((u8 *)D_800AF154 + 0xC0))->count; i++) {
        o = &((OluLvl *)*(u8 **)((u8 *)D_800AF154 + 0xC0))->objs[i];
        if ((u8)obj_free_check(D_800AF154, (u16)i) && o->x56 != 0) {
            if (o->x54 >= minId) {
                obj_free(D_800AF154, (u16)i, 0);
            }
            if (limit >= ((OluLvl *)*(u8 **)((u8 *)D_800AF154 + 0xC0))->count) {
                break;
            }
        }
    }
}

void obj_list_update(void) {
    u16 n;
    s32 i;
    OluObj *o;
    u8 limit;

    if (D_800AF168 / 0.05f <= 19.0f) {
        n = 10;
        while ((((OluLvl *)*(u8 **)((u8 *)D_800AF154 + 0xC0))->count > 25) & (n > 1)) {
            limit = 25;
            for (i = 1; i < ((OluLvl *)*(u8 **)((u8 *)D_800AF154 + 0xC0))->count; i++) {
                o = &((OluLvl *)*(u8 **)((u8 *)D_800AF154 + 0xC0))->objs[i];
                if ((u8)obj_free_check(D_800AF154, (u16)i) && o->x56 != 0) {
                    if (o->x54 >= n) {
                        obj_free(D_800AF154, (u16)i, 0);
                    }
                    if (limit >= ((OluLvl *)*(u8 **)((u8 *)D_800AF154 + 0xC0))->count) {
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
  SpLvl *lvl;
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
  lvl = *((SpLvl **) (((u8 *) D_800AF154) + 0xC0));
  if (lvl == 0)
  {
    return 0;
  }
  t = lvl->count; nn = t;
  if (nn == 50)
  {
    i = D_800AEEC8 + 1;
    if (i >= 50)
    {
      i = 1;
    }
    while (i != D_800AEEC8)
    {
      j = i;
      o = &lvl->objs[j];
      i = j + 1;
      if (i >= 50)
      {
        i = 1;
      }
      if (((o->flags & 0x40000) >> 18) == 1)
      {
        i = D_800AEEC8;
      }
    }

    if ((++D_800AEEC8) == 50)
    {
      D_800AEEC8 = 1;
    }
    while (!((u8) obj_free(D_800AF154, (u16) j, 0)))
    {
      j++;
      if (j >= 50)
      {
        j = 1;
      }
    }

    {
      register u8 *g asm("a1") = D_800AF154;
      register SpLvl *L asm("a0") = *((SpLvl **) (g + 0xC0));
      n = L->count;
      L->count = n + 1;
      o = &(*((SpLvl **) (g + 0xC0)))->objs[n];
    }
  }
  else
  {
    lvl->count = t + 1;
    o = &(*((SpLvl **) (((u8 *) D_800AF154) + 0xC0)))->objs[nn];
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
    ((void *(*)(u16, s32)) asset_load_persistent)(*((u16 *) (((u8 *) (&D_800AED24)) + k)), 0);
    if ((*((u16 *) (((u8 *) (&D_800AED26)) + k))) != 0)
    {
      asset_load_temp(*((u16 *) (((u8 *) (&D_800AED26)) + k)));
    }
    hdr = (u8 *) ((void *(*)(u16, s32)) asset_load_persistent)(*((u16 *) (((u8 *) (&D_800AED24)) + k)), 0);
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
s32 obj_free_check(void *arg0, u16 i) {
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
        OfLv *lv = &((OfLv *)*(u8 **)((u8 *)D_800AF154 + 0x108))[e->x5C];
        lv->cnt--;
    }
    sfx_obj_stop(&D_800D3720, e, force);
    { register OfPool *p asm("a2") = (OfPool *)o->slots; sfx_obj_stop_a(&D_800D3720, &p->s[p->n], &p->s[i]); }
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

INCLUDE_RODATA("asm/nonmatchings/game/80075110", D_800C2D90);

INCLUDE_RODATA("asm/nonmatchings/game/80075110", D_800C2DD0);

INCLUDE_RODATA("asm/nonmatchings/game/80075110", D_800C2DE4);

INCLUDE_ASM("asm/nonmatchings/game/80075110", obj_update_all);

INCLUDE_ASM("asm/nonmatchings/game/80075110", obj_draw_all);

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
void obj_water_draw(u8 *obj, f32 x, f32 y, f32 z) {
    OwdCol c;

    memset(&c, 0, sizeof(c));
    c.m.m[0][0] = c.m.m[1][1] = c.m.m[2][2] = c.m.m[3][3] = 1.0f;
    obj_collide_world(&c, x, y, z, 1);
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
    f32 x, y, z;
} OwcV;
typedef struct {
    s16 x, z;
} OwcS;
u8 obj_water_collide(u8 *o, f32 x, f32 z, f32 *out, f32 *h)
{
  OwcS q0;
  OwcS q1;
  OwcS q2;
  OwcV e0;
  OwcV e1;
  OwcV n;
  OwcV n2;
  OwcV p;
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
  OwcV *pn;
  if ((((x < (*((s16 *) (o + 0xB0)))) || ((*((s16 *) (o + 0xB6))) < x)) || (z < (*((s16 *) (o + 0xB4))))) || ((*((s16 *) (o + 0xBA))) < z))
  {
    return 0;
  }
  dx = x - (*((f32 *) (o + 0xA0)));
  dz = z - (*((f32 *) (o + 0xA8)));
  x = (dx * (*((f32 *) (o + 0x70)))) + (dz * (*((f32 *) (o + 0x78))));
  i = ((*((u16 *) ((*((u8 **) (o + 8))) + 2))) & 0x7FFF) - 1;
  z = (dx * (*((f32 *) (o + 0x90)))) + (dz * (*((f32 *) (o + 0x98))));
  if (i >= 0) { zf = 0.0f; asm("":"=f"(zf):"0"(zf)); pn = &n; found = 0; one = 1; do {
    { u8 *q = *(u8 **)(o + 8); s32 j = i << 2; u8 *t = *(u8 **)(q + 0x14); w = *(u32 *)(t + j); }
    vt = *((u8 **) ((*((u8 **) (o + 8))) + 0xC));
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
      ((void (*)(OwcV *, OwcV *, OwcV *)) vec3_cross)(pn, &e0, &e1);
      ((f32 (*)(OwcV *)) vec3_normalize)(pn);
      if (n.y > zf)
      {
        asm("");

        p.x = v0[0];
        p.y = v0[1];
        p.z = v0[2];
        d = ((f32 (*)(f32, f32, OwcV *, OwcV *)) collision_plane_dist)(x, z, pn, &p) + (*((f32 *) (o + 0xA4)));
        if (found)
        {
          goto nxt;
        }
        n2 = n;
        p.x = n.x;
        n.x = (p.x * (*((f32 *) (o + 0x70)))) + (n.z * (*((f32 *) (o + 0x90))));
        n.z = (p.x * (*((f32 *) (o + 0x78)))) + (n.z * (*((f32 *) (o + 0x98))));
        if (out != 0)
        {
          *((OwcV *) out) = n;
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

typedef struct {
    f32 y;
    s32 x4;
    u8 p8[8];
    u8 hit;
} WaterRes;
typedef struct {
    f32 v[3];
} Vec3W;
u8 obj_water_collide();
inline s32 obj_water_test(s32 a0, s32 a1, s32 a2, Vec3W *out, WaterRes *r) {
    Vec3W pos;
    f32 h;
    if (obj_water_collide(a0, a1, a2, &pos, &h) != 0 && r->y < h) {
        r->hit = 1;
        r->x4 = 0;
        r->y = h;
        *out = pos;
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game/80075110", obj_collide_world);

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
typedef struct {
    f32 x, y, z;
} OabV;
#define OAB_P(m) (*(u8 **)(*(u8 **)((m) + 0xC) + 0xC))
inline void obj_attach_to_bone(u8 *o, u16 model, f32 *mtx) {
    OabV v[2];
    OabV pos;
    OabV *p;
    OabSk *b;
    u8 *m;
    s32 i;

    b = *(OabSk **)((u8 *)&D_800BCD58 + ((u8 *)&D_800BCDF0)[*(u16 *)((u8 *)D_800AF148 + 0xC8) * 24] * 28);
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
        pos = *(OabV *)((u8 *)D_800AF148 + 0x30);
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
extern OsgModel osg_models[] __asm__("D_800BD308");
extern OsgCount osg_counts[] __asm__("D_800BD2D0");
void obj_spawn_gibs(u8 **arg0, u32 type) {
    f32 v[3];
    f32 dir[3];
    u8 *o;
    register s32 anim asm("$16");
    s32 m;
    OsgEnt *e;
    u8 *verts; u8 *vb;
    f32 scale;
    f32 f;
    s32 i;
    u16 cnt;

    o = *arg0;
    anim = *(u16 *)(o + 0x13A);
    m = *(u16 *)(*(u8 **)(o + 0xD8) + 0x1122);
    {
    register OsgEnt *q asm("$3"); register s32 k asm("$2"); register u32 h asm("$3"); register u32 l asm("$2");
    q = osg_models[m].ents; 
    k = anim * 24; e = (OsgEnt *)(k + (s32)q);
    verts = e->verts; 
    h = *(u16 *)(o + 0x13C); 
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
    *(OsgV *)dir = *(OsgV *)(o + 0x70);
    dir[0] -= D_800AF148[12];
    { register f32 a asm("$f2"); register f32 c asm("$f0"); a = dir[1]; c = D_800AF148[13]; a = a - c; dir[1] = a; }
    dir[2] -= D_800AF148[14];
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
void obj_spawn_chunks(u8 *o) {
    f32 v[3];
    s32 i;
    s32 n;
    f32 s;

    for (i = 0; i < 50; i++) {
        v[0] = (*(s16 *)(o + 0xB6) - *(s16 *)(o + 0xB0)) * ((u8)((s32 (*)(void))rand_byte)() * 0.003906f);
        v[1] = (*(s16 *)(o + 0xB8) - *(s16 *)(o + 0xB2)) * ((u8)((s32 (*)(void))rand_byte)() * 0.003906f);
        v[2] = (*(s16 *)(o + 0xBA) - *(s16 *)(o + 0xB4)) * ((u8)((s32 (*)(void))rand_byte)() * 0.003906f);
        v[0] += *(s16 *)(o + 0xB0);
        v[1] += *(s16 *)(o + 0xB2);
        v[2] += *(s16 *)(o + 0xB4);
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
    u8 *o;
    f32 len;
    f32 s;

    d[0] = from[0] - to[0];
    d[1] = from[1] - to[1];
    d[2] = from[2] - to[2];
    if (__builtin_fabs(d[0]) + __builtin_fabs(d[2]) < 0.5) {
        return;
    }
    o = obj_spawn((id << 21) | 0xC04D0, (((s32 (*)(void))rand_byte)() & 0x1F) + 0x1E, from, 0.6f, 0, 0);
    *(s16 *)(o + 0x54) = 0x14;
    ((void (*)(f32 *, f32 *))mtxf_look_dir)((f32 *)(o + 4), d);
    len = sqrtf(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
    if (len < 5.0f) {
        len = 5.0f;
    }
    s = len * 0.3f;
    *(f32 *)(o + 0x24) *= s;
    *(f32 *)(o + 0x28) *= s;
    *(f32 *)(o + 0x2C) *= s;
    d[0] /= len;
    d[1] /= len;
    d[2] /= len;
    ((void (*)(f32 *, f32, OstV))vec3_from_angle)((f32 *)(o + 0x60), rand_signed_float(), *(OstV *)d);
    ((void (*)(f32 *, f32 *, f32 *))mtxf_mul)((f32 *)(o + 4), (f32 *)(o + 0x60), (f32 *)(o + 4));
    ((void (*)(f32 *, f32, OstV))vec3_from_angle)((f32 *)(o + 0x60), rand_signed_float() * 0.03f + 0.05f, *(OstV *)d);
}

void *obj_spawn(u32, s32, f32 *, f32, void *, u16);

typedef struct {
    u8 p0[4];
    f32 m[4][4];
    f32 x;
    f32 y;
} ObjFV;
void obj_face_velocity(s32 id, f32 *from, f32 *to) {
    f32 d[3];
    u8 *o;
    f32 s;
    d[0] = from[0] - to[0];
    d[1] = from[1] - to[1];
    d[2] = from[2] - to[2];
    o = obj_spawn((id << 21) | 0xC0478, 10, from, 1.0f, 0, 0);
    ((void (*)(f32 *, f32 *))mtxf_look_dir)((f32 *)(o + 4), d);
    s = sqrtf(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]) * 1.2f;
    *(f32 *)(o + 0x24) *= s;
    *(f32 *)(o + 0x28) *= s;
    *(f32 *)(o + 0x2C) *= s;
}

typedef struct { s16 vs[4]; s16 vt[4]; } PspVp;
typedef struct { u16 a; u16 b; } PspId;
extern PspId psp_ids[] __asm__("D_800AED24");
extern PspVp psp_vp[2] __asm__("D_800B1180");
typedef struct { u8 p0[4]; s32 x4; u8 p8; u8 x9; u8 pA[2]; } PspAtl;
void particles_spawn_sprite(u16 id, u8 fr, u8 a2, f32 *pos, f32 *m) {
    PspAtl *t;
    f32 x, y, z, w, d, sx, sy, r;
    f32 csx, csy, ctx;
    s16 cty;

    t = &((PspAtl *)&D_800BB340)[psp_ids[id].a & 0x3FF];
    if (t == NULL || t->x4 == 0) {
        ((void *(*)(u16, s32))asset_load_persistent)(psp_ids[id].a, 0);
        if (psp_ids[id].b != 0) {
            asset_load_temp(psp_ids[id].b);
        }
        t = &((PspAtl *)&D_800BB340)[psp_ids[id].a & 0x3FF];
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
                if (D_800AF146 != 0) {
                    vsx = psp_vp[1].vs[0]; vsx /= 4.0; 
                    vtx = psp_vp[1].vt[0]; vtx /= 4.0; 
                    vsy = psp_vp[1].vs[1]; vsy /= 4.0; 
                    k = D_800E9B50;  c = 16.0f;  vty = psp_vp[1].vt[1]; 
                    k = k * c; vy = vty; vy /= 4.0; k = k * w;
                    px = sx * vsx; rr = __builtin_fabs(k * vsx); py = sy * vsy; px += vtx; py += vy;
                } else {
                    vsx = psp_vp[0].vs[0]; vsx /= 4.0; 
                    vtx = psp_vp[0].vt[0]; vtx /= 4.0; 
                    vsy = psp_vp[0].vs[1]; vsy /= 4.0; 
                    k = D_800E9B50;  c = 16.0f;  vty = psp_vp[0].vt[1]; 
                    k = k * c; vy = vty; vy /= 4.0; k = k * w;
                    px = sx * vsx; rr = __builtin_fabs(k * vsx); py = sy * vsy; px += vtx; py += vy;
                }
                r = rr; ex = px; asm(""); ey = py;
                }
                { register f32 lim asm("$f0"); lim = 2000.0f; if (r < lim) { register f32 zz asm("$f2"); zz = 0.0f; if (r + ex > zz) {
                    register f32 W asm("$f6"); register f32 g asm("$f2"); f32 q2; s32 pad[6]; f32 lo; f32 hi; register f32 q asm("$f4"); W = D_800AF142;
                    if (ex - r < W && (q = ey + r) > zz) {
                        if (((g = ey - r) < (f32)D_800AF144) & (r >= 1.0f)) {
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
typedef struct {
    f32 x, y, z;
} OsrV;
#define OSR_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
typedef struct { f32 f; } OsrF;
void obj_spawn_reward(u8 *o, u16 n) {
    OsrVtx vt;
    OsrV a;
    OsrV b;
    OsrV c;
    OsrV d;
    u8 *e;
    s32 t;
    s32 i;

    if (((OsrMesh *)*(u8 **)(o + 8))->count < n) {
        n = ((OsrMesh *)*(u8 **)(o + 8))->count;
    }
    for (i = 0; i < n; i++) {
        t = (((s32 (*)(void))rand)() & 0x7FFF) % (((OsrMesh *)*(u8 **)(o + 8))->count & 0x7FFF);
        e = ((u8 *(*)(u32, s32, f32 *, f32, void *, u16))obj_spawn)(0x0CCC0004, 20, NULL, 1.0f, NULL, 0);
        *(s16 *)(e + 0x54) = 10;
        vt = ((OsrMesh *)*(u8 **)(o + 8))->verts[((OsrMesh *)*(u8 **)(o + 8))->tris[t] >> 22];
        a.x = vt.x;
        a.y = vt.y;
        a.z = vt.z;
        ((void (*)(OsrV *, u8 *, OsrV *))mtx_mul_vec3)(&a, o + 0x70, &a);
        OSR_DIV8(a.x);
        OSR_DIV8(a.y);
        OSR_DIV8(a.z);
        vt = ((OsrMesh *)*(u8 **)(o + 8))->verts[(((OsrMesh *)*(u8 **)(o + 8))->tris[t] >> 12) & 0x3FF];
        b.x = vt.x;
        b.y = vt.y;
        b.z = vt.z;
        ((void (*)(OsrV *, u8 *, OsrV *))mtx_mul_vec3)(&b, o + 0x70, &b);
        OSR_DIV8(b.x);
        OSR_DIV8(b.y);
        OSR_DIV8(b.z);
        vt = ((OsrMesh *)*(u8 **)(o + 8))->verts[(((OsrMesh *)*(u8 **)(o + 8))->tris[t] >> 2) & 0x3FF];
        c.x = vt.x;
        c.y = vt.y;
        c.z = vt.z;
        ((void (*)(OsrV *, u8 *, OsrV *))mtx_mul_vec3)(&c, o + 0x70, &c);
        OSR_DIV8(c.x);
        OSR_DIV8(c.y);
        OSR_DIV8(c.z);
        *(f32 *)(e + 0x34) = (b.x + c.x) * 0.5f;
        *(f32 *)(e + 0x38) = (b.y + c.y) * 0.5f;
        *(f32 *)(e + 0x3C) = (b.z + c.z) * 0.5f;
        *(f32 *)(e + 0x04) = (c.x - a.x) * 0.5f;
        *(f32 *)(e + 0x08) = (c.y - a.y) * 0.5f;
        *(f32 *)(e + 0x0C) = (c.z - a.z) * 0.5f;
        *(f32 *)(e + 0x14) = (b.x - a.x) * 0.5f;
        *(f32 *)(e + 0x18) = (b.y - a.y) * 0.5f;
        *(f32 *)(e + 0x1C) = (b.z - a.z) * 0.5f;
        *(f32 *)(e + 0x24) = 0.0f;
        *(f32 *)(e + 0x28) = 0.0f;
        *(f32 *)(e + 0x2C) = 0.0f;
        *(f32 *)(e + 0x44) = a.x - *(f32 *)(o + 0xA0) / 8.0f;
        *(f32 *)(e + 0x48) = a.y - *(f32 *)(o + 0xA4) / 8.0f;
        *(f32 *)(e + 0x4C) = a.z - *(f32 *)(o + 0xA8) / 8.0f;
        ((f32 (*)(u8 *))vec3_normalize)(e + 0x44);
        *(f32 *)(e + 0x44) *= 0.5f;
        *(f32 *)(e + 0x4C) *= 0.5f;
        *(f32 *)(e + 0x48) = *(f32 *)(e + 0x48) * 0.5f + 1.0f;
        d.x = rand_signed_float();
        d.y = rand_signed_float() + 1.0f;
        d.z = rand_signed_float();
        if (d.y == 0.0f) {
            d.y = 0.1f;
        }
        ((f32 (*)(OsrV *))vec3_normalize)(&d);
        ((void (*)(f32 *, f32, f32, f32, OsrF))vec3_from_angle)((f32 *)(e + 0x60), rand_signed_float() * 0.2f, d.x, d.y, *(OsrF *)&d.z);
    }
}
