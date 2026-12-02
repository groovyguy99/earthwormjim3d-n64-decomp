#include "common.h"

#include "m2c_macros.h"

extern f64 D_800C41D8;
extern f64 log(f64);
f64 __math_error(M2C_UNK, M2C_UNK *, f32, f64);    /* extern */
s32 __fixdfdi(f64);                             /* extern */
f64 __floatdidf(s32, u32, s32, u32);              /* extern */
f64 frexp(M2C_UNK, s32 *);                  /* extern */
extern M2C_UNK D_800B0FC0;
extern s32 memset();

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

INCLUDE_ASM("asm/nonmatchings/libultra/800A1880", memset);

void __memset_rev(s32 arg0, s32 arg1, s32 arg2) {
    memset(arg0, arg2, arg1);
}
