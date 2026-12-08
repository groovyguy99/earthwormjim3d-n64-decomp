#include "common.h"

#include "m2c_macros.h"
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK);      /* extern */
M2C_UNK __rmonExecute(M2C_UNK *);                         /* extern */
extern M2C_UNK D_800CDF60;
extern M2C_UNK D_800CDF78;
extern M2C_UNK *D_800D2798;
extern M2C_UNK D_800E0560;

INCLUDE_ASM("asm/nonmatchings/libultra/8009C0E0", __osSetFpcCsr);

INCLUDE_ASM("asm/nonmatchings/libultra/8009C0E0", __osSetSR);

extern s32 __osRdbSend(u8 *, u32, s32);

void __rmonIOflush(u8 *buf) {
    u32 sent = 0;
    volatile s32 unused = 0;
    u8 *p = buf;
    while (sent < 0x1B0) {
        sent += __osRdbSend(p + sent, 0x1B0 - sent, 2);
    }
}

void __rmonIOgetc(void) {
    s32 sp10;
    s32 n = 0;
    do {
        n += __osRdbSend(&sp10, 1, 0xA);
    } while (n <= 0);
}

void __rmonIOputw(u32 word) {
    s32 sent = 0;
    u8 *cPtr = (u8 *)&word;
    while (sent < 4) {
        sent += __osRdbSend(cPtr + sent, 4 - sent, 8);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009C0E0", __rmonIOhandler);
