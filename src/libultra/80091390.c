#include "common.h"

#include "m2c_macros.h"
extern s32 D_A4500000;
extern u8 D_800AF550;
extern s32 __osAiDeviceBusy(void);
extern u32 osVirtualToPhysical(void *);

s32 osAiSetNextBuffer(void *bufPtr, u32 size) {
    char *bptr;
    if (__osAiDeviceBusy()) {
        return -1;
    }
    bptr = bufPtr;
    if (D_800AF550) {
        bptr -= 0x2000;
    }
    if ((((u32)bufPtr + size) & 0x1FFF) == 0) {
        D_800AF550 = 1;
    } else {
        D_800AF550 = 0;
    }
    *(volatile u32 *)0xA4500000 = osVirtualToPhysical(bptr);
    *(volatile u32 *)0xA4500004 = size;
    return 0;
}
