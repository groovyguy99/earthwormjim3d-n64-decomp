#include "common.h"
#include "vec3f.h"
#include "camera.h"
#include "levobj.h"
#include "level.h"
#include "player.h"

#include "m2c_macros.h"
extern u8 gLevelExitKind;
extern u16 gLevelExitTimer;
extern f32 gCameraBlend;
extern u16 screen_wipe_get_state(void);
extern void player_return_to_spawn(void *);
extern u16 gDrawnMtxCount;
extern s32 gWorldOffsetX;
extern s32 gWorldOffsetY;
extern s32 gWorldOffsetZ;
extern u8 D_800A6F14;
extern void *gDrawnMtxs[];
extern s32 mtx_get_elem(void *, s32);
extern void mtx_set_elem(void *, s32, s32);

extern f32 gProjMatrix;
extern f32 gCameraViewMatrix02;
extern f32 gCameraViewMatrix20;
extern f32 gCameraViewMatrix22;
extern f32 gCameraNegY;
extern f32 gCameraViewMatrix11;
extern f32 gCameraViewMatrix12;
extern f32 gCameraNegZ;
extern f32 gCameraViewMatrix;
extern f32 gCameraViewMatrix10;
extern f32 gCameraViewMatrix01;
extern f32 gCameraNegX;
extern f32 gProjMatrix11;
extern f32 gCameraViewMatrix21;
M2C_UNK player_add_lives(void *, M2C_UNK);       /* extern */
M2C_UNK player_advance_anim_frame(void *);         /* extern */
M2C_UNK player_set_anim(M2C_UNK, void *); /* extern */
M2C_UNK player_update_footstep_sfx(void *);         /* extern */
extern s32 gDeathCause;
extern s32 gDeathCameraFrame;
extern u8 gDeathAnimDone;
extern s32 gDeathCameraStart;
extern f32 gDeathCameraTimer;
extern f32 gTimeScale;
extern M2C_UNK gViewMatrix;

typedef struct {
    u8 anim;
    u8 len;
    u8 p2[22];
} CftSt;
extern CftSt cft_st[] __asm__("gPlayerStateAnims");
void camera_follow_target(Player *p) {
    s32 lim;

    if (gDeathCause > 0) {
        switch (gDeathCause) {
            case 1:
                player_set_anim(0x16, p);
                break;
            case 2:
                break;
            case 3:
            case 4:
                p->mtx[3][1] -= 2.5f;
                break;
        }
    } else {
        p->mode = 0;
        return;
    }
    if (p->health != 0) {
        p->health = 0;
    }
    if (gDeathCameraStart != 0 && gDeathCause != 3) {
        gDeathCameraFrame = 0;
        p->animFrame = 0;
        gDeathCameraStart = 0;
    } else {
        gDeathCameraTimer += gTimeScale;
        if (gDeathCameraTimer > 1.0f) {
            gDeathCameraFrame++;
            if (gDeathCause != 3 && gDeathAnimDone == 0) {
                player_advance_anim_frame(p);
            }
            gDeathCameraTimer -= 1.0f;
        }
    }
    if (!(p->animFrame < cft_st[p->anim].len - 1)) {
        gDeathAnimDone = 1;
    }
    if (p->lives == 0) {
        lim = cft_st[p->anim].len + 100;
    } else {
        lim = cft_st[p->anim].len + 40;
    }
    if (lim < gDeathCameraFrame) {
        p->animLoop = 1;
        gDeathCause = 0;
        gDeathCameraFrame = 0;
        gDeathAnimDone = 0;
        player_add_lives(p, -1);
        player_set_anim(3, p);
        p->state = 0;
        gDeathCameraStart = 1;
    }
    player_update_footstep_sfx(p);
}

void vec3_normalize();
void vec3_cross();
typedef struct {
    f32 m[16];
} CfuM;
extern CfuM cfu_ident __asm__("gIdentityMatrix");
#define CFU_MUL8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) + 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
void camera_follow_update(Camera *cam, Player *pl) {
    Vec3f f;
    Vec3f s;
    Vec3f u;
    Vec3f p;
    f32 k;

    switch (gDeathCause) {
    case 1:
        *(CfuM *)&pl->mtx[0][0] = cfu_ident;
        pl->mtx[3][0] = 3.0f;
        *(CfuM *)&cam->posMtx[0][0] = cfu_ident;
        cam->posMtx[3][0] = -30.0f;
        cam->posMtx[3][1] = -15.0f;
        cam->posMtx[3][2] = 20.0f;
        if (gDeathCameraFrame < 10) {
            k = 0.25f;
        } else if (gDeathCameraFrame < 16) {
            k = (f32)(15 - gDeathCameraFrame) / 20.0f;
        } else {
            k = 0.0f;
        }
        cam->posMtx[3][0] = cam->posMtx[3][0] + k * cam->posMtx[3][0];
        cam->posMtx[3][2] = cam->posMtx[3][2] + k * cam->posMtx[3][2];
        CFU_MUL8(cam->posMtx[3][0]);
        CFU_MUL8(cam->posMtx[3][1]);
        CFU_MUL8(cam->posMtx[3][2]);
        f.x = pl->mtx[3][0] + cam->posMtx[3][0];
        f.y = pl->mtx[3][1] + cam->posMtx[3][1];
        f.z = pl->mtx[3][2] + cam->posMtx[3][2];
        ((f32 (*)(Vec3f *))vec3_normalize)(&f);
        s.y = 0.0f;
        s.x = f.z;
        s.z = -f.x;
        ((f32 (*)(Vec3f *))vec3_normalize)(&s);
        ((void (*)(Vec3f *, Vec3f *, Vec3f *))vec3_cross)(&u, &f, &s);
        ((f32 (*)(Vec3f *))vec3_normalize)(&u);
        cam->rotMtx[0][2] = f.x;
        cam->rotMtx[1][2] = f.y;
        cam->rotMtx[2][2] = f.z;
        cam->rotMtx[0][1] = u.x;
        cam->rotMtx[1][1] = u.y;
        cam->rotMtx[2][1] = u.z;
        cam->rotMtx[0][0] = s.x;
        cam->rotMtx[1][0] = s.y;
        cam->rotMtx[2][0] = s.z;
        cam->posMtx[3][1] -= 25.0f;
        cam->posMtx[3][2] -= -15.0f;
        break;
    case 2:
        *(CfuM *)&pl->mtx[0][0] = cfu_ident;
        *(CfuM *)&cam->posMtx[0][0] = cfu_ident;
        cam->posMtx[3][0] = -20.0f;
        cam->posMtx[3][1] = -10.0f;
        cam->posMtx[3][2] = -20.0f;
        CFU_MUL8(cam->posMtx[3][0]);
        CFU_MUL8(cam->posMtx[3][1]);
        CFU_MUL8(cam->posMtx[3][2]);
        f.x = pl->mtx[3][0] + cam->posMtx[3][0];
        f.y = pl->mtx[3][1] + cam->posMtx[3][1];
        f.z = pl->mtx[3][2] + cam->posMtx[3][2];
        ((f32 (*)(Vec3f *))vec3_normalize)(&f);
        s.y = 0.0f;
        s.x = f.z;
        s.z = -f.x;
        ((f32 (*)(Vec3f *))vec3_normalize)(&s);
        ((void (*)(Vec3f *, Vec3f *, Vec3f *))vec3_cross)(&u, &f, &s);
        ((f32 (*)(Vec3f *))vec3_normalize)(&u);
        cam->rotMtx[0][2] = f.x;
        cam->rotMtx[1][2] = f.y;
        cam->rotMtx[2][2] = f.z;
        cam->rotMtx[0][1] = u.x;
        cam->rotMtx[1][1] = u.y;
        cam->rotMtx[2][1] = u.z;
        cam->rotMtx[0][0] = s.x;
        cam->rotMtx[1][0] = s.y;
        cam->rotMtx[2][0] = s.z;
        cam->posMtx[3][1] -= 30.0f;
        break;
    case 3:
        p.x = pl->mtx[3][0];
        p.y = pl->mtx[3][1];
        p.z = pl->mtx[3][2];
        CFU_MUL8(p.x);
        CFU_MUL8(p.y);
        CFU_MUL8(p.z);
        f.x = p.x + cam->posMtx[3][0];
        f.y = p.y + cam->posMtx[3][1];
        f.z = p.z + cam->posMtx[3][2];
        ((f32 (*)(Vec3f *))vec3_normalize)(&f);
        f.x = cam->rotMtx[0][2] * 0.8f + f.x * 0.2f;
        f.y = cam->rotMtx[1][2] * 0.8f + f.y * 0.2f;
        f.z = cam->rotMtx[2][2] * 0.8f + f.z * 0.2f;
        ((f32 (*)(Vec3f *))vec3_normalize)(&f);
        s.y = 0.0f;
        s.x = f.z;
        s.z = -f.x;
        ((f32 (*)(Vec3f *))vec3_normalize)(&s);
        ((void (*)(Vec3f *, Vec3f *, Vec3f *))vec3_cross)(&u, &f, &s);
        ((f32 (*)(Vec3f *))vec3_normalize)(&u);
        cam->rotMtx[0][2] = f.x;
        cam->rotMtx[1][2] = f.y;
        cam->rotMtx[2][2] = f.z;
        cam->rotMtx[0][1] = u.x;
        cam->rotMtx[1][1] = u.y;
        cam->rotMtx[2][1] = u.z;
        cam->rotMtx[0][0] = s.x;
        cam->rotMtx[1][0] = s.y;
        cam->rotMtx[2][0] = s.z;
        break;
    case 4:
        p.x = pl->mtx[3][0];
        p.y = pl->mtx[3][1];
        p.z = pl->mtx[3][2];
        CFU_MUL8(p.x);
        CFU_MUL8(p.y);
        CFU_MUL8(p.z);
        f.x = p.x + cam->posMtx[3][0];
        f.y = p.y + cam->posMtx[3][1];
        f.z = p.z + cam->posMtx[3][2];
        ((f32 (*)(Vec3f *))vec3_normalize)(&f);
        f.x = cam->rotMtx[0][2] * 0.8f + f.x * 0.2f;
        f.y = cam->rotMtx[1][2] * 0.8f + f.y * 0.2f;
        f.z = cam->rotMtx[2][2] * 0.8f + f.z * 0.2f;
        ((f32 (*)(Vec3f *))vec3_normalize)(&f);
        s.y = 0.0f;
        s.x = f.z;
        s.z = -f.x;
        ((f32 (*)(Vec3f *))vec3_normalize)(&s);
        ((void (*)(Vec3f *, Vec3f *, Vec3f *))vec3_cross)(&u, &f, &s);
        ((f32 (*)(Vec3f *))vec3_normalize)(&u);
        cam->rotMtx[0][2] = f.x;
        cam->rotMtx[1][2] = f.y;
        cam->rotMtx[2][2] = f.z;
        cam->rotMtx[0][1] = u.x;
        cam->rotMtx[1][1] = u.y;
        cam->rotMtx[2][1] = u.z;
        cam->rotMtx[0][0] = s.x;
        cam->rotMtx[1][0] = s.y;
        cam->rotMtx[2][0] = s.z;
        break;
    }
}

inline void draw_nop(void) {
}

typedef union {
    f32 f;
    u16 h[2];
} OdmF;
typedef struct {
    f32 m[16];
} OdmM;
#define ODM_MUL8(p)                                                                                                    \
    if ((p).f != 0.0f) {                                                                                               \
        (p).h[0] = (((p).h[0] & 0xFF80) + 0x180) | ((p).h[0] & 0x7F);                                                  \
    }
void *model_table_lookup(s32);
void model_load(s32, s32, s32);
void guMtxF2L();
f32 mtxf_project_x(f32 m[4][4], f32 x, f32 y, f32 z);
f32 mtxf_project_y(f32 m[4][4], f32 x, f32 y, f32 z);
void obj_draw_model(Gfx **gp, Camera *c, f32 *mtx, void *out, f32 (*vm)[4], f32 rx, f32 rz) {
    OdmM m;
    OdmF p[3];
    Gfx *g;
    u8 *md;
    f32 a, b;

    if (mtx[15] == -1.0f) {
        return;
    }
    {
        f32 x = mtx[12], y = mtx[13], z = mtx[14];
        p[0].f = x;
        p[1].f = y;
        p[2].f = z;
        if (x != 0.0f) {
            p[0].h[0] = ((p[0].h[0] & 0xFF80) + 0x180) | (p[0].h[0] & 0x7F);
        }
        if (y != 0.0f) {
            p[1].h[0] = ((p[1].h[0] & 0xFF80) + 0x180) | (p[1].h[0] & 0x7F);
        }
        if (z != 0.0f) {
            p[2].h[0] = ((p[2].h[0] & 0xFF80) + 0x180) | (p[2].h[0] & 0x7F);
        }
    }
    if (mtx[13] < c->projMtxF[1][3] / 8.0f - 35.0f) {
        return;
    }
    a = mtxf_project_y(vm, p[0].f + rx, p[1].f, p[2].f + rz);
    b = mtxf_project_y(vm, p[0].f - rx, p[1].f, p[2].f - rz);
    if ((a > 1.0f) & (b > 1.0f)) {
        return;
    }
    if ((a < -1.0f) & (b < -1.0f)) {
        return;
    }
    if (mtxf_project_x(vm, p[0].f + rz, p[1].f, p[2].f - rx) < -1.0f) {
        return;
    }
    if (mtxf_project_x(vm, p[0].f - rz, p[1].f, p[2].f + rx) > 1.0f) {
        return;
    }
    g = *gp;
    m = *(OdmM *)mtx;
    m.m[12] = p[0].f;
    m.m[13] = p[1].f;
    m.m[14] = p[2].f;
    ((void (*)(void *, void *))guMtxF2L)(&m, out);
    mtx_set_elem(out, 12, mtx_get_elem(out, 12) + gWorldOffsetX);
    mtx_set_elem(out, 13, mtx_get_elem(out, 13) + gWorldOffsetY);
    mtx_set_elem(out, 14, mtx_get_elem(out, 14) + gWorldOffsetZ);
    gDrawnMtxs[gDrawnMtxCount++] = out;
    md = model_table_lookup(0x4825);
    if (*(void **)(md + 0xC) == NULL) {
        model_load(0x4825, 0, 4);
    }
    {
        Gfx *_g = g++;
        _g->words.w0 = 0x1020040;
        _g->words.w1 = (u32)out - 0x80000000;
    }
    {
        Gfx *_g = g++;
        _g->words.w0 = 0x6000000;
        _g->words.w1 = *(u32 *)(*(u8 **)(md + 0xC) + 8);
    }
    *gp = g;
}

void mtx_set_billboard(void *arg0) {
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 0, -mtx_get_elem(&gViewMatrix, 0));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 4, mtx_get_elem(&gViewMatrix, 1));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 8, -mtx_get_elem(&gViewMatrix, 2));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 1, -mtx_get_elem(&gViewMatrix, 4));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 5, mtx_get_elem(&gViewMatrix, 5));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 9, -mtx_get_elem(&gViewMatrix, 6));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 2, -mtx_get_elem(&gViewMatrix, 8));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 6, mtx_get_elem(&gViewMatrix, 9));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 0xA, -mtx_get_elem(&gViewMatrix, 0xA));
}

void view_unproject_point(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;

    temp_fv1 = arg3 + 1.0f;
    temp_ft3 = (arg1 * temp_fv1) / gProjMatrix;
    temp_ft2 = (arg2 * temp_fv1) / gProjMatrix11;
    M2C_FIELD(arg0, f32 *, 0) =
        (f32)(-gCameraNegX + (gCameraViewMatrix * temp_ft3) + (gCameraViewMatrix01 * temp_ft2) + (gCameraViewMatrix02 * arg3));
    M2C_FIELD(arg0, f32 *, 4) =
        (f32)(-gCameraNegY + (gCameraViewMatrix10 * temp_ft3) + (gCameraViewMatrix11 * temp_ft2) + (gCameraViewMatrix12 * arg3));
    M2C_FIELD(arg0, f32 *, 8) =
        (f32)(-gCameraNegZ + (gCameraViewMatrix20 * temp_ft3) + (gCameraViewMatrix21 * temp_ft2) + (gCameraViewMatrix22 * arg3));
}

f32 mtxf_project_x(f32 m[4][4], f32 x, f32 y, f32 z) {
    f32 w = x * m[0][3] + y * m[1][3] + z * m[2][3] + m[3][3];
    if (w == 0.0f) {
        return 0.0f;
    }
    return (x * m[0][0] + y * m[1][0] + z * m[2][0] + m[3][0]) / __builtin_fabs(w);
}

f32 mtxf_project_y(f32 m[4][4], f32 x, f32 y, f32 z) {
    f32 w = x * m[0][3] + y * m[1][3] + z * m[2][3] + m[3][3];
    if (w == 0.0f) {
        return 0.0f;
    }
    return (x * m[0][1] + y * m[1][1] + z * m[2][1] + m[3][1]) / __builtin_fabs(w);
}

extern u32 gFarDistance;
static inline f32 wds_px(f32 *m, f32 x, f32 y, f32 z) {
    f32 w = x * m[3] + y * m[7] + z * m[11] + m[15];
    f32 r;
    if (w != 0.0f) {
        r = (x * m[0] + y * m[4] + z * m[8] + m[12]) / __builtin_fabs(w);
    } else {
        r = 0.0f;
    }
    return r;
}
static inline f32 wds_py(f32 *m, f32 x, f32 y, f32 z) {
    f32 w = x * m[3] + y * m[7] + z * m[11] + m[15];
    f32 r;
    if (w != 0.0f) {
        r = (x * m[1] + y * m[5] + z * m[9] + m[13]) / __builtin_fabs(w);
    } else {
        r = 0.0f;
    }
    return r;
}
u8 obj_is_on_screen(f32 *m, LevelObj *o, Camera *c, f32 x, f32 z)
{
  f32 cx;
  f32 cz;
  f32 ox;
  f32 oz;
  f32 yc;
  f32 d;
  s32 lb;
  u8 *cc;
  register f32 kx asm("$f18");
  register f32 pz asm("$f16");
  register f32 g asm("$f0");
  register f32 a asm("$f8");
  register f32 h asm("$f2");
  f32 d2;
  register f32 ss asm("$f2");
  register f32 hf asm("$f6");
  register f32 t asm("$f2");
  if (gPlayer->state == 24)
  {
    f32 a = gPlayer->aimPitch;
    if (a < (-0.61086524f))
    {
      return 1;
    }
    if (1.0471976f < a)
    {
      return 1;
    }
  }
  else
  {
    f32 t = *((f32 *) ((u8 *)c + 0x160));
    if (0.707f < t)
    {
      return 1;
    }
    if (t < (-0.707f))
    {
      return 1;
    }
  }
  ss = (*((f32 *) ((u8 *)o + 0x24))); hf = 0.5f; ox = x * ss;
  cx = (((f32) ((*((s16 *) ((u8 *)o + 0xB0))) + (*((s16 *) ((u8 *)o + 0xB6))))) * hf) + ox;
  yc = ((((f32) ((*((s16 *) ((u8 *)o + 0xB2))) + (*((s16 *) ((u8 *)o + 0xB8))))) * hf) + ({ lb = o->worldMaxZ;  oz = z * ss; asm(""::"r"(lb),"f"(oz):"$f2"); t = c->posMtx[3][1]; t; })) * (*((f32 *) ((u8 *)c + 0x160)));
  cz = (((f32) ((*((s16 *) ((u8 *)o + 0xB4))) + (lb))) * hf) + oz;
  a = (cx - ox) + c->posMtx[3][0];
  g = yc + a * ({ kx = c->rotMtx[0][2]; kx; });
  h = (cz - oz) + ({ pz = c->posMtx[3][2]; pz; }); h *= c->rotMtx[2][2];
  h = g + h;
  if (((f32) gFarDistance) < h)
  {
    return 0;
  }
  g = cx + ox; a = g + c->posMtx[3][0];
  g = a * c->rotMtx[0][2]; h = cz + oz; h += c->posMtx[3][2]; h *= c->rotMtx[2][2]; g = yc + g;
  g = g + h;
  if (g < 0.0f)
  {
    return 0;
  }
  if ((wds_px(m, (cx + oz) + ox, *((s16 *) ((u8 *)o + 0xB2)), (cz - ox) + oz) < (-1.0f)) && (wds_px(m, (cx + oz) + ox, *((s16 *) ((u8 *)o + 0xB8)), (cz - ox) + oz) < (-1.0f)))
  {
    return 0;
  }
  if ((wds_px(m, (cx - oz) + ox, *((s16 *) ((u8 *)o + 0xB2)), (cz + ox) + oz) > 1.0f) && (wds_px(m, (cx - oz) + ox, *((s16 *) ((u8 *)o + 0xB8)), (cz + ox) + oz) > 1.0f))
  {
    return 0;
  }
  if ((wds_py(m, (cx - ox) - ox, *((s16 *) ((u8 *)o + 0xB2)), (cz - oz) - oz) > 1.0f) && (wds_py(m, cx, *((s16 *) ((u8 *)o + 0xB2)), cz) > 1.0f))
  {
    return 0;
  }
  if ((wds_py(m, cx, *((s16 *) ((u8 *)o + 0xB8)), cz) < (-1.0f)) && (wds_py(m, (cx - ox) - ox, *((s16 *) ((u8 *)o + 0xB8)), (cz - oz) - oz) < (-1.0f)))
  {
    return 0;
  }
  return 1;
}

extern u32 gFarDistance;
s32 cell_is_on_screen(f32 *m, Camera *c, f32 x, f32 z, f32 dx, f32 dz, u16 n) {
    f32 d;
    f32 ny;
    f32 t;
    f32 px;
    f32 pz;
    f32 w;
    f32 r;

    if (gPlayer->state == 24) {
        f32 a = gPlayer->aimPitch;
        if (a < -0.61086524f) {
            return 1;
        }
        if (1.0471976f < a) {
            return 1;
        }
    }
    {
        f32 ex = dx * n;
        f32 x1 = x + ex;
        f32 ez = dz * n;
        f32 z1 = z + ez;
        d = (x1 + c->posMtx[3][0]) * c->rotMtx[0][2] + (z1 + c->posMtx[3][2]) * c->rotMtx[2][2];
        if (d < 0.0f) {
            return 0;
        }
        if ((f32)gFarDistance < d) {
            return 0;
        }
        dx = ex;
        dz = ez;
        x = x1;
        z = z1;
    }
    t = c->rotMtx[1][2];
    ny = -c->posMtx[3][1];
    if (0.707f < t) {
        return 1;
    }
    if (t < -0.707f) {
        return 1;
    }
    px = x - dz;
    pz = z + dx;
    w = px * m[3] + ny * m[7] + pz * m[11] + m[15];
    if (w != 0.0f) {
        r = (px * m[0] + ny * m[4] + pz * m[8] + m[12]) / __builtin_fabs(w);
    } else {
        r = 0.0f;
    }
    if (r <= 1.0f) {
        px = x + dz;
        pz = z - dx;
        w = px * m[3] + ny * m[7] + pz * m[11] + m[15];
        if (w != 0.0f) {
            r = (px * m[0] + ny * m[4] + pz * m[8] + m[12]) / __builtin_fabs(w);
        } else {
            r = 0.0f;
        }
        if (-1.0f <= r) {
            return 1;
        }
    }
    return 0;
}

typedef union { f32 f; u16 h[2]; } WdrF;
#define WDR_MUL8(x) \
    if ((x).f != 0.0f) { \
        u16 t_ = (x).h[0]; \
        (x).h[0] = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F); \
    }
static inline f32 wdr_proj(f32 *m, f32 x, f32 y, f32 z) {
    f32 r;
    f32 w = x * m[3] + y * m[7] + z * m[11] + m[15];
    if (w != 0.0f) {
        r = (x * m[0] + y * m[4] + z * m[8] + m[12]) / __builtin_fabs(w);
    } else {
        r = 0.0f;
    }
    return r;
}
u8 char_is_on_screen(f32 *m, s32 e, u8 *c, f32 sx, f32 sz) {
    u8 *volatile *o = (u8 *volatile *)e;
    WdrF t[5];

    {
        f32 a = sx * *(f32 *)(*o + 0x124);
        f32 b = sz * *(f32 *)(*o + 0x124);
        t[0].f = a;
        t[1].f = b;
    }
    WDR_MUL8(t[0]);
    WDR_MUL8(t[1]);
    {
        f32 x = *(f32 *)(*o + 0x70);
        f32 y = *(f32 *)(*o + 0x74);
        f32 z = *(f32 *)(*o + 0x78);
        t[2].f = x;
        t[3].f = y;
        t[4].f = z;
    }
    WDR_MUL8(t[2]);
    WDR_MUL8(t[3]);
    WDR_MUL8(t[4]);
    {
        f32 d = (t[2].f + t[0].f + *(f32 *)(c + 0x138)) * *(f32 *)(c + 0x150) +
                (t[4].f + t[1].f + *(f32 *)(c + 0x140)) * *(f32 *)(c + 0x170) +
                (t[3].f + *(f32 *)(c + 0x13C)) * *(f32 *)(c + 0x160);
        if (d < 0.0f) {
            return 0;
        }
        if ((f32)gFarDistance < d) {
            return 0;
        }
    }
    if (wdr_proj(m, t[2].f + t[1].f + t[0].f, t[3].f + *(f32 *)((u8 *)o + 0x50) * 8.0f, t[4].f - t[0].f + t[1].f) < -1.0f &&
        wdr_proj(m, t[2].f + t[1].f + t[0].f, t[3].f + *(f32 *)((u8 *)o + 0x54) * 8.0f, t[4].f - t[0].f + t[1].f) < -1.0f) {
        return 0;
    }
    if (wdr_proj(m, t[2].f - t[1].f + t[0].f, t[3].f + *(f32 *)((u8 *)o + 0x50) * 8.0f, t[4].f + t[0].f + t[1].f) > 1.0f &&
        wdr_proj(m, t[2].f - t[1].f + t[0].f, t[3].f + *(f32 *)((u8 *)o + 0x54) * 8.0f, t[4].f + t[0].f + t[1].f) > 1.0f) {
        return 0;
    }
    return 1;
}

typedef struct OhfN { s32 x0; struct OhfN *next; struct OhfN **pprev; } OhfN;
typedef struct { s32 x0; OhfN *head; u8 p8[0x10]; } OhfC;
typedef struct { u16 w, h, nx, nz; u8 p8[0xA0]; OhfC *cells; } OhfG;
typedef struct { u8 *a; u8 p4[0x54]; OhfN n[4]; } OhfO;
void obj_take_damage();
u8 obj_anim_set_state();
void obj_hit_flash(Enemy *o, s32 a1, s32 a2, LevelState *g)
{
  f32 x;
  f32 z;
  f32 r;
  s32 x0;
  s32 x1;
  s32 z0;
  s32 z1;
  s32 i;
  s32 j;
  s32 k;
  OhfN *n;
  Enemy *q;
  i = ((OhfG *)g)->w * ((OhfG *)g)->h;
  i >>= 3;
  x = o->chr->mtx[3][0];
  r = o->chr->radius;
  z = o->chr->mtx[3][2];
  x0 = (x - r) / i;
  x1 = (x + r) / i;
  z0 = (z - r) / i;
  z1 = (z + r) / i;
  q = o;
  for (k = 0; k < 4; k++)
  {
    if (o->gridLinks[k].prev != 0)
    {
      *((OhfN **)o->gridLinks[k].prev) = o->gridLinks[k].next;
      if (o->gridLinks[k].next != 0)
      {
        o->gridLinks[k].next->prev = o->gridLinks[k].prev;
      }
      o->gridLinks[k].prev = 0;
    }
    q = (Enemy *)((OhfO *) (((u8 *) q) + 12));
  }

  if (__builtin_fabs(o->chr->mtx[3][1]) > 3000.0)
  {
    obj_take_damage(o->chr);
    return;
  }
  k = 0;
  if ((x0 < 0) || (z0 < 0))
  {
    return;
  }
  if ((x1 < ((OhfG *)g)->nx) && (z1 < ((OhfG *)g)->nz))
  {
    if (!obj_anim_set_state(o->chr->enemy))
    {
      obj_take_damage(o->chr);
      return;
    }
    j = z0;
    for (; x0 <= x1; x0++)
    {
      for (; z0 <= z1; z0++)
      {
        i = x0 + (z0 * ((OhfG *)g)->nx);
        o->gridLinks[k].next = (EnemyGridLink *)(*(OhfC **)&g->regionMasks[35])[i].head;
        o->gridLinks[k].prev = (void *)(&(*(OhfC **)&g->regionMasks[35])[i].head);
        if (o->gridLinks[k].next != 0)
        {
          o->gridLinks[k].next->prev = (void *)(&o->gridLinks[k].next);
        }
        (*(OhfC **)&g->regionMasks[35])[i].head = &((OhfO *)o)->n[k];
        k++;
      }

      z0 = j;
    }

  }
}

void gfx_reset_model_mtx(void) {
    void **p;
    s32 i;

    for (i = 0; i < gDrawnMtxCount; i++) {
        p = &gDrawnMtxs[i];
        mtx_set_elem(*p, 0xC, mtx_get_elem(*p, 0xC) - gWorldOffsetX);
        mtx_set_elem(*p, 0xD, mtx_get_elem(*p, 0xD) - gWorldOffsetY);
        mtx_set_elem(*p, 0xE, mtx_get_elem(*p, 0xE) - gWorldOffsetZ);
    }
    D_800A6F14 = 0;
    gDrawnMtxCount = 0;
}

extern u8 pcc_no_ctrl __asm__("gNoController");
extern s32 pcc_mode __asm__("gFrontendState");
extern s32 pcc_maxgfx __asm__("gMaxGfxUsed");
extern u8 pcc_boot[] __asm__("rspbootTextStart");
extern u8 pcc_ucode[] __asm__("rspbootTextEnd");
extern u8 pcc_udata[] __asm__("gUcodeData");
extern u8 pcc_stack[] __asm__("D_800EA9D0");
extern u8 pcc_out[] __asm__("D_800EAE00");
extern u8 pcc_outend[] __asm__("__osSiAccessQueue");
extern u8 pcc_yield[] __asm__("D_800E77A7");
extern u8 pcc_mq[] __asm__("gSchedClientQueue");
extern s16 pcc_msg __asm__("D_800E9918");
extern u8 pcc_zbuf[] __asm__("D_800D9D20");
extern u8 pcc_cam[] __asm__("gCamera");
extern void *pcc_schedq __asm__("gSchedCmdQueue");
extern u16 gScreenWidth;
extern u16 gScreenHeight;
extern s32 gFramebufferIndex;
extern u16 *gFramebuffers;
void osWritebackDCache(void *, s32);
void text_draw();
s32 osSendMesg(void *, void *, s32);
typedef struct {
    u32 type, flags;
    u8 *ucode_boot;
    u32 ucode_boot_size;
    u8 *ucode;
    u32 ucode_size;
    u8 *ucode_data;
    u32 ucode_data_size;
    u8 *dram_stack;
    u32 dram_stack_size;
    u8 *output_buff;
    u8 *output_buff_size;
    void *data_ptr;
    u32 data_size;
    void *yield_data_ptr;
    u32 yield_data_size;
} PccTask;
typedef struct {
    void *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    PccTask list;
    void *msgQ;
    s16 *msg;
} PccScTask;
typedef struct { u8 p0[0x168]; u16 level; u8 p16A[0xE6]; u32 timer; u8 p254[8]; s32 frames; u8 p260[0x254]; s32 flags; } PccGl;
void pause_check_controller(void **gp, u32 *start, PccScTask *sc) {
    PccTask *t = &sc->list;
    Gfx *g = *gp;
    s32 n;

    ((PccGl *)gCurLevel)->frames++;
    if (pcc_no_ctrl != 0) {
        if (gCurLevel->id == 0x15) {
            if (*(u32 *)&gCurLevel->frameCount < 0x47) {
                goto skip;
            }
            if ((u32)pcc_mode < 2) {
                goto draw;
            }
            goto skip;
        } else if (((PccGl *)gCurLevel)->flags & 0x4000) {
            goto skip;
        }
    draw:
        {
            Gfx *_g = g++; _g->words.w0 = 0xBA001301; _g->words.w1 = 0;
        }
        {
            Gfx *_g = g++; _g->words.w0 = 0xFC12D225; _g->words.w1 = 0xFFA7FFFF;
        }
        {
            Gfx *_g = g++; _g->words.w0 = 0xB900031D; _g->words.w1 = 0x504AD8;
        }
        ((void (*)(void *, f32, f32, s32, s32, char *))text_draw)(&g, 0.8f, 1.0f, 0x80A0, 0xBE, "no controller");
    }
skip:
    {
        Gfx *_g = g++; _g->words.w0 = 0xE9000000; _g->words.w1 = 0;
    }
    {
        Gfx *_g = g++; _g->words.w0 = 0xB8000000; _g->words.w1 = 0;
    }
    n = ((u8 *)g - (u8 *)start) >> 3;
    if (pcc_maxgfx < n) {
        pcc_maxgfx = n;
    }
    { u8 *a0; s32 a1; register u32 v asm("$2"); register u32 w asm("$3");
    a0 = pcc_zbuf; asm("":"=r"(a0):"0"(a0));
    a1 = 0x5DC0; asm("":"=r"(a1):"0"(a1)); asm("");
    v = 1; asm("");
    *gp = g; asm("");
    t->type = v; asm("");
    v = 2; asm("");
    w = (u32)pcc_boot; asm("");
    t->flags = v; asm("");
    v = (u32)pcc_ucode; asm(""); v -= w; asm(""); t->ucode_boot_size = v; asm("");
    v = (u32)pcc_ucode; asm(""); t->ucode = (u8 *)v; asm("");
    v = (u32)pcc_udata; asm(""); t->ucode_data = (u8 *)v; asm("");
    v = (u32)pcc_out; asm(""); t->output_buff = (u8 *)v; asm("");
    v = (u32)pcc_outend; asm(""); t->output_buff_size = (u8 *)v; asm("");
    v = 0x800; asm(""); t->ucode_data_size = v; asm("");
    v = (u32)pcc_stack; asm(""); t->dram_stack = (u8 *)v; asm("");
    v = 0x400; asm("");
    t->data_ptr = start; asm(""); t->ucode_boot = (u8 *)w; asm(""); t->dram_stack_size = v; asm("");
    w = (u32)g; asm("");
    v = (u32)pcc_yield; asm("");
    { s32 ww; s32 hh; s32 bi;
    ww = gScreenWidth; asm(""); hh = gScreenHeight; asm(""); v >>= 4; asm(""); bi = gFramebufferIndex; asm(""); ww = ww * hh; asm("");
    v <<= 4; asm(""); t->yield_data_ptr = (void *)v; asm(""); v = 0xC00; asm(""); t->yield_data_size = v; asm("");
    w -= (u32)start; asm(""); w = (s32)w >> 3; asm(""); w <<= 3; asm(""); t->data_size = w; asm("");
    w = (u32)gFramebuffers; asm(""); bi = bi * ww; asm("");
    v = 0x63; asm(""); sc->flags = v; asm("");
    v = (u32)pcc_mq; asm("");
    sc->msgQ = (void *)v; sc->next = 0;
    { s16 *m = &pcc_msg; *m = 2; sc->msg = m; }
    sc->framebuffer = (u16 *)w + bi;
    }
    osWritebackDCache(a0, a1); }
    osWritebackDCache(pcc_cam, 0x288);
    osSendMesg(pcc_schedq, sc, 1);
    gFramebufferIndex ^= 1;
}

#define GDB_W(a, b)                                                                                                    \
    {                                                                                                                  \
        Gfx *_g = g++;                                                                                                 \
        _g->words.w0 = (a);                                                                                            \
        _g->words.w1 = (u32)(b);                                                                                       \
    }
extern u16 gScreenWidth;
extern u16 gScreenHeight;
extern s32 gFramebufferIndex;
extern u16 *gFramebuffers;
extern u8 gHiRes;
extern u8 *gZBuffer;
extern u8 gVideoDither;
extern Gfx gRdpInitHiRes[], gRdpInitLowRes[], gRspInitHiRes[], gRspInitLowRes[];
extern u8 D_1000000[];
void gfx_set_fill_border(Gfx **);
void gfx_draw_border(Gfx **gp) {
    Gfx *g = *gp;
    GDB_W(0xBC000006, 0);
    GDB_W(0xBC000406, (u8 *)(gFramebuffers + gFramebufferIndex * (gScreenWidth * gScreenHeight)) - 0x80000000);
    if (gHiRes) {
        GDB_W(0x06000000, gRdpInitHiRes);
    } else {
        GDB_W(0x06000000, gRdpInitLowRes);
    }
    GDB_W(0xFE000000, gZBuffer - 0x80000000);
    GDB_W(0xBA001402, 0x300000);
    GDB_W(0xB900031D, 0);
    GDB_W(0xFF100000 | ((gScreenWidth - 1) & 0xFFF), gZBuffer - 0x80000000);
    gfx_set_fill_border(&g);
    if (gHiRes) {
        GDB_W(0x06000000, gRspInitHiRes);
    } else {
        GDB_W(0x06000000, gRspInitLowRes);
    }
    GDB_W(0xB7000000, 0x1000);
    if (gVideoDither) {
        GDB_W(0xBA000602, 0);
    } else {
        GDB_W(0xBA000602, 0xC0);
    }
    GDB_W(0xFF100000 | ((gScreenWidth - 1) & 0xFFF), D_1000000);
    *gp = g;
}

extern u16 oda_tris __asm__("gDebugPolyCount");
extern u8 oda_lt1[] __asm__("gDarkLights+0x8");
extern u8 oda_lt2[] __asm__("gSceneLights+0x8");
void obj_display_animating();
typedef struct { u8 p0[2]; u16 n; u8 p4[4]; u32 dl; u8 pC[4]; s32 anim; } OdaMdl;
typedef struct { u8 p0[4]; u16 fl; } OdaCl;
typedef struct { u16 type; u8 p2[7]; u8 frame; } OdaDt;
typedef struct { u8 p0[4]; void *mtx; OdaMdl *m; OdaCl *c; u8 p10[8]; u32 vtx; OdaDt *d; u8 p20[0xAC]; u8 fl; } OdaOb;
#define ODM_W(a, b) { Gfx *_g = g++; _g->words.w0 = (a); _g->words.w1 = (u32)(b); }
void obj_draw_animated(Gfx **gp, LevelObj *o, LevelState *lv, s8 *out, s32 vis) {
    Gfx *g = *gp;
    OdaMdl *m;
    u8 lit;

    gDrawnMtxs[gDrawnMtxCount++] = o->drawMtx;
    mtx_set_elem(o->drawMtx, 12, mtx_get_elem(o->drawMtx, 12) + gWorldOffsetX);
    mtx_set_elem(o->drawMtx, 13, mtx_get_elem(o->drawMtx, 13) + gWorldOffsetY);
    mtx_set_elem(o->drawMtx, 14, mtx_get_elem(o->drawMtx, 14) + gWorldOffsetZ);
    if (o->props != NULL && (o->props->flags & 0xC800)) {
        goto skip;
    }
    if (o->script != NULL) {
        if (((OdaDt *)o->script)->type == 0x32) goto skip;
        if (((OdaDt *)o->script)->type == 0x5A) goto skip;
        if (*(u32 *)o->script == 0xB0021) goto skip;
        if (*(u32 *)o->script == 0xB001A) goto skip;
        if (*(u32 *)o->script == 0xB0002) goto skip;
    }
    if (*(u16 *)o->model & 0x2000) {
    skip:
        o->flagsCC &= 0xFD;
        *out = 1;
        return;
    }
    ODM_W(0x01020040, (u32)o->drawMtx - 0x80000000);
    m = o->model;
    lit = 0;
    if (o->props != NULL) {
        lit = (o->props->flags & 0x202) != 0;
    }
    if (lit) {
        ODM_W(0xBC000002, 0x80000040);
        ODM_W(0x03860010, oda_lt1);
        ODM_W(0x03880010, oda_lt1 - 8);
    }
    if (m != NULL && m->anim != 0 && o->script != NULL) {
        obj_display_animating(&g, o, ((OdaDt *)o->script)->frame);
    } else if (m != NULL && m->dl != 0) {
        oda_tris += m->n & 0x7FFF;
        ODM_W(0xBC000C06, ((OdaOb *)o)->vtx);
        ODM_W(0x06000000, m->dl);
    }
    if (lit) {
        ODM_W(0xBC000002, 0x80000080);
        ODM_W(0x03860010, oda_lt2);
        ODM_W(0x03880010, oda_lt2 + 0x10);
        ODM_W(0x038A0010, oda_lt2 + 0x20);
        ODM_W(0x038C0010, oda_lt2 - 8);
    }
    o->flagsCC &= 0xFD;
    *gp = g;
}

typedef struct {
    f32 m[4][4];
} GdM;
typedef struct GdCell {
    struct GdOL *objs;
    struct GdRL *rips;
    u8 p8[0xC];
    s16 region;
    u8 p16[2];
} GdCell;
typedef struct GdOL {
    u16 id;
    struct GdOL *next;
} GdOL;
typedef struct GdRL {
    s32 id;
    struct GdRL *next;
} GdRL;
extern u8 gFrontendActive;
extern s32 D_800E9520_a[] __asm__("gFrontendState");
extern s32 gCameraScripted;
extern f32 gFrontendModelAngle;
extern void *gFrontendModelData;
extern void *gFrontendModelDl;
extern u8 gFrontendModelReload;
extern u8 gFrontendModelCentered;
extern u8 *gAnimBuffer;
extern u8 gFrontendModel[];
extern u8 gMenuActive;
extern u16 gDebugObjCount;
extern u16 gDebugPolyCount;
extern Gfx gParticleLightDirs[] __asm__("gParticleLights+0x8");
extern Gfx gSceneLightDirs[] __asm__("gSceneLights+0x8");
extern u8 *gTextGameOver[];
extern s16 gLanguage;
extern u8 gHudState[];
extern u8 gHudBanner[];
extern u8 gSfxPlayer[];
extern GdM D_800E9B50_m __asm__("gProjMatrix");
extern GdM D_800E9B90_m __asm__("gCameraViewMatrix");
void dyn_lights_update();
void level_stream_dma();
void char_anim_reset_buffer();
void pause_check_controller();
void backdrop_draw();
void mtxf_mul();
void screen_wipe_draw();
void cutscene_update_player();
void *asset_table_lookup();
void asset_load_persistent();
void music_set_ambient();
void sfx_play();
void obj_model_setup(Gfx **g, u8 *a, s32 id, s32 b, f32 s, s32 al);
void hud_banner_set();
void hud_banner_update();
void hud_banner_draw();
void frame_timer_mark();
void cutscene_draw_level21_fade();
void gfx_set_lights();
void player_draw();
void obj_place_shadow(u8 *obj, f32 x, f32 y, f32 z);
void asset_stream_update();
u8 char_is_on_screen(f32 *m, s32 e, u8 *cam, f32 dx, f32 dz);
s32 obj_anim_check_state();
u8 obj_is_on_screen(f32 *m, LevelObj *o, Camera *cam, f32 dx, f32 dz);
void debug_printf();
void levobj_run_on_draw();
void bossfight_draw_items();
void obj_draw_animated();
void char_draw();
void particle_add_simple();
void particle_add_colored();
void particle_add();
void particles_spawn_sprite();
void obj_draw_all();
void particles_draw();
void particles_reset();
void hud_draw_all();
void sfx_free_finished();
void frame_timer_draw();
void *memset();
#define GD_X(a, b) { g->words.w0 = (a); g->words.w1 = (u32)(b); g++; }
#define GD_W(a, b)                                                                                                     \
    {                                                                                                                  \
        Gfx *_g = g++; \
        _g->words.w0 = (a); \
        _g->words.w1 = (u32)(b);                                                                                       \
    }
typedef struct { s32 w[0x200]; } SW;
typedef struct { u16 h[0x400]; } SH;
typedef struct { f32 f[0x200]; } SF;
typedef struct { u8 xb[0x800]; } SB;
typedef struct { void *xp[0x200]; } SP;
#define AW(p, o) (((SW *)(p))->w[(o) / 4])
#define AU(p, o) (*(u32 *)&((SW *)(p))->w[(o) / 4])
#define AH(p, o) (((SH *)(p))->h[(o) / 2])
#define AF(p, o) (((SF *)(p))->f[(o) / 4])
#define AP(p, o) (*(u8 **)&((SP *)(p))->xp[(o) / 4])
#define AQ(p, o) (*(u16 **)&((SP *)(p))->xp[(o) / 4])
#define AS(p, o) (*(s32 **)&((SP *)(p))->xp[(o) / 4])
#define AB(p, o) (((SB *)(p))->xb[o])
#define LV_W(o) (((SW *)lv)->w[(o) / 4])
#define LV_H(o) (((SH *)lv)->h[(o) / 2])
#define CM_F(o) (((SF *)cam)->f[(o) / 4])
#define PL_W(o) (((SW *)pl)->w[(o) / 4])
#define GP ((u8 *)gPlayer)
#define GL ((u8 *)gCurLevel)
#define OB(id) ((u8 *)(LV_W(0xC) + (id) * 0xD0))
#define GD_CORNER(sx, sy)                                                                                              \
    {                                                                                                                  \
        f32 d = gFarDistance;                                                                                            \
        f32 e = d + 1.0f;                                                                                              \
        f32 x = sx e / gProjMatrix;                                                                                     \
        f32 y = sy e / gProjMatrix11;                                                                                     \
        v[0] = -gCameraNegX + gCameraViewMatrix * x + gCameraViewMatrix01 * y + gCameraViewMatrix02 * d;                                         \
        v[1] = -gCameraNegY + gCameraViewMatrix10 * x + gCameraViewMatrix11 * y + gCameraViewMatrix12 * d;                                         \
        v[2] = -gCameraNegZ + gCameraViewMatrix20 * x + gCameraViewMatrix21 * y + gCameraViewMatrix22 * d;                                         \
        if (v[0] < bb[0][0]) {                                                                                            \
            bb[0][0] = v[0];                                                                                              \
        }                                                                                                              \
        if (v[1] < bb[0][1]) {                                                                                            \
            bb[0][1] = v[1];                                                                                              \
        }                                                                                                              \
        if (v[2] < bb[0][2]) {                                                                                            \
            bb[0][2] = v[2];                                                                                              \
        }                                                                                                              \
        if (bb[1][0] < v[0]) {                                                                                            \
            bb[1][0] = v[0];                                                                                              \
        }                                                                                                              \
        if (bb[1][1] < v[1]) {                                                                                            \
            bb[1][1] = v[1];                                                                                              \
        }                                                                                                              \
        if (bb[1][2] < v[2]) {                                                                                            \
            bb[1][2] = v[2];                                                                                              \
        }                                                                                                              \
    }
void game_draw(Gfx *gfx, s32 arg1, LevelState *lv, Player *pl, Camera *cam, s32 arg5) {
    f32 bb[2][3];
    f32 v[3];
    GdM m;
    u16 vis[200];
    Gfx *g;
    u8 first;
    f32 dz, dx;
    s16 x1, z0;
    s16 cs;
    u16 rad;
    s16 cur;
    s32 mask;

    s16 x0, z1;
    s16 x, z;
    s16 cx, cz;
    u16 nvis;
    u8 bd;
    s32 i;
    s32 j;
    s32 k;
    f32 gw, gh;
    f32 r;
    s32 a;
    LevelObj *o;

    first = 0;
    dyn_lights_update();
    nvis = 0;
    if (gFrontendActive == 0) {
        level_stream_dma(((SH *)pl)->h[0xC8 / 2], ((SH *)pl)->h[0xCA / 2], 1);
    }
    char_anim_reset_buffer();
    ((SW *)lv)->w[0x15C / 4] = 0;
    g = gfx;
    gfx_draw_border(&g);
    GD_X(0xBA001402, 0x300000);
    if ((u32)(D_800E9520_a[0] - 7) >= 2) {
        if ((((SW *)lv)->w[0x250 / 4] < 5U && ((SH *)lv)->h[0x168 / 2] == 0) || (((SW *)lv)->w[0x4B4 / 4] & 0x4000)) {
            pause_check_controller(&g, gfx, arg1);
            ((SW *)lv)->w[0x4B4 / 4] &= ~0x4000;
            return;
        }
        backdrop_draw(&g, pl, 0);
        GD_W(0xBA001402, 0);
        GD_W(0xB7000000, 0x21005);
        GD_W(0xBA001301, 0x80000);
        GD_W(0xB9000002, 0);
        mtxf_mul(&m, cam->viewMtxF, cam->projMtxF);
        *(GdM *)&cam->viewProj[0][0] = m;
        dz = sqrtf(cam->viewMtxF[0][2] * cam->viewMtxF[0][2] + cam->viewMtxF[2][2] * cam->viewMtxF[2][2]);
        if (dz != 0.0f) {
            dx = cam->viewMtxF[0][2] / dz;
            dz = cam->viewMtxF[2][2] / dz;
        } else {
            dz = 0.0f;
            dx = 1.0f;
        }
        GD_X(0xBC00000E, cam->perspNorm);
        cs = ((SH *)lv)->h[0x16 / 2] * (((SH *)lv)->h[0x14 / 2] >> 3);
        if (gLevelExitTimer == 0 && gCameraScripted == 0) {
            x0 = AF(GP, 0x30) / cs;
            z0 = AF(GP, 0x38) / cs;
        } else {
            x0 = -(cam->posMtx[3][0] / 8.0f) / cs;
            z0 = -(cam->posMtx[3][2] / 8.0f) / cs;
        }
        cs <<= 3;
        if (x0 >= 0 && z0 >= 0 && x0 < ((SH *)lv)->h[0x18 / 2] && z0 < ((SH *)lv)->h[0x1A / 2]) {
            cur = ((GdCell *)((SW *)lv)->w[0xBC / 4])[x0 + z0 * ((SH *)lv)->h[0x18 / 2]].region;
            if (cur == -1) {
                cur = 0;
                mask = -1;
            } else {
                mask = lv->regionMasks[cur];
            }
        } else {
            cur = 0;
            mask = -1;
        }
        if (AW(GP, 0xF4) == 2) {
            gFarDistance = 8000;
        } else {
            gFarDistance = 5600;
        }
        {
            f32 ex = cam->posMtx[3][0];
            f32 ez = cam->posMtx[3][2];
            bb[1][1] = 0.0f;
            bb[0][1] = 0.0f;
            bb[0][0] = bb[1][0] = -ex;
            bb[0][2] = bb[1][2] = -ez;
        }
        GD_CORNER(-, -);
        GD_CORNER(-, +);
        GD_CORNER(+, -);
        GD_CORNER(+, +);
        gw = cs * ((SH *)lv)->h[0x18 / 2] - 1;
        gh = cs * ((SH *)lv)->h[0x1A / 2] - 1;
        if (bb[1][0] < 0.0f) {
            bb[1][0] = 0.0f;
        }
        if (bb[1][2] < 0.0f) {
            bb[1][2] = 0.0f;
        }
        if (gw < bb[0][0]) {
            bb[0][0] = gw;
        }
        if (gh < bb[0][2]) {
            bb[0][2] = gh;
        }
        if (bb[0][0] < 0.0f) {
            bb[0][0] = 0.0f;
        }
        if (bb[0][2] < 0.0f) {
            bb[0][2] = 0.0f;
        }
        if (gw < bb[1][0]) {
            bb[1][0] = gw;
        }
        if (gh < bb[1][2]) {
            bb[1][2] = gh;
        }
        x0 = bb[0][0] / cs;
        x1 = bb[1][0] / cs;
        z0 = bb[0][2] / cs;
        z1 = bb[1][2] / cs;
        rad = sqrtf(cs * cs * 2) / 2.0f;
        GD_W(0x01030040, &cam[-3314018].projMtx[4]);
        bd = screen_wipe_get_state();
        screen_wipe_draw(&g);
        if (bd) {
            backdrop_draw(&g, pl, 1);
        }
        if ((u32)(D_800E9520_a[0] - 1) < 2) {
            cutscene_update_player(&g);
        }
        if (((SW *)pl)->w[0xF4 / 4] == 4 && gDeathCause < 3) {
            gFrontendModelAngle = gDeathCameraFrame * 0.05f;
            if (gDeathCameraFrame == 0) {
                u8 *b;
                gFrontendModelData = 0;
                gFrontendModelDl = 0;
                gFrontendModelReload = 1;
                gFrontendModelCentered = 1;
                memset(gAnimBuffer, 0, 60000);
                b = gAnimBuffer;
                gFrontendModelData = b;
                b += 0xA00;
                gFrontendModelDl = b;
                b += 0x9780;
                *(s32 *)((u8 *)asset_table_lookup(0x2897) + 4) = 0;
                asset_load_persistent(0x2897, b);
                music_set_ambient(0, -1);
                if (AB(GP, 0x5B0) != 0) {
                    sfx_play(gSfxPlayer, 0xB4, 0x64, 0x87, 0, 3);
                } else {
                    sfx_play(gSfxPlayer, 0xB4, 0x64, 0x64, 0, 3);
                }
            }
            obj_model_setup(&g, gFrontendModel, 0x2897, 0, 6.66f, 0xFF);
            GD_W(0xB7000000, 0x21005);
        }
        GD_W(0x01010040, &cam[3314018].projMtx[14]);
        if (((SW *)pl)->w[0xF4 / 4] == 4 && gDeathCause < 3) {
            s32 alpha;
            GD_W(0xB7000000, 0x21005);
            if (gDeathCameraFrame < 3) {
            switch (gDeathCameraFrame) {
                case 0:
                    alpha = 0xFF;
                    break;
                case 1:
                    alpha = 0xA0;
                    break;
                case 2:
                    alpha = 0x50;
                    break;
            }
            GD_W(0xB900031D, 0x504AD8);
            GD_W(0xFCFFFFFF, 0xFFFEFB7D);
            GD_W(0xFB000000, alpha | ~0xFF);
            GD_W(0xB9000201, 4);
            GD_W(0xEE000000, 0);
            GD_W(0xF6000000 | ((gScreenWidth & 0x3FF) << 14) | ((gScreenHeight & 0x3FF) << 2), 0);
            }
            if (((SW *)pl)->w[0x100 / 4] == 0 && gDeathCameraFrame >= 0x32) {
                if (gDeathCameraFrame == 0x32) {
                    hud_banner_set(gHudState, gTextGameOver[gLanguage], 0x3C, 0x140, 0x96);
                }
                hud_banner_update(gHudBanner);
                GD_W(0xBA001301, 0);
                GD_W(0xB9000201, 4);
                GD_W(0xFC12D225, 0xFFA7FFFF);
                GD_W(0xB900031D, 0x504AD8);
                GD_W(0xFA000000, 0xFF);
                GD_W(0xEE000000, 0);
                hud_banner_draw(&g, gHudBanner);
            }
        }
        frame_timer_mark(0x014040FF);
        GD_W(0xFC127E24, 0xFFFFF3F9);
        GD_W(0xB900031D, 0x553038);
        cutscene_draw_level21_fade(&g);
        gfx_set_lights(&g, lv);
        ((SF *)lv)->f[0x5CC / 4] = 9999.0f;
        if (screen_wipe_get_state() != 3 && (AH(GL, 0x168) != 0x15 || AU(GL, 0x250) >= 0xA)) {
            player_draw(&g, pl, 0);
        }
        if (((SW *)pl)->w[0xF4 / 4] != 4 || gDeathCause >= 3) {
            if (gMenuActive == 0) {
                obj_place_shadow(*(u8 **)(GP + 0x450), AF(GP, 0x30), AF(GP, 0x34), AF(GP, 0x38));
                if (AW(GP, 0x2F0) == 0x18) {
                    u8 k = AB(GP, 0x490);
                    if ((u8)(k - 2) < 2 || (k == 4 || k == 1)) {
                        AF(GP, 0x34) -= 1.0f;
                    }
                }
                if (gMenuActive == 0) {
                    asset_stream_update();
                }
            }
            frame_timer_mark(0x02FFFF00);
            D_800A6F14 = 1;
            GD_W(0xB900031D, 0x552038);
            GD_W(0xB6000000, 0x20000);
            ((SH *)lv)->h[0x4B4 / 2] = 0;
            for (x = x0; x <= x1; x++) {
                for (z = z0; z <= z1; z++) {
                    GdCell *c = &((GdCell *)((SW *)lv)->w[0xBC / 4])[x + z * ((SH *)lv)->h[0x18 / 2]];
                    GdOL *ob;
                    GdRL *rp;
                    cx = x * cs + (cs >> 1);
                    cz = z * cs + (cs >> 1);
                    if (c->region == -1) {
                        continue;
                    }
                    if (cur != c->region && !(mask & (1 << c->region))) {
                        continue;
                    }
                    if (!(u8)cell_is_on_screen((f32 *)&m, cam, (f32)cx, (f32)cz, dx, dz, rad)) {
                        continue;
                    }
                    ob = c->objs;
                    for (rp = c->rips; rp != NULL; rp = rp->next) {
                        for (j = 0; j < ((SW *)lv)->w[0x15C / 4]; j++) {
                            if (lv->activeEnemies[j] == rp->id) {
                                j = ((SW *)lv)->w[0x15C / 4] + 1;
                            }
                        }
                        if (j == ((SW *)lv)->w[0x15C / 4]) {
                            if (char_is_on_screen((f32 *)&m, ((SW *)lv)->w[0x108 / 4] + rp->id * 0xC0, cam, dx, dz) &&
                                (u8)obj_anim_check_state(((SW *)lv)->w[0x108 / 4] + rp->id * 0xC0)) {
                                (*(u8 **)(((SW *)lv)->w[0x108 / 4] + rp->id * 0xC0))[0x135] = 1;
                                if (((SW *)lv)->w[0x15C / 4] < 20) {
                                    lv->activeEnemies[((SW *)lv)->w[0x15C / 4]++] = rp->id;
                                }
                            } else {
                                u8 *e;
                                (*(u8 **)(((SW *)lv)->w[0x108 / 4] + rp->id * 0xC0))[0x135] = 0;
                                if (((SW *)lv)->w[0x15C / 4] < 20) {
                                    e = *(u8 **)(((SW *)lv)->w[0x108 / 4] + rp->id * 0xC0);
                                    if (__builtin_fabs(AF(e, 0x74) - AF(GP, 0x34)) < 90.0 ||
                                        AH(e, 0x128) == 0) {
                                        lv->activeEnemies[((SW *)lv)->w[0x15C / 4]++] = rp->id;
                                    }
                                }
                            }
                        }
                    }
                    for (; ob != NULL; ob = ob->next) {
                        o = (LevelObj *)((u8 *)(((SW *)lv)->w[0xC / 4] + ob->id * 0xD0));
                        if (((SB *)o)->xb[0xCC] & 2) {
                            continue;
                        }
                        if (((SH *)o)->h[0xC8 / 2] & 1) {
                            if (obj_is_on_screen((f32 *)&m, o, cam, dx, dz) ||
                                (*(u8 **)(((u8 *)o) + 0x1C) != NULL && *(s32 *)(*(u8 **)(((u8 *)o) + 0x1C) + 0x14) != 0 &&
                                 (((SH *)o)->h[0xC8 / 2] & 2))) {
                                if (o->props != NULL && (o->props->flags & 2)) {
                                    mtx_set_billboard(o);
                                }
                                if (o->props != NULL && (o->props->flags & 8)) {
                                    if (AW(GL, 0x100) < 15) {
                                        gCurLevel->beamTargets[(AW(GL, 0x100))++] = ob->id;
                                    }
                                }
                                if (nvis < 200) {
                                    vis[nvis++] = ob->id;
                                    ((SB *)o)->xb[0xCC] |= 0xA;
                                } else {
                                    debug_printf("Too many objects on screen.\n");
                                }
                                if (o->script != NULL) {
                                    if (((SH *)o)->h[0xC8 / 2] & 0x400) {
                                        levobj_run_on_draw(o, 0, 0);
                                    } else {
                                        lv->drawnScripted[((SH *)lv)->h[0x4B4 / 2]++] = ob->id;
                                    }
                                }
                            } else if (*(u8 **)(((u8 *)o) + 0x1C) != NULL && ((SH *)(*(u16 **)&((SP *)o)->xp[0x1C / 4]))->h[0 / 2] == 0x41) {
                                lv->drawnScripted[((SH *)lv)->h[0x4B4 / 2]++] = ob->id;
                            }
                        } else {
                            if (((SW *)o)->w[0x10 / 4] != 0 && obj_is_on_screen((f32 *)&m, o, cam, dx, dz)) {
                                ((SB *)o)->xb[0xCC] |= 8;
                            }
                            if (o->script != NULL && obj_is_on_screen((f32 *)&m, o, cam, dx, dz)) {
                                lv->drawnScripted[((SH *)lv)->h[0x4B4 / 2]++] = ob->id;
                                ((SB *)o)->xb[0xCC] |= 2;
                            }
                        }
                    }
                }
            }
            frame_timer_mark(0x01FF0000);
            gDebugObjCount = nvis;
            gDebugPolyCount = 0;
            first = 0;
            if (AW(GP, 0xF4) == 2 && AW(GP, 0x48C) != 0) {
                bossfight_draw_items(gPlayer);
            }
            for (i = 0; i < nvis; i++) {
                LevelObj *p = (LevelObj *)((u8 *)((vis[i] * 0xD0) + ((SW *)lv)->w[0xC / 4]));
                if (*(u16 **)(((u8 *)p) + 0x1C) == NULL || ((SH *)(*(u16 **)&((SP *)(p))->xp[0x1C / 4]))->h[0 / 2] != 0x37) {
                    obj_draw_animated(&g, p, lv, &first, vis[i]);
                } else {
                    ((SB *)(p))->xb[0xCC] &= 0xFD;
                }
            }
            frame_timer_mark(0x0200FF00);
            if (((SW *)lv)->w[0x15C / 4] != 0) {
                GD_W(0xB7000000, 0x20000);
                GD_W(0xBC000002, 0x80000080);
                GD_W(0x03860010, &gParticleLightDirs[0]);
                GD_W(0x03880010, &gParticleLightDirs[2]);
                GD_W(0x038A0010, &gParticleLightDirs[4]);
                GD_W(0x038C0010, &gParticleLightDirs[-1]);
                for (k = 0; k < ((SW *)lv)->w[0x15C / 4]; k++) {
                    u8 *e = (u8 *)(((SW *)lv)->w[0x108 / 4] + lv->activeEnemies[k] * 0xC0);
                    if ((*(u8 **)e)[0x135] != 0) {
                        u8 *f = *(u8 **)(e + 0x90);
                        Character *h;
                        if (f != NULL) {
                            AB(f, 0xCC) |= 8;
                        }
                        h = (Character *)(*(u8 **)e);
                        if (((SB *)h)->xb[0x138] != 0) {
                            if (((SB *)h)->xb[0x138] == 0xFF) {
                                char_draw(&g, h);
                            } else {
                                particle_add_simple(h, h);
                            }
                        }
                    }
                }
                GD_W(0xBC000002, 0x80000080);
                GD_W(0x03860010, &gSceneLightDirs[0]);
                GD_W(0x03880010, &gSceneLightDirs[2]);
                GD_W(0x038A0010, &gSceneLightDirs[4]);
                GD_W(0x038C0010, &gSceneLightDirs[-1]);
                GD_W(0xB6000000, 0x20000);
            }
            frame_timer_mark(0x01FF00FF);
            if (first != 0) {
                GdM pm;
                pm = D_800E9B50_m;
                pm.m[3][2] = -pm.m[3][2];
                mtxf_mul(&pm, &D_800E9B90_m, &pm);
                for (i = 0; i < nvis; i++) {
                    u8 *t;
                    u8 *md;
                    o = (LevelObj *)((u8 *)(((SW *)lv)->w[0xC / 4] + vis[i] * 0xD0));
                    if ((*(u8 **)(((u8 *)o) + 0xC) != NULL && ((*(LevelObjProps **)(((u8 *)o) + 0xC))->flags & 0xC800)) ||
                        (*(u16 **)(((u8 *)o) + 0x1C) != NULL && ((SH *)(*(u16 **)&((SP *)o)->xp[0x1C / 4]))->h[0 / 2] == 0x32) || (*(u16 **)(((u8 *)o) + 0x1C) != NULL && ((SH *)(*(u16 **)&((SP *)o)->xp[0x1C / 4]))->h[0 / 2] == 0x5A) ||
                        (**(u16 **)(((u8 *)o) + 8) & 0x2000)) {
                        md = o->model;
                        if (md != NULL && AW(md, 0x10) != 0 && (t = o->script) != NULL) {
                            if (AH(t, 0) == 0x3F || AH(t, 0) == 0x5A) {
                                if (AH(t, 0xC) != 0) {
                                    particle_add_colored(o, AH(t, 8), AH(t, 0xC));
                                }
                            } else {
                                particle_add_colored(o, AH(t, 8), 0x80);
                            }
                        } else {
                            s32 kind = 0;
                            s32 col;
                            if (o->props != NULL) {
                                u16 fl = o->props->flags;
                                if (fl & 0x4000) {
                                    kind = 1;
                                } else if (fl & 0x8000) {
                                    kind = 2;
                                }
                            }
                            if (md != NULL && AW(md, 8) != 0) {
                                u8 *tt = o->script;
if (tt != NULL && (AH(tt, 0) == 0x60 || AH(tt, 0) == 0x4A)) { particle_add(((SW *)o)->w[4 / 4], ((SW *)o)->w[0x18 / 4], AW(md, 8), ((u8 *)o) + 0x70, 0xD0, kind); }
else if (tt != NULL && (AH(tt, 0) == 0x41 || AH(tt, 0) == 0x32)) { particle_add(((SW *)o)->w[4 / 4], ((SW *)o)->w[0x18 / 4], AW(md, 8), ((u8 *)o) + 0x70, AH(tt, 8), kind); }
else { particle_add(((SW *)o)->w[4 / 4], ((SW *)o)->w[0x18 / 4], AW(md, 8), ((u8 *)o) + 0x70, 0x80, kind); }
                            }
                        }
                    } else if ((*(u8 **)&((SP *)o)->xp[0x1C / 4]) != NULL &&
                               (((SW *)(*(u8 **)&((SP *)o)->xp[0x1C / 4]))->w[0 / 4] == 0xB0021 || ((SW *)(*(u8 **)&((SP *)o)->xp[0x1C / 4]))->w[0 / 4] == 0xB001A || ((SW *)(*(u8 **)&((SP *)o)->xp[0x1C / 4]))->w[0 / 4] == 0xB0002)) {
                        u8 *q;
                        s32 id, cl;
                        f32 sc[3];
                        sc[0] = ((SF *)o)->f[0xA0 / 4];
                        if (sc[0] != 0.0f) {
                            ((u16 *)&sc[0])[0] = ((((u16 *)&sc[0])[0] & 0xFF80) - 0x180) | (((u16 *)&sc[0])[0] & 0x7F);
                        }
                        sc[1] = ((SF *)o)->f[0xA4 / 4];
                        if (sc[1] != 0.0f) {
                            ((u16 *)&sc[1])[0] = ((((u16 *)&sc[1])[0] & 0xFF80) - 0x180) | (((u16 *)&sc[1])[0] & 0x7F);
                        }
                        sc[2] = ((SF *)o)->f[0xA8 / 4];
                        if (sc[2] != 0.0f) {
                            ((u16 *)&sc[2])[0] = ((((u16 *)&sc[2])[0] & 0xFF80) - 0x180) | (((u16 *)&sc[2])[0] & 0x7F);
                        }
                        q = o->script;
                        if (AH(q, 2) == 0x21) {
                            particles_spawn_sprite(0x44, q[9] & 7, AB(GP, 0x34C), sc, &pm);
                        } else {
                            particles_spawn_sprite(0x3E, q[9] & 7, 0xFF, sc, &pm);
                        }
                    }
                }
            }
            frame_timer_mark(0x0200FFFF);
            obj_draw_all(&g, lv);
            frame_timer_mark(0x014040FF);
            particles_draw(&g);
            particles_reset();
            frame_timer_mark(0x02FFFF00);
            first = 1;
            for (i = 0; i < ((SH *)lv)->h[0x4B4 / 2]; i++) {
                o = (LevelObj *)((u8 *)(((SW *)lv)->w[0xC / 4] + lv->drawnScripted[i] * 0xD0));
                ((SB *)o)->xb[0xCC] &= 0xFD;
                if (*(u8 **)(*(u8 **)(((u8 *)o) + 0x1C) + 0x14) != NULL && (((SH *)o)->h[0xC8 / 2] & 2)) {
                    s32 *w;
                    if (first != 0) {
                        first = 0;
                        GD_W(0xE7000000, 0);
                        GD_W(0xFB000000, 0xB0);
                    }
                    w = *(s32 **)(o->script + 0x14);
                    obj_draw_model(&g, o, (f32 *)w[0], (void *)w[1], m.m, dx, dz);
                }
            }
            if (first == 0) {
                GD_W(0xB900031D, 0x553038);
                GD_W(0xFC127E24, 0xFFFFF3F9);
                GD_W(0xFB000000, -1);
            }
        }
        hud_draw_all(&g, arg5, pl);
        sfx_free_finished(gSfxPlayer);
        frame_timer_mark(0x01FF0000);
        ((SB *)pl)->xb[0x2F4] &= 0xBF;
        ((SB *)lv)->xb[0x611] = 0;
        ((SB *)lv)->xb[0x610] = 0;
        frame_timer_draw(&g);
        pause_check_controller(&g, gfx, arg1);
        return;
    }
    pause_check_controller(&g, gfx, arg1);
}

void camera_compute_lookat();
void camera_follow_target();
void camera_follow_update();
void camera_update();
void camera_update_mtx();
void camera_update_orbit();
void cont_check_demo_exit();
void dialog_close_if_done();
void dialog_is_open();
void enemy_ai_dispatch();
void enemy_update_death();
void hud_banner_update();
void frame_timer_mark();
void input_update();
void level_play_intro_sfx();
void levobj_update_all();
void mtxf_mul();
void music_update();
void npc_talk_update();
void obj_hit_flash();
void obj_update_all();
void player_build_matrix();
void player_regen_ammo();
void player_update_idle_timer();
void enemy_can_act();
void player_set_move_speed();
void bossfight_update_reward();
void player_tick();
void bossfight_update();
void sfx_update_3d();
void sfx_scripts_update();
void sfx_queue_update();
void sfx_update_low_health_voice();
void timer_update();
void levobj_run();
void triggers_update();
typedef struct {
    f32 m[4][4];
} GuM;
extern GuM gu_a __asm__("gCameraRightX");
extern GuM gu_b __asm__("gCameraMatrix");
extern f32 gu_cx __asm__("gPulseOffsetX");
extern f32 gu_cy __asm__("gPulseOffsetY");
extern f32 gu_cz __asm__("gPulseOffsetZ");
extern u8 gIsNtsc;
typedef struct {
    u8 p0[0x274];
    s32 timer;
} GuCam;
extern GuCam gu_cam __asm__("gCamera");
extern u8 gRealCam;
extern u8 gControllerState[];
extern u8 gCamera[];
extern f32 gStickMagnitude;
extern u8 gTimedJetTouching;
extern u8 gHudBanner[];
typedef struct {
    u8 p0[0xD0];
} GuTrig;
typedef struct {
    u8 p0[0xC];
    GuTrig *trigs;
    u8 p10[0x324 - 0x10];
    u16 tidx[(0x4B4 - 0x324) / 2];
    u16 ntrig;
} GuLv;
extern s32 gMenuMode;
extern u8 gSfxPlayer[];
void game_update(Player *pl, LevelState *lv, void *cont) {
    GuM m;
    GuM n;
    s32 i;
    Enemy *o;
    f32 fx;
    f32 fz;

    if (gIsNtsc == 0) {
        return;
    }
    if (!(u8)((s32 (*)(void))dialog_is_open)()) {
        ((void (*)(void *))triggers_update)(lv);
    }
    gPlayer->onMovingPlatform = 0;
    if (pl->mode != 4) {
        ((void (*)(void *, void *))levobj_update_all)(lv, pl);
    }
    ((void (*)(s32))frame_timer_mark)(0x014040FF);
    ((void (*)(void *))camera_update_mtx)(gCamera);
    ((void (*)(void))music_update)();
    if (pl->mode == 4) {
        ((void (*)(void *))camera_follow_target)(gPlayer);
        ((void (*)(void *, void *))camera_follow_update)(gCamera, gPlayer);
        ((void (*)(void *, void *, void *))mtxf_mul)(gCamera + 0xC8, gCamera + 0x108, gCamera + 0x148);
        gPlayer->flags &= 0xC7;
        return;
    }
    ((void (*)(void *))player_regen_ammo)(pl);
    ((void (*)(void *, void *, s32))player_build_matrix)(((u8 *)pl) + 0x80, pl, 1);
    if (gCurLevel->frameCount == 2) {
        ((void (*)(s32))level_play_intro_sfx)(gCurLevel->id);
    }
    if (gPlayer->cameraRideTimer != 0 && gPlayer->demoState == 2) {
        ((void (*)(void *))cont_check_demo_exit)(cont);
    } else {
        ((void (*)(void *))input_update)(cont);
    }
    if (gu_cam.timer == 0) {
        switch (pl->mode) {
        case 0:
        case 2:
        if (gRealCam == 1) {
            if (gPlayer->state == 0x18) {
                ((void (*)(void *, void *, void *))camera_compute_lookat)(&gu_cam, gControllerState, gPlayer);
            } else {
                ((void (*)(void *, void *, f32, f32, f32, f32, f32))camera_update)(
                    &gu_cam, cont, pl->mtx[3][0], pl->mtx[3][1], pl->mtx[3][2],
                    pl->vel.x, pl->vel.z);
            }
        } else {
            ((void (*)(void *, void *, f32, f32, f32))camera_update_orbit)(&gu_cam, cont, pl->mtx[3][0],
                                                                          pl->mtx[3][1], pl->mtx[3][2]);
        }
    }
    } else {
        gu_cam.timer--;
    }
    ((void (*)(s32))frame_timer_mark)(0x02FFFF00);
    m = gu_a;
    m.m[0][0] = -m.m[0][0];
    m.m[1][0] = -m.m[1][0];
    m.m[2][0] = -m.m[2][0];
    m.m[0][2] = -m.m[0][2];
    m.m[1][2] = -m.m[1][2];
    m.m[2][2] = -m.m[2][2];
    n = gu_b;
    n.m[3][0] -= gu_cx;
    n.m[3][1] -= gu_cy;
    n.m[3][2] -= gu_cz;
    ((void (*)(void *, void *, void *))mtxf_mul)(&m, &n, &m);
    ((void (*)(void))player_update_idle_timer)();
    if (gPlayer->cameraRideTimer == 0) {
        switch (pl->mode) {
        case 0:
            if (screen_wipe_get_state() != 3) {
                ((void (*)(f32, void *))player_set_move_speed)(gStickMagnitude * 1.5f, gPlayer);
                ((void (*)(void *))player_tick)(pl);
            }
            break;
        case 2:
            ((void (*)(void *, void *, void *))bossfight_update)(pl, cont, gCamera);
            break;
        }
        gPlayer->inputBlockedChanged = gPlayer->inputBlocked == 1;
        gPlayer->inputBlocked = 0;
    } else {
        gPlayer->inputBlockedChanged = gPlayer->inputBlocked == 0;
        gPlayer->inputBlocked = 1;
        gPlayer->cameraRideTimer--;
        ((void (*)(void *))player_tick)(gPlayer);
    }
    ((void (*)(s32))frame_timer_mark)(0x01FF0000);
    ((void (*)(void *))npc_talk_update)(gCurLevel);
    if (lv->activeEnemyCount != 0) {
        s32 j;
        for (j = lv->activeEnemyCount - 1; j >= 0; j--) {
            o = (Enemy *)((u8 *)&lv->enemies[lv->activeEnemies[j]]);
            if (!(u8)((s32 (*)(void *))enemy_can_act)(o)) {
                continue;
            }
            if (o->levelObj != NULL && (o->levelObj->flags & 0x1000)) {
                continue;
            }
            fx = o->chr->mtx[3][0];
            fz = o->chr->mtx[3][2];
            ((void (*)(void *))enemy_update_death)(o);
            if (o->chr->dying == 0) {
                ((void (*)(void *, s16, void *, void *))enemy_ai_dispatch)(o->chr, *(s16 *)((u8 *)lv + 0x10E + j * 4), pl,
                                                                         lv);
                ((void (*)(void *, f32, f32, void *, void *))obj_hit_flash)(o, fx, fz, &lv->collisionCellSize, lv);
            } else if (o->onMover == 1) {
                o->levelObj->mover->startTime += lv->timeStep;
            }
        }
    }
    ((void (*)(s32))frame_timer_mark)(0x0200FF00);
    ((void (*)(void))dialog_close_if_done)();
    gTimedJetTouching = 0;
    for (i = 0; i < ((GuLv *)lv)->ntrig; i++) {
        u8 *t;
        t = (u8 *)(((GuLv *)lv)->tidx[i] * 0xD0);
        t += (u32)((GuLv *)lv)->trigs;
        if (*(u32 *)(t + 0x1C) != 0) {
            ((void (*)(void *, s32, s32))levobj_run)(t, 0, 0);
        }
    }
    if (gPlayer->mode == 2) {
        ((void (*)(void))bossfight_update_reward)();
    }
    ((void (*)(s32))frame_timer_mark)(0x01FF00FF);
    ((void (*)(void *))obj_update_all)(lv);
    ((void (*)(s32))frame_timer_mark)(0x0200FFFF);
    ((void (*)(void))timer_update)();
    ((void (*)(void *))hud_banner_update)(gHudBanner);
    ((void (*)(void *, void *))sfx_scripts_update)(gSfxPlayer, &gu_b);
    ((void (*)(void *, void *))sfx_update_3d)(gSfxPlayer, &gu_b);
    ((void (*)(void *, void *))sfx_queue_update)(gSfxPlayer, &gu_b);
    ((void (*)(void *, void *))sfx_update_low_health_voice)(gSfxPlayer, gPlayer);
    {
        u16 *t = &gLevelExitTimer;
        if (*t != 0 && gMenuMode != 5) {
            (*t)--;
        }
    }
}

void game_check_restart(void) {
    u8 *p = &gLevelExitKind;
    if (*p != 0 && gLevelExitTimer == 0 && screen_wipe_get_state() == 0) {
        player_return_to_spawn(p - 0x16);
        gCameraBlend = 1.0f;
    }
}

extern s32 gAnimBufferPos;
typedef struct { s16 x, y, z; u16 f; s32 tc; s32 cn; } OdaV;
typedef struct { u16 n; u8 p2[2]; u32 nframes; u32 dl; u8 pC[4]; s16 **anim; } OdaH;
typedef struct { u32 w0, w1; } OdaG;
void obj_display_animating(OdaG **gp, LevelObj *o, s32 frame_) {
    u8 frame = frame_;
    OdaH *h = ((OdaH *)o->model);
    s32 c = h->n & 0x3FF;
    s32 end = gAnimBufferPos + (u16)c * 16;
    s32 n;
    OdaG *g3;
    OdaG *g;
    OdaG *g2;
    OdaV *s;
    OdaV *d;
    s16 *a; s32 m; register s16 **an asm("$2");
    u8 f;

    if (end <= 0xEA5F) {
        g = *gp;
        s = ((OdaV *)o->vtx);
        f = frame < h->nframes ? frame : 0;
        d = (OdaV *)(gAnimBuffer + gAnimBufferPos);
        if (f == 0) {
            n = c; asm("":"=r"(n):"0"(n));
            if (n != 0) do {
                *(s32 *)&d->x = *(s32 *)&s->x;
                d->z = s->z;
                d->cn = s->cn;
                d->tc = s->tc;
                d++; s++; n--;
            } while ((u16)n != 0);
        } else {
            m = (u16)c * (f - 1); asm(""::"r"(m)); an = h->anim; n = c; asm("":"=r"(n):"0"(n)); a = *an; asm(""::"r"(c),"r"(a)); a += m * 3;
            if (n != 0) do {
                d->x = a[0];
                d->y = a[1];
                d->z = a[2];
                d->cn = s->cn;
                d->tc = s->tc;
                d++; s++; a += 3; n--;
            } while ((u16)n != 0);
        }
        g2 = g++;
        g2->w0 = 0xBC000C06;
        g2->w1 = (u32)(gAnimBuffer + gAnimBufferPos);
        g3 = g++;
        g3->w0 = 0x06000000;
        g3->w1 = h->dl;
        gAnimBufferPos = end;
        *gp = g;
    } else {
        debug_printf("DISP_DisplayAnimatingObject:  Out of animated object scratch memory.");
    }
}

#define VUM_MUL8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                          \
    }
void mtxf_mul();
void guMtxF2L();
typedef struct {
    f32 m[4][4];
} VumM;
extern f32 vum_cx __asm__("gPulseOffsetX");
extern f32 vum_cy __asm__("gPulseOffsetY");
extern f32 vum_cz __asm__("gPulseOffsetZ");

extern VumM vum_a __asm__("gCameraRightX");
extern VumM vum_b __asm__("gCameraMatrix");
void view_update_matrices(Player *pl, LevelState *lv) {
    VumM m;
    VumM n;
    u8 fl;
    s32 i;
    LevelObj *o;

    fl = (*(u32 *)((u8 *)lv + 0x4B4) >> 14) & 1;
    {
        f32 x = -pl->mtx[3][0];
        f32 y = -pl->mtx[3][1];
        f32 z = -pl->mtx[3][2];
        vum_cx = x;
        vum_cy = y;
        vum_cz = z;
    }
    VUM_MUL8(vum_cx);
    VUM_MUL8(vum_cy);
    VUM_MUL8(vum_cz);
    gWorldOffsetX = vum_cx * 65536.0f;
    gWorldOffsetY = vum_cy * 65536.0f;
    gWorldOffsetZ = vum_cz * 65536.0f;
    m = vum_a;
    m.m[0][0] = -m.m[0][0];
    m.m[1][0] = -m.m[1][0];
    m.m[2][0] = -m.m[2][0];
    m.m[0][2] = -m.m[0][2];
    m.m[1][2] = -m.m[1][2];
    m.m[2][2] = -m.m[2][2];
    n = vum_b;
    n.m[3][0] -= vum_cx;
    n.m[3][1] -= vum_cy;
    n.m[3][2] -= vum_cz;
    ((void (*)(void *, void *, void *))mtxf_mul)(&m, &n, &m);
    ((void (*)(void *, void *))guMtxF2L)(&m, &gViewMatrix);
    ((void (*)(void *, void *, void *))mtxf_mul)((u8 *)&gViewMatrix + 0x80, (u8 *)&gViewMatrix + 0xC0,
                                                 (u8 *)&gViewMatrix + 0x100);
    for (i = *(s32 *)&lv->drawListCount - 1; i >= 0; i--) {
        LevelObj *p = lv->drawList[i];
        if ((p->mover->flags & 1) || fl) {
            if (p->script != 0 && *(u16 *)p->script == 0x34) {
                p->mtx[3][3] = 1.0f;
            }
            lv->drawList[i]->mover->flags &= 0xFE;
            o = lv->drawList[i];
            ((void (*)(void *, void *))guMtxF2L)(o->mtx, o->drawMtx);
        }
    }
    for (i = lv->kind5ACount - 1; i >= 0; i--) {
        o = lv->kind5AObjs[i];
        if (o->flags & 0x4000) {
            o->flags &= 0xBFFF;
            lv->kind5AObjs[i]->mtx[3][3] = 1.0f;
            o = lv->kind5AObjs[i];
            ((void (*)(void *, void *))guMtxF2L)(o->mtx, o->drawMtx);
        }
    }
}

const char str_violent_death_valley[] = "Violent Death Valley";

const char str_the_good_the_bad_and_the_elderly[] = "The Good The Bad And The Elderly";

const char str_good_bad_elderly[] = "Good, Bad, Elderly";

const char str_fear_hub[] = "Fear Hub";

const char str_fantasy_hub[] = "Fantasy Hub";

const char str_happiness_hub[] = "Happiness Hub";

const char str_coop_d_etat[] = "Coop D'Etat";

const char str_agg_level_2[] = "Agg Level 2";

const char str_bse_combat_b[] = "BSE Combat B";

const char str_barn_to_be_wild[] = "Barn To Be Wild";

const char str_final_boss[] = "Final Boss";

const char str_bob_and_number_four[] = "Bob and Number Four";

const char str_bob_and_no_4[] = "Bob and No.4";

const char str_hamburger_hill[] = "Hamburger Hill";

const char str_agg_boss[] = "Agg Boss";

const char str_aggression_hub[] = "Aggression Hub";

const char str_disco_inferno[] = "Disco Inferno";

const char str_final_boogie[] = "Final Boogie";

const char str_boogie_nights_of_the_living_dead[] = "Boogie Nights of the living dead";

const char str_boogie_nights[] = "Boogie Nights";

const char str_death_wormed_up[] = "Death Wormed Up";

const char str_professor_monkey_for_a_head[] = "Professor Monkey for a Head";

const char str_monkey_for_a_head[] = "Monkey for a Head";

const char str_are_you_hungry_tonite[] = "Are You Hungry Tonite?";

const char str_hungry_tonite[] = "Hungry Tonite?";

const char str_lord_of_the_fries[] = "Lord of the Fries";

const char str_poultrygeist_ii_theyre_back[] = "Poultrygeist II theyre back";

const char str_nacka[] = "nacka";

const char str_fear[] = "fear";

const char str_mansion_exterior[] = "Mansion Exterior";

const char str_nibble[] = "nibble";

const char str_poultrygeist[] = "Poultrygeist ";

const char str_poultrygeist_2[] = "Poultrygeist";

const char str_fatty_roswell[] = "Fatty Roswell";

const char str_psycrow[] = "Psycrow";

const char str_jibber_2[] = "Jibber";

const char str_italianlong[] = "ItalianLong";

const char str_spanishlong[] = "SpanishLong";

const char str_poultrygeist_too[] = "Poultrygeist Too";

const char str_jabber[] = "Jabber";

const char str_dobson[] = "dobson";

const char str_mansion_lobby[] = "Mansion Lobby";

const char str_yabber[] = "Yabber";

const char str_italianshort[] = "ItalianShort";

const char str_spanishshort[] = "SpanishShort";

const char str_germanlong[] = "GermanLong";

const char str_germanshort[] = "GermanShort";

const char str_frenchlong[] = "FrenchLong";

const char str_frenchshort[] = "FrenchShort";

const u32 D_800C1CC8[] = { 0x00000000 };

const char str_brain[] = "Brain";
const char D_800C1CCC_empty[] = "";
