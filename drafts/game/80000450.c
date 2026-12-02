#include "common.h"

M2C_UNK func_80009678(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_80015540(void **, u8 *, M2C_UNK, M2C_UNK, f32, s32); /* extern */
M2C_UNK func_8004C164(void **, f32, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK func_8005E79C(M2C_UNK);                     /* extern */
M2C_UNK func_8005EA74(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8005EB58();                            /* extern */
s8 func_8005EED0();                                 /* extern */
M2C_UNK func_800727C8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
void *func_800753C8(s32, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
M2C_UNK mtxf_rotate_axis(f32, s16, void *, M2C_UNK *); /* extern */
M2C_UNK mtxf_mul(void *, M2C_UNK *, void *);   /* extern */
s32 strcmp(M2C_UNK *, M2C_UNK *);            /* extern */
extern M2C_UNK D_800A5300;
extern u16 D_800A5398;
extern u16 D_800A54D8;
extern u16 D_800A5578;
extern M2C_UNK D_800A55B0;
extern M2C_UNK D_800A55B4;
extern M2C_UNK D_800A55B6;
extern M2C_UNK D_800A55B8;
extern u8 D_800A5CA0;
extern M2C_UNK D_800A5CC4;
extern M2C_UNK D_800A5FE0;
extern M2C_UNK D_800A9414;
extern u8 D_800AF140;
extern void *D_800AF148;
extern void *D_800AF154;
extern M2C_UNK D_800BEDA0;
extern f64 D_800BF558;
extern s16 D_800D2794;
extern M2C_UNK D_800D3720;
extern s32 D_800D9C64;
extern s32 D_800D9C68;
extern u16 D_800D9C72;
extern u16 D_800D9C74;
extern f32 D_800E0188;
extern f32 D_800E018C;
extern f32 D_800E0190;
extern s32 D_800E9680;
extern s32 D_800E9684;
extern u8 D_800E96CC;
extern f32 D_800E96D0;
extern s8 D_800E96D4;
extern f32 D_800E9C10;
extern f32 D_800E9C14;
extern f32 D_800E9C18;
extern f32 D_800E9C20;
extern f32 D_800E9C24;
extern f32 D_800E9C28;
extern f32 D_800E9C30;
extern f32 D_800E9C34;
extern f32 D_800E9C38;

f32 curve_eval_keyframes(f32 arg0, u16 *arg1) {
    f32 temp_ft0;
    f32 var_fv0;
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;
    u16 *var_a0_2;
    u16 temp_a0;
    void *temp_v1;

    var_v1 = 0;
    var_v0 = 1;
    if (!(arg0 < 0.0f)) {
        var_v0 = 0;
    }
    var_a0 = 1;
    if (!(arg0 > 500.0f)) {
        var_a0 = 0;
    }
    var_fv0 = 0.0f;
    if ((var_v0 | var_a0) == 0) {
        var_a0_2 = arg1;
        if ((f32) *arg1 < arg0) {
            do {
                var_a0_2 += 8;
                var_v1 += 1;
            } while ((f32) *var_a0_2 < arg0);
        }
        temp_v1 = (var_v1 * 8) + arg1;
        temp_a0 = M2C_FIELD(temp_v1, u16 *, -8);
        temp_ft0 = M2C_FIELD(temp_v1, f32 *, -4);
        var_fv0 = temp_ft0 + ((M2C_FIELD(temp_v1, f32 *, 4) - temp_ft0) * ((arg0 - (f32) temp_a0) / (f32) (M2C_FIELD(temp_v1, u16 *, 0) - temp_a0)));
    }
    return var_fv0;
}

s32 cutscene_count_events(void) {
    s32 temp_v0;
    s32 var_a0;
    u8 *var_v1;
    void *temp_a1;

    var_a0 = 0;
    if (D_800AF140 == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(&D_800D9C74, u16 *, 0) > 0) {
        var_v1 = (M2C_FIELD(&D_800D9C74, u16 *, -2) * 0x82) + &D_800A9414;
        temp_a1 = M2C_FIELD(&D_800D9C74, u16 *, 0) + var_v1;
        do {
            temp_v0 = *(&D_800A5CC4 + ((*var_v1 - 1) * 8));
            var_v1 += 1;
            var_a0 += temp_v0;
        } while ((s32) var_v1 < (s32) temp_a1);
    }
    return (var_a0 + (D_800D9C64 - D_800D9C68)) * 2;
}

void cutscene_camera_update(void *arg0) {
    M2C_UNK sp18;
    M2C_UNK sp58;
    M2C_UNK var_s0;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 var_fa0;
    f32 var_fs0;
    f64 var_ft0;
    s16 temp_a0;
    s16 var_v0_2;
    s32 temp_fv0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    u8 *var_v1;
    void *temp_a1;
    void *temp_s0;
    void *temp_s2;

    D_800E0188 = M2C_FIELD(arg0, f32 *, 0x30) / 8.0f;
    D_800E018C = (M2C_FIELD(arg0, f32 *, 0x34) / 8.0f) - 6.0f;
    D_800E0190 = (M2C_FIELD(arg0, f32 *, 0x38) / 8.0f) + 5.0f;
    var_a0 = 0;
    if (D_800AF140 == 0) {
        var_v0 = 0;
    } else {
        if ((s32) D_800D9C74 > 0) {
            var_v1 = (D_800D9C72 * 0x82) + &D_800A9414;
            temp_a1 = D_800D9C74 + var_v1;
            do {
                temp_v0 = *(&D_800A5CC4 + ((*var_v1 - 1) * 8));
                var_v1 += 1;
                var_a0 += temp_v0;
            } while ((s32) var_v1 < (s32) temp_a1);
        }
        var_a0 += D_800D9C64 - D_800D9C68;
        var_v0 = var_a0 * 2;
    }
    var_ft0 = (f64) var_v0;
    if (var_v0 < 0) {
        var_ft0 += 4294967296.0;
    }
    temp_fs1 = ((f32) var_ft0 / 908.0f) - 56.0f;
    temp_s2 = D_800AF148;
    temp_fv0 = (s32) temp_fs1;
    if (temp_fv0 < 0) {
        M2C_FIELD(temp_s2, M2C_UNK32 *, 0x34) = 0x43480000;
        return;
    }
    temp_fs0 = (f32) temp_fv0;
    mtxf_rotate_axis((-curve_eval_keyframes(temp_fs0, (u16 *) var_a0, &D_800A5300) + 90.0f) * 0.01745f, 1, temp_s2);
    M2C_FIELD(temp_s2, f32 *, 0x30) = (f32) ((curve_eval_keyframes(temp_fs0, &D_800A54D8) + D_800E0188) - 2.5f);
    M2C_FIELD(temp_s2, f32 *, 0x34) = (f32) (curve_eval_keyframes(temp_fs0, &D_800A5578) + D_800E018C);
    M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) (-(curve_eval_keyframes(temp_fs0, &D_800A5398) - 22.0f) + D_800E0190);
    M2C_FIELD(D_800AF148, u8 *, 0x2F4) = (u8) (M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 0xF7);
    M2C_FIELD(D_800AF148, s8 *, 0x2D0) = 1;
    M2C_FIELD(D_800AF148, s32 *, 0x2F0) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x290) = 2;
    M2C_FIELD(D_800AF148, s32 *, 0x358) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x30);
    M2C_FIELD(D_800AF148, M2C_UNK32 *, 0x35C) = (M2C_UNK32) M2C_FIELD(D_800AF148, M2C_UNK32 *, 0x34);
    M2C_FIELD(D_800AF148, s32 *, 0x360) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x38);
    if (temp_fv0 < 0xC8) {
        if ((u32) (temp_fv0 - 0x40) < 0x30U) {
            M2C_FIELD(D_800AF148, s16 *, 0xC8) = 0x29;
            var_v0_2 = (temp_fv0 - 0x40) % 48;
        } else {
            M2C_FIELD(D_800AF148, s16 *, 0xC8) = 0x28;
            temp_v1 = temp_fv0 - 0x70;
            if (temp_fv0 < 0x40) {
                var_v0_3 = temp_fv0;
                if (temp_fv0 < 0) {
                    var_v0_3 = temp_fv0 + 0xF;
                }
                var_v0_2 = temp_fv0 - ((var_v0_3 >> 4) * 0x10);
            } else {
                var_v0_4 = temp_v1;
                if (temp_v1 < 0) {
                    var_v0_4 = temp_fv0 - 0x61;
                }
                var_v0_2 = temp_v1 - ((var_v0_4 >> 4) * 0x10);
            }
        }
        M2C_FIELD(D_800AF148, s16 *, 0xCA) = var_v0_2;
    }
    if ((u32) (temp_fv0 - 0xC5) < 0x22U) {
        if (temp_fv0 < 0xC7) {
            var_fs0 = 20.0f - ((((f32) temp_fv0 - 196.0f) / 3.0f) * 20.0f);
        } else {
            var_fs0 = 0.0f;
            if (temp_fv0 == 0xC8) {
                var_fs0 = 0.5f;
            }
        }
        temp_s0 = func_800753C8(0x0C000018, 1, &sp58, 0x3F800000, 0, 0);
        if (temp_fv0 < 0xC8) {
            var_fa0 = 0.0f;
        } else {
            var_fa0 = (0.0f - ((temp_fs1 - 199.0f) * 9.0f)) * 0.01745f;
        }
        mtxf_rotate_axis(var_fa0, 1, temp_s0 + 4);
        M2C_FIELD(temp_s0, f32 *, 0x34) = (f32) D_800E0188;
        M2C_FIELD(temp_s0, f32 *, 0x38) = (f32) (D_800E018C + var_fs0 + 3.5f);
        M2C_FIELD(temp_s0, f32 *, 0x3C) = (f32) D_800E0190;
    } else if ((u32) (temp_fv0 - 0xAA) < 4U) {
        func_80009678(0x483E, 0, 0xB);
    }
    if (temp_fv0 >= 0x108) {
        if (D_800A5CA0 == 0) {
            D_800A5CA0 = 1;
            D_800E96CC = 1;
        }
        M2C_FIELD(D_800AF148, s16 *, 0xC8) = 0x2A;
        temp_a0 = (temp_fv0 - 0x108) % 10;
        M2C_FIELD(D_800AF148, s16 *, 0xCA) = temp_a0;
        temp_ft2 = temp_fs1 - 264.0f;
        temp_ft0 = temp_ft2 - 42.0f;
        M2C_FIELD(temp_s2, f32 *, 0x30) = (f32) ((M2C_FIELD(arg0, f32 *, 0x30) / 8.0f) + (temp_ft0 * D_800E9C18));
        M2C_FIELD(temp_s2, f32 *, 0x34) = (f32) ((M2C_FIELD(arg0, f32 *, 0x34) / 8.0f) + (temp_ft0 * D_800E9C28));
        M2C_FIELD(temp_s2, f32 *, 0x38) = (f32) ((M2C_FIELD(arg0, f32 *, 0x38) / 8.0f) + (temp_ft0 * D_800E9C38));
        M2C_FIELD(temp_s2, f32 *, 0) = (f32) -D_800E9C18;
        M2C_FIELD(temp_s2, f32 *, 4) = (f32) -D_800E9C28;
        M2C_FIELD(temp_s2, f32 *, 8) = (f32) -D_800E9C38;
        M2C_FIELD(temp_s2, f32 *, 0x10) = (f32) D_800E9C14;
        M2C_FIELD(temp_s2, f32 *, 0x14) = (f32) D_800E9C24;
        M2C_FIELD(temp_s2, f32 *, 0x18) = (f32) D_800E9C34;
        M2C_FIELD(temp_s2, f32 *, 0x20) = (f32) D_800E9C10;
        M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) D_800E9C20;
        M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) D_800E9C30;
        mtxf_rotate_axis(temp_ft2 * 0.02f, temp_a0, NULL, &sp18);
        mtxf_mul(temp_s2, &sp18, temp_s2);
    } else {
        D_800A5CA0 = 0;
    }
    var_s0 = 0x64;
    if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
        var_s0 = 0x87;
    }
    if (((temp_fv0 == 0xC7) | (temp_fv0 == 0xE5)) != 0) {
        func_800727C8(&D_800D3720, 0xB5, 0x64, 0x64, 0, 3);
    }
    if (temp_fv0 == 0xC7) {
        func_800727C8(&D_800D3720, 0xB9, 0x64, 0x64, 0, 3);
    }
    if (temp_fv0 == 0xC8) {
        func_800727C8(&D_800D3720, 0xB7, 0x64, var_s0, 0, 3);
    }
    if (temp_fv0 == 0xE6) {
        func_800727C8(&D_800D3720, 0xB8, 0x64, var_s0, 0, 3);
    }
    if (temp_fv0 == 0xF5) {
        func_800727C8(&D_800D3720, 0xB6, 0x64, 0x64, 0, 3);
    }
}

void cutscene_apply_player_rot(void **arg0) {
    f32 var_fs0;
    f64 var_ft0;
    s32 temp_a1_2;
    s32 temp_fv1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    u8 *var_v1;
    void *temp_a1;
    void *temp_v1;

    var_a0 = 0;
    if (D_800AF140 == 0) {
        var_v0 = 0;
    } else {
        if ((s32) D_800D9C74 > 0) {
            var_v1 = (D_800D9C72 * 0x82) + &D_800A9414;
            temp_a1 = D_800D9C74 + var_v1;
            do {
                temp_v0 = *(&D_800A5CC4 + ((*var_v1 - 1) * 8));
                var_v1 += 1;
                var_a0 += temp_v0;
            } while ((s32) var_v1 < (s32) temp_a1);
        }
        var_v0 = (var_a0 + (D_800D9C64 - D_800D9C68)) * 2;
    }
    var_ft0 = (f64) var_v0;
    if (var_v0 < 0) {
        var_ft0 += 4294967296.0;
    }
    temp_fv1 = (s32) ((f32) var_ft0 / 908.0f);
    temp_a1_2 = temp_fv1 - 0x38;
    if ((u32) (temp_fv1 - 0x11A) < 0x26U) {
        M2C_FIELD(*arg0, s16 *, 0x13A) = 1;
        if (temp_a1_2 < 0xE5) {
            var_fs0 = 35.0f - ((((f32) temp_a1_2 - 225.0f) / 4.0f) * 35.0f);
        } else {
            M2C_FIELD(*arg0, u16 *, 0x13C) = (u16) (temp_fv1 - 0x11D);
            temp_v1 = *arg0;
            var_fs0 = 0.0f;
            if ((u16) M2C_FIELD(temp_v1, u16 *, 0x13C) >= 0x26U) {
                M2C_FIELD(temp_v1, u16 *, 0x13C) = 0x25U;
            }
        }
    } else {
        var_fs0 = 90.0f;
    }
    mtxf_rotate_axis(1.5704999f, (s16) temp_fv1, (void *)1, *arg0 + 0x40);
    M2C_FIELD(*arg0, f32 *, 0x70) = (f32) D_800E0188;
    M2C_FIELD(*arg0, f32 *, 0x74) = (f32) (D_800E018C + var_fs0);
    M2C_FIELD(*arg0, f32 *, 0x78) = (f32) D_800E0190;
}

s32 cutscene_has_event_a(void) {
    f64 var_ft0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    u8 *var_v1;
    void *temp_a1;

    var_a0 = 0;
    if (D_800AF140 == 0) {
        var_v0 = 0;
    } else {
        if ((s32) D_800D9C74 > 0) {
            var_v1 = (D_800D9C72 * 0x82) + &D_800A9414;
            temp_a1 = D_800D9C74 + var_v1;
            do {
                temp_v0 = *(&D_800A5CC4 + ((*var_v1 - 1) * 8));
                var_v1 += 1;
                var_a0 += temp_v0;
            } while ((s32) var_v1 < (s32) temp_a1);
        }
        var_v0 = (var_a0 + (D_800D9C64 - D_800D9C68)) * 2;
    }
    var_ft0 = (f64) var_v0;
    if (var_v0 < 0) {
        var_ft0 += 4294967296.0;
    }
    return (s32) ((f32) var_ft0 / 908.0f) >= 0x39;
}

s32 cutscene_has_event_b(void) {
    f64 var_ft0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    u8 *var_v1;
    void *temp_a1;

    var_a0 = 0;
    if (D_800AF140 == 0) {
        var_v0 = 0;
    } else {
        if ((s32) D_800D9C74 > 0) {
            var_v1 = (D_800D9C72 * 0x82) + &D_800A9414;
            temp_a1 = D_800D9C74 + var_v1;
            do {
                temp_v0 = *(&D_800A5CC4 + ((*var_v1 - 1) * 8));
                var_v1 += 1;
                var_a0 += temp_v0;
            } while ((s32) var_v1 < (s32) temp_a1);
        }
        var_v0 = (var_a0 + (D_800D9C64 - D_800D9C68)) * 2;
    }
    var_ft0 = (f64) var_v0;
    if (var_v0 < 0) {
        var_ft0 += D_800BF558;
    }
    return ((s32) ((f32) var_ft0 / 908.0f) - 0x38) >= 0x165;
}

void cutscene_update_player(void **arg0) {
    M2C_UNK var_a2;
    f32 temp_fs0;
    f32 temp_fv1;
    f32 var_fv0;
    f64 var_fv1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    u8 *var_a1;
    u8 *var_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;

    var_a0 = 0;
    if (D_800AF140 == 0) {
        var_v0 = 0;
    } else {
        if ((s32) D_800D9C74 > 0) {
            var_v1 = (D_800D9C72 * 0x82) + &D_800A9414;
            temp_a1 = D_800D9C74 + var_v1;
            do {
                temp_v0 = *(&D_800A5CC4 + ((*var_v1 - 1) * 8));
                var_v1 += 1;
                var_a0 += temp_v0;
            } while ((s32) var_v1 < (s32) temp_a1);
        }
        var_v0 = (var_a0 + (D_800D9C64 - D_800D9C68)) * 2;
    }
    var_fv1 = (f64) var_v0;
    if (var_v0 < 0) {
        var_fv1 += 4294967296.0;
    }
    temp_fs0 = (f32) var_fv1 / 908.0f;
    if (temp_fs0 > 320.0f) {
        D_800E96D0 = temp_fs0 * 0.1f;
    } else {
        D_800E96D0 = 0.0f;
    }
    var_s1 = 0;
    if (!(temp_fs0 < 36.0f)) {
        var_s1 = 0xFF;
        if (!(temp_fs0 > 56.0f)) {
            temp_fv1 = ((temp_fs0 - 36.0f) * 255.0f) / 20.0f;
            if (temp_fv1 >= 2.1474836e9f) {
                var_s1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
            } else {
                var_s1 = (s32) temp_fv1;
            }
        }
    }
    if (D_800E96CC != 0) {
        D_800E96D4 = 1;
        D_800E9684 = 0;
        D_800E9680 = 0;
    }
    if (temp_fs0 > 320.0f) {
        var_a1 = &D_800E96CC - 0xCC;
        var_a2 = 0x2874;
        var_fv0 = 3.33f;
        var_v0_2 = 0xFF;
    } else {
        var_a1 = &D_800E96CC - 0xCC;
        var_a2 = 0x2873;
        var_fv0 = 2.0f;
        var_v0_2 = var_s1 & 0xFF;
    }
    func_80015540(arg0, var_a1, var_a2, 0, var_fv0, var_v0_2);
    temp_v1 = *arg0;
    *arg0 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0x21005;
    if (temp_fs0 < 56.0f) {
        if (temp_fs0 > 16.0f) {
            func_8005EA74(0x3F800000, 0xBA000000, 0x3C);
        }
        temp_v1_2 = *arg0;
        *arg0 = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBA001301;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
        temp_v1_3 = *arg0;
        *arg0 = temp_v1_3 + 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB9000201;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 4;
        temp_v1_4 = *arg0;
        *arg0 = temp_v1_4 + 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0x504AD8;
        temp_a0 = *arg0;
        *arg0 = temp_a0 + 8;
        M2C_FIELD(temp_a0, s32 *, 0) = 0xFB000000;
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) ((~var_s1 & 0xFF) | 0xFFFF0000);
        if (D_800AF140 != 0) {
            func_8004C164(arg0, 0.5f, 0x3F800000, 0x80A0, 0x23, "@???earthworm jim 3d developed by VIS-interactive plc.");
            func_8004C164(arg0, 0.6f, 0x3F800000, 0x80A0, 0x41, "@???software engine [VIS interactive plc 1999.");
            func_8004C164(arg0, 0.6f, 0x3F800000, 0x80A0, 0x5F, "@???product [Interplay productions ltd.");
            func_8004C164(arg0, 0.6f, 0x3F800000, 0x80A0, 0x82, "@???earthworm jim and related characters [1999 shiny entertainment, inc");
            func_8004C164(arg0, 0.5f, 0x3F800000, 0x80A0, 0xB4, "@???all rights reserved.");
            func_8004C164(arg0, 0.5f, 0x3F800000, 0x80A0, 0xCD, "@???licensed by nintendo.");
        } else {
            func_8004C164(arg0, 0.5f, 0x3F800000, 0x80A0, 0x5A, "This game is not designed for use on this system.");
            if (func_8005EED0() != 0x10) {
                func_8005E79C(0x10);
                func_8005EA74(0, 0);
                func_8005EA74(0x3F800000, 0x19);
            }
            func_8005EB58();
        }
    }
    if (D_800AF140 != 0) {
        temp_v1_5 = *arg0;
        *arg0 = temp_v1_5 + 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBA001301;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
        temp_v1_6 = *arg0;
        *arg0 = temp_v1_6 + 8;
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB9000201;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
        temp_v1_7 = *arg0;
        *arg0 = temp_v1_7 + 8;
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_7, s32 *, 4) = 0x504AD8;
        temp_v1_8 = *arg0;
        *arg0 = temp_v1_8 + 8;
        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xFB000000;
        M2C_FIELD(temp_v1_8, s32 *, 4) = 0xFF0000FF;
    }
}

void cutscene_update_level21(void **arg0) {
    f32 temp_ft0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f64 var_fv1;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0;
    u8 *var_v1;
    void *temp_a2;
    void *temp_v1;

    if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0x15) {
        var_a1 = 0;
        if (D_800AF140 == 0) {
            var_v0 = 0;
        } else {
            if ((s32) D_800D9C74 > 0) {
                var_v1 = (D_800D9C72 * 0x82) + &D_800A9414;
                temp_a2 = D_800D9C74 + var_v1;
                do {
                    temp_v0 = *(&D_800A5CC4 + ((*var_v1 - 1) * 8));
                    var_v1 += 1;
                    var_a1 += temp_v0;
                } while ((s32) var_v1 < (s32) temp_a2);
            }
            var_v0 = (var_a1 + (D_800D9C64 - D_800D9C68)) * 2;
        }
        var_fv1 = (f64) var_v0;
        if (var_v0 < 0) {
            var_fv1 += 4294967296.0;
        }
        temp_ft0 = (f32) var_fv1 / 908.0f;
        var_a1_2 = 0;
        if (!(temp_ft0 < 56.0f)) {
            var_a1_2 = 0xFF;
            if (temp_ft0 < 76.0f) {
                temp_fv1 = ((temp_ft0 - 76.0f) * 255.0f) / 20.0f;
                if (temp_fv1 >= 2.1474836e9f) {
                    var_a1_2 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a1_2 = (s32) temp_fv1;
                }
            }
        }
        if (temp_ft0 > 392.0f) {
            var_a1_2 = 0;
            if (!(temp_ft0 > 411.0f)) {
                temp_fv1_2 = ((412.0f - temp_ft0) * 255.0f) / 20.0f;
                if (temp_fv1_2 >= 2.1474836e9f) {
                    var_a1_2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a1_2 = (s32) temp_fv1_2;
                }
            }
        }
        temp_v1 = *arg0;
        *arg0 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xFB000000;
        M2C_FIELD(temp_v1, s32 *, 4) = (s32) (var_a1_2 | ~0xFF);
    }
}

u8 cutscene_allows_input(void) {
    f64 var_fv1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0_2;
    u8 *var_v1;
    u8 var_v0;
    void *temp_a1;

    var_v0 = 1;
    if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0x15) {
        var_a0 = 0;
        if (D_800AF140 == 0) {
            var_v0_2 = 0;
        } else {
            if ((s32) D_800D9C74 > 0) {
                var_v1 = (D_800D9C72 * 0x82) + &D_800A9414;
                temp_a1 = D_800D9C74 + var_v1;
                do {
                    temp_v0 = *(&D_800A5CC4 + ((*var_v1 - 1) * 8));
                    var_v1 += 1;
                    var_a0 += temp_v0;
                } while ((s32) var_v1 < (s32) temp_a1);
            }
            var_v0_2 = (var_a0 + (D_800D9C64 - D_800D9C68)) * 2;
        }
        var_fv1 = (f64) var_v0_2;
        if (var_v0_2 < 0) {
            var_fv1 += 4294967296.0;
        }
        var_v0 = 1;
        if (((f32) var_fv1 / 908.0f) > 392.0f) {
            var_v0 = M2C_FIELD(D_800AF148, u8 *, 0x5B0);
        }
    }
    return var_v0;
}

s32 cutscene_allows_camera(void) {
    f64 var_fv1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    u8 *var_v1;
    void *temp_a1;

    var_v0 = 1;
    if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0x15) {
        var_a0 = 0;
        if (D_800AF140 == 0) {
            var_v0_2 = 0;
        } else {
            if ((s32) D_800D9C74 > 0) {
                var_v1 = (D_800D9C72 * 0x82) + &D_800A9414;
                temp_a1 = D_800D9C74 + var_v1;
                do {
                    temp_v0 = *(&D_800A5CC4 + ((*var_v1 - 1) * 8));
                    var_v1 += 1;
                    var_a0 += temp_v0;
                } while ((s32) var_v1 < (s32) temp_a1);
            }
            var_v0_2 = (var_a0 + (D_800D9C64 - D_800D9C68)) * 2;
        }
        var_fv1 = (f64) var_v0_2;
        if (var_v0_2 < 0) {
            var_fv1 += 4294967296.0;
        }
        var_v0 = 1;
        if (!(((f32) var_fv1 / 908.0f) > 320.0f)) {
            var_v0 = 0;
        }
    }
    return var_v0;
}

s32 credits_layout_text(void **arg0, s32 arg1) {
    M2C_UNK *temp_a0;
    M2C_UNK *var_s0;
    s16 temp_v0;
    s16 var_s2;
    s32 var_a0;
    s32 var_s1;
    u16 temp_a0_2;
    u32 temp_s3;

    var_s2 = 0xF0;
    temp_s3 = (u32) (arg1 & 0xFFFF) >> 1;
    var_a0 = temp_s3 & 0xFFFF;
    if ((var_a0 + 0xF0) > 0xF0) {
        var_s1 = 0;
loop_2:
        if (*(&D_800A55B0 + var_s1) != 0.0f) {
            if ((var_a0 - 0x1E) < var_s2) {
                temp_a0 = *(&D_800A55B8 + var_s1);
                var_s0 = temp_a0;
                if (temp_a0 == NULL) {
                    temp_a0_2 = *(&D_800A55B6 + var_s1);
                    if (temp_a0_2 != 0) {
                        var_s0 = *((D_800D2794 * 4) + ((temp_a0_2 * 0x18) + &D_800A5FE0));
                        goto block_7;
                    }
                    goto block_11;
                }
block_7:
                if (strcmp(var_s0, &D_800BEDA0) == 0) {
                    return 1;
                }
                func_8004C164(arg0, *(&D_800A55B0 + var_s1), 0x3F800000, 0x80A0, var_s2 - temp_s3, var_s0);
                goto block_10;
            }
block_10:
            var_a0 = temp_s3 & 0xFFFF;
            temp_v0 = var_s2 + *(&D_800A55B4 + var_s1);
            var_s2 = temp_v0;
            var_s1 += 0xC;
            if (temp_v0 >= (var_a0 + 0xF0)) {
                goto block_11;
            }
            goto loop_2;
        }
        goto block_11;
    }
block_11:
    return 0;
}
