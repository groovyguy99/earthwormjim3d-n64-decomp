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

s32 __osSpRawReadIo(u32, u32 *);
void __rmonIOputw(u32);
void __rmonMemcpy(u8 *, u8 *, u32);
void __rmonSendData(u8 *block, u32 blockSize) {
    s32 *blockPtr = (s32 *)block;
    u32 wordCount = (blockSize + 3) / 4;
    u32 data;
    union {
        u8 bufBytes[4];
        u32 bufWord;
    } buffer;

    if (!((u32)block & 3)) {
        while (--wordCount != (u32)-1) {
            if ((u32)blockPtr >= 0x04000000 && (u32)blockPtr < 0x05000000) {
                __osSpRawReadIo((u32)blockPtr, &data);
                __rmonIOputw(data);
            } else if (blockPtr) {
                __rmonIOputw(*blockPtr);
            } else {
                /* Both branches send the same word; the split is needed to match. */
                __rmonIOputw(*blockPtr);
            }
            blockPtr++;
        }
    } else {
        while (--wordCount != (u32)-1) {
            __rmonMemcpy(buffer.bufBytes, (u8 *)blockPtr, sizeof(buffer));
            __rmonIOputw(buffer.bufWord);
            blockPtr++;
        }
    }
    __rmonIOgetc();
}

extern volatile u32 rmonEventFlags;
extern u8 D_800D2661;
extern u8 D_800D2660;
extern s32 gRmonInitialized;
extern s32 D_800D2664;
extern u8 *rmonUtilityPtr;
extern u8 rmonUtilityBuffer[];
extern OSMesgQueue __rmonMQ;
void __rmonInit(void);
void __rmonHitBreak(void);
void __rmonHitSpBreak(void);
void __rmonHitCpuFault(void);
void rmonMain(void *arg) {
    OSMesg work;

    rmonEventFlags = 0;
    D_800D2661 = 0;
    D_800D2660 = 0;
    __rmonInit();
    gRmonInitialized = 1;
    D_800D2664 = 0;
    rmonUtilityPtr = rmonUtilityBuffer;
    for (;;) {
        osRecvMesg(&__rmonMQ, &work, 1);
        rmonEventFlags |= (u32)work;
        if (rmonEventFlags & 2) {
            rmonEventFlags &= ~2;
            __rmonHitBreak();
        }
        if (rmonEventFlags & 4) {
            rmonEventFlags &= ~4;
            __rmonHitSpBreak();
        }
        if (rmonEventFlags & 8) {
            rmonEventFlags &= ~8;
            __rmonHitCpuFault();
        }
        if (rmonEventFlags & 0x10) {
            rmonEventFlags;
            rmonEventFlags &= 0xEF;
        }
        if (rmonEventFlags & 0x20) {
            rmonEventFlags;
            rmonEventFlags &= 0xDF;
        }
    }
}
