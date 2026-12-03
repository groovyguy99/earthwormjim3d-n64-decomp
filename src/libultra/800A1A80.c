#include "common.h"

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
