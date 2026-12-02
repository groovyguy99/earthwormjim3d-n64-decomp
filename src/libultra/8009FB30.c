#include "common.h"

#include "m2c_macros.h"
M2C_UNK osStartThread(void *);                      /* extern */
M2C_UNK __rmonWriteWordTo(M2C_UNK, s32);                /* extern */
s32 __rmonReadWordAt(s32 *);                           /* extern */
M2C_UNK __rmonSendHeader(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK osStopThread(void *);                      /* extern */
void *__osGetActiveQueue();                              /* extern */
s32 __rmonRCPrunning();                                /* extern */
M2C_UNK __rmonIdleRCP();                            /* extern */
M2C_UNK __rmonStepRCP();                            /* extern */
M2C_UNK __rmonRunRCP();                            /* extern */
s32 __rmonGetBranchTarget(M2C_UNK, M2C_UNK, s32);           /* extern */
s32 __rmonSetSingleStepBreak(s32, s32);                        /* extern */
M2C_UNK __rmonInitBreakReply(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800E0428;
extern s32 D_800E0434;
extern s16 D_800E0438;
extern s32 D_800E043C;
extern u8 D_800EADD0;

void __rmonGetTCB(void) {
    s32 *p = __osGetActiveQueue();
    while (p[1] != -1) {
        if (p[1] == 0) {
            p[0x46] = (p[0x46] & 0xFFFF00FE) | 0x6C01;
            return;
        }
        p = (s32 *)p[3];
    }
}

void *__rmonFindThread(s32 arg0) {
    s32 *p = __osGetActiveQueue();
    if (arg0 <= 0) {
        return NULL;
    }
    while (p[1] != -1) {
        if (p[5] == arg0) {
            return p;
        }
        p = (s32 *)p[3];
    }
    return NULL;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009FB30", __rmonStopUserThreads);

INCLUDE_ASM("asm/nonmatchings/libultra/8009FB30", __rmonListThreads);

INCLUDE_ASM("asm/nonmatchings/libultra/8009FB30", __rmonGetThreadStatus);

s32 __rmonThreadStatus(u8 *arg0) {
    struct { s32 h; u8 b; u8 p; s16 c; u8 rest[0x48]; } s;
    if (__rmonGetThreadStatus(arg0[9], *(s32 *)(arg0 + 0xC), &s) != 0) {
        return -2;
    }
    s.b = arg0[4];
    s.c = 0;
    __rmonSendHeader(&s, 0x4C, 1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009FB30", __rmonStopThread);

INCLUDE_ASM("asm/nonmatchings/libultra/8009FB30", __rmonRunThread);
