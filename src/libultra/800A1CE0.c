#include "common.h"

#include "m2c_macros.h"

extern s64 D_800B0DC0[];

s32 __fixdfdi(f64);                             /* extern */
f64 __floatdidf(s32, u32, s32, u32);              /* extern */
extern s32 D_800D2780;

s32 rand(void)
{
  s32 temp_lo;
  temp_lo = D_800D2780 * 0x41C64E6D;
  D_800D2780 = temp_lo + 0x3039;
 do { return (((s32) (temp_lo + 0x303A)) >> 0x10) & 0x7FFF; } while (0);
}

void srand(s32 arg0) {
    D_800D2780 = arg0;
}

void __trig_kernel(f64 x, f64 *sn, f64 *cs) {
    s64 c = 0x09B74EDA8435E580LL;
    s64 s = 0;
    s64 z = x * 1152921504606846976.0;
    s64 t;
    s32 i;
    for (i = 0; i < 52; i++) {
        if (z >= 0) {
            t = c - (s >> i);
            s += c >> i;
            z -= D_800B0DC0[i];
        } else {
            t = c + (s >> i);
            s -= c >> i;
            z += D_800B0DC0[i];
        }
        c = t;
    }
    *sn = s / 1152921504606846976.0;
    *cs = c / 1152921504606846976.0;
}

f64 sin(f64 x) {
    f64 s, c;
    s32 n = x / 3.14159265358979312 + (x >= 0.0 ? 0.5 : -0.5);
    x -= n * 3.14159265358979312;
    if ((x < 1e-8) & (x > -1e-8)) {
        return x;
    }
    __trig_kernel(x, &s, &c);
    return (n & 1) ? -s : s;
}

f64 cos(f64 x) {
    f64 s, c;
    s32 n = x / 3.14159265358979312 + (x >= 0.0 ? 0.5 : -0.5);
    __trig_kernel(x - n * 3.14159265358979312, &s, &c);
    return (n & 1) ? -c : c;
}

f64 tan(f64 x) {
    f64 s, c;
    s32 n = x / 3.14159265358979312 + (x >= 0.0 ? 0.5 : -0.5);
    x -= n * 3.14159265358979312;
    if ((x < 1e-8) & (x > -1e-8)) {
        return x;
    }
    __trig_kernel(x, &s, &c);
    return s / c;
}
