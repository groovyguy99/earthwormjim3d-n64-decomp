#include "common.h"

void alCopy(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 pad;
    s32 i;

    for (i = 0; i < arg2; i++) {
        *arg1++ = *arg0++;
    }
}
