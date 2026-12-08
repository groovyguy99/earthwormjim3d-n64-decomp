#include "common.h"

#include "m2c_macros.h"
#include "abi_audio.h"
s32 osVirtualToPhysical(s32); /* extern */

Acmd *alMainBusPull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    ALMainBus *m = (ALMainBus *)filter;
    ALFilter **sources = m->sources;
    s32 i;
    aClearBuffer(ptr++, AL_MAIN_L_OUT, outCount << 1);
    aClearBuffer(ptr++, AL_MAIN_R_OUT, outCount << 1);
    for (i = 0; i < m->sourceCount; i++) {
        ptr = (sources[i]->handler)(sources[i], outp, outCount, sampleOffset, ptr);
        aSetBuffer(ptr++, 0, 0, 0, outCount << 1);
        aMix(ptr++, 0, 0x7fff, AL_AUX_L_OUT, AL_MAIN_L_OUT);
        aMix(ptr++, 0, 0x7fff, AL_AUX_R_OUT, AL_MAIN_R_OUT);
    }
    return ptr;
}

s32 alMainBusParam(void *arg0, s32 arg1, s32 arg2) {
    s32 new_var;
    s32 temp_v0;
    new_var = *((s32 *)(((s8 *)arg0) + 0x1C));
    if (arg1 == 2) {
        temp_v0 = *((s32 *)(((s8 *)arg0) + 0x14));
        *((s32 *)(((s8 *)arg0) + 0x14)) = (s32)(temp_v0 + 1);
        *((s32 *)((temp_v0 * 4) + new_var)) = arg2;
    }
    return 0;
}

// clang-format off
__asm__(
    ".section .rodata
"
    ".align 3
.globl D_800C3CF0
D_800C3CF0:
.double 1.99995999999999996
"
    ".section .text
"
);
// clang-format on

typedef struct {
    ALFilter filter;
    void *state;
    f32 ratio;
    s32 upitch;
    f32 delta;
    s32 first;
} ALResamplerL;
extern const f64 D_800C3CF0;
Acmd *alResamplePull(void *filter, s16 *outp, s32 outCnt, s32 sampleOffset, Acmd *p) {
    ALResamplerL *f = (ALResamplerL *)filter;
    Acmd *ptr = p;
    s16 inp;
    s32 inCount;
    ALFilter *source = f->filter.source;
    s32 incr;
    f32 finCount;
    inp = 0x140;
    if (!outCnt) {
        return ptr;
    }
    if (f->upitch) {
        ptr = (*source->handler)(source, &inp, outCnt, sampleOffset, p);
        aDMEMMove(ptr++, inp, *outp, outCnt << 1);
    } else {
        if (f->ratio > D_800C3CF0) {
            f->ratio = 1.99996f;
        }
        f->ratio = (s32)(f->ratio * 32768.0f);
        f->ratio = f->ratio / 32768.0f;
        finCount = f->delta + (f->ratio * (f32)outCnt);
        inCount = (s32)finCount;
        f->delta = finCount - (f32)inCount;
        ptr = (*source->handler)(source, &inp, inCount, sampleOffset, p);
        incr = (s32)(f->ratio * 32768.0f);
        aSetBuffer(ptr++, 0, inp, *outp, outCnt << 1);
        aResample(ptr++, f->first, incr, osVirtualToPhysical(f->state));
        f->first = 0;
    }
    return ptr;
}

typedef struct {
    ALFilter filter;
    u8 pad14[4];
    void *table;
    s32 x1C;
    s32 lastsam;
    s32 first;
    u8 pad28[8];
    s32 motion;
} ALLoadFilterL;
s32 alResampleParam(void *filter, s32 paramID, void *param) {
    ALLoadFilterL *a = (ALLoadFilterL *)filter;
    ALFilter *f = (ALFilter *)filter;
    switch (paramID) {
        case 1:
            f->source = (ALFilter *)param;
            break;
        case 4:
            a->lastsam = 0;
            a->first = 1;
            a->motion = 0;
            a->x1C = 0;
            if (f->source) {
                (*f->source->setParam)(f->source, 4, 0);
            }
            break;
        case 9:
            a->motion = 1;
            if (f->source) {
                (*f->source->setParam)(f->source, 9, 0);
            }
            break;
        case 7:
            a->table = param;
            break;
        case 8:
            a->x1C = 1;
            break;
        default:
            if (f->source) {
                (*f->source->setParam)(f->source, paramID, param);
            }
            break;
    }
    return 0;
}
