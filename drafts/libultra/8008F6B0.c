#include "common.h"

M2C_UNK init_lpfilter(s16 *, void *, s32);          /* extern */
M2C_UNK alResampleNew(M2C_UNK *, s32);              /* extern */
M2C_UNK alLoadNew(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK alEnvmixerNew(M2C_UNK *, s32);              /* extern */
M2C_UNK alSaveNew(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK alAuxBusNew(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK alMainBusNew(M2C_UNK *);                   /* extern */
M2C_UNK alAuxBusPull(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK alAuxBusParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alEnvmixerParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alFilterNew(M2C_UNK, M2C_UNK (*)(s32, M2C_UNK, s32), M2C_UNK); /* extern */
M2C_UNK alMainBusParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alLoadParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alSaveParam(s32, M2C_UNK, s32);           /* extern */
M2C_UNK alResampleParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alLink(M2C_UNK *, void *);           /* extern */
M2C_UNK *alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
void func_8008F70C(void *arg0, void *arg1);         /* static */
s32 func_8008F9DC(void *arg0, s16 arg1, void *arg2, s32 arg3); /* static */
void func_8008FA74(void *arg0, void *arg1, s32 arg2); /* static */
void func_8008FBCC(s32 *arg0);                      /* static */
void func_8008FEB8(void *arg0);                     /* static */
s32 func_8008FED0();                                /* static */
s32 func_8008FF14();                                /* static */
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
extern M2C_UNK alAdpcmPull;
extern M2C_UNK alFxParamHdl;

void func_8008F6B0(void *arg0, void *arg1) {
    if (D_800AF810 == NULL) {
        D_800AF810 = arg0;
        func_8008FEB8(arg1);
        D_800E9A9C = D_800AF810;
        func_8008F70C(D_800AF810, arg1);
    }
}

void func_8008F70C(void *arg0, void *arg1) {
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
        func_8008F9DC(arg0, 0, arg1, temp_s6);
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

s32 func_8008F9DC(void *arg0, s16 arg1, void *arg2, s32 arg3) {
    s32 temp_a2;
    s32 temp_s0;

    temp_s0 = arg1 * 0x4C;
    func_8008FA74(M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20, arg2, arg3);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x34) + temp_s0;
    alSaveParam(temp_a2 + 0x20, 1, temp_a2);
    alMainBusParam(M2C_FIELD(arg0, M2C_UNK **, 0x30), 2, M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20);
    return M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20;
}

void func_8008FA74(void *arg0, void *arg1, s32 arg2) {
    alFilterNew(0, alSaveParam, 5);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &alAdpcmPull;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &alFxParamHdl;
    D_800E9AAC = alHeapDBAlloc(0, 0, arg2, func_8008FED0(), 0x28);
    D_800E9AB0 = alHeapDBAlloc(0, 0, arg2, func_8008FF14(), 2);
    D_800E9AB4 = alHeapDBAlloc(0, 0, arg2, 1, 0x34);
    D_800E9AB8 = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    D_800E9ABC = alHeapDBAlloc(0, 0, arg2, 1, 0x30);
    D_800E9AC0 = alHeapDBAlloc(0, 0, arg2, 1, 8);
    func_8008FBCC(M2C_FIELD(arg1, s32 **, 0x20));
}

void func_8008FBCC(s32 *arg0) {
    f64 var_ft0;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_v0;
    void *temp_a1;
    void *temp_s3;
    void *temp_v1;

    temp_v1 = M2C_FIELD(D_800E9A9C, void **, 0x34);
    M2C_FIELD(temp_v1, s8 *, 0x44) = (s8) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(temp_v1, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 4);
    var_s0 = 2;
    M2C_FIELD(temp_v1, M2C_UNK **, 0x40) = (M2C_UNK *) D_800E9AAC;
    var_s2 = 0;
    temp_s3 = temp_v1 + 0x20;
    M2C_FIELD(temp_v1, M2C_UNK **, 0x34) = (M2C_UNK *) D_800E9AB0;
    M2C_FIELD(temp_v1, M2C_UNK **, 0x38) = (M2C_UNK *) D_800E9AB0;
    if (M2C_FIELD(temp_v1, s32 *, 0x3C) != 0) {
        do {
            *(((var_s2 & 0xFFFF) * 2) + M2C_FIELD(temp_s3, s32 *, 0x14)) = 0;
            var_s2 += 1;
        } while ((u32) (var_s2 & 0xFFFF) < (u32) M2C_FIELD(temp_s3, u32 *, 0x1C));
    }
    var_s2_2 = 0;
    if (M2C_FIELD(temp_s3, u8 *, 0x24) != 0) {
        var_v0 = 0 & 0xFFFF;
        do {
            temp_a2 = var_s0 + 1;
            temp_a1 = M2C_FIELD(temp_s3, s32 *, 0x20) + (var_v0 * 0x28);
            M2C_FIELD(temp_a1, s32 *, 0) = (s32) *(((var_s0 & 0xFFFF) * 4) + arg0);
            M2C_FIELD(temp_a1, s32 *, 4) = (s32) *(((temp_a2 & 0xFFFF) * 4) + arg0);
            M2C_FIELD(temp_a1, s16 *, 0xA) = (s16) *((((temp_a2 + 1) & 0xFFFF) * 4) + arg0);
            M2C_FIELD(temp_a1, s16 *, 8) = (s16) *((((temp_a2 + 2) & 0xFFFF) * 4) + arg0);
            temp_s0 = temp_a2 + 4;
            M2C_FIELD(temp_a1, s16 *, 0xC) = (s16) *((((temp_a2 + 3) & 0xFFFF) * 4) + arg0);
            if (*(((temp_s0 & 0xFFFF) * 4) + arg0) != 0) {
                var_s0_2 = temp_a2 + 6;
                temp_a0 = M2C_FIELD(temp_a1, s32 *, 4) - M2C_FIELD(temp_a1, s32 *, 0);
                var_ft0 = (f64) temp_a0;
                M2C_FIELD(temp_a1, f32 *, 0x10) = (f32) ((2.0 * (f64) ((f32) *(((temp_s0 & 0xFFFF) * 4) + arg0) / 1000.0f)) / (f64) M2C_FIELD(D_800E9A9C, s32 *, 0x44));
                if (temp_a0 < 0) {
                    var_ft0 += 4294967296.0;
                }
                M2C_FIELD(temp_a1, s32 *, 0x18) = 0;
                M2C_FIELD(temp_a1, f32 *, 0x14) = 1.0f;
                M2C_FIELD(temp_a1, f32 *, 0x1C) = (f32) (((f64) (f32) *((((temp_a2 + 5) & 0xFFFF) * 4) + arg0) / 173123.404906676) * var_ft0);
                M2C_FIELD(temp_a1, M2C_UNK **, 0x24) = (M2C_UNK *) M2C_FIELD(&D_800E9AB4, M2C_UNK **, 0);
                M2C_FIELD(M2C_FIELD(&D_800E9AB4, M2C_UNK **, 0), s32 *, 0x14) = (s32) M2C_FIELD(&D_800E9AB4, s32 *, 4);
                M2C_FIELD(M2C_FIELD(temp_a1, M2C_UNK **, 0x24), s32 *, 0x20) = 0;
                M2C_FIELD(M2C_FIELD(temp_a1, M2C_UNK **, 0x24), s32 *, 0x24) = 1;
            } else {
                M2C_FIELD(temp_a1, M2C_UNK **, 0x24) = NULL;
                var_s0_2 = temp_a2 + 6;
            }
            if (*(((var_s0_2 & 0xFFFF) * 4) + arg0) == 0) {
                M2C_FIELD(temp_a1, s16 **, 0x20) = NULL;
                var_s0 = var_s0_2 + 1;
            } else {
                M2C_FIELD(temp_a1, s16 **, 0x20) = (s16 *) M2C_FIELD(&D_800E9AB4, s16 **, 8);
                M2C_FIELD(M2C_FIELD(&D_800E9AB4, s16 **, 8), s32 *, 0x28) = (s32) M2C_FIELD((&D_800E9AB4 + 8), s32 *, 4);
                *M2C_FIELD(temp_a1, s16 **, 0x20) = (s16) *(((var_s0_2 & 0xFFFF) * 4) + arg0);
                var_s0 = var_s0_2 + 1;
                init_lpfilter(M2C_FIELD(temp_a1, s16 **, 0x20), temp_a1, temp_a2);
            }
            var_s2_2 += 1;
            var_v0 = var_s2_2 & 0xFFFF;
        } while ((u32) (var_s2_2 & 0xFFFF) < (u8) M2C_FIELD(temp_s3, u8 *, 0x24));
    }
}

void func_8008FEB8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1C) = 6;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_800AF358;
}

s32 func_8008FED0(void) {
    s32 **var_a0;
    s32 temp_v1;
    s32 var_a1;

    var_a1 = 0;
    if (D_800AF4E4 != NULL) {
        var_a0 = &D_800AF4E4;
        do {
            temp_v1 = **var_a0;
            if (var_a1 < temp_v1) {
                var_a1 = temp_v1;
            }
            var_a0 += 4;
        } while (*var_a0 != NULL);
    }
    return var_a1;
}

s32 func_8008FF14(void) {
    s32 **var_a0;
    s32 temp_v1;
    s32 var_a1;

    var_a1 = 0;
    if (D_800AF4E4 != NULL) {
        var_a0 = &D_800AF4E4;
        do {
            temp_v1 = M2C_FIELD(*var_a0, s32 *, 4);
            if (var_a1 < temp_v1) {
                var_a1 = temp_v1;
            }
            var_a0 += 4;
        } while (*var_a0 != NULL);
    }
    return var_a1;
}

s32 func_8008FF58(s32 arg0) {
    s32 temp_a2;

    if (arg0 < D_800AF4E0) {
        func_8008FBCC((&D_800AF4E4)[arg0]);
        temp_a2 = M2C_FIELD(D_800E9A9C, s32 *, 0x34);
        alSaveParam(temp_a2 + 0x20, 1, temp_a2);
        return 0;
    }
    return 1;
}
