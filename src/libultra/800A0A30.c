#include "common.h"

#include "m2c_macros.h"

typedef struct {
    s64 quot;
    s64 rem;
} lldiv_t;
s32 __divdi3(s32, u32, s32, u32); /* extern */
typedef struct {
    s32 q;
    s32 r;
} A0A30Div;

A0A30Div *ldiv(A0A30Div *ret, s32 arg1, s32 arg2) {
    A0A30Div d;
    d.q = arg1 / arg2;
    d.r = arg1 - arg2 * d.q;
    if (d.q < 0 && d.r > 0) {
        d.q++;
        d.r -= arg2;
    }
    *ret = d;
    return ret;
}

lldiv_t lldiv(s64 num, s64 denom) {
    lldiv_t r;
    r.quot = num / denom;
    r.rem = num - denom * r.quot;
    if (r.quot < 0 && r.rem > 0) {
        r.quot++;
        r.rem -= denom;
    }
    return r;
}
