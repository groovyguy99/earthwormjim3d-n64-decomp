#include "common.h"

#include "m2c_macros.h"

typedef struct {
    /* 0x00 */ s32 length;
    /* 0x04 */ u8 code;
    /* 0x05 */ u8 type;
    /* 0x06 */ s16 error;
    /* 0x08 */ u8 rev;
    /* 0x09 */ u8 method;
    /* 0x0A */ u8 pad[2];
} KKHeader;

void __rmonSendHeader(KKHeader *, u32, s32);
extern s32 (*rmonDispatchTable[53])(KKHeader *); /* rmon command dispatch table */

s32 __rmonExecute(KKHeader *request) {
    s32 retval;
    KKHeader reply;

    if (request->code >= ARRAY_COUNT(rmonDispatchTable)) {
        return -1;
    }
    retval = rmonDispatchTable[request->code](request);
    if (retval < 0) {
        reply.code = request->code;
        reply.error = retval;
        __rmonSendHeader(&reply, sizeof(reply), 1);
    }
    return retval;
}

s32 __rmonSetSingleStep(void) {
    return -1;
}

// clang-format off
asm(".balign 16");
// clang-format on
