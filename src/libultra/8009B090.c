#include "common.h"

#include "m2c_macros.h"

extern const f64 D_800C3EE8, D_800C3EF0, D_800C3EF8, D_800C3F00, D_800C3F08, D_800C3F10, D_800C3F18, D_800C3F28,
    D_800C3F30;
extern const f32 D_800C3F20;
s32 __osRdbSend(M2C_UNK *, M2C_UNK, M2C_UNK);             /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK);      /* extern */
extern s32 rdbReadInitialized;
extern f32 D_800C3ED0;
extern M2C_UNK rdbReadQueue;
extern M2C_UNK rdbReadMsg;
extern s32 rdbReadSize;
extern s32 rdbReadBuf;

const u32 rodata_800C3ED0[] __asm__("D_800C3ED0") = { 0x7F810000, 0x00000000, 0x00000000, 0x00000000, 0x3FF00000, 0x00000000 };

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3EE8\n"
    "D_800C3EE8:\n"
    ".double -0.166666595504277565\n"
    ".align 3\n"
    ".globl D_800C3EF0\n"
    "D_800C3EF0:\n"
    ".double 0.00833306624608215474\n"
    ".align 3\n"
    ".globl D_800C3EF8\n"
    "D_800C3EF8:\n"
    ".double -0.000198096029019379492\n"
    ".align 3\n"
    ".globl D_800C3F00\n"
    "D_800C3F00:\n"
    ".double 2.60578063796803717e-06\n"
    ".align 3\n"
    ".globl D_800C3F08\n"
    "D_800C3F08:\n"
    ".double 0.318309886183790691\n"
    ".align 3\n"
    ".globl D_800C3F10\n"
    "D_800C3F10:\n"
    ".double 3.14159262180328369\n"
    ".align 3\n"
    ".globl D_800C3F18\n"
    "D_800C3F18:\n"
    ".double 3.17865095470563921e-08\n"
    ".globl D_800C3F20\n"
    "D_800C3F20:\n"
    ".float 0\n"
    ".float 0\n"
    ".align 3\n"
    ".globl D_800C3F28\n"
    "D_800C3F28:\n"
    ".double 0.5\n"
    ".align 3\n"
    ".globl D_800C3F30\n"
    "D_800C3F30:\n"
    ".double 0.5\n"
    ".double 0\n"
    ".section .text\n"
);
// clang-format on

f32 cosf(f32 x) {
    f64 dx, xsq, poly, dn, result;
    f32 xabs;
    s32 n, ix, xpt;
    ix = *(s32 *)&x;
    xpt = ix >> 22;
    xpt &= 0x1FF;
    if (xpt < 0x136) {
        xabs = (x > 0.0f) ? x : -x;
        dx = xabs;
        dn = dx * D_800C3F08 + D_800C3F28;
        n = (s32)((dn >= 0.0) ? (dn + D_800C3F28) : (dn - D_800C3F28));
        dn = n;
        dn -= D_800C3F30;
        dx = dx - dn * D_800C3F10;
        dx = dx - dn * D_800C3F18;
        xsq = dx * dx;
        poly = ((D_800C3F00 * xsq + D_800C3EF8) * xsq + D_800C3EF0) * xsq + D_800C3EE8;
        result = dx + (dx * xsq) * poly;
        if ((n & 1) == 0) {
            return (f32)result;
        }
        return -(f32)result;
    }
    if (x != x) {
        return D_800C3ED0;
    }
    return D_800C3F20;
}

void __osRdbReceive(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    s32 var_s1;

    var_s1 = 0;
    if (rdbReadInitialized == 0) {
        osCreateMesgQueue(&rdbReadQueue, &rdbReadMsg, 1);
        osSetEventMesg(0xF, &rdbReadQueue, 0);
        rdbReadInitialized = 1;
    }
    rdbReadBuf = arg0;
    rdbReadSize = arg1;
    do {
        var_s1 += __osRdbSend(&sp10, 1, 5);
    } while (var_s1 == 0);
    osRecvMesg(&rdbReadQueue, 0, 1);
}

// clang-format off
asm(".balign 16");
// clang-format on
