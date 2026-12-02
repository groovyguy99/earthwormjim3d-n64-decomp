#include "common.h"

#include "m2c_macros.h"

extern f64 D_800C41D8;
extern f64 log(f64);
f64 __math_error(M2C_UNK, M2C_UNK *, f32, f64);    /* extern */
s32 __fixdfdi(f64);                             /* extern */
f64 __floatdidf(s32, u32, s32, u32);              /* extern */
f64 frexp(M2C_UNK, s32 *);                  /* extern */
extern M2C_UNK D_800B0FC0;
extern void *memset(void *, s32, u32);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1880", __log_kernel);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1880", log);

__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C41D8\n"
    "D_800C41D8:\n"
    ".double 0.434294481903251817\n"
    ".section .text\n"
);

f64 log10(f64 arg0) {
    return log(arg0) * D_800C41D8;
}

void *memset(void *s, s32 c, u32 n) {
    u8 *p;
    u32 cc;
    u32 w;
    if (n != 0) {
        cc = c & 0xFF;
        cc |= cc << 8;
        cc |= cc << 16;
        p = s;
        if ((u32)s & 1) {
            *p = cc;
            p = (u8 *)s + 1;
            n--;
        }
        if (n >= 2 && ((u32)p & 2)) {
            *(u16 *)p = cc;
            p += 2;
            n -= 2;
        }
        w = n >> 2;
        for (w--; w != -1; w--) {
            *(u32 *)p = cc;
            p += 4;
        }
        if (n & 2) {
            *(u16 *)p = cc;
            p += 2;
        }
        if (n & 1) {
            *p = cc;
        }
    }
    return s;
}

void __memset_rev(s32 arg0, s32 arg1, s32 arg2) {
    memset((void *)arg0, arg2, arg1);
}
