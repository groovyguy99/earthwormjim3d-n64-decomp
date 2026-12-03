#include "common.h"

typedef union {
    f64 d;
    s64 l;
    struct {
        u32 hi, lo;
    } w;
} DoubleBits;

f64 __dtrunc(f64 x) {
    DoubleBits u;
    s32 e;
    u.d = x;
    e = (u.w.hi >> 20 & 0x7FF) - 0x3FF;
    if (e < 0) {
        return 0.0;
    }
    u.l &= (s64)0x8000000000000000LL >> (e + 11);
    return u.d;
}

f64 fmod(f64 x, f64 y) {
    if (y == 0.0) {
        return 0.0;
    }
    return x - __dtrunc(x / y) * y;
}

f64 ceil(f64 x) {
    f64 t = __dtrunc(x);
    if ((x >= 0.0) & (t != x)) {
        return t + 1.0;
    }
    return t;
}

f64 floor(f64 x) {
    f64 t = __dtrunc(x);
    if ((x < 0.0) & (t != x)) {
        return t - 1.0;
    }
    return t;
}
