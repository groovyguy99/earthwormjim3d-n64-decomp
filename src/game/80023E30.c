#include "common.h"

typedef struct {
    f32 x, y, z;
} VrtV;
void vec3_normalize();
void vec3_cross();
void vec3_rotate_toward(VrtV up, VrtV f, f32 *cur, f32 *m, s32 flip) {
    VrtV t;

    if (up.y > 0.9f) {
        up.x = 0.0f;
        up.z = 0.0f;
        up.y = 1.0f;
    }
    if (__builtin_fabs(up.x) > 0.05f) {
        cur[0] += up.x * 0.25f;
    }
    if (__builtin_fabs(up.y) > 0.05f) {
        cur[1] += up.y * 0.25f;
    }
    if (__builtin_fabs(up.z) > 0.05f) {
        cur[2] += up.z * 0.25f;
    }
    vec3_normalize(cur);
    up = *(VrtV *)cur;
    m[4] = up.x;
    m[5] = up.y;
    m[6] = up.z;
    f.y = (0.0f - up.x * f.x - up.z * f.z) / up.y;
    vec3_normalize(&f);
    if (flip == 0) {
        vec3_cross(&t, &f, &up);
        m[0] = f.x;
        m[1] = f.y;
        m[2] = f.z;
        m[8] = t.x;
        m[9] = t.y;
        m[10] = t.z;
    } else {
        vec3_cross(&t, &up, &f);
        m[8] = -f.x;
        m[9] = -f.y;
        m[10] = -f.z;
        m[0] = -t.x;
        m[1] = -t.y;
        m[2] = -t.z;
    }
    m[3] = 0.0f;
    m[7] = 0.0f;
    m[11] = 0.0f;
    m[15] = 1.0f;
}
const f64 D_800C15E8_pad = 0.0;
