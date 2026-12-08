#include "common.h"

#include "m2c_macros.h"

s32 amFxMaxLength(); /* static */

s32 amFxMaxSections(); /* static */

void amFxNew(void *arg0, void *arg1, s32 arg2); /* static */

s32 amFxInit(void *arg0, s16 arg1, void *arg2, s32 arg3);              /* static */
M2C_UNK init_lpfilter(s16 *, void *, s32);                             /* extern */
M2C_UNK alEnvmixerNew(M2C_UNK *, s32);                                 /* extern */
M2C_UNK alLoadNew(M2C_UNK *, s32, s32);                                /* extern */
M2C_UNK alResampleNew(M2C_UNK *, s32);                                 /* extern */
M2C_UNK alAuxBusNew(M2C_UNK *, M2C_UNK *, s32);                        /* extern */
M2C_UNK alMainBusNew(M2C_UNK *, M2C_UNK *, s32);                       /* extern */
M2C_UNK alSaveNew(M2C_UNK *);                                          /* extern */
M2C_UNK alLoadParam(M2C_UNK *, M2C_UNK, M2C_UNK);                      /* extern */
M2C_UNK alAuxBusParam(M2C_UNK *, M2C_UNK, M2C_UNK *);                  /* extern */
M2C_UNK alEnvmixerParam(M2C_UNK *, M2C_UNK, M2C_UNK *);                /* extern */
M2C_UNK alFilterNew(M2C_UNK, M2C_UNK (*)(s32, M2C_UNK, s32), M2C_UNK); /* extern */
M2C_UNK alMainBusParam(M2C_UNK *, M2C_UNK, M2C_UNK *);                 /* extern */
M2C_UNK alResampleParam(M2C_UNK *, M2C_UNK, M2C_UNK *);                /* extern */
M2C_UNK alFxParam(s32, M2C_UNK, s32);                                  /* extern */
M2C_UNK alSaveParam(M2C_UNK *, M2C_UNK, M2C_UNK *);                    /* extern */
M2C_UNK alLink(M2C_UNK *, void *);                                     /* extern */
M2C_UNK *alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, s32, s32);               /* extern */
void amSynNew(void *arg0, void *arg1);                                 /* static */
void amFxSetType(s32 *arg0);                                           /* static */
void amSynGetCount(void *arg0);                                        /* static */
extern M2C_UNK D_800AF358;
extern s32 D_800AF4E0;
extern s32 *D_800AF4E4;
extern void *D_800AF810;
extern void *D_800E9A9C;
extern M2C_UNK *D_800E9AAC;
extern M2C_UNK *D_800E9AB0;
extern M2C_UNK *D_800E9AB4;
extern M2C_UNK *D_800E9AB8;
extern M2C_UNK *D_800E9ABC;
extern M2C_UNK *D_800E9AC0;
extern M2C_UNK alFxPull;
extern M2C_UNK alFxParamHdl;

void amSynInit(void *arg0, void *arg1) {
    if (D_800AF810 == NULL) {
        D_800AF810 = arg0;
        amSynGetCount(arg1);
        D_800E9A9C = D_800AF810;
        amSynNew(D_800AF810, arg1);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/8008F6B0", amSynNew);

s32 amFxInit(void *arg0, s16 arg1, void *arg2, s32 arg3) {
    s32 temp_a2;
    s32 temp_s0;

    temp_s0 = arg1 * 0x4C;
    amFxNew(M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20, arg2, arg3);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x34) + temp_s0;
    alFxParam(temp_a2 + 0x20, 1, temp_a2);
    alMainBusParam(M2C_FIELD(arg0, M2C_UNK **, 0x30), 2, M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20);
    return M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20;
}

void amFxNew(void *arg0, void *arg1, s32 arg2) {
    ((void (*)(void *, s32, void *, s32))alFilterNew)(arg0, 0, &alFxParam, 5);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &alFxPull;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &alFxParamHdl;
    D_800E9AAC = alHeapDBAlloc(0, 0, arg2, amFxMaxSections(), 0x28);
    D_800E9AB0 = alHeapDBAlloc(0, 0, arg2, amFxMaxLength(), 2);
    D_800E9AB4 = alHeapDBAlloc(0, 0, arg2, 1, 0x34);
    D_800E9AB8 = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    D_800E9ABC = alHeapDBAlloc(0, 0, arg2, 1, 0x30);
    D_800E9AC0 = alHeapDBAlloc(0, 0, arg2, 1, 8);
    amFxSetType(M2C_FIELD(arg1, s32 **, 0x20));
}

INCLUDE_ASM("asm/nonmatchings/libultra/8008F6B0", amFxSetType);

void amSynGetCount(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1C) = 6;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_800AF358;
}

s32 amFxMaxSections(void) {
    s32 m = 0;
    s32 i;
    for (i = 0; ((s32 **)&D_800AF4E4)[i] != NULL; i++) {
        if (m < *((s32 **)&D_800AF4E4)[i]) {
            m = *((s32 **)&D_800AF4E4)[i];
        }
    }
    return m;
}

s32 amFxMaxLength(void) {
    s32 m = 0;
    s32 i;
    for (i = 0; ((s32 **)&D_800AF4E4)[i] != NULL; i++) {
        if (m < ((s32 **)&D_800AF4E4)[i][1]) {
            m = ((s32 **)&D_800AF4E4)[i][1];
        }
    }
    return m;
}

s32 amFxChange(s32 arg0) {
    s32 t;
    if (arg0 >= D_800AF4E0) {
        return 1;
    }
    amFxSetType((&D_800AF4E4)[arg0]);
    t = M2C_FIELD(D_800E9A9C, s32 *, 0x34);
    alFxParam(t + 0x20, 1, t);
    return 0;
}
