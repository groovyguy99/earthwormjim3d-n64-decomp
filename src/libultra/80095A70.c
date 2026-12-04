#include "common.h"

#include "m2c_macros.h"

extern u32 __osProbeTLB(void *);
extern u8 D_800E016C;
extern u8 __osContLastCmd;
void __osSiGetAccess(void);
void __osSiRelAccess(void);

s32 osContSetCh(u8 ch) {
    __osSiGetAccess();
    if (ch > 4) {
        D_800E016C = 4;
    } else {
        D_800E016C = ch;
    }
    __osContLastCmd = 0xFE;
    __osSiRelAccess();
    return 0;
}

u32 osVirtualToPhysical(void *addr) {
    if ((u32)addr - 0x80000000 < 0x20000000) {
        return (u32)addr & 0x1FFFFFFF;
    } else if ((u32)addr - 0xA0000000 < 0x20000000) {
        return (u32)addr & 0x1FFFFFFF;
    } else {
        return __osProbeTLB(addr);
    }
}
