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

INCLUDE_ASM("asm/nonmatchings/game/80037C20", water_draw_surface);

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

INCLUDE_ASM("asm/nonmatchings/game/80037C20", water_draw_ripples);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", obj_hit_flash);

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

INCLUDE_ASM("asm/nonmatchings/game/80037C20", pause_check_controller);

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

INCLUDE_ASM("asm/nonmatchings/game/80037C20", obj_draw_animated);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", game_draw);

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

INCLUDE_ASM("asm/nonmatchings/game/80037C20", obj_display_animating);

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
