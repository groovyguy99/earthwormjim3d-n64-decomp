#include "common.h"
#include "abi_audio.h"

Acmd *alAuxBusPull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    ALAuxBus *m = (ALAuxBus *)filter;
    ALFilter **sources = m->sources;
    s32 i;
    aClearBuffer(ptr++, AL_AUX_L_OUT, outCount << 1);
    aClearBuffer(ptr++, AL_AUX_R_OUT, outCount << 1);
    for (i = 0; i < m->sourceCount; i++) {
        ptr = (sources[i]->handler)(sources[i], outp, outCount, sampleOffset, ptr);
    }
    return ptr;
}

s32 alAuxBusParam(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *buf = (s32 *)arg0[7];
    if (arg1 == 2) {
        buf[arg0[5]++] = arg2;
    }
    return 0;
}
