#include "common.h"

#include "m2c_macros.h"

extern M2C_UNK D_800BCDF1; /* unable to generate initializer: unknown type */
extern u8 D_800E03E2;
extern u16 D_800E03E0;
extern f32 D_800E9CAC;
extern u16 gfx_get_letterbox(void);
extern void level_restart(void *);

extern M2C_UNK D_800BCDF1; /* unable to generate initializer: unknown type */
extern u16 D_800A6F00;
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;
extern u8 D_800A6F14;
extern void *D_800E1AA8[];
extern s32 mtx_get_elem(void *, s32);
extern void mtx_set_elem(void *, s32, s32);

extern f32 D_800E9B50;
extern f32 D_800E9B98;
extern f32 D_800E9BB0;
extern f32 D_800E9BB8;
extern f32 D_800E9C04;
extern f32 D_800E9BA4;
extern f32 D_800E9BA8;
extern f32 D_800E9C08;
extern f32 D_800E9B90;
extern f32 D_800E9BA0;
extern f32 D_800E9B94;
extern f32 D_800E9C00;
extern f32 D_800E9B64;
extern f32 D_800E9BB4;
M2C_UNK player_die(void *, M2C_UNK);       /* extern */
M2C_UNK player_ride_start(void *);         /* extern */
M2C_UNK player_set_state(M2C_UNK, void *); /* extern */
M2C_UNK player_ride_input(void *);         /* extern */
extern s32 D_800E0534;
extern s32 D_800A6EF0;
extern u8 D_800A6EF4;
extern s32 D_800A6EF8;
extern f32 D_800A6EFC;
extern f32 D_800AF164;
extern M2C_UNK D_800BCDF1; /* unable to generate initializer: unknown type */
extern M2C_UNK D_800E9B10;

typedef struct {
    u8 anim;
    u8 len;
    u8 p2[22];
} CftSt;
extern CftSt cft_st[] __asm__("D_800BCDF0");
void camera_follow_target(u8 *p) {
    s32 lim;

    if (D_800E0534 > 0) {
        switch (D_800E0534) {
            case 1:
                player_set_state(0x16, p);
                break;
            case 2:
                break;
            case 3:
            case 4:
                *(f32 *)(p + 0x34) -= 2.5f;
                break;
        }
    } else {
        *(s32 *)(p + 0xF4) = 0;
        return;
    }
    if (*(s32 *)(p + 0xFC) != 0) {
        *(s32 *)(p + 0xFC) = 0;
    }
    if (D_800A6EF8 != 0 && D_800E0534 != 3) {
        D_800A6EF0 = 0;
        *(u16 *)(p + 0xCA) = 0;
        D_800A6EF8 = 0;
    } else {
        D_800A6EFC += D_800AF164;
        if (D_800A6EFC > 1.0f) {
            D_800A6EF0++;
            if (D_800E0534 != 3 && D_800A6EF4 == 0) {
                player_ride_start(p);
            }
            D_800A6EFC -= 1.0f;
        }
    }
    if (!(*(u16 *)(p + 0xCA) < cft_st[*(u16 *)(p + 0xC8)].len - 1)) {
        D_800A6EF4 = 1;
    }
    if (*(s32 *)(p + 0x100) == 0) {
        lim = cft_st[*(u16 *)(p + 0xC8)].len + 100;
    } else {
        lim = cft_st[*(u16 *)(p + 0xC8)].len + 40;
    }
    if (lim < D_800A6EF0) {
        p[0x2D0] = 1;
        D_800E0534 = 0;
        D_800A6EF0 = 0;
        D_800A6EF4 = 0;
        player_die(p, -1);
        player_set_state(3, p);
        *(s32 *)(p + 0x2F0) = 0;
        D_800A6EF8 = 1;
    }
    player_ride_input(p);
}

void vec3_normalize();
void vec3_cross();
typedef struct {
    f32 m[16];
} CfuM;
typedef struct {
    f32 x, y, z;
} CfuV;
extern CfuM cfu_ident __asm__("D_800AF1C0");
#define CFUF(o) (((f32 *)cam)[(o) / 4])
#define CFU_MUL8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) + 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
void camera_follow_update(u8 *cam, u8 *pl) {
    CfuV f;
    CfuV s;
    CfuV u;
    CfuV p;
    f32 k;

    switch (D_800E0534) {
    case 1:
        *(CfuM *)pl = cfu_ident;
        *(f32 *)(pl + 0x30) = 3.0f;
        *(CfuM *)(cam + 0x108) = cfu_ident;
        CFUF(0x138) = -30.0f;
        CFUF(0x13C) = -15.0f;
        CFUF(0x140) = 20.0f;
        if (D_800A6EF0 < 10) {
            k = 0.25f;
        } else if (D_800A6EF0 < 16) {
            k = (f32)(15 - D_800A6EF0) / 20.0f;
        } else {
            k = 0.0f;
        }
        CFUF(0x138) = CFUF(0x138) + k * CFUF(0x138);
        CFUF(0x140) = CFUF(0x140) + k * CFUF(0x140);
        CFU_MUL8(CFUF(0x138));
        CFU_MUL8(CFUF(0x13C));
        CFU_MUL8(CFUF(0x140));
        f.x = *(f32 *)(pl + 0x30) + CFUF(0x138);
        f.y = *(f32 *)(pl + 0x34) + CFUF(0x13C);
        f.z = *(f32 *)(pl + 0x38) + CFUF(0x140);
        ((f32 (*)(CfuV *))vec3_normalize)(&f);
        s.y = 0.0f;
        s.x = f.z;
        s.z = -f.x;
        ((f32 (*)(CfuV *))vec3_normalize)(&s);
        ((void (*)(CfuV *, CfuV *, CfuV *))vec3_cross)(&u, &f, &s);
        ((f32 (*)(CfuV *))vec3_normalize)(&u);
        CFUF(0x150) = f.x;
        CFUF(0x160) = f.y;
        CFUF(0x170) = f.z;
        CFUF(0x14C) = u.x;
        CFUF(0x15C) = u.y;
        CFUF(0x16C) = u.z;
        CFUF(0x148) = s.x;
        CFUF(0x158) = s.y;
        CFUF(0x168) = s.z;
        CFUF(0x13C) -= 25.0f;
        CFUF(0x140) -= -15.0f;
        break;
    case 2:
        *(CfuM *)pl = cfu_ident;
        *(CfuM *)(cam + 0x108) = cfu_ident;
        CFUF(0x138) = -20.0f;
        CFUF(0x13C) = -10.0f;
        CFUF(0x140) = -20.0f;
        CFU_MUL8(CFUF(0x138));
        CFU_MUL8(CFUF(0x13C));
        CFU_MUL8(CFUF(0x140));
        f.x = *(f32 *)(pl + 0x30) + CFUF(0x138);
        f.y = *(f32 *)(pl + 0x34) + CFUF(0x13C);
        f.z = *(f32 *)(pl + 0x38) + CFUF(0x140);
        ((f32 (*)(CfuV *))vec3_normalize)(&f);
        s.y = 0.0f;
        s.x = f.z;
        s.z = -f.x;
        ((f32 (*)(CfuV *))vec3_normalize)(&s);
        ((void (*)(CfuV *, CfuV *, CfuV *))vec3_cross)(&u, &f, &s);
        ((f32 (*)(CfuV *))vec3_normalize)(&u);
        CFUF(0x150) = f.x;
        CFUF(0x160) = f.y;
        CFUF(0x170) = f.z;
        CFUF(0x14C) = u.x;
        CFUF(0x15C) = u.y;
        CFUF(0x16C) = u.z;
        CFUF(0x148) = s.x;
        CFUF(0x158) = s.y;
        CFUF(0x168) = s.z;
        CFUF(0x13C) -= 30.0f;
        break;
    case 3:
        p.x = *(f32 *)(pl + 0x30);
        p.y = *(f32 *)(pl + 0x34);
        p.z = *(f32 *)(pl + 0x38);
        CFU_MUL8(p.x);
        CFU_MUL8(p.y);
        CFU_MUL8(p.z);
        f.x = p.x + CFUF(0x138);
        f.y = p.y + CFUF(0x13C);
        f.z = p.z + CFUF(0x140);
        ((f32 (*)(CfuV *))vec3_normalize)(&f);
        f.x = CFUF(0x150) * 0.8f + f.x * 0.2f;
        f.y = CFUF(0x160) * 0.8f + f.y * 0.2f;
        f.z = CFUF(0x170) * 0.8f + f.z * 0.2f;
        ((f32 (*)(CfuV *))vec3_normalize)(&f);
        s.y = 0.0f;
        s.x = f.z;
        s.z = -f.x;
        ((f32 (*)(CfuV *))vec3_normalize)(&s);
        ((void (*)(CfuV *, CfuV *, CfuV *))vec3_cross)(&u, &f, &s);
        ((f32 (*)(CfuV *))vec3_normalize)(&u);
        CFUF(0x150) = f.x;
        CFUF(0x160) = f.y;
        CFUF(0x170) = f.z;
        CFUF(0x14C) = u.x;
        CFUF(0x15C) = u.y;
        CFUF(0x16C) = u.z;
        CFUF(0x148) = s.x;
        CFUF(0x158) = s.y;
        CFUF(0x168) = s.z;
        break;
    case 4:
        p.x = *(f32 *)(pl + 0x30);
        p.y = *(f32 *)(pl + 0x34);
        p.z = *(f32 *)(pl + 0x38);
        CFU_MUL8(p.x);
        CFU_MUL8(p.y);
        CFU_MUL8(p.z);
        f.x = p.x + CFUF(0x138);
        f.y = p.y + CFUF(0x13C);
        f.z = p.z + CFUF(0x140);
        ((f32 (*)(CfuV *))vec3_normalize)(&f);
        f.x = CFUF(0x150) * 0.8f + f.x * 0.2f;
        f.y = CFUF(0x160) * 0.8f + f.y * 0.2f;
        f.z = CFUF(0x170) * 0.8f + f.z * 0.2f;
        ((f32 (*)(CfuV *))vec3_normalize)(&f);
        s.y = 0.0f;
        s.x = f.z;
        s.z = -f.x;
        ((f32 (*)(CfuV *))vec3_normalize)(&s);
        ((void (*)(CfuV *, CfuV *, CfuV *))vec3_cross)(&u, &f, &s);
        ((f32 (*)(CfuV *))vec3_normalize)(&u);
        CFUF(0x150) = f.x;
        CFUF(0x160) = f.y;
        CFUF(0x170) = f.z;
        CFUF(0x14C) = u.x;
        CFUF(0x15C) = u.y;
        CFUF(0x16C) = u.z;
        CFUF(0x148) = s.x;
        CFUF(0x158) = s.y;
        CFUF(0x168) = s.z;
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
void obj_draw_model(Gfx **gp, u8 *c, f32 *mtx, void *out, f32 (*vm)[4], f32 rx, f32 rz) {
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
    if (mtx[13] < *(f32 *)(c + 0xA4) / 8.0f - 35.0f) {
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
    mtx_set_elem(out, 12, mtx_get_elem(out, 12) + D_800A6F08);
    mtx_set_elem(out, 13, mtx_get_elem(out, 13) + D_800A6F0C);
    mtx_set_elem(out, 14, mtx_get_elem(out, 14) + D_800A6F10);
    D_800E1AA8[D_800A6F00++] = out;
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

void obj_draw_billboard(void *arg0) {
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 0, -mtx_get_elem(&D_800E9B10, 0));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 4, mtx_get_elem(&D_800E9B10, 1));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 8, -mtx_get_elem(&D_800E9B10, 2));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 1, -mtx_get_elem(&D_800E9B10, 4));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 5, mtx_get_elem(&D_800E9B10, 5));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 9, -mtx_get_elem(&D_800E9B10, 6));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 2, -mtx_get_elem(&D_800E9B10, 8));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 6, mtx_get_elem(&D_800E9B10, 9));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 0xA, -mtx_get_elem(&D_800E9B10, 0xA));
}

void view_frustum_setup(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;

    temp_fv1 = arg3 + 1.0f;
    temp_ft3 = (arg1 * temp_fv1) / D_800E9B50;
    temp_ft2 = (arg2 * temp_fv1) / D_800E9B64;
    M2C_FIELD(arg0, f32 *, 0) =
        (f32)(-D_800E9C00 + (D_800E9B90 * temp_ft3) + (D_800E9B94 * temp_ft2) + (D_800E9B98 * arg3));
    M2C_FIELD(arg0, f32 *, 4) =
        (f32)(-D_800E9C04 + (D_800E9BA0 * temp_ft3) + (D_800E9BA4 * temp_ft2) + (D_800E9BA8 * arg3));
    M2C_FIELD(arg0, f32 *, 8) =
        (f32)(-D_800E9C08 + (D_800E9BB0 * temp_ft3) + (D_800E9BB4 * temp_ft2) + (D_800E9BB8 * arg3));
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

extern void *D_800AF148;
extern u32 D_800D417C;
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
u8 water_draw_surface(f32 *m, u8 *o, u8 *c, f32 x, f32 z)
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
  if ((*((s32 *) (((u8 *) D_800AF148) + 0x2F0))) == 24)
  {
    f32 a = *((f32 *) (((u8 *) D_800AF148) + 0x4D4));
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
    f32 t = *((f32 *) (c + 0x160));
    if (0.707f < t)
    {
      return 1;
    }
    if (t < (-0.707f))
    {
      return 1;
    }
  }
  ss = (*((f32 *) (o + 0x24))); hf = 0.5f; ox = x * ss;
  cx = (((f32) ((*((s16 *) (o + 0xB0))) + (*((s16 *) (o + 0xB6))))) * hf) + ox;
  yc = ((((f32) ((*((s16 *) (o + 0xB2))) + (*((s16 *) (o + 0xB8))))) * hf) + ({ lb = *(s16 *)(o + 0xBA);  oz = z * ss; asm(""::"r"(lb),"f"(oz):"$f2"); t = *(f32 *)(c + 0x13C); t; })) * (*((f32 *) (c + 0x160)));
  cz = (((f32) ((*((s16 *) (o + 0xB4))) + (lb))) * hf) + oz;
  a = (cx - ox) + *(f32 *)(c + 0x138);
  g = yc + a * ({ kx = *(f32 *)(c + 0x150); kx; });
  h = (cz - oz) + ({ pz = *(f32 *)(c + 0x140); pz; }); h *= *(f32 *)(c + 0x170);
  h = g + h;
  if (((f32) D_800D417C) < h)
  {
    return 0;
  }
  g = cx + ox; a = g + *(f32 *)(c + 0x138);
  g = a * *(f32 *)(c + 0x150); h = cz + oz; h += *(f32 *)(c + 0x140); h *= *(f32 *)(c + 0x170); g = yc + g;
  g = g + h;
  if (g < 0.0f)
  {
    return 0;
  }
  if ((wds_px(m, (cx + oz) + ox, *((s16 *) (o + 0xB2)), (cz - ox) + oz) < (-1.0f)) && (wds_px(m, (cx + oz) + ox, *((s16 *) (o + 0xB8)), (cz - ox) + oz) < (-1.0f)))
  {
    return 0;
  }
  if ((wds_px(m, (cx - oz) + ox, *((s16 *) (o + 0xB2)), (cz + ox) + oz) > 1.0f) && (wds_px(m, (cx - oz) + ox, *((s16 *) (o + 0xB8)), (cz + ox) + oz) > 1.0f))
  {
    return 0;
  }
  if ((wds_py(m, (cx - ox) - ox, *((s16 *) (o + 0xB2)), (cz - oz) - oz) > 1.0f) && (wds_py(m, cx, *((s16 *) (o + 0xB2)), cz) > 1.0f))
  {
    return 0;
  }
  if ((wds_py(m, cx, *((s16 *) (o + 0xB8)), cz) < (-1.0f)) && (wds_py(m, (cx - ox) - ox, *((s16 *) (o + 0xB8)), (cz - oz) - oz) < (-1.0f)))
  {
    return 0;
  }
  return 1;
}

extern void *D_800AF148;
extern u32 D_800D417C;
s32 water_draw_edge(f32 *m, u8 *c, f32 x, f32 z, f32 dx, f32 dz, u16 n) {
    f32 d;
    f32 ny;
    f32 t;
    f32 px;
    f32 pz;
    f32 w;
    f32 r;

    if (*(s32 *)((u8 *)D_800AF148 + 0x2F0) == 24) {
        f32 a = *(f32 *)((u8 *)D_800AF148 + 0x4D4);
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
        d = (x1 + *(f32 *)(c + 0x138)) * *(f32 *)(c + 0x150) + (z1 + *(f32 *)(c + 0x140)) * *(f32 *)(c + 0x170);
        if (d < 0.0f) {
            return 0;
        }
        if ((f32)D_800D417C < d) {
            return 0;
        }
        dx = ex;
        dz = ez;
        x = x1;
        z = z1;
    }
    t = *(f32 *)(c + 0x160);
    ny = -*(f32 *)(c + 0x13C);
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
u8 water_draw_ripples(f32 *m, s32 e, u8 *c, f32 sx, f32 sz) {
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
        if ((f32)D_800D417C < d) {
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
void obj_hit_flash(OhfO *o, s32 a1, s32 a2, OhfG *g)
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
  OhfO *q;
  i = g->w * g->h;
  i >>= 3;
  x = *((f32 *) (o->a + 0x70));
  r = *((f32 *) (o->a + 0x124));
  z = *((f32 *) (o->a + 0x78));
  x0 = (x - r) / i;
  x1 = (x + r) / i;
  z0 = (z - r) / i;
  z1 = (z + r) / i;
  q = o;
  for (k = 0; k < 4; k++)
  {
    if (o->n[k].pprev != 0)
    {
      *o->n[k].pprev = o->n[k].next;
      if (o->n[k].next != 0)
      {
        o->n[k].next->pprev = o->n[k].pprev;
      }
      o->n[k].pprev = 0;
    }
    q = (OhfO *) (((u8 *) q) + 12);
  }

  if (__builtin_fabs(*((f32 *) (o->a + 0x74))) > 3000.0)
  {
    obj_take_damage(o->a);
    return;
  }
  k = 0;
  if ((x0 < 0) || (z0 < 0))
  {
    return;
  }
  if ((x1 < g->nx) && (z1 < g->nz))
  {
    if (!obj_anim_set_state(*((void **) (o->a + 0x130))))
    {
      obj_take_damage(o->a);
      return;
    }
    j = z0;
    for (; x0 <= x1; x0++)
    {
      for (; z0 <= z1; z0++)
      {
        i = x0 + (z0 * g->nx);
        o->n[k].next = g->cells[i].head;
        o->n[k].pprev = &g->cells[i].head;
        if (o->n[k].next != 0)
        {
          o->n[k].next->pprev = &o->n[k].next;
        }
        g->cells[i].head = &o->n[k];
        k++;
      }

      z0 = j;
    }

  }
}

void gfx_reset_model_mtx(void) {
    void **p;
    s32 i;

    for (i = 0; i < D_800A6F00; i++) {
        p = &D_800E1AA8[i];
        mtx_set_elem(*p, 0xC, mtx_get_elem(*p, 0xC) - D_800A6F08);
        mtx_set_elem(*p, 0xD, mtx_get_elem(*p, 0xD) - D_800A6F0C);
        mtx_set_elem(*p, 0xE, mtx_get_elem(*p, 0xE) - D_800A6F10);
    }
    D_800A6F14 = 0;
    D_800A6F00 = 0;
}

extern u8 pcc_no_ctrl __asm__("D_800E0D70");
extern s32 pcc_mode __asm__("D_800E9520");
extern s32 pcc_maxgfx __asm__("D_800A6FE8");
extern u8 pcc_boot[] __asm__("D_800A3E00");
extern u8 pcc_ucode[] __asm__("D_800A3ED0");
extern u8 pcc_udata[] __asm__("D_800BE5A0");
extern u8 pcc_stack[] __asm__("D_800EA9D0");
extern u8 pcc_out[] __asm__("D_800EAE00");
extern u8 pcc_outend[] __asm__("D_800FE740");
extern u8 pcc_yield[] __asm__("D_800E77A7");
extern u8 pcc_mq[] __asm__("D_800E0240");
extern s16 pcc_msg __asm__("D_800E9918");
extern u8 pcc_zbuf[] __asm__("D_800D9D20");
extern u8 pcc_cam[] __asm__("D_800E9AC8");
extern void *pcc_schedq __asm__("D_800D27A0");
extern u16 D_800AF142;
extern u16 D_800AF144;
extern s32 D_800A6F18;
extern u16 *D_800D2968;
extern void *D_800AF154;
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

    ((PccGl *)D_800AF154)->frames++;
    if (pcc_no_ctrl != 0) {
        if (((PccGl *)D_800AF154)->level == 0x15) {
            if (((PccGl *)D_800AF154)->timer < 0x47) {
                goto skip;
            }
            if ((u32)pcc_mode < 2) {
                goto draw;
            }
            goto skip;
        } else if (((PccGl *)D_800AF154)->flags & 0x4000) {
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
    ww = D_800AF142; asm(""); hh = D_800AF144; asm(""); v >>= 4; asm(""); bi = D_800A6F18; asm(""); ww = ww * hh; asm("");
    v <<= 4; asm(""); t->yield_data_ptr = (void *)v; asm(""); v = 0xC00; asm(""); t->yield_data_size = v; asm("");
    w -= (u32)start; asm(""); w = (s32)w >> 3; asm(""); w <<= 3; asm(""); t->data_size = w; asm("");
    w = (u32)D_800D2968; asm(""); bi = bi * ww; asm("");
    v = 0x63; asm(""); sc->flags = v; asm("");
    v = (u32)pcc_mq; asm("");
    sc->msgQ = (void *)v; sc->next = 0;
    { s16 *m = &pcc_msg; *m = 2; sc->msg = m; }
    sc->framebuffer = (u16 *)w + bi;
    }
    osWritebackDCache(a0, a1); }
    osWritebackDCache(pcc_cam, 0x288);
    osSendMesg(pcc_schedq, sc, 1);
    D_800A6F18 ^= 1;
}

#define GDB_W(a, b)                                                                                                    \
    {                                                                                                                  \
        Gfx *_g = g++;                                                                                                 \
        _g->words.w0 = (a);                                                                                            \
        _g->words.w1 = (u32)(b);                                                                                       \
    }
extern u16 D_800AF142;
extern u16 D_800AF144;
extern s32 D_800A6F18;
extern u16 *D_800D2968;
extern u8 D_800AF146;
extern u8 *D_800E7458;
extern u8 D_800AF15E;
extern Gfx D_800B1278[], D_800B11F0[], D_800B11C8[], D_800B11A0[];
extern u8 D_1000000[];
void gfx_set_fill_border(Gfx **);
void gfx_draw_border(Gfx **gp) {
    Gfx *g = *gp;
    GDB_W(0xBC000006, 0);
    GDB_W(0xBC000406, (u8 *)(D_800D2968 + D_800A6F18 * (D_800AF142 * D_800AF144)) - 0x80000000);
    if (D_800AF146) {
        GDB_W(0x06000000, D_800B1278);
    } else {
        GDB_W(0x06000000, D_800B11F0);
    }
    GDB_W(0xFE000000, D_800E7458 - 0x80000000);
    GDB_W(0xBA001402, 0x300000);
    GDB_W(0xB900031D, 0);
    GDB_W(0xFF100000 | ((D_800AF142 - 1) & 0xFFF), D_800E7458 - 0x80000000);
    gfx_set_fill_border(&g);
    if (D_800AF146) {
        GDB_W(0x06000000, D_800B11C8);
    } else {
        GDB_W(0x06000000, D_800B11A0);
    }
    GDB_W(0xB7000000, 0x1000);
    if (D_800AF15E) {
        GDB_W(0xBA000602, 0);
    } else {
        GDB_W(0xBA000602, 0xC0);
    }
    GDB_W(0xFF100000 | ((D_800AF142 - 1) & 0xFFF), D_1000000);
    *gp = g;
}

extern u16 oda_tris __asm__("D_800A6F04");
extern u8 oda_lt1[] __asm__("D_800A6FD8");
extern u8 oda_lt2[] __asm__("D_800A6F28");
void obj_display_animating();
typedef struct { u8 p0[2]; u16 n; u8 p4[4]; u32 dl; u8 pC[4]; s32 anim; } OdaMdl;
typedef struct { u8 p0[4]; u16 fl; } OdaCl;
typedef struct { u16 type; u8 p2[7]; u8 frame; } OdaDt;
typedef struct { u8 p0[4]; void *mtx; OdaMdl *m; OdaCl *c; u8 p10[8]; u32 vtx; OdaDt *d; u8 p20[0xAC]; u8 fl; } OdaOb;
#define ODM_W(a, b) { Gfx *_g = g++; _g->words.w0 = (a); _g->words.w1 = (u32)(b); }
void obj_draw_animated(Gfx **gp, OdaOb *o, void *lv, s8 *out, s32 vis) {
    Gfx *g = *gp;
    OdaMdl *m;
    u8 lit;

    D_800E1AA8[D_800A6F00++] = o->mtx;
    mtx_set_elem(o->mtx, 12, mtx_get_elem(o->mtx, 12) + D_800A6F08);
    mtx_set_elem(o->mtx, 13, mtx_get_elem(o->mtx, 13) + D_800A6F0C);
    mtx_set_elem(o->mtx, 14, mtx_get_elem(o->mtx, 14) + D_800A6F10);
    if (o->c != NULL && (o->c->fl & 0xC800)) {
        goto skip;
    }
    if (o->d != NULL) {
        if (o->d->type == 0x32) goto skip;
        if (o->d->type == 0x5A) goto skip;
        if (*(u32 *)o->d == 0xB0021) goto skip;
        if (*(u32 *)o->d == 0xB001A) goto skip;
        if (*(u32 *)o->d == 0xB0002) goto skip;
    }
    if (*(u16 *)o->m & 0x2000) {
    skip:
        o->fl &= 0xFD;
        *out = 1;
        return;
    }
    ODM_W(0x01020040, (u32)o->mtx - 0x80000000);
    m = o->m;
    lit = 0;
    if (o->c != NULL) {
        lit = (o->c->fl & 0x202) != 0;
    }
    if (lit) {
        ODM_W(0xBC000002, 0x80000040);
        ODM_W(0x03860010, oda_lt1);
        ODM_W(0x03880010, oda_lt1 - 8);
    }
    if (m != NULL && m->anim != 0 && o->d != NULL) {
        obj_display_animating(&g, o, o->d->frame);
    } else if (m != NULL && m->dl != 0) {
        oda_tris += m->n & 0x7FFF;
        ODM_W(0xBC000C06, o->vtx);
        ODM_W(0x06000000, m->dl);
    }
    if (lit) {
        ODM_W(0xBC000002, 0x80000080);
        ODM_W(0x03860010, oda_lt2);
        ODM_W(0x03880010, oda_lt2 + 0x10);
        ODM_W(0x038A0010, oda_lt2 + 0x20);
        ODM_W(0x038C0010, oda_lt2 - 8);
    }
    o->fl &= 0xFD;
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
extern u8 D_800E951C;
extern s32 D_800E9520_a[] __asm__("D_800E9520");
extern s32 D_800E9D3C;
extern f32 D_800E95F8;
extern void *D_800E95A8;
extern void *D_800E95AC;
extern u8 D_800E95F4;
extern u8 D_800E95FC;
extern u8 *D_803B4FAC;
extern u8 D_800E9528[];
extern u8 D_800D9C7C;
extern u16 D_800A6F02;
extern u16 D_800A6F04;
extern Gfx D_800A6F60[];
extern Gfx D_800A6F28[];
extern u8 *D_800A6490[];
extern s16 D_800D2794;
extern u8 D_800E8430[];
extern u8 D_800E847C[];
extern u8 D_800D3720[];
extern void *D_800AF154;
extern GdM D_800E9B50_m __asm__("D_800E9B50");
extern GdM D_800E9B90_m __asm__("D_800E9B90");
void sky_draw();
void level_stream_dma();
void char_anim_set_debug();
void pause_check_controller();
void backdrop_draw();
void mtxf_mul();
void fog_draw_update();
void cutscene_update_player();
void *asset_table_lookup();
void asset_load_persistent();
void music_draw_debug();
void sfx_play();
void obj_model_setup(Gfx **g, u8 *a, s32 id, s32 b, f32 s, s32 al);
void checkpoint_set();
void font_update();
void font_draw_string();
void frame_timer_mark();
void cutscene_update_level21();
void path_draw();
void player_draw();
void obj_water_draw(u8 *obj, f32 x, f32 y, f32 z);
void asset_stream_update();
u8 water_draw_ripples(f32 *m, s32 e, u8 *cam, f32 dx, f32 dz);
s32 obj_anim_check_state();
u8 water_draw_surface(f32 *m, u8 *o, u8 *cam, f32 dx, f32 dz);
void debug_printf();
void trigger_flag_draw();
void player_spawn_dust();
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
void sfx_draw_debug();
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
#define GP ((u8 *)D_800AF148)
#define GL ((u8 *)D_800AF154)
#define OB(id) ((u8 *)(LV_W(0xC) + (id) * 0xD0))
#define GD_CORNER(sx, sy)                                                                                              \
    {                                                                                                                  \
        f32 d = D_800D417C;                                                                                            \
        f32 e = d + 1.0f;                                                                                              \
        f32 x = sx e / D_800E9B50;                                                                                     \
        f32 y = sy e / D_800E9B64;                                                                                     \
        v[0] = -D_800E9C00 + D_800E9B90 * x + D_800E9B94 * y + D_800E9B98 * d;                                         \
        v[1] = -D_800E9C04 + D_800E9BA0 * x + D_800E9BA4 * y + D_800E9BA8 * d;                                         \
        v[2] = -D_800E9C08 + D_800E9BB0 * x + D_800E9BB4 * y + D_800E9BB8 * d;                                         \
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
void game_draw(Gfx *gfx, s32 arg1, u8 *lv, u8 *pl, u8 *cam, s32 arg5) {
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
    u8 *o;

    first = 0;
    sky_draw();
    nvis = 0;
    if (D_800E951C == 0) {
        level_stream_dma(AH(pl, 0xC8), AH(pl, 0xCA), 1);
    }
    char_anim_set_debug();
    LV_W(0x15C) = 0;
    g = gfx;
    gfx_draw_border(&g);
    GD_X(0xBA001402, 0x300000);
    if ((u32)(D_800E9520_a[0] - 7) >= 2) {
        if ((LV_W(0x250) < 5U && LV_H(0x168) == 0) || (LV_W(0x4B4) & 0x4000)) {
            pause_check_controller(&g, gfx, arg1);
            LV_W(0x4B4) &= ~0x4000;
            return;
        }
        backdrop_draw(&g, pl, 0);
        GD_W(0xBA001402, 0);
        GD_W(0xB7000000, 0x21005);
        GD_W(0xBA001301, 0x80000);
        GD_W(0xB9000002, 0);
        mtxf_mul(&m, cam + 0xC8, cam + 0x88);
        *(GdM *)(cam + 0x234) = m;
        dz = sqrtf(CM_F(0xD0) * CM_F(0xD0) + CM_F(0xF0) * CM_F(0xF0));
        if (dz != 0.0f) {
            dx = CM_F(0xD0) / dz;
            dz = CM_F(0xF0) / dz;
        } else {
            dz = 0.0f;
            dx = 1.0f;
        }
        GD_X(0xBC00000E, AH(cam, 0x40));
        cs = LV_H(0x16) * (LV_H(0x14) >> 3);
        if (D_800E03E0 == 0 && D_800E9D3C == 0) {
            x0 = AF(GP, 0x30) / cs;
            z0 = AF(GP, 0x38) / cs;
        } else {
            x0 = -(CM_F(0x138) / 8.0f) / cs;
            z0 = -(CM_F(0x140) / 8.0f) / cs;
        }
        cs <<= 3;
        if (x0 >= 0 && z0 >= 0 && x0 < LV_H(0x18) && z0 < LV_H(0x1A)) {
            cur = ((GdCell *)LV_W(0xBC))[x0 + z0 * LV_H(0x18)].region;
            if (cur == -1) {
                cur = 0;
                mask = -1;
            } else {
                mask = ((s32 *)(lv + 0x1C))[cur];
            }
        } else {
            cur = 0;
            mask = -1;
        }
        if (AW(GP, 0xF4) == 2) {
            D_800D417C = 8000;
        } else {
            D_800D417C = 5600;
        }
        {
            f32 ex = CM_F(0x138);
            f32 ez = CM_F(0x140);
            bb[1][1] = 0.0f;
            bb[0][1] = 0.0f;
            bb[0][0] = bb[1][0] = -ex;
            bb[0][2] = bb[1][2] = -ez;
        }
        GD_CORNER(-, -);
        GD_CORNER(-, +);
        GD_CORNER(+, -);
        GD_CORNER(+, +);
        gw = cs * LV_H(0x18) - 1;
        gh = cs * LV_H(0x1A) - 1;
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
        GD_W(0x01030040, cam - 0x80000000);
        bd = gfx_get_letterbox();
        fog_draw_update(&g);
        if (bd) {
            backdrop_draw(&g, pl, 1);
        }
        if ((u32)(D_800E9520_a[0] - 1) < 2) {
            cutscene_update_player(&g);
        }
        if (PL_W(0xF4) == 4 && D_800E0534 < 3) {
            D_800E95F8 = D_800A6EF0 * 0.05f;
            if (D_800A6EF0 == 0) {
                u8 *b;
                D_800E95A8 = 0;
                D_800E95AC = 0;
                D_800E95F4 = 1;
                D_800E95FC = 1;
                memset(D_803B4FAC, 0, 60000);
                b = D_803B4FAC;
                D_800E95A8 = b;
                b += 0xA00;
                D_800E95AC = b;
                b += 0x9780;
                *(s32 *)((u8 *)asset_table_lookup(0x2897) + 4) = 0;
                asset_load_persistent(0x2897, b);
                music_draw_debug(0, -1);
                if (AB(GP, 0x5B0) != 0) {
                    sfx_play(D_800D3720, 0xB4, 0x64, 0x87, 0, 3);
                } else {
                    sfx_play(D_800D3720, 0xB4, 0x64, 0x64, 0, 3);
                }
            }
            obj_model_setup(&g, D_800E9528, 0x2897, 0, 6.66f, 0xFF);
            GD_W(0xB7000000, 0x21005);
        }
        GD_W(0x01010040, cam + 0x80000048);
        if (PL_W(0xF4) == 4 && D_800E0534 < 3) {
            s32 alpha;
            GD_W(0xB7000000, 0x21005);
            if (D_800A6EF0 < 3) {
            switch (D_800A6EF0) {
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
            GD_W(0xF6000000 | ((D_800AF142 & 0x3FF) << 14) | ((D_800AF144 & 0x3FF) << 2), 0);
            }
            if (PL_W(0x100) == 0 && D_800A6EF0 >= 0x32) {
                if (D_800A6EF0 == 0x32) {
                    checkpoint_set(D_800E8430, D_800A6490[D_800D2794], 0x3C, 0x140, 0x96);
                }
                font_update(D_800E847C);
                GD_W(0xBA001301, 0);
                GD_W(0xB9000201, 4);
                GD_W(0xFC12D225, 0xFFA7FFFF);
                GD_W(0xB900031D, 0x504AD8);
                GD_W(0xFA000000, 0xFF);
                GD_W(0xEE000000, 0);
                font_draw_string(&g, D_800E847C);
            }
        }
        frame_timer_mark(0x014040FF);
        GD_W(0xFC127E24, 0xFFFFF3F9);
        GD_W(0xB900031D, 0x553038);
        cutscene_update_level21(&g);
        path_draw(&g, lv);
        AF(lv, 0x5CC) = 9999.0f;
        if (gfx_get_letterbox() != 3 && (AH(GL, 0x168) != 0x15 || AU(GL, 0x250) >= 0xA)) {
            player_draw(&g, pl, 0);
        }
        if (PL_W(0xF4) != 4 || D_800E0534 >= 3) {
            if (D_800D9C7C == 0) {
                obj_water_draw(*(u8 **)(GP + 0x450), AF(GP, 0x30), AF(GP, 0x34), AF(GP, 0x38));
                if (AW(GP, 0x2F0) == 0x18) {
                    u8 k = AB(GP, 0x490);
                    if ((u8)(k - 2) < 2 || (k == 4 || k == 1)) {
                        AF(GP, 0x34) -= 1.0f;
                    }
                }
                if (D_800D9C7C == 0) {
                    asset_stream_update();
                }
            }
            frame_timer_mark(0x02FFFF00);
            D_800A6F14 = 1;
            GD_W(0xB900031D, 0x552038);
            GD_W(0xB6000000, 0x20000);
            LV_H(0x4B4) = 0;
            for (x = x0; x <= x1; x++) {
                for (z = z0; z <= z1; z++) {
                    GdCell *c = &((GdCell *)LV_W(0xBC))[x + z * LV_H(0x18)];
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
                    if (!(u8)water_draw_edge((f32 *)&m, cam, (f32)cx, (f32)cz, dx, dz, rad)) {
                        continue;
                    }
                    ob = c->objs;
                    for (rp = c->rips; rp != NULL; rp = rp->next) {
                        for (j = 0; j < LV_W(0x15C); j++) {
                            if (((s32 *)(lv + 0x10C))[j] == rp->id) {
                                j = LV_W(0x15C) + 1;
                            }
                        }
                        if (j == LV_W(0x15C)) {
                            if (water_draw_ripples((f32 *)&m, LV_W(0x108) + rp->id * 0xC0, cam, dx, dz) &&
                                (u8)obj_anim_check_state(LV_W(0x108) + rp->id * 0xC0)) {
                                (*(u8 **)(LV_W(0x108) + rp->id * 0xC0))[0x135] = 1;
                                if (LV_W(0x15C) < 20) {
                                    ((s32 *)(lv + 0x10C))[LV_W(0x15C)++] = rp->id;
                                }
                            } else {
                                u8 *e;
                                (*(u8 **)(LV_W(0x108) + rp->id * 0xC0))[0x135] = 0;
                                if (LV_W(0x15C) < 20) {
                                    e = *(u8 **)(LV_W(0x108) + rp->id * 0xC0);
                                    if (__builtin_fabs(AF(e, 0x74) - AF(GP, 0x34)) < 90.0 ||
                                        AH(e, 0x128) == 0) {
                                        ((s32 *)(lv + 0x10C))[LV_W(0x15C)++] = rp->id;
                                    }
                                }
                            }
                        }
                    }
                    for (; ob != NULL; ob = ob->next) {
                        o = OB(ob->id);
                        if (AB(o, 0xCC) & 2) {
                            continue;
                        }
                        if (AH(o, 0xC8) & 1) {
                            if (water_draw_surface((f32 *)&m, o, cam, dx, dz) ||
                                (*(u8 **)(o + 0x1C) != NULL && *(s32 *)(*(u8 **)(o + 0x1C) + 0x14) != 0 &&
                                 (AH(o, 0xC8) & 2))) {
                                if (*(u8 **)(o + 0xC) != NULL && (*(u16 *)(*(u8 **)(o + 0xC) + 4) & 2)) {
                                    obj_draw_billboard(o);
                                }
                                if (*(u8 **)(o + 0xC) != NULL && (*(u16 *)(*(u8 **)(o + 0xC) + 4) & 8)) {
                                    if (AW(GL, 0x100) < 15) {
                                        ((s32 *)(GL + 0xC4))[(AW(GL, 0x100))++] = ob->id;
                                    }
                                }
                                if (nvis < 200) {
                                    vis[nvis++] = ob->id;
                                    AB(o, 0xCC) |= 0xA;
                                } else {
                                    debug_printf("Too many objects on screen.\n");
                                }
                                if (*(u8 **)(o + 0x1C) != NULL) {
                                    if (AH(o, 0xC8) & 0x400) {
                                        trigger_flag_draw(o, 0, 0);
                                    } else {
                                        ((u16 *)(lv + 0x324))[LV_H(0x4B4)++] = ob->id;
                                    }
                                }
                            } else if (*(u8 **)(o + 0x1C) != NULL && AH(AQ(o, 0x1C), 0) == 0x41) {
                                ((u16 *)(lv + 0x324))[LV_H(0x4B4)++] = ob->id;
                            }
                        } else {
                            if (AW(o, 0x10) != 0 && water_draw_surface((f32 *)&m, o, cam, dx, dz)) {
                                AB(o, 0xCC) |= 8;
                            }
                            if (*(u8 **)(o + 0x1C) != NULL && water_draw_surface((f32 *)&m, o, cam, dx, dz)) {
                                ((u16 *)(lv + 0x324))[LV_H(0x4B4)++] = ob->id;
                                AB(o, 0xCC) |= 2;
                            }
                        }
                    }
                }
            }
            frame_timer_mark(0x01FF0000);
            D_800A6F02 = nvis;
            D_800A6F04 = 0;
            first = 0;
            if (AW(GP, 0xF4) == 2 && AW(GP, 0x48C) != 0) {
                player_spawn_dust(D_800AF148);
            }
            for (i = 0; i < nvis; i++) {
                u8 *p = (u8 *)((vis[i] * 0xD0) + LV_W(0xC));
                if (*(u16 **)(p + 0x1C) == NULL || AH(AQ(p, 0x1C), 0) != 0x37) {
                    obj_draw_animated(&g, p, lv, &first, vis[i]);
                } else {
                    AB(p, 0xCC) &= 0xFD;
                }
            }
            frame_timer_mark(0x0200FF00);
            if (LV_W(0x15C) != 0) {
                GD_W(0xB7000000, 0x20000);
                GD_W(0xBC000002, 0x80000080);
                GD_W(0x03860010, &D_800A6F60[0]);
                GD_W(0x03880010, &D_800A6F60[2]);
                GD_W(0x038A0010, &D_800A6F60[4]);
                GD_W(0x038C0010, &D_800A6F60[-1]);
                for (k = 0; k < LV_W(0x15C); k++) {
                    u8 *e = (u8 *)(LV_W(0x108) + ((s32 *)(lv + 0x10C))[k] * 0xC0);
                    if ((*(u8 **)e)[0x135] != 0) {
                        u8 *f = *(u8 **)(e + 0x90);
                        u8 *h;
                        if (f != NULL) {
                            AB(f, 0xCC) |= 8;
                        }
                        h = *(u8 **)e;
                        if (AB(h, 0x138) != 0) {
                            if (AB(h, 0x138) == 0xFF) {
                                char_draw(&g, h);
                            } else {
                                particle_add_simple(h, h);
                            }
                        }
                    }
                }
                GD_W(0xBC000002, 0x80000080);
                GD_W(0x03860010, &D_800A6F28[0]);
                GD_W(0x03880010, &D_800A6F28[2]);
                GD_W(0x038A0010, &D_800A6F28[4]);
                GD_W(0x038C0010, &D_800A6F28[-1]);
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
                    o = OB(vis[i]);
                    if ((*(u8 **)(o + 0xC) != NULL && (*(u16 *)(*(u8 **)(o + 0xC) + 4) & 0xC800)) ||
                        (*(u16 **)(o + 0x1C) != NULL && AH(AQ(o, 0x1C), 0) == 0x32) || (*(u16 **)(o + 0x1C) != NULL && AH(AQ(o, 0x1C), 0) == 0x5A) ||
                        (**(u16 **)(o + 8) & 0x2000)) {
                        md = *(u8 **)(o + 8);
                        if (md != NULL && AW(md, 0x10) != 0 && (t = *(u8 **)(o + 0x1C)) != NULL) {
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
                            if (*(u8 **)(o + 0xC) != NULL) {
                                u16 fl = *(u16 *)(*(u8 **)(o + 0xC) + 4);
                                if (fl & 0x4000) {
                                    kind = 1;
                                } else if (fl & 0x8000) {
                                    kind = 2;
                                }
                            }
                            if (md != NULL && AW(md, 8) != 0) {
                                u8 *tt = *(u8 **)(o + 0x1C);
if (tt != NULL && (AH(tt, 0) == 0x60 || AH(tt, 0) == 0x4A)) { particle_add(AW(o, 4), AW(o, 0x18), AW(md, 8), o + 0x70, 0xD0, kind); }
else if (tt != NULL && (AH(tt, 0) == 0x41 || AH(tt, 0) == 0x32)) { particle_add(AW(o, 4), AW(o, 0x18), AW(md, 8), o + 0x70, AH(tt, 8), kind); }
else { particle_add(AW(o, 4), AW(o, 0x18), AW(md, 8), o + 0x70, 0x80, kind); }
                            }
                        }
                    } else if (AP(o, 0x1C) != NULL &&
                               (AW(AP(o, 0x1C), 0) == 0xB0021 || AW(AP(o, 0x1C), 0) == 0xB001A || AW(AP(o, 0x1C), 0) == 0xB0002)) {
                        u8 *q;
                        s32 id, cl;
                        f32 sc[3];
                        sc[0] = AF(o, 0xA0);
                        if (sc[0] != 0.0f) {
                            ((u16 *)&sc[0])[0] = ((((u16 *)&sc[0])[0] & 0xFF80) - 0x180) | (((u16 *)&sc[0])[0] & 0x7F);
                        }
                        sc[1] = AF(o, 0xA4);
                        if (sc[1] != 0.0f) {
                            ((u16 *)&sc[1])[0] = ((((u16 *)&sc[1])[0] & 0xFF80) - 0x180) | (((u16 *)&sc[1])[0] & 0x7F);
                        }
                        sc[2] = AF(o, 0xA8);
                        if (sc[2] != 0.0f) {
                            ((u16 *)&sc[2])[0] = ((((u16 *)&sc[2])[0] & 0xFF80) - 0x180) | (((u16 *)&sc[2])[0] & 0x7F);
                        }
                        q = *(u8 **)(o + 0x1C);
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
            for (i = 0; i < LV_H(0x4B4); i++) {
                o = OB(((u16 *)(lv + 0x324))[i]);
                AB(o, 0xCC) &= 0xFD;
                if (*(u8 **)(*(u8 **)(o + 0x1C) + 0x14) != NULL && (AH(o, 0xC8) & 2)) {
                    s32 *w;
                    if (first != 0) {
                        first = 0;
                        GD_W(0xE7000000, 0);
                        GD_W(0xFB000000, 0xB0);
                    }
                    w = *(s32 **)(*(u8 **)(o + 0x1C) + 0x14);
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
        sfx_draw_debug(D_800D3720);
        frame_timer_mark(0x01FF0000);
        AB(pl, 0x2F4) &= 0xBF;
        AB(lv, 0x611) = 0;
        AB(lv, 0x610) = 0;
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
void cont_read();
void dialog_close_if_done();
void dialog_is_open();
void enemy_ai_dispatch();
void enemy_death();
void font_update();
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
void player_check_bounds();
void player_check_pause();
void player_input_allowed();
void player_pose_update();
void player_status_update();
void player_tick();
void player_update();
void sfx_update_3d();
void sfx_update_ambient();
void sfx_update_doppler();
void sfx_update_random();
void timer_update();
void trigger_flag_check();
void triggers_update();
typedef struct {
    f32 m[4][4];
} GuM;
extern GuM gu_a __asm__("D_800E9C10");
extern GuM gu_b __asm__("D_800E9BD0");
extern f32 gu_cx __asm__("D_800D279C");
extern f32 gu_cy __asm__("D_800E9A98");
extern f32 gu_cz __asm__("D_800D4188");
extern u8 D_800AF140;
typedef struct {
    u8 p0[0x274];
    s32 timer;
} GuCam;
extern GuCam gu_cam __asm__("D_800E9AC8");
extern u8 D_800E9CB0;
extern u8 D_800D40D8[];
extern u8 D_800E9AC8[];
extern f32 D_800D2790;
extern u8 D_800DFB08;
extern u8 D_800E847C[];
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
extern s32 D_800D9C80;
extern void *D_800AF154;
extern u8 D_800D3720[];
void game_update(u8 *pl, u8 *lv, void *cont) {
    GuM m;
    GuM n;
    s32 i;
    u8 *o;
    f32 fx;
    f32 fz;

    if (D_800AF140 == 0) {
        return;
    }
    if (!(u8)((s32 (*)(void))dialog_is_open)()) {
        ((void (*)(void *))triggers_update)(lv);
    }
    ((u8 *)D_800AF148)[0x2A2] = 0;
    if (*(s32 *)(pl + 0xF4) != 4) {
        ((void (*)(void *, void *))levobj_update_all)(lv, pl);
    }
    ((void (*)(s32))frame_timer_mark)(0x014040FF);
    ((void (*)(void *))camera_update_mtx)(D_800E9AC8);
    ((void (*)(void))music_update)();
    if (*(s32 *)(pl + 0xF4) == 4) {
        ((void (*)(void *))camera_follow_target)(D_800AF148);
        ((void (*)(void *, void *))camera_follow_update)(D_800E9AC8, D_800AF148);
        ((void (*)(void *, void *, void *))mtxf_mul)(D_800E9AC8 + 0xC8, D_800E9AC8 + 0x108, D_800E9AC8 + 0x148);
        ((u8 *)D_800AF148)[0x2F4] &= 0xC7;
        return;
    }
    ((void (*)(void *))player_check_bounds)(pl);
    ((void (*)(void *, void *, s32))player_build_matrix)(pl + 0x80, pl, 1);
    if (*(s32 *)((u8 *)D_800AF154 + 0x250) == 2) {
        ((void (*)(s32))level_play_intro_sfx)(*(u16 *)((u8 *)D_800AF154 + 0x168));
    }
    if (*(s32 *)((u8 *)D_800AF148 + 0x290) != 0 && ((u8 *)D_800AF148)[0x32A] == 2) {
        ((void (*)(void *))cont_read)(cont);
    } else {
        ((void (*)(void *))input_update)(cont);
    }
    if (gu_cam.timer == 0) {
        switch (*(s32 *)(pl + 0xF4)) {
        case 0:
        case 2:
        if (D_800E9CB0 == 1) {
            if (*(s32 *)((u8 *)D_800AF148 + 0x2F0) == 0x18) {
                ((void (*)(void *, void *, void *))camera_compute_lookat)(&gu_cam, D_800D40D8, D_800AF148);
            } else {
                ((void (*)(void *, void *, f32, f32, f32, f32, f32))camera_update)(
                    &gu_cam, cont, *(f32 *)(pl + 0x30), *(f32 *)(pl + 0x34), *(f32 *)(pl + 0x38),
                    *(f32 *)(pl + 0x2D4), *(f32 *)(pl + 0x2DC));
            }
        } else {
            ((void (*)(void *, void *, f32, f32, f32))camera_update_orbit)(&gu_cam, cont, *(f32 *)(pl + 0x30),
                                                                          *(f32 *)(pl + 0x34), *(f32 *)(pl + 0x38));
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
    ((void (*)(void))player_check_pause)();
    if (*(s32 *)((u8 *)D_800AF148 + 0x290) == 0) {
        switch (*(s32 *)(pl + 0xF4)) {
        case 0:
            if (gfx_get_letterbox() != 3) {
                ((void (*)(f32, void *))player_pose_update)(D_800D2790 * 1.5f, D_800AF148);
                ((void (*)(void *))player_tick)(pl);
            }
            break;
        case 2:
            ((void (*)(void *, void *, void *))player_update)(pl, cont, D_800E9AC8);
            break;
        }
        ((u8 *)D_800AF148)[0x2A4] = ((u8 *)D_800AF148)[0x2A3] == 1;
        ((u8 *)D_800AF148)[0x2A3] = 0;
    } else {
        ((u8 *)D_800AF148)[0x2A4] = ((u8 *)D_800AF148)[0x2A3] == 0;
        ((u8 *)D_800AF148)[0x2A3] = 1;
        (*(s32 *)((u8 *)D_800AF148 + 0x290))--;
        ((void (*)(void *))player_tick)(D_800AF148);
    }
    ((void (*)(s32))frame_timer_mark)(0x01FF0000);
    ((void (*)(void *))npc_talk_update)(D_800AF154);
    if (*(s32 *)(lv + 0x15C) != 0) {
        s32 j;
        for (j = *(s32 *)(lv + 0x15C) - 1; j >= 0; j--) {
            o = *(u8 **)(lv + 0x108) + *(s32 *)(lv + 0x10C + j * 4) * 0xC0;
            if (!(u8)((s32 (*)(void *))player_input_allowed)(o)) {
                continue;
            }
            if (*(u8 **)(o + 0x90) != NULL && (*(u16 *)(*(u8 **)(o + 0x90) + 0xC8) & 0x1000)) {
                continue;
            }
            fx = *(f32 *)(*(u8 **)o + 0x70);
            fz = *(f32 *)(*(u8 **)o + 0x78);
            ((void (*)(void *))enemy_death)(o);
            if (*(u8 *)(*(u8 **)o + 0x12A) == 0) {
                ((void (*)(void *, s16, void *, void *))enemy_ai_dispatch)(*(u8 **)o, *(s16 *)(lv + 0x10E + j * 4), pl,
                                                                         lv);
                ((void (*)(void *, f32, f32, void *, void *))obj_hit_flash)(o, fx, fz, lv + 0x14, lv);
            } else if (o[0x8C] == 1) {
                *(f32 *)(*(u8 **)(*(u8 **)(o + 0x90) + 0x10) + 0x90) += *(f32 *)(lv + 0x240);
            }
        }
    }
    ((void (*)(s32))frame_timer_mark)(0x0200FF00);
    ((void (*)(void))dialog_close_if_done)();
    D_800DFB08 = 0;
    for (i = 0; i < ((GuLv *)lv)->ntrig; i++) {
        u8 *t;
        t = (u8 *)(((GuLv *)lv)->tidx[i] * 0xD0);
        t += (u32)((GuLv *)lv)->trigs;
        if (*(u32 *)(t + 0x1C) != 0) {
            ((void (*)(void *, s32, s32))trigger_flag_check)(t, 0, 0);
        }
    }
    if (*(s32 *)((u8 *)D_800AF148 + 0xF4) == 2) {
        ((void (*)(void))player_status_update)();
    }
    ((void (*)(s32))frame_timer_mark)(0x01FF00FF);
    ((void (*)(void *))obj_update_all)(lv);
    ((void (*)(s32))frame_timer_mark)(0x0200FFFF);
    ((void (*)(void))timer_update)();
    ((void (*)(void *))font_update)(D_800E847C);
    ((void (*)(void *, void *))sfx_update_ambient)(D_800D3720, &gu_b);
    ((void (*)(void *, void *))sfx_update_3d)(D_800D3720, &gu_b);
    ((void (*)(void *, void *))sfx_update_doppler)(D_800D3720, &gu_b);
    ((void (*)(void *, void *))sfx_update_random)(D_800D3720, D_800AF148);
    {
        u16 *t = &D_800E03E0;
        if (*t != 0 && D_800D9C80 != 5) {
            (*t)--;
        }
    }
}

void game_check_restart(void) {
    u8 *p = &D_800E03E2;
    if (*p != 0 && D_800E03E0 == 0 && gfx_get_letterbox() == 0) {
        level_restart(p - 0x16);
        D_800E9CAC = 1.0f;
    }
}

extern s32 D_800D4178;
typedef struct { s16 x, y, z; u16 f; s32 tc; s32 cn; } OdaV;
typedef struct { u16 n; u8 p2[2]; u32 nframes; u32 dl; u8 pC[4]; s16 **anim; } OdaH;
typedef struct { u8 p0[8]; OdaH *h; u8 pC[0xC]; OdaV *v; } OdaO;
typedef struct { u32 w0, w1; } OdaG;
void obj_display_animating(OdaG **gp, OdaO *o, s32 frame_) {
    u8 frame = frame_;
    OdaH *h = o->h;
    s32 c = h->n & 0x3FF;
    s32 end = D_800D4178 + (u16)c * 16;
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
        s = o->v;
        f = frame < h->nframes ? frame : 0;
        d = (OdaV *)(D_803B4FAC + D_800D4178);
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
        g2->w1 = (u32)(D_803B4FAC + D_800D4178);
        g3 = g++;
        g3->w0 = 0x06000000;
        g3->w1 = h->dl;
        D_800D4178 = end;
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
extern f32 vum_cx __asm__("D_800D279C");
extern f32 vum_cy __asm__("D_800E9A98");
extern f32 vum_cz __asm__("D_800D4188");

extern VumM vum_a __asm__("D_800E9C10");
extern VumM vum_b __asm__("D_800E9BD0");
void view_update_matrices(u8 *cam, u8 *lv) {
    VumM m;
    VumM n;
    u8 fl;
    s32 i;
    u8 *o;

    fl = (*(u32 *)(lv + 0x4B4) >> 14) & 1;
    {
        f32 x = -*(f32 *)(cam + 0x30);
        f32 y = -*(f32 *)(cam + 0x34);
        f32 z = -*(f32 *)(cam + 0x38);
        vum_cx = x;
        vum_cy = y;
        vum_cz = z;
    }
    VUM_MUL8(vum_cx);
    VUM_MUL8(vum_cy);
    VUM_MUL8(vum_cz);
    D_800A6F08 = vum_cx * 65536.0f;
    D_800A6F0C = vum_cy * 65536.0f;
    D_800A6F10 = vum_cz * 65536.0f;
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
    ((void (*)(void *, void *))guMtxF2L)(&m, &D_800E9B10);
    ((void (*)(void *, void *, void *))mtxf_mul)((u8 *)&D_800E9B10 + 0x80, (u8 *)&D_800E9B10 + 0xC0,
                                                 (u8 *)&D_800E9B10 + 0x100);
    for (i = *(s32 *)(lv + 0x16C) - 1; i >= 0; i--) {
        u8 *p = (*(u8 ***)(lv + 0x170))[i];
        if ((*(*(u8 **)(p + 0x10) + 0xCC) & 1) || fl) {
            if (*(u16 **)(p + 0x1C) != 0 && **(u16 **)(p + 0x1C) == 0x34) {
                *(f32 *)(p + 0xAC) = 1.0f;
            }
            *(*(u8 **)((*(u8 ***)(lv + 0x170))[i] + 0x10) + 0xCC) &= 0xFE;
            o = (*(u8 ***)(lv + 0x170))[i];
            ((void (*)(void *, void *))guMtxF2L)(o + 0x70, *(void **)(o + 4));
        }
    }
    for (i = *(u16 *)(lv + 0x622) - 1; i >= 0; i--) {
        o = (*(u8 ***)(lv + 0x624))[i];
        if (*(u16 *)(o + 0xC8) & 0x4000) {
            *(u16 *)(o + 0xC8) &= 0xBFFF;
            *(f32 *)((*(u8 ***)(lv + 0x624))[i] + 0xAC) = 1.0f;
            o = (*(u8 ***)(lv + 0x624))[i];
            ((void (*)(void *, void *))guMtxF2L)(o + 0x70, *(void **)(o + 4));
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C19C0);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C19D8);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C19FC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A10);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A1C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A28);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A38);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A44);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A50);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A60);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A70);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A7C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A90);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1AA0);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1AB0);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1ABC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1ACC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1ADC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1AEC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B10);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B20);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B30);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B4C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B60);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B78);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B88);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B9C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BB8);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BC0);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BC8);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BDC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BE4);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BF4);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C04);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C14);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C1C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C24);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C30);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C3C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C50);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C58);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C60);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C70);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C78);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C88);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C98);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1CA4);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1CB0);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1CBC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1CC8);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1CCC);
