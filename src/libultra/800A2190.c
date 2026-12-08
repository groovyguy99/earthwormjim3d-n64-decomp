#include "common.h"
extern f64 __math_error(s32, char *, f64, f64, f64);
typedef union {
    f64 d;
    struct {
        u32 hi, lo;
    } w;
} DblU;
typedef union {
    f32 f;
    u32 i;
} FltU;
f64 sqrt(f64 x) {
    DblU u;
    DblU y;
    FltU g;
    FltU h;
    f32 f;
    s32 e;
    s32 i;
    s32 k;
    u32 t;
    u.d = x;
    y.d = x;
    if ((s32)y.w.hi < 0) {
        return __math_error(1, "sqrt", x, 0.0, 0.0);
    }
    e = (y.w.hi >> 20) & 0x7FF;
    if (e == 0) {
        return 0.0;
    }
    e -= 0x3FF;
    y.w.hi = (y.w.hi & 0x800FFFFF) | 0x3FD00000;
    f = y.d;
    g.f = f;
    g.i = (g.i & 0xC07FFFFF) | 0x3D000000;
    if (e & 1) {
        e--;
        k = e >> 1;
        g.f = (f + g.f) + 0.4375;
        u.w.hi = (u.w.hi & 0x800FFFFF) | 0x3FE00000;
    } else {
        k = e >> 1;
        g.f = (f - g.f) + 0.28125;
        u.w.hi = (u.w.hi & 0x800FFFFF) | 0x3FD00000;
    }
    h.f = u.d;
    g.f = g.f + h.f / g.f;
    t = g.i & 0x3F800000;
    g.i = (g.i & 0xC07FFFFF) | ((t + 0xFF800000) & 0x3F800000);
    y.d = g.f;
    for (i = 0; i < 2; i++) {
        y.d = y.d + u.d / y.d;
        t = y.w.hi & 0x7FF00000;
        y.w.hi = (y.w.hi & 0x800FFFFF) | ((t + 0xFFF00000) & 0x7FF00000);
    }
    y.w.hi = (y.w.hi & 0x800FFFFF) | (((k + 0x3FF) & 0x7FF) << 20);
    return y.d;
}
