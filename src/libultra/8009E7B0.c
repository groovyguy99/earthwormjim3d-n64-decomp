#include "common.h"

#include "m2c_macros.h"

M2C_UNK __osSpRawReadIo(s32 *, s32 *);            /* extern */
s32 __osRdbSend(void *, s32, M2C_UNK);            /* extern */
M2C_UNK __rmonSendReply(s32 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK __rmonSendHeader();
M2C_UNK __rmonSendData(u32, u32);           /* extern */
s32 __osSpRawWriteIo(u32, s32);             /* extern */
s32 osVirtualToPhysical(u32, u32, M2C_UNK); /* extern */
extern s32 D_800E0428;
extern u8 D_800E042C;
extern s16 D_800E042E;
extern s32 D_800E0434;
extern s32 D_800E0438;
extern s32 D_800E043C;
extern s32 D_800E0440;
extern s16 D_800E0444;
extern s32 D_800E0448;
extern s32 D_800E044C;
extern s32 D_800E0450;
extern s16 D_800E0454;
extern s32 D_800E0458;
extern s32 D_800E045C;
extern s32 D_800E0460;
extern s16 D_800E0464;
extern s32 D_800E0468;
extern s32 D_800E046C;
extern s32 D_800E0470;
extern s16 D_800E0474;
extern s32 D_800E0478;
extern s32 D_800E047C;
extern s32 D_800E0480;
extern s16 D_800E0484;
extern s32 D_800E0488;
extern s32 D_800E048C;
extern s32 D_800E0490;
extern s16 D_800E0494;
extern s32 D_800E0498;

void __rmonWriteWordTo(u32 arg0, s32 arg1) {
    do {

    } while (__osSpRawWriteIo(arg0, arg1) != 0);
}

s32 __rmonReadWordAt(s32 arg0) {
    s32 sp10;
    if ((u32)(arg0 + 0xFC000000) <= 0xFFFFFFU) {
        __osSpRawReadIo(arg0, &sp10);
        return sp10;
    }
    return 0;
}

void __rmonMemcpy(u8 *arg0, u8 *arg1, s32 arg2) {
    while (arg2-- != 0) {
        *arg0++ = *arg1++;
    }
}

void __rmonCopyWords(s32 *arg0, s32 *arg1, s32 arg2) {
    while (arg2-- != 0) {
        *arg0 = *arg1;
        arg0++;
        arg1++;
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009E7B0", __rmonReadMem);

INCLUDE_ASM("asm/nonmatchings/libultra/8009E7B0", __rmonWriteMem);

s32 __rmonListProcesses(u8 *arg0) {
    struct {
        s32 h;
        u8 b;
        u8 p;
        s16 c;
        s32 x8;
        s32 xC;
        s16 x10;
        s32 x14;
    } s;
    s.xC = 0;
    s.x10 = 1;
    s.x14 = (arg0[9] == 1) ? 0x3E9 : 0x3EA;
    s.b = arg0[4];
    s.c = 0;
    __rmonSendHeader(&s, 0x18, 1);
    return 0;
}

s32 __rmonLoadProgram(void) {
    return -1;
}

/* rodata used by __rmonGetExeName (splat does not migrate it) */
const char D_800C4130[] = "imem";
const char D_800C4138[] = "rmon";

INCLUDE_ASM("asm/nonmatchings/libultra/8009E7B0", __rmonGetExeName);

s32 __rmonGetRegionCount(u8 *arg0) {
    struct {
        s32 h;
        u8 b;
        u8 p;
        s16 c;
        s32 x8;
        s32 xC;
        s32 x10;
        s32 x14;
    } s;
    s.b = arg0[4];
    s.c = 0;
    s.xC = *(s32 *)(arg0 + 0xC);
    s.x10 = (arg0[9] == 1) ? 2 : 5;
    __rmonSendHeader(&s, 0x14, 1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009E7B0", __rmonGetRegions);
