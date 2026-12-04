#include "common.h"
#include "abi_audio.h"

#include "m2c_macros.h"

void _collectPVoices();

extern f64 D_800C3D80;
extern f64 D_800C3D88;

s32 _timeToSamplesNoRound();
s32 __nextSampleTime();
extern f64 D_800C3D70;
extern f64 D_800C3D78;
M2C_UNK alResampleNew(M2C_UNK *, s32);              /* extern */
M2C_UNK alLoadNew(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK alEnvmixerNew(M2C_UNK *, s32);              /* extern */
M2C_UNK alSaveNew(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK alAuxBusNew(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK alMainBusNew(M2C_UNK *);                   /* extern */
M2C_UNK alLoadParam(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK alAuxBusParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alEnvmixerParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alMainBusParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alResampleParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alSaveParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alLink(M2C_UNK *, void *);           /* extern */
M2C_UNK alUnlink(M2C_UNK *);                   /* extern */
M2C_UNK *alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK alSynAllocFX(void *, M2C_UNK, void *, s32); /* extern */
extern void **D_800AF810;

INCLUDE_ASM("asm/nonmatchings/libultra/80094760", alSynNew);

#define MIN(a, b) (((a) < (b)) ? (a) : (b))
typedef struct ALPlayerL { struct ALPlayerL *next; void *clientData; s32 (*handler)(void *); s32 callTime; s32 samplesLeft; } ALPlayerL;
typedef struct {
    ALPlayerL *head;
    u8 pad04[0x18];
    s32 paramSamples;
    s32 curSamples;
    u8 pad24[0x14];
    ALFilter *outputFilter;
    u8 pad3C[0xC];
    s32 maxOutSamples;
} ALSynthL;
Acmd *alAudioFrame(Acmd *cmdList, s32 *cmdLen, s16 *outBuf, s32 outLen) {
    ALPlayerL *client;
    ALFilter *output;
    ALSynthL *drvr = (ALSynthL *)D_800AF810;
    s16 tmp = 0;
    Acmd *cmdlEnd = cmdList;
    Acmd *cmdPtr;
    s32 nOut;
    s16 *lOutBuf = outBuf;
    if (drvr->head == 0) {
        *cmdLen = 0;
        return cmdList;
    }
    for (drvr->paramSamples = __nextSampleTime(drvr, (void *)&client);
         drvr->paramSamples - drvr->curSamples < outLen;
         drvr->paramSamples = __nextSampleTime(drvr, (void *)&client)) {
        drvr->paramSamples &= ~0xF;
        client->samplesLeft += _timeToSamplesNoRound(drvr, (*client->handler)(client));
    }
    drvr->paramSamples &= ~0xF;
    while (outLen > 0) {
        nOut = MIN(drvr->maxOutSamples, outLen);
        cmdPtr = cmdlEnd;
        aSegment(cmdPtr++, 0, 0);
        output = drvr->outputFilter;
        (*output->setParam)(output, 6, lOutBuf);
        cmdlEnd = (*output->handler)(output, &tmp, nOut, drvr->curSamples, cmdPtr);
        outLen -= nOut;
        lOutBuf += nOut << 1;
        drvr->curSamples += nOut;
    }
    *cmdLen = (s32)(cmdlEnd - cmdList);
    _collectPVoices(drvr);
    return cmdlEnd;
}

M2C_UNK *__allocParam(void) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;

    temp_v0 = M2C_FIELD(D_800AF810, M2C_UNK **, 0x2C);
    var_v1 = NULL;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0;
        M2C_FIELD(D_800AF810, M2C_UNK **, 0x2C) = (M2C_UNK *) *var_v1;
        *var_v1 = NULL;
    }
    return var_v1;
}

void __freeParam(s32 *arg0) {
    u8 *p = (u8 *)D_800AF810;
    *arg0 = *(s32 *)(p + 0x2C);
    *(s32 **)(p + 0x2C) = arg0;
}

void _collectPVoices(u8 *arg0) {
    void *p = *(void **)(arg0 + 0x14);
    while (p != NULL) {
        alUnlink(p);
        alLink(p, arg0 + 4);
        p = *(void **)(arg0 + 0x14);
    }
}

void _freePVoice(s32 arg0, M2C_UNK *arg1) {
    alUnlink(arg1);
    alLink(arg1, arg0 + 0x14);
}

__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3D70\n"
    "D_800C3D70:\n"
    ".double 1000000\n"
    ".align 3\n"
    ".globl D_800C3D78\n"
    "D_800C3D78:\n"
    ".double 0.5\n"
    ".section .text\n"
);

s32 _timeToSamplesNoRound(s32 *arg0, s32 arg1) {
    return (s32)(f32)(((f64)((f32)arg1 * (f32)arg0[0x44 / 4]) / D_800C3D70) + D_800C3D78);
}

__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3D80\n"
    "D_800C3D80:\n"
    ".double 1000000\n"
    ".align 3\n"
    ".globl D_800C3D88\n"
    "D_800C3D88:\n"
    ".double 0.5\n"
    ".section .text\n"
);

s32 _timeToSamples(s32 *arg0, s32 arg1) {
    return (s32)(f32)(((f64)((f32)arg1 * (f32)arg0[0x44 / 4]) / D_800C3D80) + D_800C3D88) & ~0xF;
}

s32 __nextSampleTime(void **arg0, void **arg1) {
    s32 var_a3;
    void *var_a2;

    *arg1 = NULL;
    var_a2 = M2C_FIELD(arg0, void **, 0);
    var_a3 = 0x7FFFFFFF;
    if (var_a2 != NULL) {
        do {
            if ((M2C_FIELD(var_a2, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x20)) < var_a3) {
                *arg1 = var_a2;
                var_a3 = M2C_FIELD(var_a2, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x20);
            }
            var_a2 = M2C_FIELD(var_a2, void **, 0);
        } while (var_a2 != NULL);
    }
    return M2C_FIELD(*arg1, s32 *, 0x10);
}

asm(".balign 16");
