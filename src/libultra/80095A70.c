#include "common.h"

#include "m2c_macros.h"
s32 __osProbeTLB();                                /* extern */
extern u8 D_800E016C;
extern u8 D_800E0D68;
void __osSiGetAccess(void);
void __osSiRelAccess(void);

s32 osContSetCh(u8 ch) {
    __osSiGetAccess();
    if (ch > 4) {
        D_800E016C = 4;
    } else {
        D_800E016C = ch;
    }
    D_800E0D68 = 0xFE;
    __osSiRelAccess();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80095A70", osVirtualToPhysical);
