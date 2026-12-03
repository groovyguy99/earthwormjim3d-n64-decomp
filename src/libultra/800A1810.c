#include "common.h"

#include "m2c_macros.h"
extern char *__utoa_r(u32, char *, u32);

char *itoa(s32 val, char *buf, s32 base) {
    char *p;
    if ((u32)(base - 2) > 34) {
        *buf = 0;
        return buf;
    }
    p = buf;
    if (base == 10 && val < 0) {
        *p++ = '-';
        val = -val;
    }
    *__utoa_r(val, p, base) = 0;
    return buf;
}
