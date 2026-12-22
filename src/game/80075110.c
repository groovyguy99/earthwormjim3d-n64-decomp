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
extern u16 OdaMdl[] asm("D_800AEC50");
extern u16 OdaTex[] asm("D_800AED24");
extern u16 OdaTex2[] asm("D_800AED26");
extern u8 OdaTI[] asm("D_800BB340");
extern OdaVp OdaVp0 asm("D_800B1180");
extern OdaVp OdaVp1 asm("D_800B1190");
extern OdaM OdaView asm("D_800E9B50");
extern OdaM OdaProj asm("D_800E9B90");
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
void obj_draw_all(Gfx **arg0, void *arg1) {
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
    if (ODA_LV == NULL) {
        return;
    }
    for (i = 0; i < ODA_N; i++) {
        u32 w;
        e = (OdaE *)(ODA_LV + 0xC84 + i * 0xA8);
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
                    guMtxF2L((f32 *)&m, ODA_LV + i * 0x40);
                    mtx_set_elem(ODA_LV + i * 0x40, 0xC, mtx_get_elem(ODA_LV + i * 0x40, 0xC) + D_800A6F08);
                    mtx_set_elem(ODA_LV + i * 0x40, 0xD, mtx_get_elem(ODA_LV + i * 0x40, 0xD) + D_800A6F0C);
                    mtx_set_elem(ODA_LV + i * 0x40, 0xE, mtx_get_elem(ODA_LV + i * 0x40, 0xE) + D_800A6F10);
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
                        particle_add_billboard(ODA_LV + i * 0x40, *(s32 *)(*(u8 **)((u8 *)md + 0xC) + 8), m.m[3][0],
                                               m.m[3][1], m.m[3][2], a);
                    } else {
                        gDPWord(g++, 0xFB000000, a);
                        gDPWord(g++, 0x01020040, (s32)(ODA_LV + i * 0x40) - 0x80000000);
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
            for (i = 0; i < ODA_N; i++) {
                u32 w;
                e = (OdaE *)(ODA_LV + 0xC84 + i * 0xA8);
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
                                if (D_800AF146 != 0) {
                                    ODA_PROJ(OdaVp1);
                                } else {
                                    ODA_PROJ(OdaVp0);
                                }
                                if (r < 2000.0f && r + p[0] > 0.0f && p[0] - r < (f32)D_800AF142 && p[1] + r > 0.0f &&
                                    ((p[1] - r < (f32)D_800AF144) & (r >= 1.0f))) {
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
                                        { register f32 q0 asm("$f0");register f32 q1 asm("$f2"); q1 = p[1]; q0 = q1 - r; q1 = q1 + r; y0 = q0; y0 *= 4; asm(""); { s32 h = D_800AF142; register f32 d asm("$f4");register f32 q asm("$f0");register f32 a0 asm("$f6");register f32 a1 asm("$f4"); d = p[0]; y1 = q1; asm("":"=r"(h):"0"(h),"r"(y1)); q = (f32)h - d; y1 *= 4; a0 = q - r; a1 = q + r; w9 = t[9] * 2; p[0] = q; x0 = a0; x0 *= 4;  x1 = a1; x1 *= 4; } }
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

u8 obj_water_collide();
typedef struct { f32 v[3]; } OcwV3;
typedef struct { f32 h; u8 *e; s32 axis; s16 ea, eb; u8 hit; } OcwR0;
inline u8 obj_water_test(u8 *e, f32 x, f32 z, OcwV3 *out, OcwR0 *r) {
    OcwV3 pos;
    f32 h[2];
    if (((u8 (*)(u8 *, f32, f32, f32 *, f32 *))obj_water_collide)(e, x, z, (f32 *)&pos, h) && r->h < h[0]) {
        r->hit = 1;
        r->h = h[0];
        r->e = NULL;
        *out = pos;
        return 1;
    }
    return 0;
}

typedef struct { s16 a, b; } OcwS2;
#define CTS ((f32(*)(f32, f32, f32 *, u8 *))collision_test_sphere)
#define MMV ((void (*)(f32 *, void *, f32 *))mtx_mul_vec3)
#define VN ((void (*)(f32 *))vec3_normalize)
#define VC ((void (*)(f32 *, f32 *, f32 *))vec3_cross)
#define CTT ((void (*)(u8 *, void *, f32 *, f32, f32, f32))collision_transform_tri)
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
void obj_collide_world(f32 *outf, f32 x, f32 y, f32 z, u8 player) {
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
    u8 *e;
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
    cs = D_800E9DA4 * D_800E9DA6;
    res.e = NULL;
    fcs = cs;
    gx = x / fcs;
    gz = z / fcs;
    if (gx < 0 || (gx >= D_800E9DA8) | (gz < 0) || gz >= D_800E9DAA) return;
    {
        register s32 q1 asm("$3"); register s32 q2 asm("$2"); register CadC *cp asm("$4");
        q1 = (s32)z / cs; asm(""::"r"(q1));
        q2 = (s32)x / cs;
        q1 = q1 * D_800E9DA8; cp = (CadC *)D_800E9E4C; q2 = q2 + q1; q1 = q2 * 2; q1 = q1 + q2; q1 = q1 * 8; cp = (CadC *)((s32)cp + q1);
        asm("":"=r"(cp):"0"(cp));
        node = cp->head;
        if (node != NULL) {
            do {
                best.hit = 0;
                e = (u8 *)D_800E9D9C + node->id * 0xD0;
                node = node->next;
                if (!(e[0xCC] & 1) && !(z < *(s16 *)(e + 0xB4)) && !(*(s16 *)(e + 0xBA) < z) &&
                    !(x < *(s16 *)(e + 0xB0)) && !(*(s16 *)(e + 0xB6) < x) && !(y < *(s16 *)(e + 0xB2)) &&
                    ((*(u16 *)(e + 0xC8) & 4) ||
                     (*(u16 **)(e + 0x1C) != NULL && (u32)(**(u16 **)(e + 0x1C) - 0x46) < 2))) {
                    if (*(u16 **)(e + 0x1C) != NULL && **(u16 **)(e + 0x1C) == 0x47) {
                        if (obj_water_test(e, x, z, (OcwV3 *)n, (OcwR0 *)&res)) {
                            hitflag = 1;
                        }
                    } else {
                        ((s32 *)tm)[15] = 0;
                        CTT(e, tm, p1, x, y, z);
                        axis = 0;
                        CTT(e, tm, p2, x, *(s16 *)(e + 0xB2) - 2.4f, z);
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
                                    for (s2 = 0; (s2 < *(s32 *)(axis * 0x14 + *(s32 *)(*(u8 **)(e + 8) + 0x18))) & !found; s2++) {
                                        u8 *tb = axis * 0x14 + *(s32 *)(*(u8 **)(e + 8) + 0x18);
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
                                                MMV(p, e + 0x70, p);
                                                if (p[1] > cur.h && p[1] < y + 1.0f) {
                                                    cur.h = p[1];
                                                    cur.hit = 1;
                                                    if (y <= p[1]) {
                                                        found = 1;
                                                    }
                                                    cur.axis = axis;
                                                    *(OcwS2 *)&cur.ea = *(OcwS2 *)((s2 * 8) + *(s32 *)(axis * 0x14 + *(s32 *)(*(u8 **)(e + 8) + 0x18) + 0x10));
                                                    cur.e = e;
                                                }
                                            }
                                        }
                                    }
                                if (cur.hit) {
                                    if (*(u16 *)((u8 *)D_800AF148 + 0x43E)) {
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
        t[0] = *(f32 *)((u8 *)D_800AF148 + 0);
        t[1] = *(f32 *)((u8 *)D_800AF148 + 4);
        t[2] = *(f32 *)((u8 *)D_800AF148 + 8);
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
        oc->m.m[0][0] = t[0] * *(f32 *)((u8 *)D_800AF148 + 0x458);
        oc->m.m[0][1] = t[1] * *(f32 *)((u8 *)D_800AF148 + 0x458);
        oc->m.m[0][2] = t[2] * *(f32 *)((u8 *)D_800AF148 + 0x458);
        oc->m.m[1][0] = n[0];
        oc->m.m[1][1] = n[1];
        oc->m.m[1][2] = n[2];
        oc->m.m[2][0] = bn[0] * *(f32 *)((u8 *)D_800AF148 + 0x45C);
        oc->m.m[2][1] = bn[1] * *(f32 *)((u8 *)D_800AF148 + 0x45C);
        oc->m.m[2][2] = bn[2] * *(f32 *)((u8 *)D_800AF148 + 0x45C);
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
