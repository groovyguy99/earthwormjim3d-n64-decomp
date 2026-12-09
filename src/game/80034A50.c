#include "common.h"

INCLUDE_ASM("asm/nonmatchings/game/80034A50", shadow_volume_build);

INCLUDE_ASM("asm/nonmatchings/game/80034A50", shadow_volume_build_alt);

typedef struct {
    s16 x0;
    s16 x2;
    u16 v0;
    u16 v1;
} SabEdge;

typedef struct {
    s32 count;
    s32 pad4;
    s32 nverts;
    s16 (*verts)[2];
    SabEdge *edges;
} SabShadow;

typedef struct {
    s16 x, y, z;
    u8 pad[0xA];
} SabVtx;

typedef struct {
    u16 hdr;
    u8 pad2[0xA];
    SabVtx *verts;
} SabMesh;

#define SAB_REMAP(field)                                                                                               \
    if (map[s->edges[i].field] == 0) {                                                                                 \
        v = s->edges[i].field;                                                                                         \
        switch (axis) {                                                                                                \
            case 0:                                                                                                    \
                s->verts[s->nverts][0] = (*(SabMesh **)(obj + 8))->verts[v].y;                                         \
                s->verts[s->nverts][1] = (*(SabMesh **)(obj + 8))->verts[v].z;                                         \
                break;                                                                                                 \
            case 1:                                                                                                    \
                s->verts[s->nverts][0] = (*(SabMesh **)(obj + 8))->verts[v].x;                                         \
                s->verts[s->nverts][1] = (*(SabMesh **)(obj + 8))->verts[v].z;                                         \
                break;                                                                                                 \
            case 2:                                                                                                    \
                s->verts[s->nverts][0] = (*(SabMesh **)(obj + 8))->verts[v].x;                                         \
                s->verts[s->nverts][1] = (*(SabMesh **)(obj + 8))->verts[v].y;                                         \
                break;                                                                                                 \
        }                                                                                                              \
        map[v] = s->nverts + 1;                                                                                        \
        s->nverts++;                                                                                                   \
    }                                                                                                                  \
    s->edges[i].field = map[s->edges[i].field] - 1;

void shadow_alloc_buffers(SabShadow *s, u8 *obj, s32 axis) {
    s16 *map;
    s32 i;
    s32 v;
    u16 a, b;

    s->verts = heap_reserve((((SabMesh *)*(u8 **)(obj + 8))->hdr & 0x3FF) * 4);
    s->nverts = 0;
    map = heap_reserve((((SabMesh *)*(u8 **)(obj + 8))->hdr & 0x3FF) * 2);
    for (i = 0; i < s->count; i++) {
        if (s->edges[i].x0 == 0xFF && s->edges[i].x2 == 0) {
            s->edges[i].x0 = 0x100;
        }
        if (s->edges[i].x2 == 0xFF && s->edges[i].x0 == 0) {
            s->edges[i].x2 = 0x100;
        }
        if (s->edges[i].x0 == -0xFF && s->edges[i].x2 == 0) {
            s->edges[i].x0 = -0x100;
        }
        if (s->edges[i].x2 == -0xFF && s->edges[i].x0 == 0) {
            s->edges[i].x2 = -0x100;
        }
        SAB_REMAP(v0)
        SAB_REMAP(v1)
    }
    heap_nop(map);
    for (i = 0; i < s->count; i++) {
        a = s->edges[i].v0;
        b = s->edges[i].v1;
        if (s->verts[a][1] > s->verts[b][1]) {
            s->edges[i].v0 = b;
            s->edges[i].v1 = a;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game/80034A50", shadow_find_silhouette);

typedef struct {
    s16 a;
    s16 b;
    s16 v0;
    s16 v1;
} SppE;
typedef struct {
    s16 x, y, z;
    s16 pad[5];
} SppV;
#define SPP_NEAR(p, q)                                                                                                 \
    (__builtin_fabs((p).x - (q).x) < 0.1f && __builtin_fabs((p).y - (q).y) < 0.1f &&                                   \
     __builtin_fabs((p).z - (q).z) < 0.1f)
void shadow_project_points(SppV *v, SppE *e, s32 *n, s32 tri, s32 a, s32 b) {
    s32 i;

    if (a == b) {
        return;
    }
    for (i = 0; i < a; i++) {
        if (SPP_NEAR(v[i], v[a])) {
            a = i;
        }
    }
    for (i = 0; i < b; i++) {
        if (SPP_NEAR(v[i], v[b])) {
            b = i;
        }
    }
    if (b < a) {
        i = a;
        a = b;
        b = i;
    }
    for (i = 0; i < *n; i++) {
        if (e[i].v0 == a && e[i].v1 == b) {
            break;
        }
    }
    if (i == *n) {
        e[i].v0 = a;
        e[i].v1 = b;
        e[i].a = tri;
        e[i].b = -1;
        (*n)++;
    } else {
        e[i].b = tri;
    }
}

typedef struct {
    s16 a, b;
} SbcPt;

#define SBC_NEAR(p, q) (__builtin_fabs((f64)((p).a - (q).a)) < 0.1f && __builtin_fabs((f64)((p).b - (q).b)) < 0.1f)

void shadow_build_caps(SabShadow *s, u8 *obj, s32 axis) {
    u32 i;
    s32 j;
    SbcPt *pts;
    u16 t;
    u16 u;

    pts = heap_reserve((((SabMesh *)*(u8 **)(obj + 8))->hdr & 0x3FF) * 4);
    for (i = 0; i < (((SabMesh *)*(u8 **)(obj + 8))->hdr & 0x3FF); i++) {
        switch (axis) {
            case 0:
                pts[i].a = (*(SabMesh **)(obj + 8))->verts[i].y;
                pts[i].b = (*(SabMesh **)(obj + 8))->verts[i].z;
                break;
            case 1:
                pts[i].a = (*(SabMesh **)(obj + 8))->verts[i].x;
                pts[i].b = (*(SabMesh **)(obj + 8))->verts[i].z;
                break;
            case 2:
                pts[i].a = (*(SabMesh **)(obj + 8))->verts[i].x;
                pts[i].b = (*(SabMesh **)(obj + 8))->verts[i].y;
                break;
        }
    }
    for (i = 0; (s32)i < s->count; i++) {
        t = s->edges[i].v1;
        u = s->edges[i].v0;
        if (t < u) {
            s->edges[i].v0 = t;
            s->edges[i].v1 = u;
        }
        for (j = 0; j < s->edges[i].v0; j++) {
            if (SBC_NEAR(pts[s->edges[i].v0], pts[j])) {
                s->edges[i].v0 = j;
                j = s->count;
            }
        }
        for (j = 0; j < s->edges[i].v1; j++) {
            if (SBC_NEAR(pts[s->edges[i].v1], pts[j])) {
                s->edges[i].v1 = j;
                j = s->count;
            }
        }
        t = s->edges[i].v0;
        u = s->edges[i].v1;
        if (u < t) {
            s->edges[i].v1 = t;
            s->edges[i].v0 = u;
        }
        if (s->edges[i].v0 == s->edges[i].v1 || (s->edges[i].x0 == 0 && s->edges[i].x2 == 0)) {
            s->edges[i] = s->edges[s->count - 1];
            i--;
            s->count--;
        } else {
            for (j = 0; j < (s32)i; j++) {
                if (s->edges[i].v0 == s->edges[j].v0 && s->edges[i].v1 == s->edges[j].v1 &&
                    SBC_NEAR(*(SbcPt *)&s->edges[i], *(SbcPt *)&s->edges[j])) {
                    s->edges[i] = s->edges[s->count - 1];
                    i--;
                    j = s->count--;
                }
            }
        }
    }
    heap_nop(pts);
}

INCLUDE_ASM("asm/nonmatchings/game/80034A50", shadow_build_mesh);
