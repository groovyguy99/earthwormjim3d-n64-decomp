#include "common.h"
#include "abi_audio.h"
#define K0_TO_PHYS(x) ((u32)(x) & 0x1FFFFFFF)
typedef s32 (*ALDMAprocL)(s32, s32, void *);
typedef struct { u32 start; u32 end; u32 count; } ALRawLoopL;
typedef struct {
    ALFilter filter;
    void *state;
    void *lstate;
    ALRawLoopL loop;
    void *table;
    s32 bookSize;
    ALDMAprocL dma;
    void *dmaState;
    s32 sample;
    s32 lastsam;
    s32 first;
    s32 memin;
} ALLoadFilterL;

INCLUDE_ASM("asm/nonmatchings/libultra/80091C60", alAdpcmPull);

INCLUDE_ASM("asm/nonmatchings/libultra/80091C60", alRaw16Pull);

INCLUDE_ASM("asm/nonmatchings/libultra/80091C60", alLoadParam);

Acmd *_decodeChunk(Acmd *ptr, ALLoadFilterL *f, s32 tsam, s32 nbytes, s16 outp, s16 inp, u32 flags) {
    s32 dramAlign, dramLoc;
    if (nbytes > 0) {
        dramLoc = (f->dma)(f->memin, nbytes, f->dmaState);
        dramAlign = dramLoc & 0x7;
        nbytes += dramAlign;
        aSetBuffer(ptr++, 0, inp, 0, nbytes + 8 - (nbytes & 0x7));
        aLoadBuffer(ptr++, dramLoc - dramAlign);
    } else {
        dramAlign = 0;
    }
    if (flags & 2) {
        aSetLoop(ptr++, K0_TO_PHYS(f->lstate));
    }
    aSetBuffer(ptr++, 0, inp + dramAlign, outp, tsam << 1);
    aADPCMdec(ptr++, flags, K0_TO_PHYS(f->state));
    f->first = 0;
    return ptr;
}
