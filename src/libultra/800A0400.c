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

INCLUDE_ASM("asm/nonmatchings/libultra/800A0400", rmonMain);
