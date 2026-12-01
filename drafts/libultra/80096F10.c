#include "common.h"

s32 func_80090590(s32);                             /* extern */
M2C_UNK func_80096A90(void *, void *, M2C_UNK);     /* extern */
s32 func_80096C00(void *, s32 *, M2C_UNK);          /* extern */
M2C_UNK func_80096D30(s32, void *, M2C_UNK, u32);   /* extern */
M2C_UNK func_80096E60(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_80097B50(void *, M2C_UNK, void (*)(void *), void *, s32, s32); /* extern */
M2C_UNK func_80097D10(void *);                      /* extern */
u64 func_80097EC0(void *);                          /* extern */
s32 func_80098450();                                /* extern */
s32 func_80098490();                                /* extern */
M2C_UNK func_800984D0(M2C_UNK);                     /* extern */
M2C_UNK func_80098810(void *, M2C_UNK, u8);         /* extern */
M2C_UNK func_80098870(void *);                      /* extern */
M2C_UNK func_80098A30(s32);                         /* extern */
M2C_UNK func_80098D90(M2C_UNK);                     /* extern */
M2C_UNK func_8009C000(s32);                         /* extern */
M2C_UNK func_8009C2B0(void *);                      /* extern */
M2C_UNK func_8009C4BC(void *);                      /* extern */
M2C_UNK func_8009C4F0(void *);                      /* extern */
s32 func_8009C510(void *);                          /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
void func_80097148(void *arg0);                     /* static */
void func_8009724C(void *arg0);                     /* static */
void func_8009734C(void *arg0);                     /* static */
void func_80097474(void *arg0);                     /* static */
s32 func_80097558(void *arg1, void *);              /* static */
void func_80097624(void *arg0, s32 arg1);           /* static */
void func_8009767C(void *arg0, M2C_UNK *arg1, s32 arg2); /* static */
void func_80097758(void *arg0);                     /* static */
s32 func_80097790(void *arg0, M2C_UNK **arg1, s32 *arg2, s32 arg3); /* static */
extern s32 D_800AF864;
extern s32 D_800AF868;
extern s32 D_800AF86C;
extern M2C_UNK D_800AF8D0;

void func_80096F10(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    void *temp_s1;
    void *temp_s2;

    temp_s2 = arg0 + 0x40;
    M2C_FIELD(arg0, s16 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 0x274) = 0;
    M2C_FIELD(arg0, s32 *, 0x278) = 0;
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s32 *, 0x264) = 0;
    M2C_FIELD(arg0, s32 *, 0x268) = 0;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 4;
    func_80096A90(temp_s2, arg0 + 0x58, 8);
    func_80096A90(arg0 + 0x78, arg0 + 0x90, 8);
    func_800984D0(0xFE);
    func_80098870(((arg3 & 0xFF) * 0x50) + &D_800AF8D0);
    func_80098D90(1);
    func_80096E60(4, temp_s2, 0x29B);
    func_80096E60(9, temp_s2, 0x29C);
    func_80096E60(0xE, temp_s2, 0x29D);
    func_80098810(temp_s2, 0x29A, arg4);
    temp_s1 = arg0 + 0xB0;
    func_80097B50(temp_s1, 4, func_80097148, arg0, arg1, arg2);
    func_80097D10(temp_s1);
}

void func_80097058(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_80090590(1);
    M2C_FIELD(arg1, s32 *, 4) = arg2;
    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0x260);
    M2C_FIELD(arg0, void **, 0x260) = arg1;
    func_80090590(temp_v0);
}

void func_800970B0(void *arg0, s32 arg1) {
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    s32 temp_a0;

    var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x260);
    var_s1 = NULL;
    temp_a0 = func_80090590(1);
    if (var_s0 != NULL) {
loop_1:
        if (var_s0 != arg1) {
            var_s1 = var_s0;
            var_s0 = *var_s0;
            if (var_s0 != NULL) {
                goto loop_1;
            }
        } else if (var_s1 != NULL) {
            *var_s1 = *var_s0;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x260) = (M2C_UNK *) *var_s0;
        }
    }
    func_80090590(temp_a0);
}

s32 func_80097140(s32 arg0) {
    return arg0 + 0x78;
}

void func_80097148(void *arg0) {
    s32 sp10;
    void *var_a0;
    void *var_s0;

    var_a0 = arg0 + 0x40;
loop_1:
    func_80096C00(var_a0, &sp10, 1);
    if (sp10 == 0x29B) {
        func_8009734C(arg0);
        var_a0 = arg0 + 0x40;
        goto loop_1;
    }
    if (sp10 < 0x29C) {
        var_a0 = arg0 + 0x40;
        if (sp10 != 0x29A) {

        } else {
            func_8009724C(arg0);
            var_a0 = arg0 + 0x40;
        }
        goto loop_1;
    }
    if (sp10 == 0x29C) {
        func_80097474(arg0);
        var_a0 = arg0 + 0x40;
        goto loop_1;
    }
    var_a0 = arg0 + 0x40;
    if (sp10 != 0x29D) {
        goto loop_1;
    }
    var_s0 = M2C_FIELD(arg0, void **, 0x260);
    if (var_s0 == NULL) {
        goto loop_1;
    }
    do {
        func_80096D30(M2C_FIELD(var_s0, s32 *, 4), arg0 + 0x20, 0);
        var_s0 = M2C_FIELD(var_s0, void **, 0);
        var_a0 = arg0 + 0x40;
    } while (var_s0 != NULL);
    goto loop_1;
}

void func_8009724C(void *arg0) {
    s32 sp10;
    M2C_UNK *sp14;
    s32 sp18;
    s32 var_s0;
    void *var_a0;
    void *var_s0_2;

    sp14 = NULL;
    sp18 = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = (s32) (M2C_FIELD(arg0, s32 *, 0x27C) + 1);
    var_a0 = arg0 + 0x78;
loop_1:
    if (func_80096C00(var_a0, &sp10, 0) != -1) {
        func_80097624(arg0, sp10);
        var_a0 = arg0 + 0x78;
        goto loop_1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x280) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x274) != 0) {
            func_80097758(arg0);
        } else {
            goto block_7;
        }
    } else {
block_7:
        var_s0 = (M2C_FIELD(arg0, s32 *, 0x274) == 0) * 2;
        if (M2C_FIELD(arg0, s32 *, 0x278) == 0) {
            var_s0 |= 1;
        }
        if (func_80097790(arg0, &sp14, &sp18, var_s0) != var_s0) {
            func_8009767C(arg0, sp14, sp18);
        }
    }
    var_s0_2 = M2C_FIELD(arg0, void **, 0x260);
    if (var_s0_2 != NULL) {
        do {
            func_80096D30(M2C_FIELD(var_s0_2, s32 *, 4), arg0, 0);
            var_s0_2 = M2C_FIELD(var_s0_2, void **, 0);
        } while (var_s0_2 != NULL);
    }
}

void func_8009734C(void *arg0) {
    M2C_UNK *sp10;
    s32 sp14;
    s32 var_s0;
    u32 temp_a1;
    u32 temp_a3;
    u32 temp_v1;
    u32 temp_v1_2;
    u64 temp_ret;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x274);
    M2C_FIELD(arg0, void **, 0x274) = NULL;
    sp10 = NULL;
    sp14 = 0;
    if (M2C_FIELD(temp_s0, s32 *, 4) & 0x10) {
        if (func_8009C510(temp_s0 + 0x10) != 0) {
            M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_s0, s32 *, 4) | 0x20);
            temp_ret = func_80097EC0(arg0);
            temp_v1 = (u32) temp_ret;
            temp_a3 = M2C_FIELD(temp_s0, u32 *, 0x5C);
            temp_v1_2 = temp_v1 - temp_a3;
            temp_a1 = M2C_FIELD(temp_s0, u32 *, 0x64) + temp_v1_2;
            M2C_FIELD(temp_s0, s32 *, 0x60) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x60) + ((temp_ret - M2C_FIELD(temp_s0, s32 *, 0x58)) - (temp_v1 < temp_a3)) + (temp_a1 < temp_v1_2));
            M2C_FIELD(temp_s0, u32 *, 0x64) = temp_a1;
            if ((M2C_FIELD(temp_s0, s32 *, 8) & 7) == 3) {
                M2C_FIELD(temp_s0, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0x268);
                M2C_FIELD(arg0, void **, 0x268) = temp_s0;
                if (M2C_FIELD(arg0, void **, 0x270) == NULL) {
                    M2C_FIELD(arg0, void **, 0x270) = temp_s0;
                }
            }
        } else {
            goto block_6;
        }
    } else {
block_6:
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_s0, s32 *, 4) & ~2);
        func_80097558(arg0, temp_s0);
    }
    var_s0 = (M2C_FIELD(arg0, void **, 0x274) == NULL) * 2;
    if (M2C_FIELD(arg0, s32 *, 0x278) == 0) {
        var_s0 |= 1;
    }
    if (func_80097790(arg0, &sp10, &sp14, var_s0) != var_s0) {
        func_8009767C(arg0, sp10, sp14);
    }
}

void func_80097474(void *arg0) {
    M2C_UNK *sp10;
    s32 sp14;
    s32 var_s0;
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, void **, 0x278);
    sp10 = NULL;
    sp14 = 0;
    M2C_FIELD(arg0, void **, 0x278) = NULL;
    M2C_FIELD(temp_a1, s32 *, 4) = (s32) (M2C_FIELD(temp_a1, s32 *, 4) & ~1);
    func_80097558(temp_a1);
    var_s0 = (M2C_FIELD(arg0, s32 *, 0x274) == 0) * 2;
    if (M2C_FIELD(arg0, void **, 0x278) == NULL) {
        var_s0 |= 1;
    }
    if (func_80097790(arg0, &sp10, &sp14, var_s0) != var_s0) {
        func_8009767C(arg0, sp10, sp14);
    }
}

s32 func_80097504(s32 arg0) {
    s32 temp_s0;

    if (arg0 != 0) {
        temp_s0 = func_80098450();
        return arg0 & -(temp_s0 == func_80098490());
    }
    return 0;
}

s32 func_80097558(void *arg1) {
    s32 var_v0;
    u32 temp_a3;
    u32 temp_t1;
    u32 temp_v1;
    u32 temp_v1_2;
    u64 temp_ret;

    var_v0 = 0;
    if (!(M2C_FIELD(arg1, s32 *, 4) & 3)) {
        temp_ret = func_80097EC0();
        temp_v1 = (u32) temp_ret;
        temp_t1 = M2C_FIELD(arg1, u32 *, 0x5C);
        temp_v1_2 = temp_v1 - temp_t1;
        temp_a3 = M2C_FIELD(arg1, u32 *, 0x64) + temp_v1_2;
        M2C_FIELD(arg1, s32 *, 0x60) = (s32) (M2C_FIELD(arg1, s32 *, 0x60) + ((temp_ret - M2C_FIELD(arg1, s32 *, 0x58)) - (temp_v1 < temp_t1)) + (temp_a3 < temp_v1_2));
        M2C_FIELD(arg1, u32 *, 0x64) = temp_a3;
        func_80096D30(M2C_FIELD(arg1, s32 *, 0x50), M2C_FIELD(arg1, void **, 0x54), 1, temp_a3);
        var_v0 = 1;
        if (M2C_FIELD(arg1, s32 *, 0x10) == 1) {
            var_v0 = 1;
            if ((M2C_FIELD(arg1, s32 *, 8) & 0x60) == 0x60) {
                if (D_800AF86C != 0) {
                    func_80098D90(0);
                    D_800AF86C = 0;
                }
                func_80098A30(M2C_FIELD(arg1, s32 *, 0xC));
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

void func_80097624(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;

    if (M2C_FIELD(arg1, s32 *, 0x10) == 2) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x26C);
        if (temp_v0 == NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x264) = arg1;
        } else {
            *temp_v0 = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x26C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x280) = 1;
    } else {
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
        if (temp_v0_2 == NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x268) = arg1;
        } else {
            *temp_v0_2 = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x270) = arg1;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = NULL;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 8) & 3);
}

void func_8009767C(void *arg0, M2C_UNK *arg1, s32 arg2) {
    u64 temp_ret;
    void *temp_s0;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s32 *, 0x10) == 2) {
            osWritebackDCacheAll();
        }
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) & ~0x30);
        temp_ret = func_80097EC0();
        temp_s0 = arg1 + 0x10;
        M2C_FIELD(arg1, s32 *, 0x58) = temp_ret;
        M2C_FIELD(arg1, u32 *, 0x5C) = (u32) temp_ret;
        func_8009C2B0(temp_s0);
        func_8009C4BC(temp_s0);
        M2C_FIELD(arg0, M2C_UNK **, 0x274) = arg1;
        if (arg1 == arg2) {
            M2C_FIELD(arg0, s32 *, 0x278) = arg2;
        }
    }
    if ((arg2 != 0) & (arg2 != (s32) arg1)) {
        func_8009C000(M2C_FIELD(arg2, s32 *, 0x38));
        D_800AF864 = 1;
        D_800AF868 = 0;
        M2C_FIELD(arg0, s32 *, 0x278) = arg2;
    }
}

void func_80097758(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x274);
    if (M2C_FIELD(temp_a0, s32 *, 0x10) == 1) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) | 0x10);
        func_8009C4F0(temp_a0);
    }
}

s32 func_80097790(void *arg0, M2C_UNK **arg1, s32 *arg2, s32 arg3) {
    M2C_UNK *temp_s1;
    M2C_UNK *temp_v0_2;
    M2C_UNK *temp_v0_3;
    M2C_UNK *temp_v1;
    M2C_UNK *temp_v1_3;
    s32 temp_s0;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_s2;
    s32 var_v0;

    var_s2 = arg3;
    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x268);
    temp_s6 = var_s2;
    if ((M2C_FIELD(arg0, s32 *, 0x280) != 0) && (var_s2 & 2)) {
        if ((temp_s1 == NULL) || !(M2C_FIELD(temp_s1, s32 *, 8) & 0x10)) {
            *arg1 = M2C_FIELD(arg0, M2C_UNK **, 0x264);
            M2C_FIELD(arg0, s32 *, 0x280) = 0;
            temp_v1 = *M2C_FIELD(arg0, M2C_UNK **, 0x264);
            var_s2 &= ~2;
            M2C_FIELD(arg0, M2C_UNK **, 0x264) = temp_v1;
            if (temp_v1 == NULL) {
                M2C_FIELD(arg0, s32 *, 0x26C) = 0;
            }
        } else {
            goto block_24;
        }
    } else {
        if (temp_s1 == NULL) {
            var_v0 = 0;
        } else {
            temp_s0 = func_80098450();
            var_v0 = (s32) temp_s1 & -(temp_s0 == func_80098490());
        }
        if (var_v0 != 0) {
            temp_v0 = M2C_FIELD(temp_s1, s32 *, 8) & 7;
            switch (temp_v0) {
            case 1:
            case 4:
            case 5:
                break;
            case 3:
                if (M2C_FIELD(temp_s1, s32 *, 4) & 0x20) {
                    if (var_s2 & 2) {
                        *arg1 = temp_s1;
                        var_s2 &= ~2;
                        if (M2C_FIELD(temp_s1, s32 *, 4) & 1) {
                            *arg2 = temp_s1;
                            var_s2 &= ~1;
                        }
                        temp_v0_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x268), M2C_UNK **, 0);
                        M2C_FIELD(arg0, M2C_UNK **, 0x268) = temp_v0_2;
                        if (temp_v0_2 == NULL) {
                            M2C_FIELD(arg0, s32 *, 0x270) = 0;
                        }
                    }
                } else if (var_s2 == 3) {
                    *arg2 = temp_s1;
                    *arg1 = temp_s1;
                    temp_v0_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x268), M2C_UNK **, 0);
                    var_s2 = 0;
                    M2C_FIELD(arg0, M2C_UNK **, 0x268) = temp_v0_3;
                    if (temp_v0_3 == NULL) {
                        M2C_FIELD(arg0, s32 *, 0x270) = 0;
                    }
                }
                break;
            case 2:
            case 6:
            case 7:
                temp_v1_2 = M2C_FIELD(temp_s1, s32 *, 4);
                if (temp_v1_2 & 2) {
                    if (var_s2 & 2) {
block_24:
                        *arg1 = temp_s1;
                        var_s2 &= ~2;
                    }
                } else if ((temp_v1_2 & 1) && (var_s2 & 1)) {
                    *arg2 = temp_s1;
                    temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x268), M2C_UNK **, 0);
                    var_s2 &= ~1;
                    M2C_FIELD(arg0, M2C_UNK **, 0x268) = temp_v1_3;
                    if (temp_v1_3 == NULL) {
                        M2C_FIELD(arg0, s32 *, 0x270) = 0;
                    }
                }
                break;
            }
        }
    }
    if (var_s2 != temp_s6) {
        var_s2 = func_80097790(arg0, arg1, arg2, var_s2);
    }
    return var_s2;
}
