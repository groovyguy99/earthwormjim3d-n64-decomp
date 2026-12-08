#include "common.h"

s32 __rmonSendFault(u8 *arg0) {
    struct {
        s32 a;
        u8 b;
        s16 c;
        s32 pad;
        s32 d;
    } m;

    m.b = arg0[4];
    m.c = 0;
    m.d = *(s32 *)(arg0 + 0xC);
    __rmonSendHeader(&m, 0x10, 1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009EF20", __rmonInit);

void __rmonPanic(void) {
    for (;;) {
    }
}

s32 __rmonSetComm(u8 *arg0) {
    struct {
        s32 a;
        u8 b;
        s16 c;
        s32 pad;
        s32 d;
    } m;

    m.b = arg0[4];
    m.d = 0;
    m.c = 0;
    __rmonSendHeader(&m, 0x10, 1);
    return 0;
}
