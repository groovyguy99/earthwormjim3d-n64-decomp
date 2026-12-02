#include "common.h"

M2C_UNK init_lpfilter(s32, s32, s32, u32);          /* extern */
s32 osVirtualToPhysical(u32, u32, void *, s32);     /* extern */
void *alRaw16Pull(void *arg0, void *arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *_loadBuffer(void *arg0, u32 arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *_decodeChunk(void *arg0, u32 arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *_loadOutputBuffer(void *arg0, s16 arg1, s32 arg2, void *arg3); /* static */
f32 _getRateRS(void *arg0, s32 arg1);            /* static */
extern void *D_800AF810;

void *alAdpcmPull(void *arg0, s32 arg2, s32 arg4) {
    u16 sp1E;                                       /* compiler-managed */
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v1;
    s16 var_s5;
    s16 var_s6;
    s32 temp_a0_4;
    s32 temp_a2;
    s32 temp_s0;
    s32 var_s7;
    u32 temp_a0_2;
    u32 temp_fp;
    u32 temp_s3;
    u32 temp_v0_8;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_s1;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_7;
    void *var_t3;

    temp_a0 = M2C_FIELD(arg0, void **, 0);
    sp1E = 0;
    var_s6 = 0;
    var_s5 = 0x140;
    temp_v0 = M2C_FIELD(temp_a0, void *(**)(void *, s32), 4)(temp_a0, arg4);
    temp_t3 = temp_v0 + 8;
    temp_t3_2 = temp_t3 + 8;
    temp_s0 = arg2 * 2;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x08000000;
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (temp_s0 & 0xFFFF);
    M2C_FIELD(temp_v0, s32 *, 8) = 0x0C00DA83;
    M2C_FIELD(temp_t3, s32 *, 4) = 0x06C006C0;
    M2C_FIELD(temp_t3, s32 *, 8) = 0x0C005A82;
    M2C_FIELD(temp_t3_2, s32 *, 4) = 0x080006C0;
    temp_v0_2 = _decodeChunk(arg0, M2C_FIELD(arg0, u32 *, 0x18), 0x6C0, arg2, temp_t3_2 + 8);
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0x02000800;
    M2C_FIELD(temp_v0_2, s32 *, 4) = temp_s0;
    var_s7 = 0;
    var_t3 = temp_v0_2 + 8;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x24) > 0) {
        do {
            temp_s1 = M2C_FIELD(arg0, s32 *, 0x20) + ((s16) sp1E * 0x28);
            temp_a0_2 = M2C_FIELD(arg0, u32 *, 0x18);
            temp_s3 = temp_a0_2 - (M2C_FIELD(temp_s1, s32 *, 0) * 2);
            temp_fp = temp_a0_2 - (M2C_FIELD(temp_s1, s32 *, 4) * 2);
            if (temp_s3 == var_s7) {
                temp_v0_4 = var_s5;
                var_s5 = var_s6;
                var_s6 = temp_v0_4;
            } else {
                var_t3 = _loadBuffer(arg0, temp_s3, var_s6, arg2, var_t3);
            }
            temp_v1 = M2C_FIELD(temp_s1, s16 *, 8);
            var_t3 = alRaw16Pull(arg0, temp_s1, var_s5, arg2, var_t3);
            if (temp_v1 != 0) {
                M2C_FIELD(var_t3, s32 *, 0) = (s32) ((temp_v1 & 0xFFFF) | 0x0C000000);
                M2C_FIELD(var_t3, s32 *, 4) = (s32) ((var_s6 << 0x10) | (var_s5 & 0xFFFF));
                var_t3 += 8;
                if ((M2C_FIELD(temp_s1, s32 *, 0x24) == 0) && (M2C_FIELD(temp_s1, void **, 0x20) == NULL)) {
                    var_t3 = _decodeChunk(arg0, temp_fp, var_s5, arg2, var_t3);
                }
            }
            temp_v0_5 = M2C_FIELD(temp_s1, s16 *, 0xA);
            if (temp_v0_5 != 0) {
                M2C_FIELD(var_t3, s32 *, 0) = (s32) ((temp_v0_5 & 0xFFFF) | 0x0C000000);
                M2C_FIELD(var_t3, s32 *, 4) = (s32) ((var_s5 << 0x10) | (var_s6 & 0xFFFF));
                var_t3 = _decodeChunk(arg0, temp_s3, var_s6, arg2, var_t3 + 8);
            }
            temp_a0_3 = M2C_FIELD(temp_s1, void **, 0x20);
            if (temp_a0_3 != NULL) {
                var_t3 = _loadOutputBuffer(temp_a0_3, var_s5, arg2, var_t3);
            }
            if (M2C_FIELD(temp_s1, s32 *, 0x24) == 0) {
                var_t3 = _decodeChunk(arg0, temp_fp, var_s5, arg2, var_t3);
            }
            temp_v0_6 = M2C_FIELD(temp_s1, s16 *, 0xC);
            if (temp_v0_6 != 0) {
                temp_v0_7 = var_t3;
                var_t3 += 8;
                M2C_FIELD(temp_v0_7, s32 *, 0) = (s32) ((temp_v0_6 & 0xFFFF) | 0x0C000000);
                M2C_FIELD(temp_v0_7, s32 *, 4) = (s32) ((var_s5 << 0x10) | 0x800);
            }
            temp_v0_3 = sp1E + 1;
            var_s7 = M2C_FIELD(arg0, u32 *, 0x18) + (M2C_FIELD(temp_s1, s32 *, 4) * 2);
            sp1E = temp_v0_3;
        } while (temp_v0_3 < (s32) M2C_FIELD(arg0, u8 *, 0x24));
    }
    temp_a2 = arg2 * 2;
    temp_v0_8 = M2C_FIELD(arg0, u32 *, 0x18) + temp_a2;
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x1C) * 2;
    M2C_FIELD(arg0, u32 *, 0x18) = temp_v0_8;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x14) + temp_a0_4) < temp_v0_8) {
        M2C_FIELD(arg0, u32 *, 0x18) = (u32) (temp_v0_8 - temp_a0_4);
    }
    M2C_FIELD(var_t3, s32 *, 0) = (s32) (((u32) (0x800 << 0x10) >> 0x10) | 0x0A000000);
    M2C_FIELD(var_t3, s32 *, 4) = (s32) ((temp_a2 & 0xFFFF) | 0x06C00000);
    return var_t3 + 8;
}

s32 alSaveParam(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        *arg0 = arg2;
    }
    return 0;
}

s32 alFxParamHdl(void *arg0, s32 arg1, s32 *arg2) {
    f64 var_ft0;
    s16 *temp_v0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    u32 temp_a3_2;
    void *temp_a0;

    temp_v1 = arg1 - 2;
    var_v0 = temp_v1;
    if (temp_v1 < 0) {
        var_v0 = arg1 + 5;
    }
    temp_a3 = var_v0 >> 3;
    temp_a3_2 = temp_v1 - (temp_a3 * 8);
    temp_a2 = *arg2;
    switch (temp_a3_2) {
    case 0:
        *((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)) = temp_a2 & ~7;
        break;
    case 1:
        M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), s32 *, 4) = (s32) (temp_a2 & ~7);
        break;
    case 3:
        M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), s16 *, 8) = (s16) temp_a2;
        break;
    case 2:
        M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), s16 *, 0xA) = (s16) temp_a2;
        break;
    case 4:
        M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), s16 *, 0xC) = (s16) temp_a2;
        break;
    case 5:
        M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), f32 *, 0x10) = (f32) ((2.0 * (f64) ((f32) temp_a2 / 1000.0f)) / (f64) M2C_FIELD(D_800AF810, s32 *, 0x44));
        break;
    case 6:
        temp_a0 = (temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20);
        temp_v1_2 = M2C_FIELD(temp_a0, s32 *, 4) - M2C_FIELD(temp_a0, s32 *, 0);
        var_ft0 = (f64) temp_v1_2;
        if (temp_v1_2 < 0) {
            var_ft0 += 4294967296.0;
        }
        M2C_FIELD(temp_a0, f32 *, 0x1C) = (f32) (((f64) (f32) temp_a2 / 173123.404906676) * var_ft0);
        break;
    case 7:
        temp_a1 = temp_a3 * 0x28;
        temp_v0 = M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0x20)), s16 **, 0x20);
        if (temp_v0 != NULL) {
            *temp_v0 = (s16) temp_a2;
            init_lpfilter(M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0x20)), s32 *, 0x20), temp_a1, temp_a2, temp_a3_2);
        }
        break;
    }
    return 0;
}

void *alRaw16Pull(void *arg0, void *arg1, s16 arg2, s32 arg3, void *arg4) {
    f32 temp_fs0;
    f32 temp_fv0;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_fv1;
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;
    void *var_s3;

    if (M2C_FIELD(arg1, void **, 0x24) != NULL) {
        temp_s0 = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg1, s32 *, 0);
        temp_fs0 = (f32) (1.0 - (f64) ((f32) (s32) ((_getRateRS(arg1, arg3) / (f32) temp_s0) * 32768.0f) / 32768.0f));
        temp_v0 = M2C_FIELD(arg1, void **, 0x24);
        temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x20) + (temp_fs0 * (f32) arg3);
        temp_fv1 = (s32) temp_fv0;
        M2C_FIELD(temp_v0, f32 *, 0x20) = (f32) (temp_fv0 - (f32) temp_fv1);
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x18) + ((M2C_FIELD(arg1, s32 *, 0x18) - M2C_FIELD(arg1, s32 *, 4)) * 2);
        temp_a3 = (s32) (temp_a1 & 7) >> 1;
        temp_s0_2 = temp_a3 * 2;
        temp_v0_2 = _loadBuffer(arg0, temp_a1 - temp_s0_2, 0x280, temp_fv1 + temp_a3, arg4);
        M2C_FIELD(temp_v0_2, s32 *, 0) = (s32) (temp_s0_2 | 0x08000280);
        M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) ((arg2 << 0x10) | ((arg3 * 2) & 0xFFFF));
        temp_s3 = temp_v0_2 + 8;
        M2C_FIELD(temp_v0_2, s32 *, 8) = (s32) ((M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), u8 *, 0x27) << 0x10) | (((s32) (temp_fs0 * 32768.0f) & 0xFFFF) | 0x05000000));
        var_s3 = temp_s3 + 8;
        M2C_FIELD(temp_s3, s32 *, 4) = osVirtualToPhysical(M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), u32 *, 0x14));
        M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), s32 *, 0x24) = 0;
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) + (temp_fv1 - arg3));
    } else {
        var_s3 = _loadBuffer(arg0, M2C_FIELD(arg0, s32 *, 0x18) - (M2C_FIELD(arg1, s32 *, 4) * 2), arg2, arg3, arg4);
    }
    return var_s3;
}

void *_loadBuffer(void *arg0, u32 arg1, s16 arg2, s32 arg3, void *arg4) {
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_v0_2;
    s32 temp_v1;
    u32 temp_a1;
    u32 temp_s1;
    u32 temp_v0;
    u32 var_a0;
    void *temp_s5;
    void *temp_s5_2;
    void *temp_s5_3;
    void *temp_s5_4;
    void *var_s0;
    void *var_s5;

    var_a0 = arg1;
    temp_v0 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C) * 2;
    temp_a1 = temp_v0 + temp_v1;
    if (var_a0 < temp_v0) {
        var_a0 += temp_v1;
    }
    temp_a3 = arg3 * 2;
    temp_s1 = var_a0 + temp_a3;
    temp_v0_2 = arg2 & 0xFFFF;
    if (temp_a1 < temp_s1) {
        temp_s5 = arg4 + 8;
        temp_s5_2 = temp_s5 + 8;
        temp_s0 = ((s32) (temp_a1 - var_a0) >> 1) * 2;
        M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_v0_2 | 0x08000000);
        M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_s0 & 0xFFFF);
        M2C_FIELD(arg4, s32 *, 8) = 0x04000000;
        temp_s5_3 = temp_s5_2 + 8;
        M2C_FIELD(temp_s5, s32 *, 4) = osVirtualToPhysical(var_a0, temp_a1, arg4, temp_a3);
        M2C_FIELD(temp_s5, s32 *, 8) = (s32) (((arg2 + temp_s0) & 0xFFFF) | 0x08000000);
        var_s0 = temp_s5_3;
        M2C_FIELD(temp_s5_2, s32 *, 4) = (s32) ((((s32) (temp_s1 - temp_a1) >> 1) * 2) & 0xFFFF);
        M2C_FIELD(temp_s5_2, s32 *, 8) = 0x04000000;
        var_a0 = M2C_FIELD(arg0, u32 *, 0x14);
        var_s5 = temp_s5_3 + 8;
    } else {
        temp_s5_4 = arg4 + 8;
        var_s0 = temp_s5_4;
        var_s5 = temp_s5_4 + 8;
        M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_v0_2 | 0x08000000);
        M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_a3 & 0xFFFF);
        M2C_FIELD(arg4, s32 *, 8) = 0x04000000;
    }
    M2C_FIELD(var_s0, s32 *, 4) = osVirtualToPhysical(var_a0);
    M2C_FIELD(var_s5, s32 *, 0) = 0x08000000;
    M2C_FIELD(var_s5, s32 *, 4) = (s32) ((arg3 * 2) & 0xFFFF);
    return var_s5 + 8;
}

void *_decodeChunk(void *arg0, u32 arg1, s16 arg2, s32 arg3, void *arg4) {
    s32 temp_fp;
    s32 temp_s1;
    s32 temp_v1;
    u32 temp_a1;
    u32 temp_s0;
    u32 temp_v0;
    u32 var_a0;
    void *temp_s5;
    void *temp_s5_2;
    void *temp_s5_3;
    void *temp_s5_4;
    void *temp_s5_5;
    void *var_s5;

    var_a0 = arg1;
    temp_v0 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C) * 2;
    temp_a1 = temp_v0 + temp_v1;
    if (var_a0 < temp_v0) {
        var_a0 += temp_v1;
    }
    temp_fp = arg3 * 2;
    temp_s0 = var_a0 + temp_fp;
    if (temp_a1 < temp_s0) {
        temp_s5 = arg4 + 8;
        temp_s5_2 = temp_s5 + 8;
        temp_s1 = ((s32) (temp_a1 - var_a0) >> 1) * 2;
        M2C_FIELD(arg4, s32 *, 0) = 0x08000000;
        M2C_FIELD(arg4, s32 *, 4) = (s32) ((arg2 << 0x10) | (temp_s1 & 0xFFFF));
        M2C_FIELD(arg4, s32 *, 8) = 0x06000000;
        temp_s5_3 = temp_s5_2 + 8;
        M2C_FIELD(temp_s5, s32 *, 4) = osVirtualToPhysical(var_a0, temp_a1, arg4);
        M2C_FIELD(temp_s5, s32 *, 8) = 0x08000000;
        M2C_FIELD(temp_s5_2, s32 *, 4) = (s32) (((arg2 + temp_s1) << 0x10) | ((((s32) (temp_s0 - temp_a1) >> 1) * 2) & 0xFFFF));
        M2C_FIELD(temp_s5_2, s32 *, 8) = 0x06000000;
        temp_s5_4 = temp_s5_3 + 8;
        var_s5 = temp_s5_4 + 8;
        M2C_FIELD(temp_s5_3, s32 *, 4) = osVirtualToPhysical(M2C_FIELD(arg0, u32 *, 0x14));
        M2C_FIELD(temp_s5_3, s32 *, 8) = 0x08000000;
        M2C_FIELD(temp_s5_4, s32 *, 4) = (s32) (temp_fp & 0xFFFF);
    } else {
        temp_s5_5 = arg4 + 8;
        var_s5 = temp_s5_5 + 8;
        M2C_FIELD(arg4, s32 *, 0) = 0x08000000;
        M2C_FIELD(arg4, s32 *, 4) = (s32) ((arg2 << 0x10) | (temp_fp & 0xFFFF));
        M2C_FIELD(arg4, s32 *, 8) = 0x06000000;
        M2C_FIELD(temp_s5_5, s32 *, 4) = osVirtualToPhysical(var_a0, temp_a1, arg4);
    }
    return var_s5;
}

void *_loadOutputBuffer(void *arg0, s16 arg1, s32 arg2, void *arg3) {
    s32 temp_a1;
    s32 temp_a2;
    u32 temp_a1_2;

    temp_a1 = arg1 & 0xFFFF;
    temp_a2 = (arg2 * 2) & 0xFFFF;
    temp_a1_2 = (temp_a1 << 0x10) | temp_a2;
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_a1 | 0x08000000);
    M2C_FIELD(arg3, u32 *, 4) = temp_a1_2;
    M2C_FIELD(arg3, s32 *, 8) = 0x0B000020;
    M2C_FIELD(arg3, s32 *, 0xC) = osVirtualToPhysical(arg0 + 8, temp_a1_2, (void *) temp_a2);
    M2C_FIELD(arg3, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, u8 *, 0x2F) << 0x10) | (M2C_FIELD(arg0, u16 *, 2) | 0x0E000000));
    M2C_FIELD(arg3, s32 *, 0x14) = osVirtualToPhysical(M2C_FIELD(arg0, u32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg3 + 0x18;
}

f32 _getRateRS(void *arg0, s32 arg1) {
    f32 var_ft0;
    f32 var_fv1;
    f64 temp_ft0;

    var_fv1 = M2C_FIELD(arg0, f32 *, 0x14) + (M2C_FIELD(arg0, f32 *, 0x10) * (f32) arg1);
    temp_ft0 = (f64) var_fv1;
    M2C_FIELD(arg0, f32 *, 0x14) = var_fv1;
    if (temp_ft0 > 2.0) {
        var_fv1 = (f32) (temp_ft0 - 4.0);
    }
    var_ft0 = var_fv1;
    M2C_FIELD(arg0, f32 *, 0x14) = var_fv1;
    if (var_fv1 < 0.0f) {
        var_ft0 = -var_fv1;
    }
    return M2C_FIELD(arg0, f32 *, 0x1C) * (f32) ((f64) var_ft0 - 1.0);
}
