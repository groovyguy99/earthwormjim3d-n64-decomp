#include "common.h"

#include "m2c_macros.h"
#include "abi_audio.h"
s32 osVirtualToPhysical(s32);                       /* extern */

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

s32 alMainBusParam(void *arg0, s32 arg1, s32 arg2)
{
  s32 new_var;
  s32 temp_v0;
  new_var = *((s32 *) (((s8 *) arg0) + 0x1C));
  if (arg1 == 2)
  {
    temp_v0 = *((s32 *) (((s8 *) arg0) + 0x14));
    *((s32 *) (((s8 *) arg0) + 0x14)) = (s32) (temp_v0 + 1);
    *((s32 *) ((temp_v0 * 4) + new_var)) = arg2;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80093550", alResamplePull);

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
s32 alLoadParam(void *filter, s32 paramID, void *param) {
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
