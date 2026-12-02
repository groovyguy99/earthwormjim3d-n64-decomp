#include "common.h"

extern u32 osVirtualToPhysical(void *);
extern void osWritebackDCache(void *, s32);
extern void osInvalDCache(void *, s32);

s32 __osSiRawStartDma(s32 direction, void *dramAddr) {
    if (*(volatile u32 *)0xA4800018 & 3) {
        return -1;
    }
    if (direction == 1) {
        osWritebackDCache(dramAddr, 64);
    }
    *(volatile u32 *)0xA4800000 = osVirtualToPhysical(dramAddr);
    if (direction == 0) {
        *(volatile u32 *)0xA4800004 = 0x1FC007C0;
    } else {
        *(volatile u32 *)0xA4800010 = 0x1FC007C0;
    }
    if (direction == 0) {
        osInvalDCache(dramAddr, 64);
    }
    return 0;
}
