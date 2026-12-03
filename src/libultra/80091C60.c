#include "common.h"
#include "abi_audio.h"
#define K0_TO_PHYS(x) ((u32)(x) & 0x1FFFFFFF)
typedef s32 (*ALDMAprocL)(s32, s32, void *);
typedef struct { u32 start; u32 end; u32 count; } ALRawLoopL;
typedef struct { u32 start; u32 end; u32 count; s16 state[16]; } ALADPCMloopL;
typedef struct { s32 order; s32 npredictors; s16 book[1]; } ALADPCMBookL;
typedef struct { u8 *base; s32 len; u8 type; u8 flags; void *loop; ALADPCMBookL *book; } ALWaveTableL;
typedef struct {
    ALFilter filter;
    void *state;
    void *lstate;
    ALRawLoopL loop;
    ALWaveTableL *table;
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

extern Acmd *alAdpcmPull();
extern Acmd *alRaw16Pull();
extern void alCopy(void *, void *, s32);
void alLoadParam(void *filter, s32 paramID, void *param) {
    ALLoadFilterL *a = (ALLoadFilterL *)filter;
    ALFilter *f = (ALFilter *)filter;
    switch (paramID) {
    case 5:
        a->table = (ALWaveTableL *)param;
        a->memin = (s32)a->table->base;
        a->sample = 0;
        switch (a->table->type) {
        case 0:
            f->handler = alAdpcmPull;
            a->table->len = 9 * (a->table->len / 9);
            a->bookSize = 2 * a->table->book->order * a->table->book->npredictors * 8;
            if (a->table->loop) {
                a->loop.start = ((ALADPCMloopL *)a->table->loop)->start;
                a->loop.end = ((ALADPCMloopL *)a->table->loop)->end;
                a->loop.count = ((ALADPCMloopL *)a->table->loop)->count;
                alCopy(((ALADPCMloopL *)a->table->loop)->state, a->lstate, 0x20);
            } else {
                a->loop.start = a->loop.end = a->loop.count = 0;
            }
            break;
        case 1:
            f->handler = alRaw16Pull;
            if (a->table->loop) {
                a->loop.start = ((ALRawLoopL *)a->table->loop)->start;
                a->loop.end = ((ALRawLoopL *)a->table->loop)->end;
                a->loop.count = ((ALRawLoopL *)a->table->loop)->count;
            } else {
                a->loop.start = a->loop.end = a->loop.count = 0;
            }
            break;
        default:
            break;
        }
        break;
    case 4:
        a->lastsam = 0;
        a->first = 1;
        a->sample = 0;
        if (a->table) {
            a->memin = (s32)a->table->base;
            if (a->table->type == 0) {
                if (a->table->loop) {
                    a->loop.count = ((ALADPCMloopL *)a->table->loop)->count;
                }
            } else if (a->table->type == 1) {
                if (a->table->loop) {
                    a->loop.count = ((ALRawLoopL *)a->table->loop)->count;
                }
            }
        }
        break;
    default:
        break;
    }

}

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
