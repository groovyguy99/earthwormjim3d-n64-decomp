#include "common.h"
#include "abi_audio.h"
#define K0_TO_PHYS(x) ((u32)(x) & 0x1FFFFFFF)
typedef s32 (*ALDMAprocL)(s32, s32, void *);
typedef struct {
    u32 start;
    u32 end;
    u32 count;
} ALRawLoopL;
typedef struct {
    u32 start;
    u32 end;
    u32 count;
    s16 state[16];
} ALADPCMloopL;
typedef struct {
    s32 order;
    s32 npredictors;
    s16 book[1];
} ALADPCMBookL;
typedef struct {
    u8 *base;
    s32 len;
    u8 type;
    u8 flags;
    void *loop;
    ALADPCMBookL *book;
} ALWaveTableL;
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

#define MIN(a, b) (((a) < (b)) ? (a) : (b))
Acmd *_decodeChunk(Acmd *ptr, ALLoadFilterL *f, s32 tsam, s32 nbytes, s16 outp, s16 inp, u32 flags);
Acmd *alAdpcmPull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    s16 inp;
    s32 tsam;
    s32 nframes;
    s32 nbytes;
    s32 overFlow;
    s32 startZero;
    s32 nOver;
    s32 nSam;
    s32 op;
    s32 nLeft;
    s32 bEnd;
    s32 decoded = 0;
    s32 looped = 0;
    ALLoadFilterL *f = (ALLoadFilterL *)filter;
    if (outCount == 0) {
        return ptr;
    }
    aLoadADPCM(ptr++, f->bookSize, K0_TO_PHYS(f->table->book->book));
    inp = 0;
    looped = (outCount + f->sample > f->loop.end) && (f->loop.count != 0);
    if (looped) {
        nSam = f->loop.end - f->sample;
    } else {
        nSam = outCount;
    }
    if (f->lastsam) {
        nLeft = 16 - f->lastsam;
    } else {
        nLeft = 0;
    }
    tsam = nSam - nLeft;
    if (tsam < 0) {
        tsam = 0;
    }
    nframes = (tsam + 15) >> 4;
    nbytes = nframes * 9;
    if (looped) {
        ptr = _decodeChunk(ptr, f, tsam, nbytes, *outp, inp, f->first);
        if (f->lastsam) {
            *outp += (f->lastsam << 1);
        } else {
            *outp += (16 << 1);
        }
        f->lastsam = f->loop.start & 0xF;
        f->memin = (s32)f->table->base + 9 * ((s32)(f->loop.start >> 4) + 1);
        f->sample = f->loop.start;
        bEnd = *outp;
        while (outCount > nSam) {
            op = (bEnd + ((nframes + 1) << 5)) & ~0x1F;
            bEnd += nSam << 1;
            outCount -= nSam;
            if ((f->loop.count != -1) && (f->loop.count != 0)) {
                f->loop.count--;
            }
            nSam = MIN(outCount, f->loop.end - f->loop.start);
            tsam = nSam - 16 + f->lastsam;
            if (tsam < 0) {
                tsam = 0;
            }
            nframes = (tsam + 15) >> 4;
            nbytes = nframes * 9;
            ptr = _decodeChunk(ptr, f, tsam, nbytes, op, inp, f->first | 2);
            aDMEMMove(ptr++, op + (f->lastsam << 1), bEnd, nSam << 1);
        }
        f->lastsam = (outCount + f->lastsam) & 0xF;
        f->sample += outCount;
        f->memin += 9 * nframes;
        return ptr;
    }
    overFlow = f->memin + nbytes - ((s32)f->table->base + f->table->len);
    if (overFlow < 0) {
        overFlow = 0;
    }
    nSam = nframes << 4;
    nOver = (overFlow / 9) << 4;
    if (nOver > nSam + nLeft) {
        nOver = nSam + nLeft;
    }
    nbytes -= overFlow;
    if ((nOver - (nOver & 0xF)) < outCount) {
        decoded = 1;
        ptr = _decodeChunk(ptr, f, nSam - nOver, nbytes, *outp, inp, f->first);
        if (f->lastsam) {
            *outp += (f->lastsam << 1);
        } else {
            *outp += (16 << 1);
        }
        f->lastsam = (outCount + f->lastsam) & 0xF;
        f->sample += outCount;
        f->memin += 9 * nframes;
    } else {
        f->lastsam = 0;
        f->memin += 9 * nframes;
    }
    if (nOver) {
        f->lastsam = 0;
        if (decoded) {
            startZero = (nLeft + nSam - nOver) << 1;
        } else {
            startZero = 0;
        }
        aClearBuffer(ptr++, startZero + *outp, nOver << 1);
    }
    return ptr;
}

Acmd *alRaw16Pull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    ALLoadFilterL *f = (ALLoadFilterL *)filter;
    s32 nbytes;
    s32 dramLoc;
    s32 dramAlign;
    s32 dmemAlign;
    s32 overFlow;
    s32 startZero;
    s32 nSam;
    s32 op;
    if (outCount == 0) {
        return ptr;
    }
    if ((outCount + f->sample > f->loop.end) && (f->loop.count)) {
        nSam = f->loop.end - f->sample;
        nbytes = nSam << 1;
        if (nSam > 0) {
            dramLoc = (f->dma)((s32)f->memin, nbytes, f->dmaState);
            dramAlign = dramLoc & 0x7;
            nbytes += dramAlign;
            aSetBuffer(ptr++, 0, *outp, 0, nbytes + 8 - (nbytes & 0x7));
            aLoadBuffer(ptr++, dramLoc - dramAlign);
        } else {
            dramAlign = 0;
        }
        *outp += dramAlign;
        f->memin = (s32)f->table->base + (f->loop.start << 1);
        f->sample = f->loop.start;
        op = *outp;
        while (outCount > nSam) {
            op += (nSam << 1);
            outCount -= nSam;
            if ((f->loop.count != -1) && (f->loop.count != 0)) {
                f->loop.count--;
            }
            nSam = MIN(outCount, f->loop.end - f->loop.start);
            nbytes = nSam << 1;
            dramLoc = (f->dma)((s32)f->memin, nbytes, f->dmaState);
            dramAlign = dramLoc & 0x7;
            nbytes += dramAlign;
            if ((op & 0x7) != 0) {
                dmemAlign = 8 - (op & 0x7);
            } else {
                dmemAlign = 0;
            }
            aSetBuffer(ptr++, 0, op + dmemAlign, 0, nbytes + 8 - (nbytes & 0x7));
            aLoadBuffer(ptr++, dramLoc - dramAlign);
            if (dramAlign || dmemAlign) {
                aDMEMMove(ptr++, op + dramAlign + dmemAlign, op, nSam << 1);
            }
        }
        f->sample += outCount;
        f->memin += (outCount << 1);
        return ptr;
    } else {
        nbytes = outCount << 1;
        overFlow = f->memin + nbytes - ((s32)f->table->base + f->table->len);
        if (overFlow < 0) {
            overFlow = 0;
        }
        if (overFlow > nbytes) {
            overFlow = nbytes;
        }
        if (overFlow < nbytes) {
            if (outCount > 0) {
                nbytes -= overFlow;
                dramLoc = (f->dma)((s32)f->memin, nbytes, f->dmaState);
                dramAlign = dramLoc & 0x7;
                nbytes += dramAlign;
                aSetBuffer(ptr++, 0, *outp, 0, nbytes + 8 - (nbytes & 0x7));
                aLoadBuffer(ptr++, dramLoc - dramAlign);
            } else {
                dramAlign = 0;
            }
            *outp += dramAlign;
            f->sample += outCount;
            f->memin += outCount << 1;
        } else {
            f->memin += outCount << 1;
        }
        if (overFlow) {
            startZero = (outCount << 1) - overFlow;
            if (startZero < 0) {
                startZero = 0;
            }
            aClearBuffer(ptr++, startZero + *outp, overFlow);
        }
    }
    return ptr;
}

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
