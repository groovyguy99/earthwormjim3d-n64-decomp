#include "common.h"

#include "m2c_macros.h"
extern char *strcpy(char *, const char *);

char *strcat(char *dst, const char *src) {
    char *d = dst;
    u32 w;
    while ((u32)d & 3) {
        if (*d == 0) {
            goto copy;
        }
        d++;
    }
    for (w = *(u32 *)d; w & 0xFF000000; w = *(u32 *)d) {
        if (!(w & 0xFF0000)) {
            d += 1;
            break;
        }
        if (!(w & 0xFF00)) {
            d += 2;
            break;
        }
        if (!(w & 0xFF)) {
            d += 3;
            break;
        }
        d += 4;
    }
copy:
    strcpy(d, src);
    return dst;
}

s32 strcmp(const char *a, const char *b) {
    u32 ca, wa, wb;
    s32 r;
    if (((u32)a - (u32)b) & 3) {
        for (;;) {
            ca = *(u8 *)a++;
            r = ca - *(u8 *)b++;
            if ((r != 0) | (ca == 0)) {
                return r;
            }
        }
    }
    while ((u32)a & 3) {
        ca = *(u8 *)a++;
        r = ca - *(u8 *)b++;
        if ((r != 0) | (ca == 0)) {
            return r;
        }
    }
    for (;;) {
        wa = *(u32 *)a;
        a += 4;
        wb = *(u32 *)b;
        r = wa - wb;
        b += 4;
        if (r != 0) {
            if (!(wa & 0xFF000000)) {
                r = 0xFF000000;
            } else if (!(wa & 0xFF0000)) {
                r = 0xFFFF0000;
            } else if (!(wa & 0xFF00)) {
                r = 0xFFFFFF00;
            } else {
                return r;
            }
            return (wa & r) - (wb & r);
        }
        if (!(wa << 24) || !(wa & 0xFF00) || !(wa & 0xFF0000) || !(wa & 0xFF000000)) {
            return r;
        }
    }
}
