#include "common.h"

s32 osVirtualToPhysical(s32);                       /* extern */

void *alSavePull(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 sp1C;
    s32 temp_v1;
    s32 var_s1;
    void **var_s0;
    void *temp_a0;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a2;

    sp1C = arg3;
    temp_a2 = arg4 + 8;
    M2C_FIELD(arg4, s32 *, 0) = 0x02000440;
    temp_v1 = arg2 * 2;
    M2C_FIELD(arg4, s32 *, 4) = temp_v1;
    M2C_FIELD(arg4, s32 *, 8) = 0x02000580;
    M2C_FIELD(temp_a2, s32 *, 4) = temp_v1;
    var_s1 = 0;
    var_a2 = temp_a2 + 8;
    if (M2C_FIELD(arg0, s32 *, 0x14) > 0) {
        var_s0 = M2C_FIELD(arg0, void ***, 0x1C);
        do {
            temp_v0 = *var_s0;
            temp_a0 = *var_s0;
            var_s0 += 4;
            temp_v0_2 = M2C_FIELD(temp_v0, void *(**)(void *, M2C_UNK, s32, s32, void *), 4)(temp_a0, arg1, arg2, sp1C, var_a2);
            temp_a2_2 = temp_v0_2 + 8;
            temp_a2_3 = temp_a2_2 + 8;
            M2C_FIELD(temp_v0_2, s32 *, 0) = 0x08000000;
            M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) (temp_v1 & 0xFFFF);
            M2C_FIELD(temp_v0_2, s32 *, 8) = 0x0C007FFF;
            M2C_FIELD(temp_a2_2, s32 *, 4) = 0x06C00440;
            M2C_FIELD(temp_a2_2, s32 *, 8) = 0x0C007FFF;
            M2C_FIELD(temp_a2_3, s32 *, 4) = 0x08000580;
            var_s1 += 1;
            var_a2 = temp_a2_3 + 8;
        } while (var_s1 < M2C_FIELD(arg0, s32 *, 0x14));
    }
    return var_a2;
}

s32 alMainBusParam(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    if (arg1 == 2) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_v0 + 1);
        *((temp_v0 * 4) + M2C_FIELD(arg0, s32 *, 0x1C)) = arg2;
    }
    return 0;
}

void *alResamplePull(void *arg0, u16 *arg1, s32 arg2, void *arg4) {
    s16 sp18;
    f32 temp_ft0;
    f32 temp_fv1;
    s32 temp_fv0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *var_s1;

    var_s1 = arg4;
    sp18 = 0x140;
    temp_a0 = M2C_FIELD(arg0, void **, 0);
    if (arg2 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
            temp_v0 = M2C_FIELD(temp_a0, void *(**)(void *, s16 *, s32, void *), 4)(temp_a0, &sp18, arg2, var_s1);
            temp_a0_2 = temp_v0;
            var_s1 = temp_v0 + 8;
            M2C_FIELD(temp_a0_2, s32 *, 0) = (s32) ((sp18 & 0xFFFFFF) | 0x0A000000);
            M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) ((*arg1 << 0x10) | ((arg2 * 2) & 0xFFFF));
        } else {
            if ((f64) M2C_FIELD(arg0, f32 *, 0x18) > 1.99996) {
                M2C_FIELD(arg0, f32 *, 0x18) = 1.99996f;
            }
            temp_ft0 = (f32) (s32) (M2C_FIELD(arg0, f32 *, 0x18) * 32768.0f) / 32768.0f;
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x20) + (temp_ft0 * (f32) arg2);
            temp_fv0 = (s32) temp_fv1;
            M2C_FIELD(arg0, f32 *, 0x18) = temp_ft0;
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) (temp_fv1 - (f32) temp_fv0);
            temp_v0_2 = M2C_FIELD(temp_a0, void *(**)(void *, s16 *, s32, void *), 4)(temp_a0, &sp18, temp_fv0, var_s1);
            M2C_FIELD(temp_v0_2, s32 *, 0) = (s32) ((u16) sp18 | 0x08000000);
            M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) ((*arg1 << 0x10) | ((arg2 * 2) & 0xFFFF));
            temp_s1 = temp_v0_2 + 8;
            M2C_FIELD(temp_v0_2, s32 *, 8) = (s32) ((M2C_FIELD(arg0, u8 *, 0x27) << 0x10) | (((s32) (M2C_FIELD(arg0, f32 *, 0x18) * 32768.0f) & 0xFFFF) | 0x05000000));
            var_s1 = temp_s1 + 8;
            M2C_FIELD(temp_s1, s32 *, 4) = osVirtualToPhysical(M2C_FIELD(arg0, s32 *, 0x14));
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
    }
    return var_s1;
}

s32 alLoadParam(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK (*var_v0)(void *, s32, void *, u32);
    s32 var_a1;
    u32 temp_a3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *var_a2;

    var_a1 = arg1;
    var_a2 = arg2;
    temp_a3 = var_a1 - 1;
    if (temp_a3 < 9U) {
        switch (var_a1) {
        case 1:
            M2C_FIELD(arg0, void **, 0) = var_a2;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            M2C_FIELD(arg0, s32 *, 0x24) = 1;
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            temp_a0 = M2C_FIELD(arg0, void **, 0);
            var_a1 = 4;
            if (temp_a0 != NULL) {
                var_v0 = M2C_FIELD(temp_a0, M2C_UNK (**)(void *, s32, void *, u32), 8);
                var_a2 = NULL;
                goto block_11;
            }
            break;
        case 9:
            M2C_FIELD(arg0, s32 *, 0x30) = 1;
            temp_a0_2 = M2C_FIELD(arg0, void **, 0);
            var_a1 = 9;
            if (temp_a0_2 != NULL) {
                var_v0 = M2C_FIELD(temp_a0_2, M2C_UNK (**)(void *, s32, void *, u32), 8);
                var_a2 = NULL;
                goto block_11;
            }
            break;
        case 7:
            M2C_FIELD(arg0, void **, 0x18) = var_a2;
            break;
        case 8:
            M2C_FIELD(arg0, s32 *, 0x1C) = 1;
            break;
        }
    } else {
    case 2:
    case 3:
    case 5:
    case 6:
        temp_a0_3 = M2C_FIELD(arg0, void **, 0);
        if (temp_a0_3 != NULL) {
            var_v0 = M2C_FIELD(temp_a0_3, M2C_UNK (**)(void *, s32, void *, u32), 8);
block_11:
            var_v0(M2C_FIELD(arg0, void **, 0), var_a1, var_a2, temp_a3);
        }
    }
    return 0;
}
