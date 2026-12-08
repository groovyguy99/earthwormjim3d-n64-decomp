#include "common.h"

s32 __osRdbSend(u8 *, u32, s32);
inline void __rmonSendReply(u8 *block, u32 blockSize, s32 type) {
    u8 *cPtr = block;
    s32 sent = 0;

    cPtr[8] = 2;
    cPtr[5] = type;
    while (sent < blockSize) {
        sent += __osRdbSend(cPtr + sent, blockSize - sent, 8);
    }
}

void __rmonIOgetc(void);
void __rmonSendHeader(u8 *block, u32 blockSize, s32 type) {
    u8 *cPtr;
    s32 sent = 0;

    *(u32 *)block = blockSize;
    cPtr = (u8 *)&blockSize;
    while (sent < 4) {
        sent += __osRdbSend(cPtr + sent, 4 - sent, 8);
    }
    __rmonSendReply(block, blockSize, type);
    __rmonIOgetc();
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A0400", __rmonSendData);

extern volatile u32 D_800D21F0;
extern u8 D_800D2661;
extern u8 D_800D2660;
extern s32 D_800B0DB0;
extern s32 D_800D2664;
extern u8 *D_800D2668;
extern u8 D_800D2200[];
extern OSMesgQueue D_800EADD8;
void __rmonInit(void);
void __rmonHitBreak(void);
void __rmonHitSpBreak(void);
void __rmonHitCpuFault(void);
void rmonMain(void *arg) {
    OSMesg work;

    D_800D21F0 = 0;
    D_800D2661 = 0;
    D_800D2660 = 0;
    __rmonInit();
    D_800B0DB0 = 1;
    D_800D2664 = 0;
    D_800D2668 = D_800D2200;
    for (;;) {
        osRecvMesg(&D_800EADD8, &work, 1);
        D_800D21F0 |= (u32)work;
        if (D_800D21F0 & 2) {
            D_800D21F0 &= ~2;
            __rmonHitBreak();
        }
        if (D_800D21F0 & 4) {
            D_800D21F0 &= ~4;
            __rmonHitSpBreak();
        }
        if (D_800D21F0 & 8) {
            D_800D21F0 &= ~8;
            __rmonHitCpuFault();
        }
        if (D_800D21F0 & 0x10) {
            D_800D21F0;
            D_800D21F0 &= 0xEF;
        }
        if (D_800D21F0 & 0x20) {
            D_800D21F0;
            D_800D21F0 &= 0xDF;
        }
    }
}
