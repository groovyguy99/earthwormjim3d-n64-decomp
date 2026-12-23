#include "common.h"

#include "m2c_macros.h"
void __osRestoreInt(u32);
u32 __osDisableInt(void);

typedef struct {
    unsigned type : 6;
    unsigned length : 2;
    u8 buf[3];
} rdbPacket;

extern u32 D_800AF830;        /* __osRdbWriteOK */
extern u32 rdbWriteIndex;        /* ring buffer write index */
extern u32 rdbSendBufSize;        /* ring buffer size */
extern rdbPacket *rdbSendBuf; /* ring buffer */
extern u32 rdbSendCount;        /* packets queued in the ring */
extern const f64 D_800C3DD8, D_800C3DE0, D_800C3DE8, D_800C3DF0, D_800C3DF8, D_800C3E00, D_800C3E08, D_800C3E18,
    D_800C3E20;
extern const f32 D_800C3E10, D_800C3ED0;

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3DD8\n"
    "D_800C3DD8:\n"
    ".double -0.166666595504277565\n"
    ".align 3\n"
    ".globl D_800C3DE0\n"
    "D_800C3DE0:\n"
    ".double 0.00833306624608215474\n"
    ".align 3\n"
    ".globl D_800C3DE8\n"
    "D_800C3DE8:\n"
    ".double -0.000198096029019379492\n"
    ".align 3\n"
    ".globl D_800C3DF0\n"
    "D_800C3DF0:\n"
    ".double 2.60578063796803717e-06\n"
    ".align 3\n"
    ".globl D_800C3DF8\n"
    "D_800C3DF8:\n"
    ".double 0.318309886183790691\n"
    ".align 3\n"
    ".globl D_800C3E00\n"
    "D_800C3E00:\n"
    ".double 3.14159262180328369\n"
    ".align 3\n"
    ".globl D_800C3E08\n"
    "D_800C3E08:\n"
    ".double 3.17865095470563921e-08\n"
    ".globl D_800C3E10\n"
    "D_800C3E10:\n"
    ".float 0\n"
    ".float 0\n"
    ".align 3\n"
    ".globl D_800C3E18\n"
    "D_800C3E18:\n"
    ".double 0.5\n"
    ".align 3\n"
    ".globl D_800C3E20\n"
    "D_800C3E20:\n"
    ".double 0.5\n"
    ".double 0\n"
    ".section .text\n"
);
// clang-format on

f32 sinf(f32 x) {
    f64 dx, xsq, poly, dn, result;
    s32 n, ix, xpt;
    ix = *(s32 *)&x;
    xpt = ix >> 22;
    xpt &= 0x1FF;
    if (xpt < 0xFF) {
        dx = x;
        if (xpt >= 0xE6) {
            xsq = dx * dx;
            poly = ((D_800C3DF0 * xsq + D_800C3DE8) * xsq + D_800C3DE0) * xsq + D_800C3DD8;
            result = dx + (dx * xsq) * poly;
            return (f32)result;
        }
        return x;
    }
    if (xpt < 0x136) {
        dx = x;
        dn = dx * D_800C3DF8;
        n = (s32)((dn >= 0.0) ? (dn + D_800C3E18) : (dn - D_800C3E20));
        dn = n;
        dx = dx - dn * D_800C3E00;
        dx = dx - dn * D_800C3E08;
        xsq = dx * dx;
        poly = ((D_800C3DF0 * xsq + D_800C3DE8) * xsq + D_800C3DE0) * xsq + D_800C3DD8;
        result = dx + (dx * xsq) * poly;
        if ((n & 1) == 0) {
            return (f32)result;
        }
        return -(f32)result;
    }
    if (x != x) {
        return D_800C3ED0;
    }
    return D_800C3E10;
}

u32 __osRdbSend(u8 *buf, u32 size, u32 type) {
    rdbPacket pkt;
    u32 len;
    u32 i;
    u32 mask;
    u32 sent = 0;
    s32 sendNow = 0;
    u32 count = 0;

    mask = __osDisableInt();
    if (D_800AF830) {
        D_800AF830 = 0;
        pkt.type = type;
        len = (size < 4) ? size : 3;
        pkt.length = len;
        for (i = 0; i < len; i++) {
            pkt.buf[i] = buf[sent++];
        }
        size -= len;
        count = len;
        sendNow = 1;
    }
    while (size != 0) {
        rdbPacket *p;

        if (rdbSendCount >= rdbSendBufSize) {
            break;
        }
        len = (size < 4) ? size : 3;
        p = &rdbSendBuf[rdbWriteIndex];
        p->type = type;
        p->length = len;
        for (i = 0; i < len; i++) {
            p->buf[i] = buf[sent++];
        }
        if (++rdbWriteIndex >= rdbSendBufSize) {
            rdbWriteIndex = 0;
        }
        rdbSendCount++;
        size -= len;
        count += len;
    }
    if (sendNow) {
        *(u32 *)0xC0000000 = *(u32 *)&pkt;
    }
    __osRestoreInt(mask);
    return count;
}
