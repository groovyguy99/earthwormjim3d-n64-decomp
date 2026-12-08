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

INCLUDE_ASM("asm/nonmatchings/game/80037C20", camera_follow_update);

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

INCLUDE_ASM("asm/nonmatchings/game/80037C20", game_update);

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
