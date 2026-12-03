#include "common.h"

#include "m2c_macros.h"

extern f64 __math_error(s32, char *, f64, f64, f64);
extern f64 frexp(f64, s32 *);
extern f64 __log_kernel(f64);

s32 __fixdfdi(f64);                             /* extern */
f64 __floatdidf(s32, u32, s32, u32);              /* extern */
extern M2C_UNK D_800B0FC0;

INCLUDE_ASM("asm/nonmatchings/libultra/800A1880", __log_kernel);

f64 log(f64 x) {
    f64 r;
    s32 e;
    if (x < 0.0) {
        return __math_error(1, "log", x, 0.0, 0.0);
    }
    if (x == 0.0) {
        *(u64 *)&r = 0xFFF0000000000000ULL;
        return __math_error(3, "log", x, 0.0, r);
    }
    if (x == 1.0) {
        return 0.0;
    }
    r = __log_kernel(frexp(x, &e));
    r = e * 0.693147180559945286 + r;
    return r;
}


f64 log10(f64 x) {
    return log(x) * 0.434294481903251817;
}
