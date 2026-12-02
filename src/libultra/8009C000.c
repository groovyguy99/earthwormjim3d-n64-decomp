#include "common.h"

#include "m2c_macros.h"
extern s32 D_A4100000;
extern s32 __osDpDeviceBusy(void);
extern u32 osVirtualToPhysical(void *);

s32 osDpSetNextBuffer(void *buf, u64 size) {
    if (__osDpDeviceBusy()) {
        return -1;
    }
    *(volatile u32 *)0xA410000C = 1;
    do {
    } while (*(volatile u32 *)0xA410000C & 1);
    *(volatile u32 *)0xA4100000 = osVirtualToPhysical(buf);
    *(volatile u32 *)0xA4100004 = osVirtualToPhysical(buf) + size;
    return 0;
}
