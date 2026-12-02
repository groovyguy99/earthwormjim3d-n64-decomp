#include "common.h"

M2C_UNK func_800480EC(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8004C164(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, void *); /* extern */
M2C_UNK func_80053C70(M2C_UNK, void *);             /* extern */
M2C_UNK func_80063044(void *, s16, M2C_UNK, void *); /* extern */
M2C_UNK func_8007289C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8007333C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
s32 strlen(void *, s8, s32);                 /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK strcpy(M2C_UNK *, s32);              /* extern */
s32 dialog_handle_input(M2C_UNK *arg0);                   /* static */
void dialog_layout_line(s32 arg0, void *, void *);       /* static */
s32 dialog_can_advance();                                /* static */
s32 dialog_advance_page();                                /* static */
M2C_UNK *dialog_load_text(s32 arg0, void *, s8);       /* static */
M2C_UNK *dialog_set_text(s32 arg0, void *, s8);       /* static */
extern M2C_UNK D_6440B0;
extern M2C_UNK D_800A61C0;
extern u8 D_800A6800;
extern u8 D_800A6808;
extern u8 D_800A6810;
extern u8 D_800A6818;
extern void *D_800A6820;
extern u32 D_800A6824;
extern u8 D_800AF146;
extern void *D_800AF148;
extern void *D_800AF154;
extern M2C_UNK D_800C0060;
extern f32 D_800D2790;
extern s16 D_800D2794;
extern M2C_UNK D_800D2F10;
extern M2C_UNK D_800D2F20;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D40D8;
extern s32 D_800D40EC;
extern M2C_UNK D_800D6208;
extern u8 D_800D9C7C;
extern M2C_UNK D_800E0540;
extern M2C_UNK D_800E9A28;
extern M2C_UNK D_800E9BD0;

void hint_play_sfx(void) {
    if ((D_800A6824 == 0) || ((u32) (D_800A6824 + 0x32) < (u32) M2C_FIELD(D_800AF154, u32 *, 0x250))) {
        D_800A6824 = M2C_FIELD(D_800AF154, u32 *, 0x250);
        func_8007333C(&D_800D3720, 0xCE, 0x7F, 0x64, &D_800E9BD0, 0, 1);
    }
}

void dialog_request_close(void) {
    M2C_FIELD(D_800A6820, s8 *, 0x908) = 1;
}

void dialog_show(s16 arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_a0;
    s8 temp_v1;
    s8 var_a2;
    void *temp_a1;

    if ((M2C_FIELD(D_800A6820, u8 *, 6) == 0) && ((u32) (arg0 & 0xFFFF) < 0xAAU)) {
        M2C_FIELD(D_800A6820, s8 *, 9) = 1;
        M2C_FIELD(D_800A6820, s32 *, 0x890) = arg3;
        M2C_FIELD(D_800A6820, s32 *, 0x8F8) = arg4;
        M2C_FIELD(D_800A6820, s32 *, 0x88C) = arg2;
        M2C_FIELD(D_800A6820, s16 *, 2) = 0;
        M2C_FIELD(D_800A6820, u8 *, 6) = 1U;
        M2C_FIELD(D_800A6820, s8 *, 7) = arg1;
        M2C_FIELD(D_800A6820, s16 *, 0) = arg0;
        M2C_FIELD(D_800A6820, s8 *, 8) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0xD) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0xC) = 0;
        M2C_FIELD(D_800A6820, s32 *, 0x900) = 0;
        M2C_FIELD(D_800A6820, s16 *, 4) = 5;
        M2C_FIELD(D_800A6820, s8 *, 0x894) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0x895) = 0;
        var_a2 = 0;
        M2C_FIELD(D_800A6820, s8 *, 0x908) = 0;
        do {
            temp_a0 = var_a2 << 0x18;
            temp_v1 = var_a2 + 1;
            var_a2 = temp_v1;
            temp_a1 = D_800A6820 + ((temp_a0 >> 0x18) * 0x2A);
            M2C_FIELD(temp_a1, s8 *, 0x80E) = 0;
        } while (temp_v1 < 3);
        sprintf(D_800A6820 + 0xE, &D_800C0060, dialog_load_text(arg0 & 0xFFFF, temp_a1, var_a2));
    }
}

void dialog_show_text(s32 arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_a0;
    s8 temp_v1;
    s8 var_a2;
    void *temp_a1;

    if (M2C_FIELD(D_800A6820, u8 *, 6) == 0) {
        M2C_FIELD(D_800A6820, s8 *, 9) = 1;
        M2C_FIELD(D_800A6820, s32 *, 0x890) = arg3;
        M2C_FIELD(D_800A6820, s32 *, 0x8F8) = arg4;
        M2C_FIELD(D_800A6820, s32 *, 0x88C) = arg2;
        M2C_FIELD(D_800A6820, s16 *, 2) = 0;
        M2C_FIELD(D_800A6820, u8 *, 6) = 1U;
        M2C_FIELD(D_800A6820, s8 *, 7) = arg1;
        M2C_FIELD(D_800A6820, s16 *, 0) = 1;
        M2C_FIELD(D_800A6820, s8 *, 8) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0xD) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0xC) = 0;
        M2C_FIELD(D_800A6820, s32 *, 0x900) = 0;
        M2C_FIELD(D_800A6820, s16 *, 4) = 5;
        M2C_FIELD(D_800A6820, s8 *, 0x894) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0x895) = 0;
        var_a2 = 0;
        M2C_FIELD(D_800A6820, s8 *, 0x908) = 0;
        do {
            temp_a0 = var_a2 << 0x18;
            temp_v1 = var_a2 + 1;
            var_a2 = temp_v1;
            temp_a1 = D_800A6820 + ((temp_a0 >> 0x18) * 0x2A);
            M2C_FIELD(temp_a1, s8 *, 0x80E) = 0;
        } while (temp_v1 < 3);
        sprintf(D_800A6820 + 0xE, &D_800C0060, dialog_set_text(arg0, temp_a1, var_a2));
    }
}

void dialog_show_timed(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 temp_fv0;
    s32 temp_a0;
    s8 temp_v1;
    s8 var_a2;
    void *temp_a1;

    if ((M2C_FIELD(D_800A6820, u8 *, 6) == 0) && ((u32) (arg0 & 0xFFFF) < 0xAAU)) {
        M2C_FIELD(D_800A6820, s8 *, 9) = 1;
        M2C_FIELD(D_800A6820, s32 *, 0x890) = arg3;
        M2C_FIELD(D_800A6820, s32 *, 0x8F8) = arg4;
        M2C_FIELD(D_800A6820, s32 *, 0x88C) = arg2;
        M2C_FIELD(D_800A6820, s16 *, 2) = 0;
        M2C_FIELD(D_800A6820, u8 *, 6) = 1U;
        M2C_FIELD(D_800A6820, s8 *, 7) = 0;
        M2C_FIELD(D_800A6820, s16 *, 0) = arg0;
        M2C_FIELD(D_800A6820, s8 *, 8) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0xD) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0xC) = 0;
        M2C_FIELD(D_800A6820, f32 *, 0x900) = 0.0f;
        M2C_FIELD(D_800A6820, s16 *, 4) = 5;
        M2C_FIELD(D_800A6820, s8 *, 0x894) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0x895) = 0;
        var_a2 = 0;
        M2C_FIELD(D_800A6820, s8 *, 0x908) = 0;
        do {
            temp_a0 = var_a2 << 0x18;
            temp_v1 = var_a2 + 1;
            var_a2 = temp_v1;
            temp_a1 = D_800A6820 + ((temp_a0 >> 0x18) * 0x2A);
            M2C_FIELD(temp_a1, s8 *, 0x80E) = 0;
        } while (temp_v1 < 3);
        sprintf(D_800A6820 + 0xE, &D_800C0060, dialog_load_text(arg0 & 0xFFFF, temp_a1, var_a2));
        temp_fv0 = (f32) (arg1 & 0xFF);
        M2C_FIELD(D_800A6820, f32 *, 0x900) = temp_fv0;
        M2C_FIELD(D_800A6820, f32 *, 0x904) = temp_fv0;
        M2C_FIELD(D_800A6820, s8 *, 0xC) = 1;
    }
}

s32 dialog_show_choice(s16 arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_a0;
    s8 temp_v1;
    s8 var_a2;
    void *temp_a1;

    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        return 0;
    }
    if ((u32) (arg0 & 0xFFFF) < 0xAAU) {
        M2C_FIELD(D_800A6820, s8 *, 9) = 1;
        M2C_FIELD(D_800A6820, s32 *, 0x890) = arg3;
        M2C_FIELD(D_800A6820, s32 *, 0x8F8) = arg4;
        M2C_FIELD(D_800A6820, s32 *, 0x88C) = arg2;
        M2C_FIELD(D_800A6820, s16 *, 2) = 0;
        M2C_FIELD(D_800A6820, u8 *, 6) = 1U;
        M2C_FIELD(D_800A6820, s8 *, 7) = arg1;
        M2C_FIELD(D_800A6820, s16 *, 0) = arg0;
        M2C_FIELD(D_800A6820, s8 *, 8) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0xD) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0xC) = 0;
        M2C_FIELD(D_800A6820, s32 *, 0x900) = 0;
        M2C_FIELD(D_800A6820, s16 *, 4) = 5;
        M2C_FIELD(D_800A6820, s8 *, 0x894) = 0;
        M2C_FIELD(D_800A6820, s8 *, 0x895) = 0;
        var_a2 = 0;
        M2C_FIELD(D_800A6820, s8 *, 0x908) = 0;
        do {
            temp_a0 = var_a2 << 0x18;
            temp_v1 = var_a2 + 1;
            var_a2 = temp_v1;
            temp_a1 = D_800A6820 + ((temp_a0 >> 0x18) * 0x2A);
            M2C_FIELD(temp_a1, s8 *, 0x80E) = 0;
        } while (temp_v1 < 3);
        sprintf(D_800A6820 + 0xE, &D_800C0060, dialog_load_text(arg0 & 0xFFFF, temp_a1, var_a2));
    }
    M2C_FIELD(D_800A6820, s8 *, 0xA) = 1;
    if ((D_800A6824 == 0) || ((u32) (D_800A6824 + 0x32) < (u32) M2C_FIELD(D_800AF154, u32 *, 0x250))) {
        D_800A6824 = M2C_FIELD(D_800AF154, u32 *, 0x250);
        func_8007333C(&D_800D3720, 0xCE, 0x7F, 0x64, &D_800E9BD0, 0, 1);
    }
    dialog_handle_input(&D_800D40D8);
    return 1;
}

s32 dialog_is_choice(void) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        var_v1 = M2C_FIELD(D_800A6820, u8 *, 0xA) != 0;
    }
    return var_v1;
}

s32 dialog_handle_input(M2C_UNK *arg0) {
    f32 temp_fv0;
    s16 *temp_v1;
    s32 temp_a0;
    s32 temp_a1;
    s32 var_v0;

    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        var_v0 = 0;
        if (D_800D9C7C == 0) {
            if (M2C_FIELD(D_800A6820, u8 *, 0xA) != 0) {
                D_800A6824 = M2C_FIELD(D_800AF154, u32 *, 0x250);
                var_v0 = 0;
                if (M2C_FIELD(arg0, s32 *, 0x14) & 0x8000) {
                    dialog_can_advance();
                    var_v0 = 1;
                    if (M2C_FIELD(D_800AF148, s32 *, 0xF4) != 2) {
                        M2C_FIELD(D_800AF148, f32 *, 0x2C0) = 0.0f;
                        D_800D2790 = 0.0f;
                        func_80053C70(0x2B, D_800AF148);
                        return 1;
                    }
                }
                /* Duplicate return node #25. Try simplifying control flow for better match */
                return var_v0;
            }
            if (M2C_FIELD(D_800AF148, s32 *, 0xF4) != 2) {
                M2C_FIELD(D_800AF148, f32 *, 0x2C0) = 0.0f;
                D_800D2790 = 0.0f;
                func_80053C70(0x2B, D_800AF148);
            }
            if (M2C_FIELD(D_800A6820, u8 *, 0xC) != 0) {
                temp_fv0 = M2C_FIELD(D_800A6820, f32 *, 0x904) - M2C_FIELD(D_800AF154, f32 *, 0x240);
                M2C_FIELD(D_800A6820, f32 *, 0x904) = temp_fv0;
                if (temp_fv0 <= 0.0f) {
                    M2C_FIELD(D_800A6820, f32 *, 0x904) = (f32) M2C_FIELD(D_800A6820, f32 *, 0x900);
                    dialog_advance_page();
                    return 1;
                }
                goto block_24;
            }
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x14);
            if (temp_a0 & 0x8000) {
                if ((M2C_FIELD(D_800A6820, u8 *, 6) != 0) && (M2C_FIELD(D_800A6820, u16 *, 4) == 0)) {
                    dialog_layout_line(0, D_800A6820);
                    dialog_layout_line(1);
                    dialog_layout_line(2);
                }
                dialog_advance_page();
                D_800A6824 = M2C_FIELD(D_800AF154, u32 *, 0x250);
                return 1;
            }
            var_v0 = 1;
            if (temp_a0 & 0x4000) {
                if (M2C_FIELD(D_800A6820, u8 *, 7) != 0) {
                    temp_a1 = M2C_FIELD(D_800A6820, s32 *, 0x890);
                    if (temp_a1 >= 0) {
                        func_80063044(D_800AF154 + 0x174, (s16) temp_a1, 1, D_800AF154);
                    }
                    temp_v1 = M2C_FIELD(D_800A6820, s16 **, 0x88C);
                    if (temp_v1 != NULL) {
                        *temp_v1 = 1;
                    }
                    M2C_FIELD(D_800A6820, u8 *, 6) = 0U;
                    M2C_FIELD(D_800A6820, u32 *, 0x8FC) = (u32) M2C_FIELD(D_800AF154, u32 *, 0x250);
                }
block_24:
                var_v0 = 1;
            }
            /* Duplicate return node #25. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    }
    return 0;
}

u8 *dialog_get_color(void) {
    u8 *var_v0;

    if (M2C_FIELD(D_800A6820, u8 *, 0x894) != 0) {
        var_v0 = &D_800A6810;
        if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
            return &D_800A6818;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = &D_800A6808;
    if (M2C_FIELD(D_800A6820, u8 *, 0x895) == 0) {
        var_v0 = &D_800A6800;
    }
    return var_v0;
}

void dialog_layout_line(s32 arg0) {
    u32 var_v0;
    u32 var_v1;
    u32 var_v1_3;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a1;
    u8 *var_a2;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 var_v1_2;

    var_a2 = D_800A6820 + (((arg0 & 0xFF) * 0x2A) + 0x80E);
    var_a1 = D_800A6820 + 0x896;
    if (M2C_FIELD(D_800A6820, u8 *, 0x894) != 0) {
        var_a0 = &D_800A6810;
        var_v1 = 0;
        if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
            var_a0 = &D_800A6818;
            goto block_5;
        }
    } else {
        var_a0 = &D_800A6800;
        var_v1 = 0;
        if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
            var_a0 = &D_800A6808;
block_5:
            var_v1 = 0;
        }
    }
    do {
        temp_v0 = *var_a0;
        var_a0 += 1;
        var_v1 += 1;
        *var_a1 = temp_v0;
        var_a1 += 1;
    } while (var_v1 < 4U);
    var_v1_2 = *var_a2;
    if ((s8) *var_a2 != 0) {
        var_v0 = var_v1_2 - 8;
        do {
            if (var_v0 >= 2U) {
                *var_a1 = var_v1_2;
                var_a2 += 1;
                var_a1 += 1;
            } else {
                if ((s8) var_v1_2 == 8) {
                    M2C_FIELD(D_800A6820, u8 *, 0x895) = (u8) (M2C_FIELD(D_800A6820, u8 *, 0x895) ^ 1);
                } else {
                    M2C_FIELD(D_800A6820, u8 *, 0x894) = (u8) (M2C_FIELD(D_800A6820, u8 *, 0x894) ^ 1);
                }
                if (M2C_FIELD(D_800A6820, u8 *, 0x894) != 0) {
                    var_a0_2 = &D_800A6810;
                    var_v1_3 = 0;
                    if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
                        var_a0_2 = &D_800A6818;
                        goto block_19;
                    }
                } else {
                    var_a0_2 = &D_800A6800;
                    var_v1_3 = 0;
                    if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
                        var_a0_2 = &D_800A6808;
block_19:
                        var_v1_3 = 0;
                    }
                }
                do {
                    temp_v0_2 = *var_a0_2;
                    var_a0_2 += 1;
                    var_v1_3 += 1;
                    *var_a1 = temp_v0_2;
                    var_a1 += 1;
                } while (var_v1_3 < 4U);
                var_a2 += 1;
            }
            var_v1_2 = (u8) *var_a2;
            var_v0 = var_v1_2 - 8;
        } while (*var_a2 != 0);
    }
    *var_a1 = 0;
}

void dialog_wrap_text(u8 arg0) {
    s32 temp_a2;
    s32 temp_t2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_t0;
    s32 var_t1;
    s8 temp_v0;
    s8 var_a1;
    u32 temp_t3;
    u32 temp_v0_2;
    u32 var_v1;

    var_a1 = 0;
    var_a3 = 0;
    do {
loop_2:
        temp_v1 = var_a3 & 0xFFFF;
        var_a3 += 1;
        M2C_FIELD((D_800A6820 + (var_a1 * 0x2A) + temp_v1), s8 *, 0x80E) = 0;
        temp_v0 = var_a1 + 1;
        if ((u32) (var_a3 & 0xFFFF) < 0x20U) {
            goto loop_2;
        }
        var_a1 = temp_v0;
        var_a3 = 0;
    } while (temp_v0 < 3);
    var_t1 = 0;
    var_t0 = 0;
    temp_v0_2 = strlen(D_800A6820 + 0xE, var_a1, 0) & 0xFFFF;
    var_a3_2 = 0;
    if (temp_v0_2 != 0) {
        temp_t3 = arg0 & 0xFF;
        var_v1 = 0 & 0xFF;
        do {
            if ((var_v1 >= temp_t3) && ((temp_t3 + 2) >= (s32) var_v1)) {
                temp_t2 = ((var_t1 - arg0) & 0xFF) * 0x2A;
                temp_v1_2 = var_a3_2 & 0xFFFF;
                M2C_FIELD((D_800A6820 + temp_t2 + (var_t0 & 0xFF)), u8 *, 0x80E) = (u8) M2C_FIELD((D_800A6820 + temp_v1_2), u8 *, 0xE);
                temp_a2 = var_t0 + 1;
                var_t0 = temp_a2;
                if (M2C_FIELD((D_800A6820 + temp_v1_2), s8 *, 0xE) == 0xA) {
                    var_t1 += 1;
                    M2C_FIELD((D_800A6820 + temp_t2 + ((temp_a2 - 1) & 0xFF)), s8 *, 0x80E) = 0;
                    goto block_12;
                }
            } else if (M2C_FIELD((D_800A6820 + (var_a3_2 & 0xFFFF)), s8 *, 0xE) == 0xA) {
                var_t1 += 1;
block_12:
                var_t0 = 0;
            }
            var_a3_2 += 1;
            var_v1 = var_t1 & 0xFF;
        } while ((u32) (var_a3_2 & 0xFFFF) < temp_v0_2);
    }
    M2C_FIELD(D_800A6820, s8 *, 9) = (s8) (((arg0 & 0xFF) + 2) < (var_t1 & 0xFF));
}

void dialog_reset(void) {
    s32 temp_a0;
    s8 temp_v1;
    s8 var_a2;

    D_800A6824 = 0;
    M2C_FIELD(D_800A6820, s8 *, 6) = 0;
    M2C_FIELD(D_800A6820, s8 *, 0xD) = 0;
    var_a2 = 0;
    M2C_FIELD(D_800A6820, s16 *, 0) = 0;
    M2C_FIELD(D_800A6820, s32 *, 0x8FC) = 0;
    do {
        temp_a0 = var_a2 << 0x18;
        temp_v1 = var_a2 + 1;
        var_a2 = temp_v1;
        M2C_FIELD((D_800A6820 + ((temp_a0 >> 0x18) * 0x2A)), s8 *, 0x80E) = 0;
    } while (temp_v1 < 3);
}

s32 dialog_is_open(void) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        var_v1 = M2C_FIELD(D_800A6820, u8 *, 0xA) == 0;
    }
    return var_v1;
}

u8 dialog_get_result(void) {
    return M2C_FIELD(D_800A6820, u8 *, 7);
}

void dialog_close_if_done(void) {
    if (M2C_FIELD(D_800A6820, u8 *, 0xA) == 1) {
        M2C_FIELD(D_800A6820, s8 *, 6) = 0;
        M2C_FIELD(D_800A6820, u8 *, 0xA) = 0U;
    }
}

s32 dialog_can_advance(void) {
    s32 temp_a1;
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 0xA) == 1) {
        M2C_FIELD(D_800A6820, u8 *, 0xA) = 0U;
        M2C_FIELD(D_800A6820, s8 *, 0xB) = 1;
        temp_a1 = M2C_FIELD(D_800A6820, s32 *, 0x8F8);
        if (temp_a1 >= 0) {
            func_80063044(D_800AF154 + 0x174, (s16) temp_a1, 1, D_800AF154);
        }
        var_v0 = 1;
    }
    return var_v0;
}

void dialog_draw(void **arg0) {
    M2C_UNK var_s0_2;
    f64 temp_fv1;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_v0;
    u16 temp_v1;
    u32 temp_s1;
    u32 var_a2;
    u32 var_a2_2;
    u32 var_a2_3;
    u8 temp_s3;
    u8 temp_s4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *var_s0;

    temp_s0 = *arg0;
    temp_s3 = M2C_FIELD(D_800A6820, u8 *, 0x895);
    temp_s4 = M2C_FIELD(D_800A6820, u8 *, 0x894);
    if ((M2C_FIELD(D_800A6820, u8 *, 6) != 0) && (M2C_FIELD(D_800A6820, u8 *, 0xA) != 1)) {
        if (M2C_FIELD(D_800A6820, u16 *, 2) == 0) {
            func_8007289C(&D_800D3720, 0xC2, 0x7F, 0x64, 0, 0);
        }
        temp_s0_2 = temp_s0 + 8;
        M2C_FIELD(temp_s0, s32 *, 0) = 0xFCFFFFFF;
        M2C_FIELD(temp_s0, s32 *, 4) = 0xFFFEFB7D;
        M2C_FIELD(temp_s0, s32 *, 8) = 0xFB000000;
        temp_fv1 = (f64) M2C_FIELD(D_800A6820, u16 *, 2) * 0.8;
        temp_s0_3 = temp_s0_2 + 8;
        if (!(temp_fv1 >= 2147483648.0)) {
            var_a1 = (s32) temp_fv1;
        } else {
            var_a1 = (s32) (temp_fv1 - 2147483648.0) | 0x80000000;
        }
        temp_s0_4 = temp_s0_3 + 8;
        M2C_FIELD(temp_s0_2, s32 *, 4) = (s32) (var_a1 & 0xFF);
        M2C_FIELD(temp_s0_3, s32 *, 0) = 0xB9000201;
        M2C_FIELD(temp_s0_3, s32 *, 4) = 4;
        M2C_FIELD(temp_s0_3, s32 *, 8) = 0xEE000000;
        M2C_FIELD(temp_s0_4, s32 *, 4) = 0;
        temp_s1 = (u16) M2C_FIELD(D_800A6820, u16 *, 2) >> 1;
        dialog_wrap_text(M2C_FIELD(D_800A6820, u8 *, 0xD), var_a1, temp_s0_2);
        temp_s0_5 = temp_s0_4 + 8;
        if (D_800AF146 != 0) {
            if (M2C_FIELD(D_800A6820, u8 *, 9) != 0) {
                var_a2 = temp_s1;
                if ((s32) temp_s1 >= 0x29) {
                    var_a2 = 0x28;
                }
                var_s0 = temp_s0_5 + 8;
                M2C_FIELD(temp_s0_4, s32 *, 8) = (s32) (((((temp_s1 + 0xA5) * 2) & 0x3FF) << 0xE) | ((((var_a2 + 0xB4) * 8) & 0xFF8) | 0xF6000000));
                var_v1 = (((0x9B - temp_s1) * 2) & 0x3FF) << 0xE;
                var_v0 = ((0xB4 - var_a2) * 8) & 0xFF8;
            } else {
                var_a2_2 = temp_s1;
                if ((s32) temp_s1 >= 0x21) {
                    var_a2_2 = 0x20;
                }
                var_s0 = temp_s0_5 + 8;
                M2C_FIELD(temp_s0_4, s32 *, 8) = (s32) (((((temp_s1 + 0xA5) * 2) & 0x3FF) << 0xE) | ((((var_a2_2 + 0xAC) * 8) & 0xFF8) | 0xF6000000));
                var_v1 = (((0x9B - temp_s1) * 2) & 0x3FF) << 0xE;
                var_v0 = ((0xAC - var_a2_2) * 8) & 0xFF8;
            }
        } else {
            if (M2C_FIELD(D_800A6820, u8 *, 9) != 0) {
                var_a2_3 = temp_s1;
                if ((s32) temp_s1 >= 0x29) {
                    var_a2_3 = 0x28;
                }
                var_s0 = temp_s0_5 + 8;
                M2C_FIELD(temp_s0_4, s32 *, 8) = (s32) ((((temp_s1 + 0xA5) & 0x3FF) << 0xE) | ((((var_a2_3 + 0xB4) & 0x3FF) * 4) | 0xF6000000));
                var_v1 = ((0x9B - temp_s1) & 0x3FF) << 0xE;
                var_v0_2 = 0xB4;
            } else {
                var_a2_3 = temp_s1;
                if ((s32) temp_s1 >= 0x21) {
                    var_a2_3 = 0x20;
                }
                var_s0 = temp_s0_5 + 8;
                M2C_FIELD(temp_s0_4, s32 *, 8) = (s32) ((((temp_s1 + 0xA5) & 0x3FF) << 0xE) | ((((var_a2_3 + 0xAC) & 0x3FF) * 4) | 0xF6000000));
                var_v1 = ((0x9B - temp_s1) & 0x3FF) << 0xE;
                var_v0_2 = 0xAC;
            }
            var_v0 = ((var_v0_2 - var_a2_3) & 0x3FF) * 4;
        }
        M2C_FIELD(temp_s0_5, s32 *, 4) = (s32) (var_v1 | var_v0);
        temp_s0_6 = var_s0 + 8;
        M2C_FIELD(var_s0, s32 *, 0) = 0xFB000000;
        M2C_FIELD(var_s0, s32 *, 4) = -1;
        M2C_FIELD(var_s0, s32 *, 8) = 0xFC12D225;
        M2C_FIELD(temp_s0_6, s32 *, 4) = 0xFFA7FFFF;
        temp_v1 = M2C_FIELD(D_800A6820, u16 *, 2);
        temp_s0_7 = temp_s0_6 + 8;
        if (temp_v1 < 0xFAU) {
            M2C_FIELD(D_800A6820, u16 *, 2) = (u16) (temp_v1 + 0x19);
            *arg0 = temp_s0_7;
            return;
        }
        *arg0 = temp_s0_7;
        dialog_layout_line(0, (void *)0xFC12D225, D_800A6820);
        var_s0_2 = 0x80A0;
        if (M2C_FIELD(D_800A6820, u8 *, 0x908) != 0) {
            var_s0_2 = 0x80C8;
        }
        func_8004C164(arg0, 0x3EE66666, 0, var_s0_2, 0x96, D_800A6820 + 0x896);
        dialog_layout_line(1);
        func_8004C164(arg0, 0x3EE66666, 0, var_s0_2, 0xA5, D_800A6820 + 0x896);
        dialog_layout_line(2);
        func_8004C164(arg0, 0x3EE66666, 0, var_s0_2, 0xB4, D_800A6820 + 0x896);
        if (M2C_FIELD(D_800A6820, u8 *, 9) != 0) {
            func_8004C164(arg0, 0x3EB33333, 0x3F800000, 0xF0, 0xCD, *(&D_800A61C0 + (D_800D2794 * 4)));
        }
        temp_v0 = M2C_FIELD(D_800A6820, u16 *, 4);
        if (temp_v0 != 0) {
            M2C_FIELD(D_800A6820, u16 *, 4) = (u16) (temp_v0 - 1);
        }
        M2C_FIELD(D_800A6820, u8 *, 0x895) = temp_s3;
        M2C_FIELD(D_800A6820, u8 *, 0x894) = temp_s4;
        if (M2C_FIELD(D_800A6820, u8 *, 0x908) != 0) {
            func_800480EC(arg0, 0x28, 0x96, 0x2895, 0xFF);
        }
    }
}

s32 dialog_advance_page(void) {
    s16 *temp_v1;
    s32 temp_a1;
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        var_v0 = 1;
        if (M2C_FIELD(D_800A6820, u16 *, 4) == 0) {
            if (M2C_FIELD(D_800A6820, u8 *, 9) != 0) {
                M2C_FIELD(D_800A6820, u16 *, 4) = 5U;
                M2C_FIELD(D_800A6820, u8 *, 0xD) = (u8) (M2C_FIELD(D_800A6820, u8 *, 0xD) + 3);
            } else {
                temp_a1 = M2C_FIELD(D_800A6820, s32 *, 0x890);
                if (temp_a1 >= 0) {
                    func_80063044(D_800AF154 + 0x174, (s16) temp_a1, 1, D_800AF154);
                }
                temp_v1 = M2C_FIELD(D_800A6820, s16 **, 0x88C);
                if (temp_v1 != NULL) {
                    *temp_v1 = 1;
                }
                M2C_FIELD(D_800A6820, u8 *, 6) = 0U;
                D_800D40EC &= 0xFFFF7FFF;
                M2C_FIELD(D_800A6820, s32 *, 0x8FC) = (s32) M2C_FIELD(D_800AF154, s32 *, 0x250);
            }
            func_8007289C(&D_800D3720, 0xC4, 0x7F, 0x64, 0, 0);
            var_v0 = 1;
        }
    }
    return var_v0;
}

M2C_UNK *dialog_load_text(s32 arg0) {
    s32 temp_s0;
    s32 temp_s4_2;
    s32 temp_s4_4;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_s6;
    void *temp_s4;
    void *temp_s4_3;

    temp_s5_2 = (s32) &D_800E9A28 & ~0xF;
    temp_s4 = ((arg0 & 0xFFFF) * 0x18) + &D_6440B0;
    temp_s4_2 = (s32) temp_s4 & ~0xF;
    temp_s0 = ((s32) (temp_s4 + 0x18 + 0x10) & ~0xF) - temp_s4_2;
    osInvalDCache(temp_s5_2, temp_s0);
    osEPiStartDma(&D_800D6208, 0, 0, temp_s4_2, temp_s5_2, temp_s0, &D_800E0540);
    osRecvMesg(&D_800E0540, 0, 1);
    temp_s5 = (s32) &D_800D2F20 & ~0xF;
    temp_s4_3 = *((D_800D2794 * 4) + (temp_s5_2 + (temp_s4 - temp_s4_2))) + &D_6440B0;
    temp_s4_4 = (s32) temp_s4_3 & ~0xF;
    temp_s6 = temp_s4_3 - temp_s4_4;
    osInvalDCache(temp_s5, 0x800);
    osEPiStartDma(&D_800D6208, 0, 0, temp_s4_4, temp_s5, 0x800, &D_800E0540);
    osRecvMesg(&D_800E0540, 0, 1);
    return temp_s5 + temp_s6;
}

M2C_UNK *dialog_set_text(s32 arg0) {
    strcpy(&D_800D2F10, arg0);
    return &D_800D2F10;
}
