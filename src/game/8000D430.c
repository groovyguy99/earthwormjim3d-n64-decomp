#include "common.h"

#include "m2c_macros.h"
f32 collision_add(f32, f32);                                            /* extern */
f32 collision_test_sphere(f32, f32, M2C_UNK *, M2C_UNK *);              /* extern */
M2C_UNK collision_ray_cast(f32 *, f32 *, f32, f32, f32, f32);           /* extern */
s32 collision_move_sphere(f32 *, f32, s32, s32, s32, s32);
M2C_UNK sfx_play_loop(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, u8 *, s32); /* extern */
f32 sin_deg_table(f32, s32, s32, void *, M2C_UNK *);                    /* extern */
f32 cos_deg_table(f32);                                                 /* extern */
s32 rand_byte(s32);                                                     /* extern */
M2C_UNK mtxf_rotate_y(M2C_UNK *, f64);                                  /* extern */
M2C_UNK mtxf_mul(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);           /* extern */
s32 mtx_get_elem(void *, M2C_UNK);                                      /* extern */
M2C_UNK mtx_set_elem(void *, M2C_UNK, s32);                             /* extern */
s32 heap_reserve(s32);                                                  /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);                                /* extern */
f32 vec3_normalize(f32 *, f32);                                         /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, void *);                                    /* extern */
M2C_UNK guMtxL2F(void *, void *);                                       /* extern */
void guPerspective(void *, u16 *, f32, f32, f32, f32, f32);
f64 ceil(f64);                                  /* extern */
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);       /* extern */
f64 tan(f64);                                   /* extern */
f64 sqrt(f64);
extern u8 D_800A6B34;
extern u8 D_800A6B35;
extern u16 D_800A6B36;
extern f32 D_800A6B38;
extern f32 D_800A6B3C;
extern f32 D_800A6B40;
extern f32 D_800A6B44;
extern M2C_UNK D_800A6B48;
extern u16 D_800A6B4C;
extern u16 D_800A6B4E;
extern u16 D_800A6B50;
extern u16 D_800A6B52;
extern f32 D_800A6B54;
extern u16 D_800A6B58;
extern M2C_UNK D_800A8A10;
extern M2C_UNK D_800A8A14;
extern u8 *D_800AF148;
extern void *D_800AF154;
extern f32 D_800AF164;
extern M2C_UNK D_800C01C0;
extern u8 D_800C5B30;
extern f32 D_800C5B34;
extern f32 D_800C5B38;
extern f32 D_800C5B3C;
extern f32 D_800C5B40;
extern f32 D_800C5B44;
extern M2C_UNK D_800C5B48;
extern f32 D_800C5B4C;
extern f32 D_800C5B50;
extern M2C_UNK D_800C5B54;
extern f32 D_800C5B58;
extern f32 D_800C5B5C;
extern M2C_UNK D_800C5B60;
extern s8 D_800C5B6C;
extern f32 D_800C5B70;
extern f32 D_800D2790;
extern M2C_UNK D_800D3720;
extern s32 D_800D40E8;
extern s32 D_800D40EC;
extern u16 D_800E03E0;
extern u8 D_800E03E2;
extern M2C_UNK D_800E9BD0;
extern s32 D_800E9C9C;
extern u8 D_800E9CB0;
extern s16 D_800E9D4C;
extern s8 D_800E9D4E;
extern s32 D_800E9D9C;
extern u16 D_800E9DA4;
extern u16 D_800E9DA6;
extern u16 D_800E9DA8;
extern u16 D_800E9DAA;
extern s32 D_800E9E4C;

typedef struct { f32 m[4][4]; } CinM;
typedef struct { f32 v[3]; } CinV;
void camera_init(u8 *o) {
    f32 tmp[4][4];

    memset(o + 0x188, 0, 0x40);
    *(f32 *)(o + 0x188) = *(f32 *)(o + 0x19C) = *(f32 *)(o + 0x1B0) = *(f32 *)(o + 0x1C4) = 1.0f;
    *(CinM *)(o + 0x148) = *(CinM *)(o + 0x188);
    *(CinM *)(o + 0x108) = *(CinM *)(o + 0x148);
    *(f32 *)(o + 0x148) = -*(f32 *)(o + 0x148);
    *(f32 *)(o + 0x158) = -*(f32 *)(o + 0x158);
    *(f32 *)(o + 0x168) = -*(f32 *)(o + 0x168);
    *(f32 *)(o + 0x150) = -*(f32 *)(o + 0x150);
    *(f32 *)(o + 0x160) = -*(f32 *)(o + 0x160);
    *(f32 *)(o + 0x170) = -*(f32 *)(o + 0x170);
    o[0x1E8] = 1;
    *(f32 *)(o + 0x1F0) = 0.0f;
    *(f32 *)(o + 0x1F4) = 24.615f;
    *(f32 *)(o + 0x1F8) = -43.52f;
    *(CinV *)(o + 0x1FC) = *(CinV *)(o + 0x1F0);
    {
    f32 a = 50.0f, b = 0.001f, c = 1.0f; f32 fov;
asm("":"=m"(D_800A6B34):"f"(a),"f"(b),"f"(c)); fov = D_800A6B34;
    *(s32 *)(o + 0x1C8) = 0;
    *(f32 *)(o + 0x1EC) = a;
    *(f32 *)(o + 0x1E4) = b;
    *(f32 *)(o + 0x230) = c;
    guPerspective(o, (u16 *)(o + 0x40), fov, 1.3333334f, 10.0f, 7200.0f, c);
    }
    guMtxL2F(o + 0x88, o);
    mtx_set_elem(o, 0, -mtx_get_elem(o, 0));
    ((void (*)(void *, void *, void *))mtxf_mul)(tmp, &D_800E9BD0, (u8 *)&D_800E9BD0 + 0x40);
    guMtxF2L((M2C_UNK *)tmp, o + 0x48);
    *(s32 *)(o + 0x218) = 0;
    *(s32 *)(o + 0x21C) = 0;
    D_800C5B6C = 0;
    D_800E9D4E = 0;
    D_800E9D4C = 0;
    D_800C5B70 = 30.0f;
}

typedef struct {
    f32 x, y, z;
} Vec3CC;
typedef struct {
    u8 p0[0x18];
    u8 p0x[4];
    s16 x1C;
    u8 p1E[0x3BA];
} RayHit;
inline void camera_collide_point(Vec3CC *from, Vec3CC *to) {
    RayHit hit;
    Vec3CC a;
    Vec3CC b;
    a = *from;
    b = *to;
    a.y = b.y = *(f32 *)(*(u8 **)((u8 *)D_800AF148 + 0x48C) + 0xDD0) + 8.0f;
    hit.x1C = 0;
    ((void (*)(RayHit *, Vec3CC *, Vec3CC, f32))collision_ray_cast)(&hit, &b, a, 5.0f);
    to->x = b.x;
    to->z = b.z;
}

typedef struct {
    f32 m[16];
} CuoM;
typedef union {
    f32 f;
    u16 h[2];
} CuoF;
#define CUO_MUL8(p)                                                                                                    \
    if ((p).f != 0.0f) {                                                                                               \
        (p).h[0] = (((p).h[0] & 0xFF80) + 0x180) | ((p).h[0] & 0x7F);                                                  \
    }
void camera_update_orbit(u8 *o, u8 *pad, f32 x, f32 y, f32 z) {
    CuoM m;
    f32 s;

    if (*(u32 *)(pad + 0x10) & 2) {
        D_800A6B38 -= 0.004f;
    }
    if (*(u32 *)(pad + 0x10) & 1) {
        D_800A6B38 += 0.004f;
    }
    if (*(u32 *)(pad + 0x10) & 8) {
        D_800A6B40 += 0.004f;
    }
    if (*(u32 *)(pad + 0x10) & 4) {
        D_800A6B40 -= 0.004f;
    }
    if ((*(u32 *)(pad + 0x10) & 0x800) && D_800A6B44 > 2.0f) {
        D_800A6B44 -= 1.0f;
    }
    if (*(u32 *)(pad + 0x10) & 0x400) {
        D_800A6B44 += 1.0f;
    }
    D_800A6B38 *= 0.91f;
    D_800A6B40 *= 0.91f;
    if (__builtin_fabs(D_800A6B38) > (f64)0.001f) {
        f64 sd;
        m = *(CuoM *)(o + 0x188);
        sd = ((f32 (*)(f32))sin_deg_table)(D_800A6B38);
        ((void (*)(void *, f64, f64))mtxf_rotate_y)(&m, sd, cos_deg_table(D_800A6B38));
        ((void (*)(void *, void *, void *))mtxf_mul)(o + 0x148, &m, o + 0x148);
    }
    if (__builtin_fabs(D_800A6B40) > (f64)0.001f) {
        f32 c;
        s = ((f32 (*)(f32))sin_deg_table)(D_800A6B40);
        c = cos_deg_table(D_800A6B40);
        m = *(CuoM *)(o + 0x188);
        m.m[5] = c;
        m.m[10] = c;
        m.m[9] = s;
        m.m[6] = -s;
        ((void (*)(void *, void *, void *))mtxf_mul)(o + 0x148, o + 0x148, &m);
    }
    {
        f32 ax = *(f32 *)(o + 0x150);
        f32 k = D_800A6B44;
        f32 px = -x + ax * k;
        f32 py = (-y + *(f32 *)(o + 0x160) * k) - D_800A6B3C;
        f32 pz = -z + *(f32 *)(o + 0x170) * k;
        *(f32 *)(o + 0x138) = px;
        *(f32 *)(o + 0x13C) = py;
        *(f32 *)(o + 0x140) = pz;
    }
    CUO_MUL8(*(CuoF *)(o + 0x138));
    CUO_MUL8(*(CuoF *)(o + 0x13C));
    CUO_MUL8(*(CuoF *)(o + 0x140));
}

typedef struct { u16 x0, x1, z0, z1; u8 pad[0xE]; } CplR;
typedef struct { s16 id; u8 pad[0xE]; } CplP;
typedef struct { CplR *rects; CplP *paths; u8 pad[0x60]; } CplT;
typedef struct { u8 pad[8]; CplR **list; u8 pad2[6]; u16 n; u8 pad3[4]; } CplC;
typedef struct { CplP *p; u8 pad[0xCC]; } CplO;
extern CplT cpl_tbl[] __asm__("D_800A8A10");
typedef struct { CplO *o; } CplS;
extern CplS cpl_objs_s __asm__("D_800E9D9C");
extern CplO *cpl_objs __asm__("D_800E9D9C");
extern u16 cpl_w __asm__("D_800E9DA4");
extern u16 cpl_h __asm__("D_800E9DA6");
extern u16 cpl_nx __asm__("D_800E9DA8");
extern u16 cpl_nz __asm__("D_800E9DAA");
extern CplC *cpl_cells __asm__("D_800E9E4C");
void camera_paths_load(s32 lvl)
{
    s32 k;
    s32 cs0;
    u16 i, j;
    s32 n;
    CplC *c;

    {
    s32 l2 = lvl * 2; s32 z; CplP *pp; 
    z = l2 + lvl; z = z << 2; z = z + lvl; z = z << 3;
    pp = ((CplT *)((u8 *)cpl_tbl + z))->paths;
    if (pp != NULL && pp->id != -1) {
        s32 kk = 0;
        do {
            s32 o; CplP *p; s32 id;
            { register s32 q asm("$2"); q = l2; q = q + lvl; q = q << 2; q = q + lvl; o = q << 3; }
            p = (CplP *)(kk + (s32)((CplT *)((u8 *)cpl_tbl + o))->paths);
            id = p->id;
            if (id < *(u16 *)((u8 *)D_800AF154 + 8)) {
                ((CplO *)(id * 208 + (s32)cpl_objs_s.o))->p = p;
            }
            kk += 16;
            if (((CplP *)(kk + (s32)((CplT *)((u8 *)cpl_tbl + o))->paths))->id == -1) break;
        } while (1);
    }
    }
    { CplR *rr; cs0 = cpl_h * cpl_w; rr = cpl_tbl[lvl].rects; cs0 = (u16)cs0 >> 3; asm(""::"r"(cs0),"r"(cs0));
#define cs ((u16)cs0)
    if (rr == NULL) return; }
    for (i = 0; i < cpl_nz; i++) {
        for (j = 0; j < cpl_nx; j++) {
            n = 0;
            for (k = 0; cpl_tbl[lvl].rects[k].x1 != 0; k++) {
                CplR *r = &cpl_tbl[lvl].rects[k];
                if (r->x0 < (j + 1) * cs && j * cs < r->x1 && r->z0 < (i + 1) * cs && i * cs < r->z1) n++;
            }
            c = &cpl_cells[j + i * cpl_nx];
            c->list = heap_reserve(n * 4);
            c->n = n;
            n = 0;
            for (k = 0; cpl_tbl[lvl].rects[k].x1 != 0; k++) {
                CplR *r = &cpl_tbl[lvl].rects[k];
                if (r->x0 < (j + 1) * cs && j * cs < r->x1 && r->z0 < (i + 1) * cs && i * cs < r->z1) {
                    c->list[n++] = r;
                }
            }
        }
    }
}

inline void vec3_dist_xz(void *arg0, void *arg1) {
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fs1;
    f64 temp_fa0;
    f64 var_fv1;

    var_fs1 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    var_fs0 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_fa0 = (f64)((var_fs1 * var_fs1) + (var_fs0 * var_fs0));
    var_fv1 = __builtin_fsqrt(temp_fa0);
    temp_fv1 = (f32)var_fv1;
    if (temp_fv1 != 0.0f) {
        var_fs1 /= temp_fv1;
        var_fs0 /= temp_fv1;
    }
    M2C_FIELD(arg1, f32 *, 0) = (f32)(M2C_FIELD(arg1, f32 *, 0) + (var_fs1 * 8.0f));
    M2C_FIELD(arg1, f32 *, 8) = (f32)(M2C_FIELD(arg1, f32 *, 8) + (var_fs0 * 8.0f));
}

s32 camera_raycast(Vec3CC *pos, Vec3CC *from, u8 *hit, u8 retry, Vec3CC *tgt) {
    Vec3CC d;
    Vec3CC step;
    Vec3CC cur;
    Vec3CC prev;
    f32 len;
    u16 n;
    u16 i;
    f32 dx, dz, l;
    u8 h2;

    if (*(s32 *)((u8 *)D_800AF148 + 0xF4) == 2) {
        camera_collide_point(from, pos);
        return 1;
    }
    d.x = pos->x - from->x;
    d.y = pos->y - from->y;
    d.z = pos->z - from->z;
    len = __builtin_fsqrt(d.x * d.x + d.y * d.y + d.z * d.z);
    n = ceil(len / 4.0f);
    if (n == 0) {
        if (hit != NULL) {
            *hit = 1;
        }
        return 1;
    }
    if (n == 1) {
        cur = *pos;
    } else {
        step.x = d.x / len * 4.0f;
        step.y = d.y / len * 4.0f;
        step.z = d.z / len * 4.0f;
        cur.x = from->x + step.x;
        cur.y = from->y + step.y;
        cur.z = from->z + step.z;
    }
    prev.x = from->x;
    prev.y = from->y;
    prev.z = from->z; asm("");
    i = 1;
    while (!(u8)collision_move_sphere(&cur.x, 2.0f, 0, 0, 0, 3) && i <= n) {
        prev = cur;
        i++; asm(""::"r"(from)); asm(""::"r"(i),"r"(i),"r"(i));
        if (i == n) {
            cur = *pos;
        } else if (n != 1) {
            cur.x += step.x;
            cur.y += step.y;
            cur.z += step.z;
        }
    }
    if (tgt != NULL) {
        dx = tgt->x - prev.x;
        dz = tgt->z - prev.z;
        l = __builtin_fsqrt(dx * dx + dz * dz);
        if (l != 0.0f) {
            dx /= l;
            dz /= l;
        }
        prev.x += dx * 8.0f;
        prev.z += dz * 8.0f;
    }
    if (hit != NULL) {
        if (i == n + 1) {
            *hit = 1;
        } else {
            *hit = 0;
            if (retry) {
                Vec3CC q;
                Vec3CC dir;
                f32 s;

                q = *pos;
                camera_raycast(&q, tgt, NULL, 0, NULL);
                dx = tgt->x - q.x;
                dz = tgt->z - q.z;
                l = __builtin_fsqrt(dx * dx + dz * dz);
                if (l != 0.0f) {
                    dx /= l;
                    dz /= l;
                }
                q.x += dx * 8.0f;
                q.z += dz * 8.0f;
                s = __builtin_fsqrt((q.x - tgt->x) * (q.x - tgt->x) + (q.y - tgt->y) * (q.y - tgt->y) +
                                    (q.z - tgt->z) * (q.z - tgt->z));
                if (s > 15.0f) {
                    camera_raycast(&q, &prev, &h2, 0, NULL);
                    if (h2 == 0) {
                        dir.x = pos->x - tgt->x;
                        dir.y = pos->y - tgt->y;
                        dir.z = pos->z - tgt->z;
                        s = __builtin_fsqrt((prev.x - tgt->x) * (prev.x - tgt->x) +
                                            (prev.y - tgt->y) * (prev.y - tgt->y) +
                                            (prev.z - tgt->z) * (prev.z - tgt->z));
                        ((void (*)(Vec3CC *))vec3_normalize)(&dir);
                        s = s / 2.0f;
                        if (s < 15.0f) {
                            s = 15.0f;
                        }
                        dir.x *= s;
                        dir.y *= s;
                        dir.z *= s;
                        q.x = dir.x + tgt->x;
                        q.y = dir.y + tgt->y;
                        q.z = dir.z + tgt->z;
                        camera_raycast(&q, &prev, &h2, 0, NULL);
                        if (h2 == 0) {
                            goto snd;
                        }
                    }
                    *pos = q;
                    return 1;
                }
            snd:
                sfx_play_loop(&D_800D3720, 0xB3, 0x7F, 0x50, D_800AF148, 1);
                goto restore;
            }
        }
    }
    if (i != 1) {
        *pos = prev;
        return 1;
    }
restore:
    *pos = *from;
    return 0;
}

inline f32 camera_dist_curve_a(s32 n, u16 mode) {
    f32 d = n * 8.0f + 20.0f;
    f32 r;
    if (d < 20.0f) {
        d = 20.0f;
    }
    switch (mode) {
        case 0:
            if ((((u8 *)D_800AF148)[0x2F4] & 1) || ((u8 *)D_800AF148)[0x295]) {
                r = 3.0f;
            } else {
                r = 0.0f;
            }
            break;
        case 1:
        case 3:
            r = d / 2.0f;
            break;
        case 2:
            r = d;
            break;
        default:
            r = d;
            break;
    }
    return (D_800E9C9C != 7) ? r / 2.0f : r;
}

inline f32 camera_dist_curve_b(s32 n, u16 mode) {
    f32 d = n * 20.0f + 40.0f;
    if (d < 40.0f) {
        d = 40.0f;
    }
    switch (mode) {
        case 0:
            return 40.0f;
        case 1:
        case 3:
            return (d + 40.0f) / 2.0f;
        case 2:
            return d;
        default:
            return d;
    }
}

inline s32 camera_dist_curve_c(s32 n, f32 v) {
    f32 d = n * 20.0f + 40.0f;
    f32 a, b, c;
    if (d < 40.0f) {
        d = 40.0f;
    }
    a = __builtin_fabsf(v - 40.0f);
    b = __builtin_fabsf(v - (d + 40.0f) / 2.0f);
    c = __builtin_fabsf(v - d);
    if (a < b) {
        if (a < c) {
            return 0;
        }
        return 2;
    }
    if (b < c) {
        return 1;
    }
    return 2;
}

void camera_collision(f32 *c, f32 x, f32 y, f32 z, f32 top, u16 mode, s32 n) {
    f32 h, hx, len, adj, r, d;
    u8 b1[16], b2[8];
    len = __builtin_fsqrt((f64)(c[0] * c[0] + c[2] * c[2]));
    d = n * 8.0f + 20.0f;
    if (d < 20.0f) {
        d = 20.0f;
    }
    switch (mode) {
        case 0:
            if ((((u8 *)D_800AF148)[0x2F4] & 1) || ((u8 *)D_800AF148)[0x295]) {
                r = 3.0f;
            } else {
                r = 0.0f;
            }
            break;
        case 1:
        case 3:
            r = d / 2.0f;
            break;
        case 2:
            r = d;
            break;
        default:
            r = d;
            break;
    }
    if (D_800E9C9C != 7) {
        r = r / 2.0f;
    }
    c[1] = r;
    if (len < 15.0f) {
        c[1] = 0.0f;
    } else if (len < 30.0f) {
        c[1] = r * ((len - 15.0f) / 15.0f);
    }
    adj = 0.0f;
    h = collision_test_sphere(x + c[0], z + c[2], b1, b2);
    if (h == -10000.0f) {
        h = collision_add(x + c[0], z + c[2]);
    }
    if (h != -10000.0f) {
        if (y + c[1] < h) {
            adj = (h - (y + c[1])) + 2.0f;
        }
    } else {
        hx = y + 7.0f;
        if (hx + c[1] < top) {
            c[1] = top - hx;
        }
    }
    c[1] += adj;
    if (y + 7.0f + c[1] - top > 20.0f) {
        c[1] -= adj;
    }
}

void camera_build_view(s32 arg0, f32 *in, u8 *c) {
    f32 sx, sy, v, co, si;
    f32 d[3];
    f32 k = 0.1f;
    f32 dt;

    sx = in[2] * k;
    sy = -in[3] * k;
    if (__builtin_fabs(sx) * 3.0 < __builtin_fabs(sy)) {
        sx = 0.0f;
    } else if (__builtin_fabs(sy) * 3.0 < __builtin_fabs(sx)) {
        sy = 0.0f;
    }
    *(f32 *)(c + 0x4CC) += sy * 0.1f;
    if (__builtin_fabs(*(f32 *)(c + 0x4CC)) >= __builtin_fabs(sy)) {
        *(f32 *)(c + 0x4CC) = sy;
    }
    *(f32 *)(c + 0x4D0) += sx * 0.1f;
    if (__builtin_fabs(*(f32 *)(c + 0x4D0)) >= __builtin_fabs(sx)) {
        *(f32 *)(c + 0x4D0) = sx;
    }
    dt = D_800AF164;
    *(f32 *)(c + 0x4D4) += *(f32 *)(c + 0x4CC) * dt;
    *(f32 *)(c + 0x4D8) += *(f32 *)(c + 0x4D0) * dt;
    v = *(f32 *)(c + 0x4D4);
    if (1.1344640f < v) {
        v = 1.1344640f;
    } else if (v < -1.0471976f) {
        v = -1.0471976f;
    }
    *(f32 *)(c + 0x4D4) = v;
    co = cos_deg_table(*(f32 *)(c + 0x4D8));
    si = ((f32 (*)(f32))sin_deg_table)(*(f32 *)(c + 0x4D8));
    d[0] = co * *(f32 *)(c + 0x4A8) + si * *(f32 *)(c + 0x4B0);
    d[1] = *(f32 *)(c + 0x4AC);
    d[2] = -(si * *(f32 *)(c + 0x4A8)) + co * *(f32 *)(c + 0x4B0);
    ((void (*)(f32 *))vec3_normalize)(d);
    *(f32 *)(c + 0x4B4) = d[0];
    *(f32 *)(c + 0x4B8) = tan(*(f32 *)(c + 0x4D4));
    *(f32 *)(c + 0x4BC) = d[2];
    ((void (*)(f32 *))vec3_normalize)((f32 *)(c + 0x4B4));
}

typedef struct {
    f32 x, y, z;
} CclV;
#define CF(o) (*(f32 *)(cam + (o)))
#define PF(o) (*(f32 *)(p + (o)))
#define CCL_MUL8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) + 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
static inline void camera_set_basis(u8 *cam) {
    CclV side;
    CclV up;
    CclV v;

    v = *(CclV *)(cam + 0x1F0);
    ((f32 (*)(CclV *))vec3_normalize)(&v);
    CF(0x150) = -v.x;
    CF(0x160) = -v.y;
    CF(0x170) = -v.z;
    side.y = 0.0f;
    side.x = v.z;
    side.z = -v.x;
    ((f32 (*)(CclV *))vec3_normalize)(&side);
    CF(0x148) = -side.x;
    CF(0x158) = -side.y;
    CF(0x168) = -side.z;
    ((void (*)(CclV *, CclV *, CclV *))vec3_cross)(&up, &side, &v);
    CF(0x14C) = -up.x;
    CF(0x15C) = -up.y;
    CF(0x16C) = -up.z;
}
void camera_compute_lookat(u8 *cam, f32 *in, u8 *p) {
    CclV pos;
    CclV d;
    f32 k;
    f32 a;
    u8 n;

    pos.x = PF(0x30);
    pos.y = PF(0x34) + 10.0f;
    pos.z = PF(0x38);
    CCL_MUL8(pos.x);
    CCL_MUL8(pos.y);
    CCL_MUL8(pos.z);
    n = p[0x490];
    switch (n) {
    case 0:
        if (p[0x499] != 0) {
            pos.y -= 6.0f;
        }
        p[0x491]--;
        d.x = pos.x - PF(0x49C);
        d.y = pos.y - PF(0x4A0);
        d.z = pos.z - PF(0x4A4);
        {
            f32 t = p[0x491] / 10.0f;
            CF(0x138) = -(pos.x - t * d.x);
            CF(0x13C) = -(pos.y - t * d.y);
            CF(0x140) = -(pos.z - t * d.z);
        }
        *(CclV *)(cam + 0x1FC) = pos;
        CF(0x1F0) = -d.x;
        CF(0x1F4) = -d.y;
        CF(0x1F8) = -d.z;
        camera_set_basis(cam);
        if (p[0x491] == 1) {
            p[0x491] = 10;
            PF(0x49C) = d.x;
            PF(0x4A0) = d.y;
            PF(0x4A4) = d.z;
            ((f32 (*)(void *))vec3_normalize)(p + 0x49C);
            p[0x490] = 1;
            return;
        }
        return;
    case 1:
        if (p[0x499] != 0) {
            pos.y -= 48.0f;
        }
        p[0x491]--;
        k = (f32)p[0x491] / 10.0f;
        a = (10.0f - (f32)p[0x491]) / 10.0f;
        d.x = k * PF(0x49C) + a * PF(0x4B4);
        d.y = k * PF(0x4A0) + a * PF(0x4B8);
        d.z = k * PF(0x4A4) + a * PF(0x4BC);
        ((f32 (*)(CclV *))vec3_normalize)(&d);
        CF(0x138) = -pos.x;
        CF(0x13C) = -pos.y;
        CF(0x140) = -pos.z;
        *(CclV *)(cam + 0x1FC) = pos;
        CF(0x1F0) = -d.x;
        CF(0x1F4) = -d.y;
        CF(0x1F8) = -d.z;
        camera_set_basis(cam);
        if (p[0x491] == 1) {
            p[0x491] = 0;
            if (p[0x498] != 0) {
                p[0x4DC] = 0;
                p[0x490] = 2;
            } else {
                p[0x490] = 4;
            }
            if (p[0x499] != 0) {
                p[0x491] = 7;
                p[0x490] = 3;
                return;
            }
        }
        break;
    case 2 ... 4:
        if (p[0x490] == 3) {
            if (p[0x491] < 7) {
                p[0x491]++;
            }
        } else if (p[0x491] != 0) {
            p[0x491]--;
        }
        pos.y -= p[0x491] * 8.0f;
        ((void (*)(u8 *, f32 *, u8 *))camera_build_view)(cam, in, p);
        CF(0x138) = -pos.x;
        CF(0x13C) = -pos.y;
        CF(0x140) = -pos.z;
        CF(0x1FC) = pos.x + PF(0x4B4);
        CF(0x200) = pos.y + PF(0x4B8);
        CF(0x204) = pos.z + PF(0x4BC);
        CF(0x1F0) = -PF(0x4B4);
        CF(0x1F4) = -PF(0x4B8);
        CF(0x1F8) = -PF(0x4BC);
        camera_set_basis(cam);
        break;
    }
}


INCLUDE_RODATA("asm/nonmatchings/game/8000D430", D_800C01C0);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_update);

void camera_update_mtx(u8 *c) {
    if (D_800A6B34 != D_800A6B35 && D_800E9CB0 != 0) {
        if (D_800A6B34 < D_800A6B35) {
            D_800A6B34++;
        }
        if (D_800A6B35 < D_800A6B34) {
            D_800A6B34--;
        }
        mtx_set_elem(c, 0, -mtx_get_elem(c, 0));
        guPerspective(c, (u16 *)(c + 0x40), (f32)D_800A6B34, 1.3333334f, 10.0f, 7200.0f, 1.0f);
        guMtxL2F(c + 0x88, c);
        mtx_set_elem(c, 0, -mtx_get_elem(c, 0));
    }
}
