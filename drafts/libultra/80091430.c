#include "common.h"

M2C_UNK func_80093530(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
void *func_800946D0(M2C_UNK, M2C_UNK, M2C_UNK, u8, s32); /* extern */
extern M2C_UNK D_800AF560;
extern M2C_UNK D_800AF5C8;
extern M2C_UNK D_800AF650;
extern M2C_UNK D_800AF678;
extern M2C_UNK D_800AF6A0;
extern M2C_UNK D_800AF6C8;
extern M2C_UNK func_80091C60;
extern M2C_UNK func_80092440;
extern M2C_UNK func_80092770;
extern M2C_UNK func_8009284C;
extern M2C_UNK func_80092880;
extern M2C_UNK func_80092D80;
extern M2C_UNK func_80093550;
extern M2C_UNK func_80093690;
extern M2C_UNK func_800936C0;
extern M2C_UNK func_800938AC;
extern M2C_UNK func_80093970;
extern M2C_UNK func_80093CE4;
extern M2C_UNK func_80093CF8;
extern M2C_UNK func_80094510;
extern M2C_UNK func_800945B8;

void func_80091430(void *arg0) {
    f64 temp_ft1;
    f64 var_ft0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    void *var_a2;
    void *var_a2_2;

    var_a1 = 7;
    var_a2 = arg0 + 0xE;
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    temp_v1 = (s16) M2C_FIELD(arg0, s16 *, 0) >> 1;
    M2C_FIELD(arg0, s16 *, 2) = (s16) (0x4000 - temp_v1);
    do {
        M2C_FIELD(var_a2, s16 *, 8) = 0;
        var_a1 -= 1;
        var_a2 -= 2;
    } while (var_a1 >= 0);
    var_ft0 = (f64) (s16) temp_v1 / 16384.0;
    var_a1_2 = 9;
    var_a2_2 = arg0 + 0x12;
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) temp_v1;
    temp_ft1 = var_ft0;
    do {
        var_ft0 *= temp_ft1;
        var_a1_2 += 1;
        M2C_FIELD(var_a2_2, s16 *, 8) = (s16) (s32) (var_ft0 * 16384.0);
        var_a2_2 += 2;
    } while (var_a1_2 < 0x10);
}

void func_800914D4(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK *var_s2;
    f64 temp_ft1;
    f64 var_ft0;
    f64 var_ft0_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_v0;
    u8 temp_v0;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_v0_2;
    void *var_a1;
    void *var_a2;

    func_80093530(NULL, &func_80093CE4, 5);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_80093970;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &func_80093CF8;
    temp_v0 = M2C_FIELD(arg1, u8 *, 0x1C);
    switch (temp_v0) {
    case 1:
        var_s2 = &D_800AF560;
        break;
    case 2:
        var_s2 = &D_800AF5C8;
        break;
    case 5:
        var_s2 = &D_800AF650;
        break;
    case 3:
        var_s2 = &D_800AF678;
        break;
    case 4:
        var_s2 = &D_800AF6A0;
        break;
    case 6:
        var_s2 = M2C_FIELD(arg1, M2C_UNK **, 0x20);
        break;
    default:
        var_s2 = &D_800AF6C8;
        break;
    }
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) M2C_FIELD(var_s2, s32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) M2C_FIELD(var_s2, u32 *, 4);
    M2C_FIELD(arg0, void **, 0x20) = func_800946D0(0, 0, arg2, M2C_FIELD(arg0, u8 *, 0x24), 0x28);
    temp_v0_2 = func_800946D0(0, 0, arg2, (u8) M2C_FIELD(arg0, u32 *, 0x1C), 2);
    var_s1 = 2;
    var_a0 = 0;
    M2C_FIELD(arg0, void **, 0x14) = temp_v0_2;
    M2C_FIELD(arg0, void **, 0x18) = temp_v0_2;
    if (M2C_FIELD(arg0, u32 *, 0x1C) != 0) {
        do {
            *(((var_a0 & 0xFFFF) * 2) + M2C_FIELD(arg0, void **, 0x14)) = 0;
            var_a0 += 1;
        } while ((u32) (var_a0 & 0xFFFF) < (u32) M2C_FIELD(arg0, u32 *, 0x1C));
    }
    var_s4 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        var_v0 = 0 & 0xFFFF;
        do {
            temp_s0 = M2C_FIELD(arg0, void **, 0x20) + (var_v0 * 0x28);
            temp_a1 = var_s1 + 1;
            M2C_FIELD(temp_s0, s32 *, 0) = (s32) *(((var_s1 & 0xFFFF) * 4) + var_s2);
            M2C_FIELD(temp_s0, s32 *, 4) = (s32) *(((temp_a1 & 0xFFFF) * 4) + var_s2);
            M2C_FIELD(temp_s0, s16 *, 0xA) = (s16) *((((temp_a1 + 1) & 0xFFFF) * 4) + var_s2);
            M2C_FIELD(temp_s0, s16 *, 8) = (s16) *((((temp_a1 + 2) & 0xFFFF) * 4) + var_s2);
            temp_s1 = temp_a1 + 4;
            M2C_FIELD(temp_s0, s16 *, 0xC) = (s16) *((((temp_a1 + 3) & 0xFFFF) * 4) + var_s2);
            if (*(((temp_s1 & 0xFFFF) * 4) + var_s2) != 0) {
                var_s1_2 = temp_a1 + 6;
                temp_a0 = M2C_FIELD(temp_s0, s32 *, 4) - M2C_FIELD(temp_s0, s32 *, 0);
                var_ft0 = (f64) temp_a0;
                M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) ((2.0 * (f64) ((f32) *(((temp_s1 & 0xFFFF) * 4) + var_s2) / 1000.0f)) / (f64) M2C_FIELD(arg1, s32 *, 0x18));
                if (temp_a0 < 0) {
                    var_ft0 += 4294967296.0;
                }
                M2C_FIELD(temp_s0, s32 *, 0x18) = 0;
                M2C_FIELD(temp_s0, f32 *, 0x14) = 1.0f;
                M2C_FIELD(temp_s0, f32 *, 0x1C) = (f32) (((f64) (f32) *((((temp_a1 + 5) & 0xFFFF) * 4) + var_s2) / 173123.404906676) * var_ft0);
                M2C_FIELD(temp_s0, void **, 0x24) = func_800946D0(0, 0, arg2, 1U, 0x34);
                M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x24), void **, 0x14) = func_800946D0(0, 0, arg2, 1U, 0x20);
                M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x24), s32 *, 0x20) = 0;
                M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x24), s32 *, 0x24) = 1;
            } else {
                M2C_FIELD(temp_s0, void **, 0x24) = NULL;
                var_s1_2 = temp_a1 + 6;
            }
            if (*(((var_s1_2 & 0xFFFF) * 4) + var_s2) != 0) {
                M2C_FIELD(temp_s0, void **, 0x20) = func_800946D0(0, 0, arg2, 1U, 0x30);
                M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x20), void **, 0x28) = func_800946D0(0, 0, arg2, 1U, 8);
                M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x20), s16 *, 0) = (s16) *(((var_s1_2 & 0xFFFF) * 4) + var_s2);
                temp_a1_2 = M2C_FIELD(temp_s0, void **, 0x20);
                var_a0_2 = 7;
                var_s1 = var_s1_2 + 1;
                var_a2 = temp_a1_2 + 0xE;
                M2C_FIELD(temp_a1_2, s32 *, 0x2C) = 1;
                temp_v1 = (s16) M2C_FIELD(temp_a1_2, s16 *, 0) >> 1;
                M2C_FIELD(temp_a1_2, s16 *, 2) = (s16) (0x4000 - temp_v1);
                do {
                    M2C_FIELD(var_a2, s16 *, 8) = 0;
                    var_a0_2 -= 1;
                    var_a2 -= 2;
                } while (var_a0_2 >= 0);
                var_ft0_2 = (f64) (s16) temp_v1 / 16384.0;
                M2C_FIELD(temp_a1_2, s16 *, 0x18) = (s16) temp_v1;
                var_a0_3 = 9;
                var_a1 = temp_a1_2 + 0x12;
                temp_ft1 = var_ft0_2;
                do {
                    var_ft0_2 *= temp_ft1;
                    var_a0_3 += 1;
                    M2C_FIELD(var_a1, s16 *, 8) = (s16) (s32) (var_ft0_2 * 16384.0);
                    var_a1 += 2;
                } while (var_a0_3 < 0x10);
            } else {
                M2C_FIELD(temp_s0, void **, 0x20) = NULL;
                var_s1 = var_s1_2 + 1;
            }
            var_s4 += 1;
            var_v0 = var_s4 & 0xFFFF;
        } while ((u32) (var_s4 & 0xFFFF) < (u8) M2C_FIELD(arg0, u8 *, 0x24));
    }
}

void func_8009196C(void *arg0, M2C_UNK arg1) {
    func_80093530(&func_80092880, &func_80092D80, 4);
    M2C_FIELD(arg0, void **, 0x14) = func_800946D0(0, 0, arg1, 1U, 0x50);
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 1;
    M2C_FIELD(arg0, s16 *, 0x28) = 1;
    M2C_FIELD(arg0, s16 *, 0x2E) = 1;
    M2C_FIELD(arg0, s16 *, 0x1C) = 1;
    M2C_FIELD(arg0, s16 *, 0x1E) = 1;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 1;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 1;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void func_80091A24(void *arg0, s32 (*arg1)(void *), M2C_UNK arg2) {
    func_80093530(&func_80091C60, &func_80092440, 0);
    M2C_FIELD(arg0, void **, 0x14) = func_800946D0(0, 0, arg2, 1U, 0x20);
    M2C_FIELD(arg0, void **, 0x18) = func_800946D0(0, 0, arg2, 1U, 0x20);
    M2C_FIELD(arg0, s32 *, 0x30) = arg1(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void func_80091AD4(void *arg0, M2C_UNK arg1) {
    func_80093530(&func_800936C0, &func_800938AC, 1);
    M2C_FIELD(arg0, void **, 0x14) = func_800946D0(0, 0, arg1, 1U, 0x20);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
}

void func_80091B60(void *arg0, s32 arg1, s32 arg2) {
    func_80093530(&func_80092770, &func_8009284C, 6);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

void func_80091BBC(void *arg0, s32 arg1, s32 arg2) {
    func_80093530(&func_80093550, &func_80093690, 7);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

void func_80091C18(void *arg0) {
    func_80093530(&func_80094510, &func_800945B8, 3);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
}
