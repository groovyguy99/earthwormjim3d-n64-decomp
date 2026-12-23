#include "common.h"
#include "level_assets.h"
#include "level.h"
#include "player.h"

#include "m2c_macros.h"
f32 collision_get_liquid_y(f32, f32);                                            /* extern */
f32 collision_get_floor(f32, f32, M2C_UNK *, M2C_UNK *);              /* extern */
M2C_UNK collision_push_from_walls(f32 *, f32 *, f32, f32, f32, f32);           /* extern */
s32 collision_sphere_hits(f32 *, f32, s32, s32, s32, s32);
M2C_UNK sfx_play_if_idle(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, u8 *, s32); /* extern */
f32 sin_table(f32, s32, s32, void *, M2C_UNK *);                    /* extern */
f32 cos_table(f32);                                                 /* extern */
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
extern u8 gCameraFov;
extern u8 gCameraTargetFov;
extern u16 gCameraExit1Timer;
extern f32 gCameraOrbitYaw;
extern f32 gCameraHeadOffset;
extern f32 gCameraOrbitPitch;
extern f32 gCameraOrbitDist;
extern M2C_UNK gCameraZoomLevel;
extern u16 gCameraZoomRestoreTimer;
extern u16 gCameraZoomTimer;
extern u16 gCameraBlockedTimer;
extern u16 gCameraEaseTimer;
extern f32 gCameraEaseRate;
extern u16 gCameraExit0Timer;
extern f32 gTimeScale;
extern u8 gCameraPrevBounce;
extern f32 gCameraBounceDirY;
extern f32 gCameraBouncePosY;
extern f32 D_800C5B3C;
extern M2C_UNK D_800C5B48;
extern M2C_UNK D_800C5B54;
extern M2C_UNK D_800C5B60;
extern s8 D_800C5B6C;
extern f32 gCameraBounceTimer;
extern f32 gStickMagnitude;
extern M2C_UNK gSfxPlayer;
extern s32 gButtonsHeld;
extern s32 gButtonsPressed;
extern u16 gLevelExitTimer;
extern u8 gLevelExitKind;
extern M2C_UNK gCameraMatrix;
extern s32 gCameraMode;
extern u8 gRealCam;
extern s16 gCameraBlendFrames;
extern s8 D_800E9D4E;
extern s32 gCollisionObjs;
extern u16 gCollisionCellSize;
extern u16 gCollisionCellScale;
extern u16 gCollisionGridWidth;
extern u16 gCollisionGridDepth;
extern s32 gCollisionCells;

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
asm("":"=m"(gCameraFov):"f"(a),"f"(b),"f"(c)); fov = gCameraFov;
    *(s32 *)(o + 0x1C8) = 0;
    *(f32 *)(o + 0x1EC) = a;
    *(f32 *)(o + 0x1E4) = b;
    *(f32 *)(o + 0x230) = c;
    guPerspective(o, (u16 *)(o + 0x40), fov, 1.3333334f, 10.0f, 7200.0f, c);
    }
    guMtxL2F(o + 0x88, o);
    mtx_set_elem(o, 0, -mtx_get_elem(o, 0));
    ((void (*)(void *, void *, void *))mtxf_mul)(tmp, &gCameraMatrix, (u8 *)&gCameraMatrix + 0x40);
    guMtxF2L((M2C_UNK *)tmp, o + 0x48);
    *(s32 *)(o + 0x218) = 0;
    *(s32 *)(o + 0x21C) = 0;
    D_800C5B6C = 0;
    D_800E9D4E = 0;
    gCameraBlendFrames = 0;
    gCameraBounceTimer = 30.0f;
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
    a.y = b.y = *(f32 *)(*(u8 **)((u8 *)gPlayer + 0x48C) + 0xDD0) + 8.0f;
    hit.x1C = 0;
    ((void (*)(RayHit *, Vec3CC *, Vec3CC, f32))collision_push_from_walls)(&hit, &b, a, 5.0f);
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
        gCameraOrbitYaw -= 0.004f;
    }
    if (*(u32 *)(pad + 0x10) & 1) {
        gCameraOrbitYaw += 0.004f;
    }
    if (*(u32 *)(pad + 0x10) & 8) {
        gCameraOrbitPitch += 0.004f;
    }
    if (*(u32 *)(pad + 0x10) & 4) {
        gCameraOrbitPitch -= 0.004f;
    }
    if ((*(u32 *)(pad + 0x10) & 0x800) && gCameraOrbitDist > 2.0f) {
        gCameraOrbitDist -= 1.0f;
    }
    if (*(u32 *)(pad + 0x10) & 0x400) {
        gCameraOrbitDist += 1.0f;
    }
    gCameraOrbitYaw *= 0.91f;
    gCameraOrbitPitch *= 0.91f;
    if (__builtin_fabs(gCameraOrbitYaw) > (f64)0.001f) {
        f64 sd;
        m = *(CuoM *)(o + 0x188);
        sd = ((f32 (*)(f32))sin_table)(gCameraOrbitYaw);
        ((void (*)(void *, f64, f64))mtxf_rotate_y)(&m, sd, cos_table(gCameraOrbitYaw));
        ((void (*)(void *, void *, void *))mtxf_mul)(o + 0x148, &m, o + 0x148);
    }
    if (__builtin_fabs(gCameraOrbitPitch) > (f64)0.001f) {
        f32 c;
        s = ((f32 (*)(f32))sin_table)(gCameraOrbitPitch);
        c = cos_table(gCameraOrbitPitch);
        m = *(CuoM *)(o + 0x188);
        m.m[5] = c;
        m.m[10] = c;
        m.m[9] = s;
        m.m[6] = -s;
        ((void (*)(void *, void *, void *))mtxf_mul)(o + 0x148, o + 0x148, &m);
    }
    {
        f32 ax = *(f32 *)(o + 0x150);
        f32 k = gCameraOrbitDist;
        f32 px = -x + ax * k;
        f32 py = (-y + *(f32 *)(o + 0x160) * k) - gCameraHeadOffset;
        f32 pz = -z + *(f32 *)(o + 0x170) * k;
        *(f32 *)(o + 0x138) = px;
        *(f32 *)(o + 0x13C) = py;
        *(f32 *)(o + 0x140) = pz;
    }
    CUO_MUL8(*(CuoF *)(o + 0x138));
    CUO_MUL8(*(CuoF *)(o + 0x13C));
    CUO_MUL8(*(CuoF *)(o + 0x140));
}

typedef struct { u8 pad[8]; LevelAssetCamRect **list; u8 pad2[6]; u16 n; u8 pad3[4]; } CplC;
typedef struct { LevelAssetCamPath *p; u8 pad[0xCC]; } CplO;
typedef struct { CplO *o; } CplS;
extern CplS cpl_objs_s __asm__("gCollisionObjs");
extern u16 cpl_w __asm__("gCollisionCellSize");
extern u16 cpl_h __asm__("gCollisionCellScale");
extern u16 cpl_nx __asm__("gCollisionGridWidth");
extern u16 cpl_nz __asm__("gCollisionGridDepth");
extern CplC *cpl_cells __asm__("gCollisionCells");
void camera_paths_load(s32 lvl)
{
    s32 k;
    s32 cs0;
    u16 i, j;
    s32 n;
    CplC *c;

    {
    s32 l2 = lvl * 2; s32 z; LevelAssetCamPath *pp; 
    z = l2 + lvl; z = z << 2; z = z + lvl; z = z << 3;
    pp = ((LevelAssets *)((u8 *)gLevelAssetTable + z))->camPaths;
    if (pp != NULL && pp->objIndex != -1) {
        s32 kk = 0;
        do {
            s32 o; LevelAssetCamPath *p; s32 id;
            { register s32 q asm("$2"); q = l2; q = q + lvl; q = q << 2; q = q + lvl; o = q << 3; }
            p = (LevelAssetCamPath *)(kk + (s32)((LevelAssets *)((u8 *)gLevelAssetTable + o))->camPaths);
            id = p->objIndex;
            if (id < gCurLevel->objCount) {
                ((CplO *)(id * 208 + (s32)cpl_objs_s.o))->p = p;
            }
            kk += 16;
            if (((LevelAssetCamPath *)(kk + (s32)((LevelAssets *)((u8 *)gLevelAssetTable + o))->camPaths))->objIndex == -1) break;
        } while (1);
    }
    }
    { LevelAssetCamRect *rr; cs0 = cpl_h * cpl_w; rr = gLevelAssetTable[lvl].camRects; cs0 = (u16)cs0 >> 3; asm(""::"r"(cs0),"r"(cs0));
#define cs ((u16)cs0)
    if (rr == NULL) return; }
    for (i = 0; i < cpl_nz; i++) {
        for (j = 0; j < cpl_nx; j++) {
            n = 0;
            for (k = 0; gLevelAssetTable[lvl].camRects[k].maxX != 0; k++) {
                LevelAssetCamRect *r = &gLevelAssetTable[lvl].camRects[k];
                if (r->minX < (j + 1) * cs && j * cs < r->maxX && r->minZ < (i + 1) * cs && i * cs < r->maxZ) n++;
            }
            c = &cpl_cells[j + i * cpl_nx];
            c->list = heap_reserve(n * 4);
            c->n = n;
            n = 0;
            for (k = 0; gLevelAssetTable[lvl].camRects[k].maxX != 0; k++) {
                LevelAssetCamRect *r = &gLevelAssetTable[lvl].camRects[k];
                if (r->minX < (j + 1) * cs && j * cs < r->maxX && r->minZ < (i + 1) * cs && i * cs < r->maxZ) {
                    c->list[n++] = r;
                }
            }
        }
    }
}

inline void vec3_move_toward_xz(void *arg0, void *arg1) {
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

    if (gPlayer->mode == 2) {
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
    while (!(u8)collision_sphere_hits(&cur.x, 2.0f, 0, 0, 0, 3) && i <= n) {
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
                sfx_play_if_idle(&gSfxPlayer, 0xB3, 0x7F, 0x50, gPlayer, 1);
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
            if ((gPlayer->flags & 1) || gPlayer->inLiquid) {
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
    return (gCameraMode != 7) ? r / 2.0f : r;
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
            if ((gPlayer->flags & 1) || gPlayer->inLiquid) {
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
    if (gCameraMode != 7) {
        r = r / 2.0f;
    }
    c[1] = r;
    if (len < 15.0f) {
        c[1] = 0.0f;
    } else if (len < 30.0f) {
        c[1] = r * ((len - 15.0f) / 15.0f);
    }
    adj = 0.0f;
    h = collision_get_floor(x + c[0], z + c[2], b1, b2);
    if (h == -10000.0f) {
        h = collision_get_liquid_y(x + c[0], z + c[2]);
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
    dt = gTimeScale;
    *(f32 *)(c + 0x4D4) += *(f32 *)(c + 0x4CC) * dt;
    *(f32 *)(c + 0x4D8) += *(f32 *)(c + 0x4D0) * dt;
    v = *(f32 *)(c + 0x4D4);
    if (1.1344640f < v) {
        v = 1.1344640f;
    } else if (v < -1.0471976f) {
        v = -1.0471976f;
    }
    *(f32 *)(c + 0x4D4) = v;
    co = cos_table(*(f32 *)(c + 0x4D8));
    si = ((f32 (*)(f32))sin_table)(*(f32 *)(c + 0x4D8));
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



typedef struct {
    u8 type;
    u8 p1;
    u16 h2, h4, h6, h8, hA, hC;
} CuScr;
typedef struct {
    u8 p0[0x138];
    CuoF pos[3];
    u8 p144[4];
    f32 m[3][4];
    u8 p178[0x1C8 - 0x178];
    CuScr *cur, *prev;
    u8 p1D0[4];
    u32 mode;
    s32 f1D8, f1DC, f1E0;
    f32 f1E4;
    u8 p1E8[4];
    f32 dist;
    Vec3CC eye;
    Vec3CC tgt;
    CuoF fix[3];
    s32 f214;
    f32 f218, f21C, f220;
    s32 f224, f228;
    f32 f22C;
    u8 p230[0x284 - 0x230];
    u16 f284;
    u8 f286;
} CuObj;
typedef struct {
    f32 v[11];
} CuTab;
extern u16 cuM0 __asm__("gCameraZoomLevel");
extern u16 cuM1 __asm__("gCameraZoomLevel+0x2");
extern Vec3CC cuP __asm__("D_800C5B48");
extern Vec3CC cuQ __asm__("D_800C5B54");
extern Vec3CC cuR __asm__("D_800C5B60");
extern Vec3CC cuL __asm__("D_800C5B3C");
#define PLF(o) (*(f32 *)((u8 *)gPlayer + (o)))
#define PLW(o) (*(s32 *)((u8 *)gPlayer + (o)))
#define PLH(o) (*(u16 *)((u8 *)gPlayer + (o)))
#define PLB(o) (((u8 *)gPlayer)[o])
#define PLT (*(u8 **)((u8 *)gPlayer + 0x48C))
#define CUO_DIV8(p)                                                                                                    \
    if ((p).f != 0.0f) {                                                                                               \
        (p).h[0] = (((p).h[0] & 0xFF80) - 0x180) | ((p).h[0] & 0x7F);                                                  \
    }
#define DIV8S(x)                                                                                                       \
    if ((x) != 0.0f) {                                                                                                 \
        *(u16 *)&(x) = ((*(u16 *)&(x) & 0xFF80) - 0x180) | (*(u16 *)&(x) & 0x7F);                                      \
    }
#define SQF(e) ((f32)__builtin_fsqrt((f64)(e)))
#define NORM(v) ((f32 (*)(Vec3CC *))vec3_normalize)(v)
#define RND(n) ((((s32 (*)(void))rand_byte)() & 0xFF) % (n) - ((n) >> 1))
static inline s32 cu_curve_c(s32 n, f32 v) {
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
    } else if (b < c) {
        return 1;
    }
    return 2;
}
static inline f32 cu_curve_a(s32 n, u16 mode) {
    f32 d = n * 8.0f + 20.0f;
    f32 r;
    if (d < 20.0f) {
        d = 20.0f;
    }
    switch (mode) {
        case 0:
            if ((((u8 *)gPlayer)[0x2F4] & 1) || ((u8 *)gPlayer)[0x295]) {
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
    if (gCameraMode == 7) {
        return r;
    }
    return r / 2.0f;
}

void camera_update(CuObj *o, void *unused, f32 x, f32 y, f32 z, f32 e, f32 f) {
    Vec3CC right, up, dir, np, d, a, b, t;
    u8 changed = 0;
    u8 rot = 0;
    u8 scr = 0;
    u8 moved = 0;
    f32 tab[] = { 1.0f, 0.98f, 0.94f, 0.88f, 0.8f, 0.7f, 0.58f, 0.44f, 0.28f, 0.1f, 0.02f };
    u8 hit;
    s32 mode;
    f32 q0, q1, q2, w0, w1, w2;
    f32 fb;
    f32 ta, tc, td, te, tf, tg, th, ti;
    f32 r, r2, len, k, fx, fz, nx, nz;

    o->f286 = 0;
    if (o->prev != NULL) {
        if (o->cur != NULL) {
            if ((o->prev->type != 7) & (o->prev->type != 9)) {
                if ((o->cur->type == 7) | (o->cur->type == 9)) {
                    scr = 1;
                    o->f284 = 0x1E;
                }
            }
        }
    } else if (o->cur != NULL) {
        if ((o->cur->type == 7) | (o->cur->type == 9)) {
            scr = 1;
        }
    }
    if (gCameraZoomTimer != 0) {
        gCameraZoomTimer--;
    }
    if (gLevelExitTimer != 0 && gLevelExitKind == 1) {
        gCameraExit1Timer = 0x14;
    } else if (gCameraExit1Timer != 0) {
        gCameraExit1Timer--;
    }
    if (o->cur != NULL) {
        mode = o->cur->type;
        if (mode == 1) {
            mode = 0;
            if (o->tgt.x != 0.0f || o->cur != o->prev) {
                if (f > 0.0f) {
                    mode = 3;
                } else if (f < 0.0f) {
                    mode = 4;
                }
            }
        }
        if (mode == 2) {
            mode = 0;
            if (o->tgt.z != 0.0f || o->cur != o->prev) {
                if (e > 0.0f) {
                    mode = 5;
                } else if (e < 0.0f) {
                    mode = 6;
                }
            }
        }
        if ((gButtonsPressed & 8) && !(gButtonsHeld & 0x10)) {
            if ((mode == 7) | (mode == 9)) {
                r2 = SQF((cuP.x - x) * (cuP.x - x) + (cuP.z - z) * (cuP.z - z));
                if (r2 >= 22.5f) {
                    gCameraZoomRestoreTimer = 0;
                    gCameraEaseTimer = 10;
                    cuM0 = (cuM0 + 1) & 3;
                }
                o->dist = camera_dist_curve_b(o->f1DC, cuM0);
                gCameraZoomTimer = 0x14;
            } else {
                gCameraEaseTimer = 10;
                cuM0 = (cuM0 + 1) & 3;
                o->f1E4 = 0.2f;
            }
        }
        if ((mode == 7) | (mode == 9)) {
            if (gCameraZoomRestoreTimer != 0) {
                gCameraZoomRestoreTimer--;
                if (gCameraZoomRestoreTimer == 0) {
                    cuM0 = cuM1;
                    o->dist = camera_dist_curve_b(o->f1DC, cuM0);
                    gCameraZoomTimer = 0x14;
                    gCameraEaseTimer = 10;
                }
            }
            if ((gPlayer->controlLocked) == 0 && gCameraExit1Timer == 0) {
                u8 *q;
                if ((gButtonsHeld & 0x10) || gPlayer->mode == 2) {
                    
                    o->tgt.x /= o->dist;
                    
                    o->tgt.z /= o->dist;
                    q = gPlayer;asm("":"=r"(q):"0"(q));
                    if (*(s32 *)(q + 0xF4) == 2) {
                        o->tgt.x -= *(f32 *)(*(u8 **)(q + 0x48C) + 0xDD8) / 3.0f;
                        o->tgt.z -= *(f32 *)(*(u8 **)(q + 0x48C) + 0xDE0) / 3.0f;
                    } else {
                        o->tgt.x -= gPlayer->mtx[0][0];
                        o->tgt.z -= gPlayer->mtx[0][2];
                    }
                    moved = 1;
                } else if (gButtonsPressed & 2) {
                    ta = o->tgt.x;
                    o->tgt.x = ta * 0.707106f + o->tgt.z * 0.707106f;
                    o->tgt.z = -ta * 0.707106f + o->tgt.z * 0.707106f;
                    gCameraEaseTimer = 8;
                    moved = 1;
                    rot = 1;
                } else if (gButtonsPressed & 1) {
                    ta = o->tgt.x;
                    o->tgt.x = ta * 0.707106f - o->tgt.z * 0.707106f;
                    o->tgt.z = ta * 0.707106f + o->tgt.z * 0.707106f;
                    gCameraEaseTimer = 8;
                    moved = 1;
                    rot = 1;
                }
            }
            if (rot) {
                if (__builtin_fabs(o->tgt.x) < __builtin_fabs(o->tgt.z)) {
                    tc = __builtin_fabs(o->tgt.x) / __builtin_fabs(o->tgt.z);
                } else {
                    tc = __builtin_fabs(o->tgt.z) / __builtin_fabs(o->tgt.x);
                }
                if (tc < 0.4142) {
                    if (__builtin_fabs(o->tgt.x) < __builtin_fabs(o->tgt.z)) {
                        o->tgt.x = 0.0f;
                    } else {
                        o->tgt.z = 0.0f;
                    }
                } else {
                    if ((o->tgt.x < 0.0f && o->tgt.z > 0.0f) || (o->tgt.x > 0.0f && o->tgt.z < 0.0f)) {
                        o->tgt.x = -o->tgt.z;
                    } else {
                        o->tgt.x = o->tgt.z;
                    }
                }
            }
            if (o->f284 == 0x1E) {
                scr = 1;
                gCameraBounceTimer = 30.0f;
            }
            if (o->f284 != 0) {
                o->f284--;
            }
            if (scr) {
                r = SQF(o->tgt.x * o->tgt.x + o->tgt.z * o->tgt.z);
                cuP.x = o->tgt.x + x;
                cuP.y = o->tgt.y + y + 7.0f;
                cuP.z = o->tgt.z + z;
                cuQ = o->tgt;
                cuR = cuQ;
                cuM1 = cuM0;
                cuM0 = cu_curve_c(o->cur->h4, r);
                gCameraZoomRestoreTimer = 0x14;
            } else if (gLevelExitTimer == 0 || gLevelExitKind != 1) {
                r = SQF(o->tgt.x * o->tgt.x + o->tgt.z * o->tgt.z);
                if (r != 0.0f) {
                    o->tgt.x /= r;
                    o->tgt.z /= r;
                }
                o->tgt.x *= o->dist;
                o->tgt.z *= o->dist;
                o->tgt.y = cu_curve_a(o->f1DC, cuM0);
                r = SQF(cuQ.x * cuQ.x + cuQ.z * cuQ.z);
                if (moved) {
                    cuQ = o->tgt;
                    camera_collision((f32 *)&cuQ, x, y, z, cuP.y, cuM0, o->f1DC);
                    a = cuP;
                    b.x = x + cuQ.x;
                    b.y = y + 7.0f + cuQ.y;
                    b.z = z + cuQ.z;
                    t.x = x;
                    t.y = y + 7.0f;
                    t.z = z;
                    camera_raycast(&b, &a, &hit, 1, &t);
                    if (hit == 0) {
                        if (SQF((b.x - x) * (b.x - x) + (b.z - z) * (b.z - z)) > o->dist + 5.0f && gCameraZoomTimer == 0) {
                            a.x = x;
                            a.y = y + 7.0f;
                            a.z = z;
                            b.x = x + cuQ.x;
                            b.y = y + 7.0f + cuQ.y;
                            b.z = z + cuQ.z;
                            if ((u8)camera_raycast(&b, &a, &hit, 0, NULL)) {
                                if (hit == 0) {
                                    vec3_move_toward_xz(&a, &b);
                                }
                                r2 = SQF((b.x - x) * (b.x - x) + (b.z - z) * (b.z - z));
                                cuQ.x = b.x - x;
                                cuQ.y = b.y - (y + 7.0f);
                                cuQ.z = b.z - z;
                            }
                        } else {
                            cuQ.x = b.x - x;
                            cuQ.y = b.y - (y + 7.0f);
                            cuQ.z = b.z - z;
                        }
                    }
                } else if (__builtin_fabs(r - o->dist) > 0.1f && __builtin_fabs(r) > 0.001f) {
                    { f32 ex = cuQ.x / r, ez = cuQ.z / r;
                    {
                    f32 l;
                    l = SQF((cuP.x - x) * (cuP.x - x) + (cuP.z - z) * (cuP.z - z));
                    if (__builtin_fabs(l) > 0.001f) {
                        fx = (cuP.x - x) / l;
                        fz = (cuP.z - z) / l;
                    }
                    }
                    if (fx * ex + fz * ez > 0.95f) {
                        a.x = x + cuQ.x;
                        a.y = y + 7.0f + cuQ.y;
                        a.z = z + cuQ.z;
                        b.x = x + cuQ.x / r * o->dist;
                        b.y = y + 7.0f + cuQ.y;
                        b.z = z + cuQ.z / r * o->dist;
                        camera_raycast(&b, &a, &hit, 0, NULL);
                        if (hit == 0) {
                            vec3_move_toward_xz(&a, &b);
                        }
                        if (SQF((b.x - x) * (b.x - x) + (b.z - z) * (b.z - z)) > 15.0f) {
                            cuQ.x = b.x - x;
                            cuQ.y = b.y - (y + 7.0f);
                            cuQ.z = b.z - z;
                        }
                    } }
                }
                r2 = SQF((cuP.x - x) * (cuP.x - x) + (cuP.z - z) * (cuP.z - z));
                if (r2 < 15.0f) {
                    o->f286 = 1;
                }
                camera_collision((f32 *)&cuQ, x, y, z, cuP.y, cuM0, o->f1DC);
                d.x = x + cuQ.x - cuP.x;
                d.y = y + cuQ.y + 7.0f - cuP.y;
                d.z = z + cuQ.z - cuP.z;
                len = SQF(d.x * d.x + d.y * d.y + d.z * d.z);
                gCameraEaseRate = tab[gCameraEaseTimer];
                if (__builtin_fabs(r2 * 0.1f) > 0.001f) {
                    td = len / (r2 * 0.1f);
                    if (td < 5.0f) {
                        td /= 5.0f;
                        if (td < gCameraEaseRate) {
                            gCameraEaseRate = td;
                        }
                    }
                }
                if (gCameraEaseRate > 1.0f) {
                    gCameraEaseRate = 1.0f;
                } else if (gCameraEaseRate < 0.0f) {
                    gCameraEaseRate = 0.0f;
                }
                if (gCameraEaseTimer != 0) {
                    gCameraEaseTimer--;
                }
                te = r2 * 0.1f;
                if (te < len) {
                    NORM(&d);
                    d.x *= te;
                    d.y *= te;
                    d.z *= te;
                }
                d.x *= gCameraEaseRate * gTimeScale;
                d.y *= gCameraEaseRate * gTimeScale;
                d.z *= gCameraEaseRate * gTimeScale;
                a = cuP;
                b.x = cuP.x + d.x;
                b.y = cuP.y + d.y;
                b.z = cuP.z + d.z;
                camera_raycast(&b, &a, &hit, 0, NULL);
                np = b;
                if ((gPlayer->mode == 2) & (len > 100.0f)) {
                    hit = 0;
                    gCameraZoomTimer = 0;
                }
                if (hit == 0) {
                    a = b;
                    b.y = cuP.y + d.y;
                    camera_raycast(&b, &a, NULL, 0, NULL);
                    np = b;
                    if (o->dist + 5.0f < r2 && gCameraZoomTimer == 0) {
                        a.x = x;
                        a.y = y + 7.0f;
                        a.z = z;
                        b.x = x + cuQ.x;
                        b.z = z + cuQ.z;
                        b.y = y + 7.0f + cuQ.y;
                        if ((u8)camera_raycast(&b, &a, &hit, 0, NULL)) {
                            if ((b.x - x) * (b.x - x) + (b.z - z) * (b.z - z) > 225.0f) {
                                np = b;
                                if (hit == 0) {
                                    vec3_move_toward_xz(&a, &np);
                                }
                            }
                        }
                    } else {
                        cuQ.x = np.x - x;
                        cuQ.y = np.y - y - 7.0f;
                        cuQ.z = np.z - z;
                    }
                }
                if (np.y - (y + 7.0f) - cu_curve_a(o->f1DC, cuM0) > 20.0f && gCameraZoomTimer == 0 &&
                    gPlayer->targetSpeed == 0.0f) {
                    gCameraBlockedTimer--;
                    if (gCameraBlockedTimer == 0) {
                        a.x = x;
                        a.y = y + 7.0f;
                        a.z = z;
                        b.x = x - cuQ.x;
                        b.y = a.y + cu_curve_a(o->f1DC, cuM0);
                        b.z = a.z - cuQ.z;
                        if ((u8)camera_raycast(&b, &a, NULL, 0, NULL)) {
                            if ((b.x - a.x) * (b.x - a.x) + (b.z - a.z) * (b.z - a.z) > 100.0f) {
                                np = b;
                                cuQ.x = b.x - x;
                                cuQ.y = b.y - (y + 7.0f);
                                cuQ.z = b.z - z;
                                o->pos[1].f = -(np.y * 8.0f);
                                dir.x = cuQ.x;
                                dir.y = cuQ.y;
                                dir.z = cuQ.z;
                                NORM(&dir);
                                o->m[0][2] = -dir.x;
                                o->m[1][2] = -dir.y;
                                o->m[2][2] = -dir.z;
                            }
                        }
                        gCameraBlockedTimer = 0x14;
                    }
                } else {
                    gCameraBlockedTimer = 0x14;
                }
                if (o->f286 != 0) {
                    if (SQF((np.x - x) * (np.x - x) + (np.z - z) * (np.z - z)) < r2) {
                        np.x = cuP.x;
                        np.z = cuP.z;
                        cuQ.x = cuP.x - x;
                        cuQ.z = cuP.z - z;
                    }
                }
                o->tgt.z = np.z - z;
                o->tgt.y = np.y - y - 7.0f;
                o->tgt.x = np.x - x;
                cuP = np;
            } else {
                o->tgt.x = cuP.x - x;
                o->tgt.y = cuP.y - y - 7.0f;
                o->tgt.z = cuP.z - z;
            }
        } else {
            if (gButtonsPressed & 3) {
                ((void (*)())sfx_play_if_idle)(&gSfxPlayer, 0xB3, 0x7F, 0x50, gPlayer, 1);
            }
            o->f214 = 0;
        }
        if (o->cur->h8 != o->f224) {
            o->f224 = o->cur->h8;
            changed = 1;
        }
        if (((mode != 8) & (mode != 14)) && mode != 15) {
            if ((mode == 7) | (mode == 9)) {
                o->f1E0 = 5;
            } else if (o->cur->h6 != o->f1E0) {
                o->f1E0 = o->cur->h6;
                changed = 1;
            }
            if (o->cur->h4 != 0 && o->f1DC != o->cur->h4) {
                if ((mode == 7) | (mode == 9)) {
                    o->dist = camera_dist_curve_b(o->cur->h4, cuM0);
                } else if (o->cur->h4 == 1) {
                    o->dist = 30.0f;
                } else {
                    o->dist = o->cur->h4 * 25.0f;
                }
                changed = 1;
                gCameraZoomTimer = 0x14;
                o->f1DC = o->cur->h4;
            }
            if (o->cur->h2 != 0 && o->cur->h2 != o->f1D8) {
                if ((o->cur->type != 7) & (o->cur->type != 9)) {
                    if (o->cur->h2 == 5) {
                        o->tgt.y = 10.0f;
                    } else {
                        o->tgt.y = o->cur->h2 * 20.0f - 20.0f;
                    }
                }
                changed = 1;
                o->f1D8 = o->cur->h2;
                o->f1E4 = 0.005f;
            }
        } else {
            if (o->cur->hA != o->f1E0) {
                o->f1E0 = o->cur->hA;
                changed = 1;
            }
        }
        if (mode != o->mode) {
            changed = 1;
            o->mode = mode;
            o->f1E4 = 0.005f;
        }
        if (mode == 15) {
                o->f1DC = 0;
                o->f1E0 = o->cur->hA;
                if (o->cur != o->prev) {
                    o->f1E4 = 0.05f;
                }
                o->fix[0].f = -(s16)o->cur->h2;
                o->fix[1].f = -(s16)o->cur->h4;
                o->fix[2].f = -(s16)o->cur->h6;
                CUO_DIV8(o->fix[0]);
                CUO_DIV8(o->fix[1]);
                CUO_DIV8(o->fix[2]);
                o->tgt.x = -o->fix[0].f - x;
                o->tgt.y = -o->fix[1].f - y;
                o->tgt.z = -o->fix[2].f - z;
                tg = NORM(&o->tgt);
                if (o->cur->hC == 1) {
                    tf = 30.0f;
                } else {
                    tf = o->cur->hC * 25.0f;
                }
                if (tg < tf) {
                    tf = tg;
                }
                o->dist = tf;
                o->tgt.x *= o->dist;
                o->tgt.y *= o->dist;
                o->tgt.z *= o->dist;
        } else if (mode == 8) {
                o->f1DC = 0;
                o->f1D8 = 0;
                o->dist = 30.0f;
                q0 = -*(s16 *)&o->cur->h2;
                q1 = -*(s16 *)&o->cur->h4;
                q2 = -*(s16 *)&o->cur->h6;
                DIV8S(q0);
                DIV8S(q1);
                DIV8S(q2);
                if (o->fix[0].f != q0 || o->fix[2].f != q2 || o->fix[1].f != q1) {
                    o->f1E4 = 0.05f;
                    o->fix[0].f = q0;
                    o->fix[1].f = q1;
                    o->fix[2].f = q2;
                }
                o->tgt.x = -o->fix[0].f - x;
                o->tgt.y = -o->fix[1].f - y;
                o->tgt.z = -o->fix[2].f - z;
        } else if (mode == 14) {
                o->f1DC = 0;
                o->f1D8 = 0;
                o->dist = 30.0f;
                w0 = -*(s16 *)&o->cur->h2;
                w1 = -*(s16 *)&o->cur->h6;
                DIV8S(w0);
                DIV8S(w1);
                if (o->fix[0].f != w0 || o->fix[2].f != w1) {
                    w2 = -*(s16 *)&o->cur->h4;
                    DIV8S(w2);
                    o->fix[0].f = w0;
                    o->f1E4 = 0.05f;
                    o->fix[1].f = w2;
                    o->fix[2].f = w1;
                }
                o->tgt.x = o->fix[0].f;
                o->tgt.y = o->fix[1].f;
                o->tgt.z = o->fix[2].f;
        } else {
                ((void (*)())memset)(o->fix, 0, 0xC);
        }
        if (changed) {
            r = o->dist;
            switch (o->mode) {
                case 0:
                    r = SQF(o->tgt.x * o->tgt.x + o->tgt.z * o->tgt.z);
                    o->tgt.x /= r;
                    o->tgt.z /= r;
                    o->tgt.x *= o->dist;
                    o->tgt.z *= o->dist;
                    break;
                case 3:
                    o->tgt.x = 0.0f;
                    o->tgt.z = -r;
                    break;
                case 4:
                    o->tgt.x = 0.0f;
                    o->tgt.z = r;
                    break;
                case 5:
                    o->tgt.x = -r;
                    o->tgt.z = 0.0f;
                    break;
                case 6:
                    o->tgt.x = r;
                    o->tgt.z = 0.0f;
                    break;
                case 10: {
                    f32 h = -__builtin_fsqrt((f64)(r * r * 0.5f));
                    o->tgt.x = h;
                    o->tgt.z = h;
                    break;
                }
                case 11: {
                    f32 h = __builtin_fsqrt((f64)(r * r * 0.5f));
                    o->tgt.x = h;
                    o->tgt.z = -h;
                    break;
                }
                case 12: {
                    f32 h = -__builtin_fsqrt((f64)(r * r * 0.5f));
                    o->tgt.x = h;
                    o->tgt.z = -h;
                    break;
                }
                case 13: {
                    f32 h = __builtin_fsqrt((f64)(r * r * 0.5f));
                    o->tgt.x = h;
                    o->tgt.z = h;
                    break;
                }
            }
        }
        o->prev = o->cur;
    }
    if (gPlayer->anim == 0x13) {
        o->tgt.x = cuL.x * 0.75f + o->tgt.x * 0.25f;
        o->tgt.y = cuL.y * 0.75f + o->tgt.y * 0.25f;
        o->tgt.z = cuL.z * 0.75f + o->tgt.z * 0.25f;
    }
    if (gLevelExitTimer != 0 && gLevelExitKind == 0) {
        gCameraExit0Timer = 0x14;
    } else if (gCameraExit0Timer != 0) {
        gCameraExit0Timer--;
    }
    if ((o->mode == 7) | (o->mode == 9)) {
        if (o->f284 == 0) {
            o->eye = o->tgt;
        } else {
            o->f1E4 = 1.0f - o->f284 / 30.0f;
            o->eye.x += (o->tgt.x - o->eye.x) * o->f1E4 * gTimeScale;
            o->eye.y += (o->tgt.y - o->eye.y) * o->f1E4 * gTimeScale;
            o->eye.z += (o->tgt.z - o->eye.z) * o->f1E4 * gTimeScale;
        }
    } else if ((cuM0 & 1) && ((o->mode != 7) & (o->mode != 9)) && gCameraExit0Timer == 0) {
        o->eye.x += (o->tgt.x * 0.5f - o->eye.x) * o->f1E4 * gTimeScale;
        o->eye.y += (o->tgt.y * 0.5f - o->eye.y) * o->f1E4 * gTimeScale;
        o->eye.z += (o->tgt.z * 0.5f - o->eye.z) * o->f1E4 * gTimeScale;
    } else {
        o->eye.x += (o->tgt.x - o->eye.x) * o->f1E4 * gTimeScale;
        o->eye.y += (o->tgt.y - o->eye.y) * o->f1E4 * gTimeScale;
        o->eye.z += (o->tgt.z - o->eye.z) * o->f1E4 * gTimeScale;
    }
    if (o->f1E4 < 1.0f) {
        o->f1E4 += (gStickMagnitude * 0.0f + 0.02f) * gTimeScale;
    }
    if (o->f1E4 > 0.6f) {
        o->f1E4 = 1.0f;
    }
    dir = o->eye;
    dir.y -= o->f220;
    if (gCameraBounceTimer < 30.0f) {
        gCameraBounceTimer += gTimeScale;
    } else {
        gCameraBounceTimer = 30.0f;
    }
    if ((gPlayer->airborne) != 0 && gPlayer->vel.y > 0.5f && (gPlayer->highJump) == 0 && gPlayer->anim != 0x14) {
        gCameraBounceTimer = 0.0f;
    }
    if (gPlayer->state == 0x14 && gCameraBounceTimer < 8.0f) {
        gCameraBounceTimer = 0.0f;
    }
    if (gCameraPrevBounce == 1 && (gPlayer->airborne) == 0 && gCameraBounceTimer < 8.0f) {
        gCameraBounceTimer = 8.0f;
    }
    if (gCameraBounceTimer > 30.0f) {
        k = 1.0f;
    } else if (gCameraBounceTimer < 8.0f) {
        k = 0.0f;
    } else {
        k = (gCameraBounceTimer - 8.0f) / 22.0f;
    }
    {
    f32 m;
    if (((o->mode != 7) & (o->mode != 9)) && (cuM0 & 1)) {
        r = SQF(o->tgt.x * o->tgt.x * 0.25f + o->tgt.z * o->tgt.z * 0.25f);
    } else {
        r = SQF(o->tgt.x * o->tgt.x + o->tgt.z * o->tgt.z);
    }
    if (r > 60.0f) {
        m = 0.0f;
    } else if (r < 35.0f) {
        m = 1.0f;
    } else {
        m = 1.0f - (r - 35.0f) / 25.0f;
    }
    if (k < m) {
        fb = m;
    } else {
        fb = k;
    }
    }
    dir.x -= o->f218;
    dir.z -= o->f21C;
    NORM(&dir);
    if (gCameraPrevBounce == 0 && (gPlayer->airborne) == 1) {
        gCameraBounceDirY = dir.y;
        gCameraBouncePosY = -y - o->eye.y - 7.0f;
    }
    gCameraPrevBounce = (gPlayer->airborne);
    {
        if (fb == 0.0f) {
            f32 q = o->m[1][2];
            f32 p = (gCameraBounceDirY + q) * 0.1f;
            q = -q;
            k = p + q;
        } else {
            f32 p = o->m[1][2];
            f32 q = (dir.y + p) * fb;
            p = -p;
            k = p + q;
        }
    }
    {
        Vec3CC v;
        f32 p, q;
        nx = k * k;
        v = dir;
        p = dir.x * dir.x;
        q = dir.z * dir.z;
        if (nx == 1.0f) {
            v.y = k;
        } else {
            v.y = k * (SQF(p + q) / SQF(1.0f - nx));
        }
        dir = v;
    }
    o->f22C *= 0.9f;
    dir.x += dir.z * o->f22C;
    dir.z -= dir.x * o->f22C;
    NORM(&dir);
    o->m[0][2] = -dir.x;
    o->m[1][2] = -dir.y;
    o->m[2][2] = -dir.z;
    right.x = dir.z;
    right.y = 0.0f;
    right.z = -dir.x;
    NORM(&right);
    o->m[0][0] = -right.x;
    o->m[1][0] = -right.y;
    o->m[2][0] = -right.z;
    ((void (*)())vec3_cross)(&up, &right, &dir);
    o->m[0][1] = -up.x;
    o->m[1][1] = -up.y;
    o->m[2][1] = -up.z;
    th = r / 6.0f;
    o->f218 += (gPlayer->mtx[0][0] * th - o->f218) * 0.05f;
    o->f21C += (gPlayer->mtx[0][2] * th - o->f21C) * 0.05f;
    if (o->f224 != 0) {
        ti = (o->dist - 40.0f) / 8.0f;
        if (ti < 0.0f) {
            ti = 0.0f;
        }
        o->f220 += ((o->f224 - 3.5f) * ti - o->f220) * 0.05f;
    } else {
        o->f220 -= o->f220 * 0.05f;
    }
    o->pos[0].f = -x - o->eye.x;
    o->pos[2].f = -z - o->eye.z;
    o->pos[1].f /= 8.0f;
    if (fb == 0.0f) {
        o->pos[1].f += (gCameraBouncePosY - o->pos[1].f) * 0.1f;
    } else {
        o->pos[1].f += (-y - o->eye.y - 7.0f - o->pos[1].f) * fb;
    }
    if (o->f228 != 0) {
        o->pos[0].f += RND(o->f228) * 0.4f;
        o->pos[1].f += RND(o->f228) * 0.4f;
        o->pos[2].f += RND(o->f228) * 0.4f;
        o->f228 = 0;
    }
    CUO_MUL8(o->pos[0]);
    CUO_MUL8(o->pos[1]);
    CUO_MUL8(o->pos[2]);
    cuL.x = o->tgt.x;
    cuL.y = o->tgt.y;
    cuL.z = o->tgt.z;
}

void camera_update_mtx(u8 *c) {
    if (gCameraFov != gCameraTargetFov && gRealCam != 0) {
        if (gCameraFov < gCameraTargetFov) {
            gCameraFov++;
        }
        if (gCameraTargetFov < gCameraFov) {
            gCameraFov--;
        }
        mtx_set_elem(c, 0, -mtx_get_elem(c, 0));
        guPerspective(c, (u16 *)(c + 0x40), (f32)gCameraFov, 1.3333334f, 10.0f, 7200.0f, 1.0f);
        guMtxL2F(c + 0x88, c);
        mtx_set_elem(c, 0, -mtx_get_elem(c, 0));
    }
}
