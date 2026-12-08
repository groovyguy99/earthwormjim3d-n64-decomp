#include "common.h"

INCLUDE_ASM("asm/nonmatchings/game/80034A50", shadow_volume_build);

INCLUDE_ASM("asm/nonmatchings/game/80034A50", shadow_volume_build_alt);

INCLUDE_ASM("asm/nonmatchings/game/80034A50", shadow_alloc_buffers);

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

INCLUDE_ASM("asm/nonmatchings/game/80034A50", shadow_build_caps);

INCLUDE_ASM("asm/nonmatchings/game/80034A50", shadow_build_mesh);
