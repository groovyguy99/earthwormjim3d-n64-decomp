#include "common.h"

M2C_UNK alResampleNew(M2C_UNK *, s32);              /* extern */
M2C_UNK alLoadNew(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK alEnvmixerNew(M2C_UNK *, s32);              /* extern */
M2C_UNK alSaveNew(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK alAuxBusNew(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK alMainBusNew(M2C_UNK *);                   /* extern */
M2C_UNK alAuxBusPull(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK alAuxBusParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alEnvmixerParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alMainBusParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alLoadParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alResampleParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alLink(M2C_UNK *, void *);           /* extern */
M2C_UNK alUnlink(M2C_UNK *);                   /* extern */
M2C_UNK *alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK alSynAllocFX(void *, M2C_UNK, void *, s32); /* extern */
void _freePVoice(void **arg0);                    /* static */
s32 _timeToSamplesNoRound(void **arg0, s32 arg1);           /* static */
s32 __nextSampleTime(void **arg0, void **arg1, void *); /* static */
extern void **D_800AF810;

void alSynNew(void *arg0, void *arg1) {
    M2C_UNK *temp_s0;
    M2C_UNK *temp_s0_2;
    M2C_UNK *temp_s1;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;
    M2C_UNK *temp_v0_3;
    M2C_UNK *var_s2;
    M2C_UNK *var_v1;
    s32 temp_s6;
    s32 var_s3;
    s32 var_s3_2;

    temp_s6 = M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x48) = 0xA0;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    temp_v0 = alHeapDBAlloc(0, 0, temp_s6, 1, 0x1C);
    alMainBusNew(temp_v0);
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = temp_v0;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = alHeapDBAlloc(0, 0, temp_s6, 1, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    alSaveNew(M2C_FIELD(arg0, M2C_UNK **, 0x34), alHeapDBAlloc(0, 0, temp_s6, M2C_FIELD(arg1, s32 *, 4), 4), M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = alHeapDBAlloc(0, 0, temp_s6, 1, 0x20);
    alAuxBusNew(M2C_FIELD(arg0, M2C_UNK **, 0x30), alHeapDBAlloc(0, 0, temp_s6, M2C_FIELD(arg1, s32 *, 4), 4), M2C_FIELD(arg1, s32 *, 4));
    if (M2C_FIELD(arg1, u8 *, 0x1C) != 0) {
        alSynAllocFX(arg0, 0, arg1, temp_s6);
    } else {
        alMainBusParam(M2C_FIELD(arg0, M2C_UNK **, 0x30), 2, M2C_FIELD(arg0, M2C_UNK **, 0x34));
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_v0_2 = alHeapDBAlloc(0, 0, temp_s6, M2C_FIELD(arg1, s32 *, 4), 0xDC);
    var_s3 = 0;
    if (M2C_FIELD(arg1, s32 *, 4) > 0) {
        var_s2 = temp_v0_2;
        do {
            alLink(var_s2, arg0 + 4);
            M2C_FIELD(var_s2, s32 *, 8) = 0;
            temp_s0 = var_s2 + 0x10;
            alLoadNew(temp_s0, M2C_FIELD(arg0, s32 *, 0x24), temp_s6);
            alAuxBusPull(temp_s0, 1, 0);
            temp_s1 = var_s2 + 0x58;
            alEnvmixerNew(temp_s1, temp_s6);
            alLoadParam(temp_s1, 1, temp_s0);
            temp_s0_2 = var_s2 + 0x8C;
            alResampleNew(temp_s0_2, temp_s6);
            alEnvmixerParam(temp_s0_2, 1, temp_s1);
            alAuxBusParam(M2C_FIELD(arg0, M2C_UNK **, 0x34), 2, temp_s0_2);
            M2C_FIELD(var_s2, M2C_UNK **, 0xC) = temp_s0_2;
            var_s3 += 1;
            var_s2 += 0xDC;
        } while (var_s3 < M2C_FIELD(arg1, s32 *, 4));
    }
    alResampleParam(temp_v0, 1, M2C_FIELD(arg0, M2C_UNK **, 0x30));
    temp_v0_3 = alHeapDBAlloc(0, 0, temp_s6, M2C_FIELD(arg1, s32 *, 8), 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = NULL;
    var_s3_2 = 0;
    if (M2C_FIELD(arg1, s32 *, 8) > 0) {
        var_v1 = temp_v0_3;
        do {
            *var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
            M2C_FIELD(arg0, M2C_UNK **, 0x2C) = var_v1;
            var_s3_2 += 1;
            var_v1 += 0x1C;
        } while (var_s3_2 < M2C_FIELD(arg1, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0x28) = temp_s6;
}

void *alAudioFrame(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    void *sp18;
    s16 sp1C;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s3;
    s32 var_s5;
    void **temp_s2;
    void *temp_s0;
    void *var_s4;

    temp_s2 = D_800AF810;
    var_s3 = arg3;
    var_s4 = arg0;
    var_s5 = arg2;
    sp1C = 0;
    if (M2C_FIELD(temp_s2, void **, 0) == NULL) {
        *arg1 = 0;
    } else {
        temp_v0 = __nextSampleTime(temp_s2, &sp18);
        M2C_FIELD(temp_s2, s32 *, 0x1C) = temp_v0;
        if ((temp_v0 - M2C_FIELD(temp_s2, s32 *, 0x20)) < var_s3) {
            do {
                M2C_FIELD(temp_s2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_s2, s32 *, 0x1C) & ~0xF);
                M2C_FIELD(sp18, s32 *, 0x10) = (s32) (M2C_FIELD(sp18, s32 *, 0x10) + _timeToSamplesNoRound(temp_s2, M2C_FIELD(sp18, s32 (**)(void *), 8)(sp18)));
                temp_v0_2 = __nextSampleTime(temp_s2, &sp18, sp18);
                M2C_FIELD(temp_s2, s32 *, 0x1C) = temp_v0_2;
            } while ((temp_v0_2 - M2C_FIELD(temp_s2, s32 *, 0x20)) < var_s3);
        }
        M2C_FIELD(temp_s2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_s2, s32 *, 0x1C) & ~0xF);
        if (var_s3 > 0) {
            do {
                var_s1 = M2C_FIELD(temp_s2, s32 *, 0x48);
                if (var_s3 < var_s1) {
                    var_s1 = var_s3;
                }
                M2C_FIELD(var_s4, s32 *, 0) = 0x07000000;
                M2C_FIELD(var_s4, s32 *, 4) = 0;
                temp_s0 = M2C_FIELD(temp_s2, void **, 0x38);
                var_s3 -= var_s1;
                M2C_FIELD(temp_s0, M2C_UNK (**)(void *, M2C_UNK, s32), 8)(temp_s0, 6, var_s5);
                var_s4 = M2C_FIELD(temp_s0, void *(**)(void *, s16 *, s32, s32, void *), 4)(temp_s0, &sp1C, var_s1, M2C_FIELD(temp_s2, s32 *, 0x20), var_s4 + 8);
                var_s5 += var_s1 * 4;
                M2C_FIELD(temp_s2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_s2, s32 *, 0x20) + var_s1);
            } while (var_s3 > 0);
        }
        *arg1 = (s32) (var_s4 - arg0) >> 3;
        _freePVoice(temp_s2);
    }
    return var_s4;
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

void __freeParam(M2C_UNK *arg0) {
    *arg0 = M2C_FIELD(D_800AF810, M2C_UNK **, 0x2C);
    M2C_FIELD(D_800AF810, M2C_UNK **, 0x2C) = arg0;
}

void _freePVoice(void **arg0) {
    if (M2C_FIELD(arg0, M2C_UNK **, 0x14) != NULL) {
        do {
            alUnlink(M2C_FIELD(arg0, M2C_UNK **, 0x14));
            alLink(M2C_FIELD(arg0, M2C_UNK **, 0x14), arg0 + 4);
        } while (M2C_FIELD(arg0, M2C_UNK **, 0x14) != NULL);
    }
}

void _collectPVoices(s32 arg0, M2C_UNK *arg1) {
    alUnlink(arg1);
    alLink(arg1, arg0 + 0x14);
}

s32 _timeToSamplesNoRound(void **arg0, s32 arg1) {
    return (s32) (f32) (((f64) ((f32) arg1 * (f32) M2C_FIELD(arg0, s32 *, 0x44)) / 1000000.0) + 0.5);
}

s32 _timeToSamples(void *arg0, s32 arg1) {
    return (s32) (f32) (((f64) ((f32) arg1 * (f32) M2C_FIELD(arg0, s32 *, 0x44)) / 1000000.0) + 0.5) & ~0xF;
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
