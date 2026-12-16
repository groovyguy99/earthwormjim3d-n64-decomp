#include "common.h"

#include "m2c_macros.h"

typedef char *va_listX;
extern s32 D_800D27B4;
void *is_proutSyncPrintf(void *, const char *, u32);
void *proutSyncPrintf(void *, const char *, u32);
s32 _Printf(void *, void *, const char *, va_listX);
u32 __osRdbSend(u8 *, u32, u32);
extern volatile u32 *D_800AF840; /* IS-Viewer status */
extern volatile u32 *D_800AF844; /* IS-Viewer data */
extern volatile u32 *D_800AF848; /* IS-Viewer busy */
extern s32 D_800AF84C; /* output column */

static inline void ips_putchar(char c) {
    while (*D_800AF848 & 3) {
    }
    while (!(*D_800AF840 & 4)) {
    }
    *D_800AF844 = (u8)c;
}
void *is_proutSyncPrintf(void *str, const char *buf, u32 n) {
    s32 i;
    u8 c;
    char *p;
    char *q;
    char xbuf[128];

    p = xbuf;
    for (i = 0; i < (s32)n; i++) {
        c = *buf++;
        switch (c) {
            case '\n':
                *p++ = '\n';
                D_800AF84C = 0;
                break;
            case '\t':
                do {
                    *p++ = ' ';
                } while (++D_800AF84C % 8);
                break;
            default:
                D_800AF84C++;
                *p++ = c;
                break;
        }
        if (c == '\n' || (p - xbuf) > 100) {
            ips_putchar((p - xbuf) - 1);
            q = xbuf;
            while (q != p) {
                ips_putchar(*q++);
            }
            p = xbuf;
        }
    }
    if (p != xbuf) {
        ips_putchar((p - xbuf) - 1);
        q = xbuf;
        while (q != p) {
            ips_putchar(*q++);
        }
    }
    return (void *)1;
}

void osSyncPrintf(const char *fmt, ...) {
    s32 ans;
    va_listX ap;
    ap = (va_listX)__builtin_next_arg(fmt);
    if (D_800D27B4) {
        ans = _Printf(is_proutSyncPrintf, NULL, fmt, ap);
    } else {
        ans = _Printf(proutSyncPrintf, NULL, fmt, ap);
    }
}

void isPrintf(s32 arg0, ...) {
    void *ap = __builtin_next_arg(arg0);
    if (D_800D27B4 != 0) {
        _Printf(&is_proutSyncPrintf, 0, arg0, ap);
    }
}

void *proutSyncPrintf(void *str, const char *buf, u32 n) {
    u32 sent = 0;
    while (sent < n) {
        sent += __osRdbSend((u8 *)buf + sent, n - sent, 1);
    }
    return (void *)1;
}
