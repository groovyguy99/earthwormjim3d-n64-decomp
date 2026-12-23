#include "common.h"

#include "m2c_macros.h"

void amBzero();
M2C_UNK alHeapInit(s32 *, s32, s8);                           /* extern */
M2C_UNK alHeapDBAlloc(M2C_UNK, M2C_UNK, s32 *, M2C_UNK, s32); /* extern */
extern s32 gAudioHeap;
extern s32 gAudioHeapCur;

void amHeapInit(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, s32))amBzero)(arg0, 0, arg1);
    ((void (*)(void *, s32, s32))alHeapInit)(&gAudioHeap, arg0, arg1);
}

void amMalloc(s32 arg0) {
    alHeapDBAlloc(0, 0, &gAudioHeap, 1, arg0);
}

s32 amHeapUsed(void) {
    return gAudioHeapCur - gAudioHeap;
}

s32 *amGetHeap(void) {
    return &gAudioHeap;
}

void amBzero(s8 *arg0, s32 arg1, s32 arg2) {
    u8 pad[8];
    s32 n = arg2 - 1;
    if (arg2 != 0) {
        do {
            *arg0 = arg1;
            n--;
            arg0++;
        } while (n != -1);
    }
}

void memmove(u8 *dst, u8 *src, s32 n) {
    if (src < dst) {
        dst += n;
        src += n;
        for (n--; n != -1; n--) {
            *--dst = *--src;
        }
    } else {
        for (n--; n != -1; n--) {
            *dst++ = *src++;
        }
    }
}
