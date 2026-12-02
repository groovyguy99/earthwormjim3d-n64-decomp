#include "common.h"

#include "m2c_macros.h"
extern u32 D_800CB420;
extern u32 D_800CB424;
extern u32 D_800CB42C;

INCLUDE_ASM("asm/nonmatchings/libultra/8008F5D0", amDmaNew);

u32 __clearAudioDMA(u32 addr) {
    u32 r;
    addr -= 0x10;
    r = (D_800CB420 + D_800CB42C - addr) & ~0xF;
    if (r < D_800CB424) {
        return D_800CB424;
    }
    return r;
}
