#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/8008F110", amDmaInit);

INCLUDE_ASM("asm/nonmatchings/libultra/8008F110", __amHandleDoneMsg);

extern u32 __amDmaCallback(u32, s32);

void *amDmaFrameReset(void) {
    return __amDmaCallback;
}

typedef struct { u8 pad[0xC]; u32 base; u32 ptr; } AmDmaSeg;
extern u32 D_800D9C50;
extern u32 D_800D9C54;
extern u32 stream_dma_callback(u16);
extern AmDmaSeg *amDmaRead(u32);
extern u32 osVirtualToPhysical(u32);

u32 __amDmaCallback(u32 addr, s32 len) {
    AmDmaSeg *s;
    if (addr >= D_800D9C50 && addr < D_800D9C50 + D_800D9C54) {
        return osVirtualToPhysical(stream_dma_callback(len >> 1));
    }
    s = amDmaRead(addr);
    if (s == 0) {
        return osVirtualToPhysical(addr);
    }
    if ((addr & 0xFF000000) == 0xFF000000) {
        addr &= 0xFFFFFF;
        addr += 0x140000;
    }
    return osVirtualToPhysical(s->ptr + addr - s->base);
}

INCLUDE_ASM("asm/nonmatchings/libultra/8008F110", amDmaRead);
