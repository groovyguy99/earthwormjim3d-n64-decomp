#include "common.h"

s32 gfx_get_letterbox(void *);                          /* extern */
M2C_UNK camera_apply_shake(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 dialog_handle_input(void *);                          /* extern */
M2C_UNK player_handle_input(void *, s32 *, s32);          /* extern */
M2C_UNK player_land(void *);                      /* extern */
M2C_UNK player_get_input_dir(void *);                      /* extern */
M2C_UNK player_aim_update(void *);                      /* extern */
M2C_UNK player_start_jump(void *, s32);                 /* extern */
M2C_UNK player_start_double_jump(void *);                      /* extern */
M2C_UNK player_start_crouch(void *);                      /* extern */
M2C_UNK player_start_whip(void *);                      /* extern */
M2C_UNK player_bounce_input(void *, f32, f32);            /* extern */
s32 player_start_helicopter(void *, M2C_UNK);                 /* extern */
M2C_UNK player_cycle_weapon(void *);                      /* extern */
M2C_UNK player_camera_update(f32, f32, f32, void *);       /* extern */
M2C_UNK music_fade_out(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800742D0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK debug_printf(M2C_UNK *, M2C_UNK *, u64, u32); /* extern */
M2C_UNK debug_menu_update(s32);                         /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(s32, M2C_UNK);                /* extern */
M2C_UNK osContStartReadData(M2C_UNK *, s32, M2C_UNK *);   /* extern */
M2C_UNK osContGetReadData(u8 *);                        /* extern */
M2C_UNK osContInit(M2C_UNK *, u8 *, M2C_UNK *);  /* extern */
M2C_UNK osContSetCh(s32);                         /* extern */
M2C_UNK sqrtf(f32);                         /* extern */
s32 strlen(M2C_UNK *);                       /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32, u32); /* extern */
M2C_UNK osSyncPrintf(M2C_UNK *, M2C_UNK *);        /* extern */
s32 osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);       /* extern */
s32 osGetTime(s32, M2C_UNK);                    /* extern */
f64 ceil(f64, s32);                        /* extern */
f64 floor(f64);                             /* extern */
M2C_UNK itoa(s32, s8 *, M2C_UNK);          /* extern */
M2C_UNK memset(u8 *, M2C_UNK, M2C_UNK);      /* extern */
s32 rand();                                /* extern */
f64 sqrt(f64, f64);                        /* extern */
M2C_UNK strcat(M2C_UNK *, M2C_UNK *);        /* extern */
s32 __cmpdi2(u64, u32, M2C_UNK, M2C_UNK);      /* extern */
u64 __udivdi3(s32, u32, u64, u32);              /* extern */
f32 __floatdisf(u64, u32, s32);                   /* extern */
f32 prof_update(u32 arg0);                        /* static */
void rumble_load_pattern(u8 arg0);                        /* static */
extern M2C_UNK D_64FB90;
extern s32 D_80000300;
extern u16 D_800AEEE0;
extern M2C_UNK D_800AEF88;
extern M2C_UNK D_800AEFD8;
extern M2C_UNK D_800AEFE0;
extern M2C_UNK D_800AEFE4;
extern M2C_UNK D_800AEFE8;
extern f32 D_800AF0F8;
extern s32 D_800AF0FC;
extern M2C_UNK D_800AF100;
extern M2C_UNK D_800AF104;
extern u8 D_800AF120;
extern s32 D_800AF124;
extern s32 D_800AF128;
extern s32 D_800AF12C;
extern s32 D_800AF130;
extern u8 D_800AF141;
extern void *D_800AF148;
extern void *D_800AF154;
extern u8 D_800AF158;
extern u8 D_800AF15A;
extern u8 D_800AF15B;
extern u8 D_800AF15C;
extern u8 D_800AF161;
extern f32 D_800AF164;
extern f32 D_800AF168;
extern M2C_UNK D_800C3090;
extern M2C_UNK D_800C3094;
extern M2C_UNK D_800C30A0;
extern M2C_UNK D_800C30AC;
extern M2C_UNK D_800C30F0;
extern M2C_UNK D_800C33F8;
extern M2C_UNK D_800C3440;
extern M2C_UNK D_800C63C0;
extern u8 D_800C67D0;
extern u8 D_800C67E8;
extern u8 D_800C67EE;
extern M2C_UNK D_800C67F0;
extern s32 D_800C6808;
extern f32 D_800D2790;
extern M2C_UNK D_800D3720;
extern u8 D_800D3F98;
extern s32 D_800D3FA0;
extern u32 D_800D3FA4;
extern s32 D_800D3FA8;
extern u32 D_800D3FAC;
extern M2C_UNK *D_800D3FB0;
extern s32 D_800D40E8;
extern s32 D_800D40EC;
extern M2C_UNK D_800D40F4;
extern M2C_UNK D_800D6208;
extern u8 D_800D9C7C;
extern M2C_UNK D_800DFAEC;
extern u8 D_800E022D;
extern f32 D_800E03D4;
extern f32 D_800E03D8;
extern f32 D_800E03DC;
extern u16 D_800E03E0;
extern u8 D_800E03E2;
extern M2C_UNK D_800E0540;
extern s32 D_800E8428;
extern u8 D_800E951C;
extern s32 D_800E9520;
extern f32 D_800E9B98;
extern f32 D_800E9BB8;
extern f32 D_800E9C10;
extern f32 D_800E9C18;
extern f32 D_800E9C30;
extern f32 D_800E9C38;

void prof_start(u32 arg0, s32 arg1) {
    s32 temp_ret;
    s32 temp_s0;

    if (arg0 < 0xBU) {
        temp_s0 = arg0 << 5;
        if (*(&D_800D3F98 + temp_s0) == 0) {
            *(&D_800D3FA8 + temp_s0) = 0;
            *(&D_800D3FAC + temp_s0) = 0;
            *(&D_800D3F98 + temp_s0) = 1;
            *(&D_800D3FB0 + temp_s0) = arg1;
            temp_ret = osGetTime(0, 0);
            *(&D_800D3FA0 + temp_s0) = temp_ret;
            *(&D_800D3FA4 + temp_s0) = (u32) (u64) temp_ret;
        }
    }
}

f32 prof_get_ms(u32 arg0) {
    f32 var_fv0;
    f32 var_fv1;
    s32 temp_a0;
    s32 temp_a2;
    u32 temp_a1;
    u32 temp_v1;
    u64 temp_ret;
    u64 temp_v0;

    var_fv0 = prof_update();
    temp_a0 = arg0 << 5;
    if (arg0 < 0xBU) {
        if ((*(&D_800D3FA8 + temp_a0) != 0) || (*(&D_800D3FAC + temp_a0) != 0)) {
            temp_a1 = *(&D_800D3FAC + temp_a0);
            temp_ret = __udivdi3((*(&D_800D3FA8 + temp_a0) << 6) | (temp_a1 >> 0x1A), temp_a1 << 6, 0U, 0xBB8U);
            temp_v0 = temp_ret;
            temp_v1 = (u32) temp_ret;
            if (__cmpdi2(temp_v0, temp_v1, 0, 0) > 0) {
                var_fv1 = __floatdisf(temp_v0, temp_v1);
            } else {
                temp_a2 = temp_v0 << 0x1F;
                var_fv1 = 2.0f * __floatdisf((temp_v0 & 0) | (temp_v0 >> 1), (temp_v1 & 1) | ((temp_v1 >> 1) | temp_a2), temp_a2);
            }
            return var_fv1 / 1000000.0f;
        }
        var_fv0 = -1.0f;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_fv0;
    }
    return var_fv0;
}

void prof_update(u32 arg0) {
    s32 temp_a3;
    s32 temp_ret;
    s32 temp_t0;
    u32 temp_a1;
    u32 temp_t1;
    u32 temp_v1;
    u32 temp_v1_2;

    temp_ret = osGetTime();
    temp_t0 = temp_ret;
    temp_t1 = (u32) (u64) temp_ret;
    temp_a3 = arg0 << 5;
    if ((arg0 < 0xBU) && (*(&D_800D3F98 + temp_a3) != 0)) {
        temp_v1 = *(&D_800D3FA4 + temp_a3);
        *(&D_800D3F98 + temp_a3) = 0;
        temp_v1_2 = temp_t1 - temp_v1;
        temp_a1 = *(&D_800D3FAC + temp_a3) + temp_v1_2;
        *(&D_800D3FA8 + temp_a3) = *(&D_800D3FA8 + temp_a3) + ((temp_t0 - *(&D_800D3FA0 + temp_a3)) - (temp_t1 < temp_v1)) + (temp_a1 < temp_v1_2);
        *(&D_800D3FAC + temp_a3) = temp_a1;
    }
}

void prof_resume(u32 arg0) {
    s32 temp_ret;
    s32 temp_s0;

    if (arg0 < 0xBU) {
        temp_s0 = arg0 << 5;
        if (*(&D_800D3F98 + temp_s0) == 0) {
            *(&D_800D3F98 + temp_s0) = 1;
            temp_ret = osGetTime();
            *(&D_800D3FA0 + temp_s0) = temp_ret;
            *(&D_800D3FA4 + temp_s0) = (u32) (u64) temp_ret;
        }
    }
}

void str_indent(M2C_UNK *arg0, s32 arg1) {
    s32 var_s0;

    var_s0 = arg1;
    if (var_s0 > 0) {
        do {
            strcat(arg0, &D_800C3090);
            var_s0 -= 1;
        } while (var_s0 > 0);
    }
}

void prof_print(u32 arg0) {
    M2C_UNK sp10;
    M2C_UNK sp110;
    s32 temp_ret;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s0_2;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_a1_3;
    u32 temp_a3;
    u32 temp_t1;
    u32 temp_v1;
    u32 temp_v1_2;
    u64 temp_ret_2;
    u64 temp_ret_3;
    u64 temp_ret_4;

    temp_ret = osGetTime();
    temp_t0 = temp_ret;
    temp_t1 = (u32) (u64) temp_ret;
    temp_a3 = arg0 << 5;
    if ((arg0 < 0xBU) && (*(&D_800D3F98 + temp_a3) != 0)) {
        temp_v1 = *(&D_800D3FA4 + temp_a3);
        *(&D_800D3F98 + temp_a3) = 0;
        temp_v1_2 = temp_t1 - temp_v1;
        temp_a1 = *(&D_800D3FAC + temp_a3) + temp_v1_2;
        *(&D_800D3FA8 + temp_a3) = *(&D_800D3FA8 + temp_a3) + ((temp_t0 - *(&D_800D3FA0 + temp_a3)) - (temp_t1 < temp_v1)) + (temp_a1 < temp_v1_2);
        *(&D_800D3FAC + temp_a3) = temp_a1;
    }
    if (D_800D40E8 & 0x200) {
        temp_v1_3 = arg0 << 5;
        if ((arg0 < 0xBU) && ((*(&D_800D3FA8 + temp_v1_3) != 0) || (*(&D_800D3FAC + temp_v1_3) != 0))) {
            sprintf(&sp10, &D_800C3094, *(&D_800D3FB0 + temp_v1_3), temp_a3);
            var_s0 = 0x19 - strlen(&sp10);
            if (var_s0 > 0) {
                do {
                    strcat(&sp10, &D_800C3090);
                    var_s0 -= 1;
                } while (var_s0 > 0);
            }
            temp_v0 = arg0 << 5;
            temp_a1_2 = *(&D_800D3FAC + temp_v0);
            temp_ret_2 = __udivdi3((*(&D_800D3FA8 + temp_v0) << 6) | (temp_a1_2 >> 0x1A), temp_a1_2 << 6, 0U, 0xBB8U);
            sprintf(&sp110, &D_800C30A0, temp_ret_2, (u32) temp_ret_2);
            var_s0_2 = 0xA - strlen(&sp110);
            if (var_s0_2 > 0) {
                do {
                    strcat(&sp10, &D_800C3090);
                    var_s0_2 -= 1;
                } while (var_s0_2 > 0);
            }
            strcat(&sp10, &sp110);
            temp_v0_2 = arg0 << 5;
            temp_a1_3 = *(&D_800D3FAC + temp_v0_2);
            temp_ret_3 = __udivdi3((*(&D_800D3FA8 + temp_v0_2) << 6) | (temp_a1_3 >> 0x1A), temp_a1_3 << 6, 0U, 0xBB8U);
            temp_ret_4 = __udivdi3(0, 0xF4240U, temp_ret_3, (u32) temp_ret_3);
            debug_printf(&D_800C30AC, &sp10, temp_ret_4, (u32) temp_ret_4);
        }
    }
}

void prof_print_sync(u32 arg0) {
    M2C_UNK sp10;
    M2C_UNK sp110;
    s32 temp_ret;
    s32 temp_t0;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v1;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_a3;
    u32 temp_t1;
    u32 temp_v1;
    u32 temp_v1_2;
    u64 temp_ret_2;

    temp_ret = osGetTime();
    temp_t0 = temp_ret;
    temp_t1 = (u32) (u64) temp_ret;
    temp_a3 = arg0 << 5;
    if (arg0 < 0xBU) {
        var_v1 = arg0 << 5;
        if (*(&D_800D3F98 + temp_a3) != 0) {
            temp_v1 = *(&D_800D3FA4 + temp_a3);
            *(&D_800D3F98 + temp_a3) = 0;
            temp_v1_2 = temp_t1 - temp_v1;
            temp_a1 = *(&D_800D3FAC + temp_a3) + temp_v1_2;
            *(&D_800D3FA8 + temp_a3) = *(&D_800D3FA8 + temp_a3) + ((temp_t0 - *(&D_800D3FA0 + temp_a3)) - (temp_t1 < temp_v1)) + (temp_a1 < temp_v1_2);
            *(&D_800D3FAC + temp_a3) = temp_a1;
            goto block_3;
        }
    } else {
block_3:
        var_v1 = arg0 << 5;
    }
    if ((*(&D_800D3FA8 + var_v1) != 0) || (*(&D_800D3FAC + var_v1) != 0)) {
        sprintf(&sp10, "%s ", *(&D_800D3FB0 + var_v1), temp_a3);
        var_s0 = 0x28 - strlen(&sp10);
        if (var_s0 > 0) {
            do {
                strcat(&sp10, &D_800C3090);
                var_s0 -= 1;
            } while (var_s0 > 0);
        }
        temp_v0 = arg0 << 5;
        temp_a1_2 = *(&D_800D3FAC + temp_v0);
        temp_ret_2 = __udivdi3((*(&D_800D3FA8 + temp_v0) << 6) | (temp_a1_2 >> 0x1A), temp_a1_2 << 6, 0U, 0xBB8U);
        sprintf(&sp110, "%llu ", temp_ret_2, (u32) temp_ret_2);
        var_s0_2 = 0xA - strlen(&sp110);
        if (var_s0_2 > 0) {
            do {
                strcat(&sp10, &D_800C3090);
                var_s0_2 -= 1;
            } while (var_s0_2 > 0);
        }
        strcat(&sp10, &sp110);
        osSyncPrintf("%s\n", &sp10);
    }
}

void prof_reset(s32 arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = arg0 << 5;
    *(&D_800D3FA8 + temp_a0) = 0;
    *(&D_800D3FAC + temp_a0) = 0;
    *(&D_800D3F98 + temp_a0) = 0;
    *(&D_800D3FB0 + temp_a0) = arg1;
}

void prof_begin(s32 arg0) {
    s32 temp_ret;
    s32 temp_s0;

    temp_ret = osGetTime();
    temp_s0 = arg0 << 5;
    *(&D_800D3FA0 + temp_s0) = temp_ret;
    *(&D_800D3FA4 + temp_s0) = (u32) (u64) temp_ret;
}

void prof_end(s32 arg0) {
    s32 temp_ret;
    s32 temp_s0;
    u32 temp_a1;
    u32 temp_a3;
    u32 temp_v1;
    u32 temp_v1_2;

    temp_ret = osGetTime();
    temp_v1 = (u32) (u64) temp_ret;
    temp_s0 = arg0 << 5;
    temp_a3 = *(&D_800D3FA4 + temp_s0);
    temp_v1_2 = temp_v1 - temp_a3;
    temp_a1 = *(&D_800D3FAC + temp_s0) + temp_v1_2;
    *(&D_800D3FA8 + temp_s0) = *(&D_800D3FA8 + temp_s0) + ((temp_ret - *(&D_800D3FA0 + temp_s0)) - (temp_v1 < temp_a3)) + (temp_a1 < temp_v1_2);
    *(&D_800D3FAC + temp_s0) = temp_a1;
}

void prof_clear_all(void) {
    memset(&D_800D3F98, 0, 0x140);
}

void prof_print_all(void) {
    M2C_UNK sp10;
    M2C_UNK sp110;
    s32 *var_s2;
    s32 temp_ret;
    s32 temp_s6;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s3;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_a1_3;
    u32 temp_s7;
    u32 temp_v1;
    u32 temp_v1_2;
    u64 temp_ret_2;
    u64 temp_ret_3;
    u64 temp_ret_4;

    temp_ret = osGetTime();
    temp_s6 = temp_ret;
    temp_s7 = (u32) (u64) temp_ret;
    var_s2 = &D_800D3FA8;
    var_s3 = 0;
    do {
        if ((&D_800D3F98)[var_s3] == 1) {
            temp_v1 = *(&D_800D3FA4 + var_s3);
            (&D_800D3F98)[var_s3] = 0;
            temp_v1_2 = temp_s7 - temp_v1;
            temp_a1 = M2C_FIELD(var_s2, u32 *, 4) + temp_v1_2;
            M2C_FIELD(var_s2, s32 *, 0) = M2C_FIELD(var_s2, s32 *, 0) + ((temp_s6 - *(&D_800D3FA0 + var_s3)) - (temp_s7 < temp_v1)) + (temp_a1 < temp_v1_2);
            M2C_FIELD(var_s2, u32 *, 4) = temp_a1;
        }
        if (((M2C_FIELD(var_s2, s32 *, 0) != 0) || (*(&D_800D3FAC + var_s3) != 0)) && (D_800D40E8 & 0x200)) {
            sprintf(&sp10, &D_800C3094, *(&D_800D3FB0 + var_s3));
            var_s0 = 0x19 - strlen(&sp10);
            if (var_s0 > 0) {
                do {
                    strcat(&sp10, &D_800C3090);
                    var_s0 -= 1;
                } while (var_s0 > 0);
            }
            temp_a1_2 = M2C_FIELD(var_s2, u32 *, 4);
            temp_ret_2 = __udivdi3((M2C_FIELD(var_s2, s32 *, 0) << 6) | (temp_a1_2 >> 0x1A), temp_a1_2 << 6, 0U, 0xBB8U);
            sprintf(&sp110, &D_800C30A0, temp_ret_2, (u32) temp_ret_2);
            var_s0_2 = 0xA - strlen(&sp110);
            if (var_s0_2 > 0) {
                do {
                    strcat(&sp10, &D_800C3090);
                    var_s0_2 -= 1;
                } while (var_s0_2 > 0);
            }
            strcat(&sp10, &sp110);
            temp_a1_3 = M2C_FIELD(var_s2, u32 *, 4);
            temp_ret_3 = __udivdi3((M2C_FIELD(var_s2, s32 *, 0) << 6) | (temp_a1_3 >> 0x1A), temp_a1_3 << 6, 0U, 0xBB8U);
            temp_ret_4 = __udivdi3(0, 0xF4240U, temp_ret_3, (u32) temp_ret_3);
            debug_printf(&D_800C30AC, &sp10, temp_ret_4, (u32) temp_ret_4);
        }
        var_s2 += 0x20;
        var_s3 += 0x20;
    } while ((s32) var_s2 < (s32) &D_800D40E8);
    if (D_800D40E8 & 0x200) {
        debug_printf("\n");
    }
}

void frame_timer_begin(void) {
    s32 temp_a0;
    s32 temp_ret;
    s32 temp_v1;

    temp_v1 = D_800AEEE0 * 0x108;
    if (*(&D_800AEFE8 + temp_v1) == 0) {
        *(&D_800AEFE8 + temp_v1) = 1;
        *(&D_800AEFD8 + (D_800AEEE0 * 0x108)) = 0;
        temp_ret = osGetTime();
        temp_a0 = D_800AEEE0 * 0x108;
        *(&D_800AEFE0 + temp_a0) = temp_ret;
        *(&D_800AEFE4 + temp_a0) = (u32) (u64) temp_ret;
    }
}

void frame_timer_mark(s32 arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_ret;
    s32 temp_v0;
    u16 temp_s0;
    u16 temp_v1;
    u32 temp_a1_3;
    u32 temp_a3;
    u32 temp_v1_2;
    u64 temp_ret_2;
    void *temp_s0_2;

    temp_a1 = D_800AEEE0 * 0x108;
    temp_v1 = *(&D_800AEFD8 + temp_a1);
    if (temp_v1 != 0x14) {
        *((temp_v1 * 4) + (temp_a1 + (&D_800AEEE0 + 0xA8))) = arg0;
        temp_ret = osGetTime(temp_a1);
        temp_v0 = temp_ret;
        temp_v1_2 = (u32) (u64) temp_ret;
        temp_a1_2 = D_800AEEE0 * 0x108;
        temp_s0 = *(&D_800AEFD8 + temp_a1_2);
        *(&D_800AEFD8 + temp_a1_2) = temp_s0 + 1;
        temp_a0 = D_800AEEE0 * 0x108;
        temp_a3 = *(&D_800AEFE4 + temp_a0);
        temp_s0_2 = (temp_s0 * 8) + (temp_a1_2 + (&D_800AEEE0 + 8));
        temp_a1_3 = temp_v1_2 - temp_a3;
        temp_ret_2 = __udivdi3((((temp_v0 - *(&D_800AEFE0 + temp_a0)) - (temp_v1_2 < temp_a3)) << 6) | (temp_a1_3 >> 0x1A), temp_a1_3 << 6, 0U, 0xBB8U);
        M2C_FIELD(temp_s0_2, s32 *, 0) = temp_ret_2;
        M2C_FIELD(temp_s0_2, u32 *, 4) = (u32) temp_ret_2;
    }
}

void frame_timer_swap(void) {
    *(&D_800AEFE8 + (D_800AEEE0 * 0x108)) = 0;
    D_800AEEE0 = 1 - D_800AEEE0;
}

void frame_timer_draw(void **arg0) {
    void **sp14;
    s32 sp1C;
    u8 sp27;
    s32 sp2C;
    s32 sp38;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_fp;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s4;
    s32 var_s6;
    s32 var_s7;
    s32 var_t2;
    s32 var_t3;
    s32 var_t4;
    s32 var_v0;
    u16 temp_a1;
    u32 temp_a0_2;
    u32 temp_a1_2;
    u32 temp_s0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 var_a1;
    u32 var_a3;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *var_s1;
    void *var_s1_2;
    void *var_s2;
    void *var_s5;
    void *var_t1;

    var_s4 = saved_reg_s4;
    var_s6 = saved_reg_s6;
    var_fp = saved_reg_fp;
    sp14 = arg0;
    sp27 = 1;
    if (D_800AF15B != 0) {
        temp_s1 = *arg0;
        var_s3 = 0;
        var_t3 = 0x27;
        var_t2 = 0x29;
        temp_s1_2 = temp_s1 + 8;
        temp_s1_3 = temp_s1_2 + 8;
        var_s1 = temp_s1_3 + 8;
        var_t1 = var_s1 - 4;
        M2C_FIELD(temp_s1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_s1, s32 *, 4) = 0;
        M2C_FIELD(temp_s1, s32 *, 8) = 0xFCFFFFFF;
        M2C_FIELD(temp_s1_2, s32 *, 4) = 0xFFFDFAFD;
        M2C_FIELD(temp_s1_2, s32 *, 8) = 0xFA000000;
        M2C_FIELD(temp_s1_3, s32 *, 4) = 0xB0B0B080;
        do {
            var_t1 += 8;
            var_s1 += 8;
            temp_v1 = var_t3 & 0x3FF;
            var_t3 += 0x50;
            temp_v0 = var_t2 & 0x3FF;
            var_t2 += 0x50;
            var_s3 += 1;
            M2C_FIELD(var_t1, s32 *, -4) = (s32) ((temp_v0 << 0xE) | 0xF6000320);
            M2C_FIELD(var_t1, s32 *, 0) = (s32) ((temp_v1 << 0xE) | 0x2D0);
        } while (var_s3 < 4);
        temp_s1_4 = var_s1 + 8;
        M2C_FIELD(var_s1, s32 *, 0) = 0xFA000000;
        M2C_FIELD(var_s1, s32 *, 4) = 0x80;
        M2C_FIELD(var_s1, s32 *, 8) = 0xF648830C;
        M2C_FIELD(temp_s1_4, s32 *, 4) = 0x782E4;
        temp_a0 = ((1 - D_800AEEE0) & 0xFFFF) * 0x108;
        temp_a1 = *(&D_800AEFD8 + temp_a0);
        var_s1_2 = temp_s1_4 + 8;
        if ((temp_a1 == 0) || (var_s7 = 0x28, (*(&D_800AEFE8 + temp_a0) == 1))) {
            *sp14 = var_s1_2;
            return;
        }
        sp1C = 0x28;
        var_s3_2 = 0;
        if (temp_a1 != 0) {
            sp2C = temp_a0;
            var_s5 = temp_a0 + (&D_800AEF88 - 0xA0);
            var_s2 = var_s1_2 - 4;
            do {
                var_s2 += 8;
                temp_s0 = *((var_s3_2 * 4) + (sp2C + &D_800AEF88));
                var_s1_2 += 8;
                M2C_FIELD(var_s2, s32 *, -4) = 0xFA000000;
                M2C_FIELD(var_s2, s32 *, 0) = (s32) (((temp_s0 >> 0x10) << 0x18) | (((temp_s0 >> 8) & 0xFF) << 0x10) | ((temp_s0 & 0xFF) << 8) | 0x80);
                if (D_80000300 == 0) {
                    var_a0 = M2C_FIELD(var_s5, s32 *, 0);
                    var_a1 = M2C_FIELD(var_s5, u32 *, 4);
                    var_a3 = 0xFA;
                    sp38 = M2C_ERROR(/* Read from unset register $t4 */);
                } else {
                    temp_v0_2 = M2C_FIELD(var_s5, s32 *, 0);
                    temp_v1_2 = M2C_FIELD(var_s5, u32 *, 4);
                    var_a3 = 0x411A;
                    sp38 = M2C_ERROR(/* Read from unset register $t4 */);
                    temp_a1_2 = temp_v1_2 * 5;
                    var_a0 = ((((temp_v0_2 * 4) | (temp_v1_2 >> 0x1E)) + temp_v0_2 + (temp_a1_2 < temp_v1_2)) * 0x10) | (temp_a1_2 >> 0x1C);
                    var_a1 = temp_v1_2 * 0x50;
                }
                temp_v1_3 = (u32) __udivdi3(var_a0, var_a1, 0U, var_a3);
                var_t4 = sp38;
                temp_a0_2 = temp_s0 >> 0x18;
                switch (temp_a0_2) {                /* irregular */
                case 1:
                    var_t4 = 0xBE;
                    var_fp = 0xC3;
block_27:
                    var_s6 = var_s7;
                    var_s4 = temp_v1_3 + 0x29;
block_28:
                    var_v0 = var_s4 - var_s6;
                    break;
                case 2:
                    var_t4 = 0xB9;
                    var_fp = 0xBE;
                    goto block_27;
                default:
                    var_v0 = var_s4 - var_s6;
                    break;
                case 0:
                    var_s6 = temp_v1_3 + 0x28;
                    if (temp_s0 == 0xFFFFFF) {
                        var_s4 = temp_v1_3 + 0x29;
                        var_t4 = 0xB9;
                        var_fp = 0xC3;
                    } else {
                        var_t4 = 0xB5;
                        if (sp27 != 0) {
                            var_fp = 0xB8;
                            sp27 = 0;
                        } else {
                            var_t4 = 0xC4;
                            var_fp = 0xC7;
                            sp27 = 1;
                        }
                        var_s6 = sp1C;
                        var_s4 = temp_v1_3 + 0x29;
                        sp1C = var_s4;
                    }
                    goto block_28;
                }
                if (var_v0 > 0) {
                    var_s2 += 8;
                    var_s1_2 += 8;
                    M2C_FIELD(var_s2, s32 *, -4) = (s32) (((var_s4 & 0x3FF) << 0xE) | (((var_fp & 0x3FF) * 4) | 0xF6000000));
                    M2C_FIELD(var_s2, s32 *, 0) = (s32) (((var_s6 & 0x3FF) << 0xE) | ((var_t4 & 0x3FF) * 4));
                }
                var_s7 = var_s4;
                var_s3_2 += 1;
                var_s5 += 8;
            } while (var_s3_2 < (s32) *(&D_800AEFD8 + sp2C));
        }
        *sp14 = var_s1_2;
    }
}

void frame_timer_end(void) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fv0;
    f32 var_fv1;
    f64 temp_fv0_4;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_ret;
    s32 temp_ret_3;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a2;
    u16 temp_v0;
    u32 temp_v1_2;
    u64 temp_ret_2;
    u64 temp_v0_2;

    frame_timer_mark(0xFFFFFF);
    *(&D_800AEFE8 + (D_800AEEE0 * 0x108)) = 0;
    temp_v0 = 1 - D_800AEEE0;
    D_800AEEE0 = temp_v0;
    temp_v1 = (temp_v0 & 0xFFFF) * 0x108;
    if (*(&D_800AEFE8 + temp_v1) == 0) {
        *(&D_800AEFE8 + temp_v1) = 1;
        *(&D_800AEFD8 + (D_800AEEE0 * 0x108)) = 0;
        temp_ret = osGetTime();
        temp_a0 = D_800AEEE0 * 0x108;
        *(&D_800AEFE0 + temp_a0) = temp_ret;
        *(&D_800AEFE4 + temp_a0) = (u32) (u64) temp_ret;
    }
    frame_timer_mark(0xFFFFFF);
    prof_update(0U);
    if ((D_800D3FA8 != 0) || (D_800D3FAC != 0)) {
        temp_ret_2 = __udivdi3((D_800D3FA8 << 6) | ((u32) D_800D3FAC >> 0x1A), D_800D3FAC << 6, 0U, 0xBB8U);
        temp_v0_2 = temp_ret_2;
        temp_v1_2 = (u32) temp_ret_2;
        if (__cmpdi2(temp_v0_2, temp_v1_2, 0, 0) > 0) {
            var_fv1 = __floatdisf(temp_v0_2, temp_v1_2);
        } else {
            temp_a2 = temp_v0_2 << 0x1F;
            var_fv1 = 2.0f * __floatdisf((temp_v0_2 & 0) | (temp_v0_2 >> 1), (temp_v1_2 & 1) | ((temp_v1_2 >> 1) | temp_a2), temp_a2);
        }
        var_fs0 = var_fv1 / 1000000.0f;
    } else {
        var_fs0 = -1.0f;
    }
    if (D_800E03E0 != 0) {
        var_fv0 = 1.0f;
        goto block_15;
    }
    if ((D_800AF15C == 0) || (M2C_FIELD(D_800AF148, u8 *, 0x32A) == 2) || (M2C_FIELD(D_800AF148, u8 *, 0x2A2) != 0)) {
        var_fv0 = 0.73f;
block_15:
        D_800AF164 = var_fv0;
        D_800AF168 = var_fv0;
    } else {
        temp_fv0 = var_fs0 / 0.05f;
        D_800AF164 = temp_fv0;
        D_800AF168 = temp_fv0;
        if (temp_fv0 > 1.0f) {
            D_800AF164 = 1.0f;
        }
        if (D_800AF164 < 0.02f) {
            D_800AF164 = 0.02f;
        }
    }
    temp_fv0_2 = M2C_FIELD(D_800AF154, f32 *, 0x254) + D_800AF164;
    M2C_FIELD(D_800AF154, f32 *, 0x254) = temp_fv0_2;
    if (temp_fv0_2 > 1.0f) {
        M2C_FIELD(D_800AF154, s8 *, 0x258) = 1;
        M2C_FIELD(D_800AF154, f32 *, 0x254) = (f32) (temp_fv0_2 - 1.0f);
    } else {
        M2C_FIELD(D_800AF154, s8 *, 0x258) = 0;
    }
    M2C_FIELD(D_800AF154, f32 *, 0x240) = (f32) (D_800AF164 * 0.01f);
    M2C_FIELD(D_800AF154, f32 *, 0x248) = (f32) (D_800AF168 * 0.01f);
    if (D_800D3F98 == 0) {
        D_800D3FA8 = 0;
        D_800D3FAC = 0;
        D_800D3F98 = 1;
        D_800D3FB0 = "Frame timer";
        temp_ret_3 = osGetTime();
        D_800D3FA0 = temp_ret_3;
        D_800D3FA4 = (u32) (u64) temp_ret_3;
    }
    if ((D_800AF158 != 0) && (var_fs0 != -1.0f)) {
        temp_fv1 = D_800AF0F8 + var_fs0;
        temp_v0_3 = D_800AF0FC + 1;
        D_800AF0FC = temp_v0_3;
        D_800AF0F8 = temp_fv1;
        if (temp_v0_3 == 0xA) {
            temp_fv0_3 = temp_fv1 / (f32) 0xA;
            D_800AF0F8 = temp_fv0_3;
            temp_fv0_4 = floor((f64) ((1.0f / temp_fv0_3) + 0.5f));
            if (temp_fv0_4 >= 2147483648.0) {
                var_a2 = (s32) (temp_fv0_4 - 2147483648.0) | 0x80000000;
            } else {
                var_a2 = (s32) temp_fv0_4;
            }
            sprintf(&D_800DFAEC, "%d FPS", var_a2 & 0xFF);
            D_800AF0F8 = 0.0f;
            D_800AF0FC = 0;
        }
    }
}

f32 sin_deg_table(f32 arg0) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_ft0;
    f64 temp_fv0;
    f64 temp_fv0_2;
    s32 temp_a2;
    s32 var_a0;
    s32 var_a2;

    temp_fs0 = arg0 * 57.296f;
    temp_fs0_2 = (f32) ((f64) temp_fs0 - (floor((f64) (temp_fs0 / 360.0f)) * 360.0));
    temp_fv0 = floor((f64) temp_fs0_2);
    if (temp_fv0 >= 2147483648.0) {
        var_a2 = (s32) (temp_fv0 - 2147483648.0) | 0x80000000;
    } else {
        var_a2 = (s32) temp_fv0;
    }
    temp_fv0_2 = ceil((f64) temp_fs0_2, var_a2);
    if (temp_fv0_2 >= 2147483648.0) {
        var_a0 = (s32) (temp_fv0_2 - 2147483648.0) | 0x80000000;
    } else {
        var_a0 = (s32) temp_fv0_2;
    }
    temp_a2 = var_a2 & 0xFFFF;
    temp_ft0 = temp_fs0_2 - (f32) temp_a2;
    return (((f32) *(&D_800C30F0 + (temp_a2 * 2)) / 32767.0f) * (1.0f - temp_ft0)) + (((f32) *(&D_800C30F0 + ((((var_a0 & 0xFFFF) % 360) & 0xFFFF) * 2)) / 32767.0f) * temp_ft0);
}

f32 cos_deg_table(f32 arg0) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_ft0;
    f64 temp_fv0;
    f64 temp_fv0_2;
    s32 temp_a2;
    s32 var_a0;
    s32 var_a2;

    temp_fs0 = (arg0 * 57.296f) + 90.0f;
    temp_fs0_2 = (f32) ((f64) temp_fs0 - (floor((f64) (temp_fs0 / 360.0f)) * 360.0));
    temp_fv0 = floor((f64) temp_fs0_2);
    if (temp_fv0 >= 2147483648.0) {
        var_a2 = (s32) (temp_fv0 - 2147483648.0) | 0x80000000;
    } else {
        var_a2 = (s32) temp_fv0;
    }
    temp_fv0_2 = ceil((f64) temp_fs0_2, var_a2);
    if (temp_fv0_2 >= 2147483648.0) {
        var_a0 = (s32) (temp_fv0_2 - 2147483648.0) | 0x80000000;
    } else {
        var_a0 = (s32) temp_fv0_2;
    }
    temp_a2 = var_a2 & 0xFFFF;
    temp_ft0 = temp_fs0_2 - (f32) temp_a2;
    return (((f32) *(&D_800C30F0 + (temp_a2 * 2)) / 32767.0f) * (1.0f - temp_ft0)) + (((f32) *(&D_800C30F0 + ((((var_a0 & 0xFFFF) % 360) & 0xFFFF) * 2)) / 32767.0f) * temp_ft0);
}

void mtxf_distance(void *arg0, void *arg1) {
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;

    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x30) - M2C_FIELD(arg1, f32 *, 0x30);
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x34) - M2C_FIELD(arg1, f32 *, 0x34);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x38) - M2C_FIELD(arg1, f32 *, 0x38);
    temp_fa0 = (temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0);
    temp_fv0_2 = sqrtf(temp_fa0);
    if (temp_fv0_2 != temp_fv0_2) {
        sqrtf(temp_fa0);
    }
}

void vec3_from_angle(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 temp_fs0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;

    temp_fs0 = cos_deg_table(arg1);
    temp_fv0 = sin_deg_table(arg1);
    temp_fv1 = arg2 * arg2;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_fv1 + (temp_fs0 * (1.0f - temp_fv1)));
    temp_ft1 = 1.0f - temp_fs0;
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((arg2 * arg3 * temp_ft1) + (arg4 * temp_fv0));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((arg4 * arg2 * temp_ft1) - (arg3 * temp_fv0));
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((arg2 * arg3 * temp_ft1) - (arg4 * temp_fv0));
    temp_fv1_2 = arg3 * arg3;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (temp_fv1_2 + (temp_fs0 * (1.0f - temp_fv1_2)));
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((arg3 * arg4 * temp_ft1) + (arg2 * temp_fv0));
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((arg4 * arg2 * temp_ft1) + (arg3 * temp_fv0));
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) ((arg3 * arg4 * temp_ft1) - (arg2 * temp_fv0));
    temp_fv0_2 = arg4 * arg4;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_fv0_2 + (temp_fs0 * (1.0f - temp_fv0_2)));
}

f32 rand_float(void) {
    return (f32) (rand() & 0x7FFF) / 32767.0f;
}

s32 rand_range(s32 arg0) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    f64 var_ft0;

    if (arg0 == 0) {
        return 0;
    }
    var_ft0 = (f64) arg0;
    temp_fv1_2 = (f32) (rand() & 0x7FFF) / 32767.0f;
    if (arg0 < 0) {
        var_ft0 += 4294967296.0;
    }
    temp_fv1 = temp_fv1_2 * (f32) var_ft0;
    if (temp_fv1 >= 2.1474836e9f) {
        return (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
    }
    return (s32) temp_fv1;
}

s32 rand_byte(void) {
    return rand() & 0xFF;
}

f32 rand_signed_float(void) {
    s32 temp_v1;

    temp_v1 = rand() & 0xFF;
    if (temp_v1 != 0x80) {
        return (f32) (temp_v1 - 0x80) / 128.0f;
    }
    return 1.0f;
}

void mtxf_rotate_axis(f32 arg0, s32 arg1, void *arg2) {
    M2C_UNK sp10;
    M2C_UNK *var_a2;
    M2C_UNK *var_a2_2;
    M2C_UNK *var_a3;
    f32 temp_fs0;
    f32 temp_fv0;
    s32 temp_a0;
    s32 temp_a1;
    void *var_a3_2;

    var_a3 = &sp10;
    var_a2 = &D_800C33F8;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_800C33F8 + 0x40));
    var_a3_2 = arg2;
    var_a2_2 = &sp10;
    do {
        temp_a0 = M2C_FIELD(var_a2_2, s32 *, 8);
        temp_a1 = M2C_FIELD(var_a2_2, s32 *, 0xC);
        M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
        M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
        M2C_FIELD(var_a3_2, s32 *, 8) = temp_a0;
        M2C_FIELD(var_a3_2, s32 *, 0xC) = temp_a1;
        var_a2_2 += 0x10;
        var_a3_2 += 0x10;
    } while (var_a2_2 != &unksp50);
    temp_fs0 = cos_deg_table(arg0, temp_a0, temp_a1, var_a2_2, var_a3_2);
    temp_fv0 = sin_deg_table(arg0);
    switch (arg1) {                                 /* irregular */
    case 0:
        M2C_FIELD(arg2, f32 *, 0x18) = temp_fv0;
        M2C_FIELD(arg2, f32 *, 0x14) = temp_fs0;
        M2C_FIELD(arg2, f32 *, 0x28) = temp_fs0;
        M2C_FIELD(arg2, f32 *, 0x24) = (f32) -temp_fv0;
        return;
    case 2:
        M2C_FIELD(arg2, f32 *, 4) = temp_fv0;
        M2C_FIELD(arg2, f32 *, 0) = temp_fs0;
        M2C_FIELD(arg2, f32 *, 0x14) = temp_fs0;
        M2C_FIELD(arg2, f32 *, 0x10) = (f32) -temp_fv0;
        return;
    case 1:
        M2C_FIELD(arg2, f32 *, 0x20) = temp_fv0;
        M2C_FIELD(arg2, f32 *, 0) = temp_fs0;
        M2C_FIELD(arg2, f32 *, 0x28) = temp_fs0;
        M2C_FIELD(arg2, f32 *, 8) = (f32) -temp_fv0;
        return;
    }
}

s32 anim_is_finished(void *arg0) {
    s32 var_v0;
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 8);
    var_v0 = 1;
    if (M2C_FIELD(temp_a0, s16 *, 0x20) != M2C_FIELD(temp_a0, s16 *, 0x26)) {
        var_v0 = 1;
        if (M2C_FIELD(temp_a0, s16 *, 0x22) != M2C_FIELD(temp_a0, s16 *, 0x28)) {
            var_v0 = 0;
            if (M2C_FIELD(temp_a0, s16 *, 0x24) == M2C_FIELD(temp_a0, s16 *, 0x2A)) {
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

s32 is_field10_zero(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10) == 0;
}

s32 str_format_number(s8 *arg0, s8 *arg1, s32 arg2) {
    s8 sp10;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_a0_2;
    s32 var_s1;
    s32 var_s3;
    s8 *temp_a1;
    s8 *var_s0;
    s8 *var_s2;
    s8 *var_v1;
    s8 temp_a0;
    s8 temp_v1;
    u8 *var_a0;
    u8 *var_a1;
    u8 temp_v0_2;
    u8 temp_v0_4;

    var_s3 = arg2;
    var_s1 = 0;
    if (*arg1 != 0) {
        var_s2 = arg1;
        var_s0 = arg0;
        do {
            temp_v1 = M2C_FIELD(var_s2, s8 *, 0);
            if (temp_v1 == 0x25) {
                temp_a0 = M2C_FIELD(var_s2, s8 *, 1);
                if (temp_a0 != 0x64) {
                    if (temp_a0 != 0x73) {
                        *var_s0 = temp_a0;
                        var_s0 += 1;
                        var_s1 += 1;
                        goto block_16;
                    }
                    temp_v0 = (var_s3 + 3) & ~3;
                    temp_a1 = *temp_v0;
                    var_s3 = temp_v0 + 4;
                    if (*temp_a1 != 0) {
                        var_a0 = var_s1 + arg0;
                        var_v1 = temp_a1;
                        do {
                            temp_v0_2 = *var_v1;
                            var_v1 += 1;
                            var_s0 += 1;
                            *var_a0 = temp_v0_2;
                            var_s1 += 1;
                            var_a0 += 1;
                        } while (*var_v1 != 0);
                        var_s2 += 2;
                    } else {
                        goto block_16;
                    }
                } else {
                    temp_v0_3 = (var_s3 + 3) & ~3;
                    var_s3 = temp_v0_3 + 4;
                    itoa(*temp_v0_3, &sp10, 0xA);
                    var_a0_2 = 0;
                    if (sp10 != 0) {
                        var_a1 = var_s1 + arg0;
                        do {
                            temp_v0_4 = (u8) (&sp10)[var_a0_2];
                            var_a0_2 += 1;
                            var_s0 += 1;
                            *var_a1 = temp_v0_4;
                            var_s1 += 1;
                            var_a1 += 1;
                        } while ((&sp10)[var_a0_2] != 0);
                        var_s2 += 2;
                    } else {
block_16:
                        var_s2 += 2;
                    }
                }
            } else {
                *var_s0 = temp_v1;
                var_s2 += 1;
                var_s0 += 1;
                var_s1 += 1;
            }
        } while (*var_s2 != 0);
    }
    *(arg0 + var_s1) = 0;
    return var_s1;
}

s32 point_in_box(void *arg0, void *arg1) {
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;

    temp_ft4 = M2C_FIELD(arg1, f32 *, 8);
    temp_ft1 = M2C_FIELD(arg1, f32 *, 0xC) - temp_ft4;
    temp_ft2 = M2C_FIELD(arg0, f32 *, 0);
    temp_ft3 = M2C_FIELD(arg0, f32 *, 4) - temp_ft2;
    temp_fa0 = M2C_FIELD(arg0, f32 *, 8);
    temp_fv0 = M2C_FIELD(arg1, f32 *, 0);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0xC) - temp_fa0;
    temp_ft0 = M2C_FIELD(arg1, f32 *, 4) - temp_fv0;
    temp_fv0_2 = temp_fv0 - temp_ft4;
    temp_ft2_2 = temp_ft2 - temp_fa0;
    temp_ft5 = (temp_ft1 * temp_ft3) - (temp_fv1 * temp_ft0);
    if (temp_ft5 != 0.0f) {
        temp_fv1_2 = ((temp_fv1 * temp_fv0_2) - (temp_ft1 * temp_ft2_2)) / temp_ft5;
        var_v0_2 = 1;
        temp_ft3_2 = ((temp_ft3 * temp_fv0_2) - (temp_ft0 * temp_ft2_2)) / temp_ft5;
        if (!(temp_fv1_2 >= 0.0f)) {
            var_v0_2 = 0;
        }
        var_v1 = 1;
        if (!(temp_fv1_2 <= 1.0f)) {
            var_v1 = 0;
        }
        if (var_v0_2 & var_v1) {
            var_v0_3 = 1;
            if (!(temp_ft3_2 >= 0.0f)) {
                var_v0_3 = 0;
            }
            var_v1_2 = 1;
            if (!(temp_ft3_2 <= 1.0f)) {
                var_v1_2 = 0;
            }
            var_v0 = 1;
            if (!(var_v0_3 & var_v1_2)) {
                goto block_11;
            }
        } else {
            goto block_11;
        }
    } else {
block_11:
        var_v0 = 0;
    }
    return var_v0;
}

void vec3_normalize_sqrt(void *arg0) {
    f32 temp_fa0_3;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa0_4;
    f64 var_fa1;
    f64 var_fv0;
    f64 var_fv0_2;

    temp_fv0 = M2C_FIELD(arg0, f32 *, 0);
    temp_ft0 = M2C_FIELD(arg0, f32 *, 4);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 8);
    temp_fa0 = (f64) ((temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1));
    var_fa1 = sqrt(temp_fa0);
    if (var_fa1 != var_fa1) {
        var_fa1 = sqrt(temp_fa0, var_fa1);
    }
    temp_ft2 = M2C_FIELD(arg0, f32 *, 0);
    temp_ft3 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_fv0_2 = (temp_ft2 * temp_ft3) + (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg0, f32 *, 0x14)) + (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0x18));
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_ft3 - (temp_ft2 * temp_fv0_2));
    temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x14) - (M2C_FIELD(arg0, f32 *, 4) * temp_fv0_2));
    temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x14);
    temp_ft0_2 = M2C_FIELD(arg0, f32 *, 0x18) - (M2C_FIELD(arg0, f32 *, 8) * temp_fv0_2);
    temp_fa0_2 = (f64) ((temp_fv0_3 * temp_fv0_3) + (temp_fv1_2 * temp_fv1_2) + (temp_ft0_2 * temp_ft0_2));
    var_fv0 = sqrt(temp_fa0_2);
    temp_fs0 = (f32) var_fa1;
    M2C_FIELD(arg0, f32 *, 0x18) = temp_ft0_2;
    if (var_fv0 != var_fv0) {
        var_fv0 = sqrt(temp_fa0_2, var_fa1);
    }
    temp_fv0_4 = (f32) var_fv0;
    if (temp_fv0_4 > 0.01f) {
        temp_ft0_3 = temp_fs0 / temp_fv0_4;
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) * temp_ft0_3);
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x14) * temp_ft0_3);
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) * temp_ft0_3);
    }
    temp_ft2_2 = M2C_FIELD(arg0, f32 *, 0);
    temp_ft3_2 = M2C_FIELD(arg0, f32 *, 0x20);
    temp_fv0_5 = (temp_ft2_2 * temp_ft3_2) + (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg0, f32 *, 0x24)) + (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0x28));
    temp_ft2_3 = M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (temp_ft3_2 - (temp_ft2_2 * temp_fv0_5));
    temp_ft3_3 = M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) - (M2C_FIELD(arg0, f32 *, 4) * temp_fv0_5));
    temp_fa0_3 = M2C_FIELD(arg0, f32 *, 0x28) - (M2C_FIELD(arg0, f32 *, 8) * temp_fv0_5);
    temp_fv0_6 = (temp_ft2_3 * temp_ft3_3) + (M2C_FIELD(arg0, f32 *, 0x14) * M2C_FIELD(arg0, f32 *, 0x24)) + (M2C_FIELD(arg0, f32 *, 0x18) * temp_fa0_3);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (temp_ft3_3 - (temp_ft2_3 * temp_fv0_6));
    temp_fv0_7 = M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) - (M2C_FIELD(arg0, f32 *, 0x14) * temp_fv0_6));
    temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x28) = temp_fa0_3;
    temp_ft0_4 = M2C_FIELD(arg0, f32 *, 0x28) - (M2C_FIELD(arg0, f32 *, 0x18) * temp_fv0_6);
    temp_fa0_4 = (f64) ((temp_fv0_7 * temp_fv0_7) + (temp_fv1_3 * temp_fv1_3) + (temp_ft0_4 * temp_ft0_4));
    var_fv0_2 = sqrt(temp_fa0_4);
    M2C_FIELD(arg0, f32 *, 0x28) = temp_ft0_4;
    if (var_fv0_2 != var_fv0_2) {
        var_fv0_2 = sqrt(temp_fa0_4);
    }
    temp_fv0_8 = (f32) var_fv0_2;
    if (temp_fv0_8 > 0.01f) {
        temp_ft0_5 = temp_fs0 / temp_fv0_8;
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) * temp_ft0_5);
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) * temp_ft0_5);
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) * temp_ft0_5);
    }
}

u8 rumble_queue_next(void) {
    u8 temp_v0;

    if (*(&D_800AF100 + (D_800AF120 * 8)) == 0xFF) {
        D_800AF120 = 0;
    }
    rumble_load_pattern(D_800AF120);
    temp_v0 = D_800AF120 + 1;
    D_800AF120 = temp_v0;
    return *(&D_800AF100 + (((temp_v0 & 0xFF) - 1) * 8));
}

void rumble_load_pattern(u8 arg0) {
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s3;
    void *temp_s0;

    temp_s1 = (s32) &D_800C63C0 & ~0xF;
    temp_s0 = *(&D_800AF104 + ((arg0 & 0xFFFF) * 8)) + &D_64FB90;
    temp_s0_2 = (s32) temp_s0 & ~0xF;
    temp_s3 = temp_s0 - temp_s0_2;
    osInvalDCache(temp_s1, 0x410);
    osEPiStartDma(&D_800D6208, 0, 0, temp_s0_2, temp_s1, 0x410, &D_800E0540);
    osRecvMesg(&D_800E0540, NULL, 1);
    D_800E8428 = temp_s1 + temp_s3;
    M2C_FIELD(D_800AF148, s16 *, 0x32C) = 0;
}

s32 cont_init(void *arg0) {
    M2C_UNK sp10;
    u8 sp20;
    M2C_UNK *var_v1;
    s32 var_s0;

    osContInit(&D_800D40F4, &sp20, &sp10);
    var_s0 = 0;
    var_v1 = &sp10;
loop_1:
    if (!(((s32) sp20 >> var_s0) & 1)) {
        var_s0 += 1;
        goto block_8;
    }
    if (M2C_FIELD(var_v1, u8 *, 3) != 0) {
        var_s0 += 1;
block_8:
        var_v1 += 4;
        if (var_s0 >= 4) {
            M2C_FIELD(arg0, s32 *, 0x18) = -1;
            return -1;
        }
        goto loop_1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_s0;
    osContSetCh((var_s0 + 1) & 0xFF);
    return var_s0;
}

void cont_read(void *arg0) {
    s32 sp10;
    s32 temp_v0;

    sp10 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) >= 0) {
        osContStartReadData(&D_800D40F4);
        if (osRecvMesg(&D_800D40F4, &sp10, 1) == 0) {
            osContGetReadData(&D_800C67D0);
        }
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x18);
        if ((temp_v0 >= 0) && (*((temp_v0 * 6) + &D_800C67D0) != 0)) {
            camera_apply_shake(0xF, 3, 1);
            M2C_FIELD(D_800AF148, s8 *, 0x32A) = 8;
        }
    }
}

void cont_read_replay(void *arg0) {
    s32 sp30;
    s32 temp_a0;
    s32 temp_v1;
    s32 temp_v1_4;
    s32 var_s4;
    s32 var_v0;
    u8 *var_s0;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 var_s2;

    var_s0 = saved_reg_s0;
    sp30 = 0;
    var_s4 = 0;
    if ((M2C_FIELD(D_800AF148, u8 *, 0x32A) == 2) && (D_800D9C7C == 0)) {
        var_s4 = D_800E951C == 0;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x18);
    var_s2 = 0;
    if (temp_v1 >= 0) {
        *(&D_800C67F0 + (temp_v1 * 6)) = 0x7F;
        osContStartReadData(&D_800D40F4, M2C_FIELD(&D_800C3440, s32 *, 0x14), &D_800C3440);
        if (osRecvMesg(&D_800D40F4, &sp30, 1) == 0) {
            osContGetReadData(&D_800C67EE);
        }
        if (*(&D_800C67F0 + (M2C_FIELD(arg0, s32 *, 0x18) * 6)) == 0x7F) {
            memset(&D_800C67EE, 0, 0x18);
        }
        var_s0 = (M2C_FIELD(arg0, s32 *, 0x18) * 6) + &D_800C67EE;
    }
    if (var_s4 & 0xFF) {
        if ((M2C_FIELD(arg0, s32 *, 0x18) >= 0) && (*var_s0 != 0) && ((u16) M2C_FIELD(D_800AF148, u16 *, 0x32C) >= 0x1FU)) {
            music_fade_out(0, 0x1E);
            func_800742D0(&D_800D3720, 0xF);
            camera_apply_shake(0xF, 3, 1);
            M2C_FIELD(D_800AF148, u8 *, 0x32A) = 8U;
        }
        var_s0 = &D_800C67E8;
        memset(&D_800C67E8, 0, 6);
        var_s2 = *(D_800E8428 + M2C_FIELD(D_800AF148, u16 *, 0x32C));
        if ((var_s2 & 0xFF) == 0xFF) {
            M2C_FIELD(D_800AF148, u8 *, 0x32A) = 4U;
            camera_apply_shake(0xF, 3, 1);
            var_s2 = 0;
        } else {
            var_v0 = var_s2 & 7;
            if (!(gfx_get_letterbox(D_800AF148) & 0xFFFF)) {
                var_v0 = var_s2 & 7;
                if (M2C_FIELD((M2C_FIELD(D_800AF148, u16 *, 0x32C) + D_800E8428), u8 *, 0xF) == 0xFF) {
                    camera_apply_shake(0xF, 3, 1);
                    var_v0 = var_s2 & 7;
                }
            }
            if (var_v0 != 0) {
                D_800C67E8 = (u16) (D_800C67E8 | M2C_FIELD((sp + (var_v0 * 4)), s32 *, 0x10));
            }
            if (var_s2 & 0x80) {
                D_800C67E8 = (u16) (D_800C67E8 | 0x8000);
            }
        }
        if (M2C_FIELD(D_800AF148, u8 *, 0x32A) != 4) {
            M2C_FIELD(D_800AF148, u16 *, 0x32C) = (u16) (M2C_FIELD(D_800AF148, u16 *, 0x32C) + 1);
        }
    }
    temp_v1_2 = M2C_FIELD(var_s0, u8 *, 2);
    if ((u32) ((temp_v1_2 + 4) & 0xFF) < 9U) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (s8) temp_v1_2;
        D_800AF124 = 0;
    }
    temp_v1_3 = M2C_FIELD(var_s0, u8 *, 3);
    if ((u32) ((temp_v1_3 + 4) & 0xFF) < 9U) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (s8) temp_v1_3;
        D_800AF124 = 0;
    }
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((f32) M2C_FIELD(arg0, s32 *, 0) / 50.0f);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) ((f32) M2C_FIELD(arg0, s32 *, 4) / 50.0f);
    if (M2C_FIELD(arg0, f32 *, 8) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 8) < -1.0f) {
        M2C_FIELD(arg0, f32 *, 8) = -1.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0xC) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0xC) < -1.0f) {
        M2C_FIELD(arg0, f32 *, 0xC) = -1.0f;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(var_s0, u16 *, 0) & ~M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(var_s0, u16 *, 0);
    if (var_s4 & 0xFF) {
        M2C_FIELD(arg0, f32 *, 8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
        if (var_s2 & 8) {
            M2C_FIELD(arg0, f32 *, 8) = -1.0f;
        }
        if (var_s2 & 0x10) {
            M2C_FIELD(arg0, f32 *, 8) = 1.0f;
        }
        if (var_s2 & 0x20) {
            M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
        }
        if (var_s2 & 0x40) {
            M2C_FIELD(arg0, f32 *, 0xC) = -1.0f;
        }
    }
    if (D_800AF141 == 0) {
        if (D_800AF124 != 0) {
            temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x10);
            if ((D_800AF124 != temp_v1_4) && (temp_v1_4 != 0)) {
                switch (D_800AF124) {               /* switch 1; irregular */
                case 8:                             /* switch 1 */
                    if (temp_v1_4 == 1) {
                        D_800AF124 = temp_v1_4;
                        return;
                    }
                    switch (D_800AF124) {           /* switch 2; irregular */
                    case 1:                         /* switch 1 */
                    case 1:                         /* switch 2 */
                        if (M2C_FIELD(arg0, s32 *, 0x10) != 4) {
                            goto block_70;
                        }
                        goto block_69;
                    case 4:                         /* switch 1 */
                    case 4:                         /* switch 2 */
                        if (M2C_FIELD(arg0, s32 *, 0x10) != 2) {
                            goto block_70;
                        }
                        goto block_69;
                    case 2:                         /* switch 1 */
                    case 2:                         /* switch 2 */
                        if (M2C_FIELD(arg0, s32 *, 0x10) == 8) {
                            D_800AF161 = 1;
                            debug_menu_update(D_800AF124);
                        }
                        goto block_70;
                    }
                    break;
                }
            } else if (D_800AF124 == 0) {
                goto block_67;
            }
        } else {
block_67:
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x10);
            if (temp_a0 != 0) {
                if (temp_a0 == 8) {
block_69:
                    D_800AF124 = M2C_FIELD(arg0, s32 *, 0x10);
                    return;
                }
block_70:
                D_800AF124 = 0;
            }
        }
    }
}

void input_update(void *arg0) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 var_a0_2;
    f32 var_a1;
    f32 var_a2;
    f32 var_ft1;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f64 temp_ft0_2;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 var_fv0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a3;
    s32 var_condition_bit;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 *temp_v0_8;
    u16 temp_s0;
    u16 temp_s0_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 var_a0_3;
    u32 temp_a2;
    u32 temp_v0_2;
    u8 temp_v0;

    if (M2C_FIELD(D_800AF154, u8 *, 0x258) != 0) {
        D_800AF130 += 1;
    }
    if ((D_800D9C7C != 0) || (D_800E951C != 0) || (M2C_FIELD(arg0, u32 *, 0x10) != 0) || (D_800D2790 != 0.0f) || (M2C_FIELD(D_800AF148, u8 *, 0x32A) == 2)) {
        D_800AF130 = 0;
    }
    var_a0 = 0;
    if ((M2C_FIELD(D_800AF148, u8 *, 0x32A) == 2) && (D_800D9C7C == 0)) {
        var_a0 = D_800E951C == 0;
    }
    if ((var_a0 | ((u32) ~M2C_FIELD(arg0, s32 *, 0x18) >> 0x1F)) != 0) {
        cont_read_replay(arg0);
    }
    if ((M2C_FIELD(D_800AF148, u8 *, 0x2A3) == 0) && (D_800E951C == 0) && (D_800D9C7C == 0)) {
        if (M2C_FIELD(D_800AF148, u8 *, 0xC0) != 0) {
            sp14 = 0.0f;
            sp10 = -D_800E9B98;
            sp18 = -D_800E9BB8;
            D_800D2790 = 0.0f;
            player_camera_update(sp10, sp14, sp18, D_800AF148);
            return;
        }
        if (!(dialog_handle_input(arg0) & 0xFF)) {
            if ((M2C_FIELD(D_800AF148, s32 *, 0xF4) == 0) && (M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x10) && (D_800E03E0 == 0) && !(gfx_get_letterbox() & 0xFFFF)) {
                if ((((u32) M2C_FIELD(arg0, u32 *, 0x14) >> 0xD) & 1 & (0 ^ 1)) && (M2C_FIELD((D_800AF148 + (M2C_FIELD(D_800AF148, s32 *, 0x27C) * 0x18)), s32 *, 0x104) > 0)) {
                    D_800AF128 = 0;
                }
                temp_a2 = M2C_FIELD(arg0, u32 *, 0x10);
                if ((temp_a2 & 0x2000) || (D_800AF128 == 0)) {
                    player_handle_input(D_800AF148, &D_800AF128, (temp_a2 >> 0xD) & 1);
                } else {
                    player_land(D_800AF148);
                }
            }
            var_s2 = 0;
            if ((M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 8) || (M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 8)) {
                var_s2 = 1;
            }
            if (D_800E03E0 != 0) {
                if (((u16) D_800E03E0 >= 0x15U) || (D_800E03E2 == 0)) {
                    D_800D2790 = 0.64f;
                    M2C_FIELD(D_800AF148, f32 *, 0x2C8) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x2C0);
                } else {
                    D_800D2790 = 0.0f;
                }
                var_a0_2 = D_800E03D4;
                var_a1 = D_800E03D8;
                var_a2 = D_800E03DC;
                goto block_83;
            }
            temp_ft3 = (D_800E9C10 * M2C_FIELD(arg0, f32 *, 8)) + (D_800E9C18 * M2C_FIELD(arg0, f32 *, 0xC));
            sp14 = 0.0f;
            sp10 = temp_ft3;
            temp_ft0 = (D_800E9C30 * M2C_FIELD(arg0, f32 *, 8)) + (D_800E9C38 * M2C_FIELD(arg0, f32 *, 0xC));
            sp18 = temp_ft0;
            temp_ft2 = M2C_FIELD(arg0, f32 *, 0xC);
            temp_fv1 = fabs((f64) M2C_FIELD(arg0, f32 *, 8));
            var_fv0 = fabs((f64) temp_ft2);
            if (var_fv0 < temp_fv1) {
                var_fv0 = temp_fv1;
            }
            temp_v1 = M2C_FIELD(D_800AF148, s32 *, 0x320);
            var_ft1 = (f32) var_fv0;
            switch (temp_v1) {                      /* irregular */
            case 0:
                break;
            case 1:
                if (!(temp_fv1 < 0.10000000149011612)) {
                    sp18 = 0.0f;
                } else {
                    var_ft1 = sp14;
                    if (temp_ft2 > 0.5f) {
                        var_fv0_2 = 1.0f;
                        sp10 = var_ft1;
                        goto block_52;
                    }
                    if (!(temp_ft2 < -0.5f)) {
                        sp18 = var_ft1;
                    } else {
                        var_fv0_2 = -1.0f;
                        sp10 = var_ft1;
block_52:
                        sp18 = var_fv0_2;
                    }
                }
                break;
            case 2:
                if (!(temp_fv1 < 0.10000000149011612)) {
                    sp10 = 0.0f;
                } else {
                    var_ft1 = sp14;
                    if (temp_ft2 > 0.5f) {
                        var_fv0_3 = 1.0f;
                        sp18 = var_ft1;
                        goto block_62;
                    }
                    if (!(temp_ft2 < -0.5f)) {
                        sp10 = var_ft1;
                    } else {
                        var_fv0_3 = -1.0f;
                        sp18 = var_ft1;
block_62:
                        sp10 = var_fv0_3;
                    }
                }
                break;
            case 3:
                if (!(M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 8)) {
                    temp_ft0_2 = fabs((f64) temp_ft0);
                    temp_fv1_2 = fabs((f64) temp_ft3);
                    if (!(temp_fv1_2 < temp_ft0_2)) {
                        sp18 = 0.0f;
                        var_condition_bit = temp_fv1_2 < 0.10000000149011612;
                    } else {
                        var_condition_bit = temp_ft0_2 < 0.10000000149011612;
                        sp10 = 0.0f;
                    }
                    if (var_condition_bit) {
                        var_ft1 = sp14;
                    }
                }
                break;
            }
            var_fv0_4 = var_ft1;
            if (!(var_ft1 < 0.8f)) {
                var_fv0_5 = 1.2f;
                if (var_ft1 < 0.9f) {
                    var_fv0_5 = 1.1f;
                }
                var_fv0_4 = var_ft1 * var_fv0_5;
            }
            if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0xC) {
                var_a0_2 = sp10;
                var_a1 = sp14;
                var_a2 = sp18;
                D_800D2790 = var_fv0_4;
block_83:
                player_camera_update(var_a0_2, var_a1, var_a2, D_800AF148);
            } else {
                player_camera_update(M2C_FIELD(D_800AF148, f32 *, 0x430), M2C_FIELD(D_800AF148, f32 *, 0x434), M2C_FIELD(D_800AF148, f32 *, 0x438), D_800AF148);
                D_800D2790 = 0.0f;
            }
            temp_v1_2 = M2C_FIELD(D_800AF148, s32 *, 0x2F0);
            var_s1 = 0;
            if ((temp_v1_2 == 2) & (temp_v1_2 == 1)) {
                var_s1 = ((s32) M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 0x38000000) == 0;
            }
            if ((M2C_FIELD(arg0, u32 *, 0x10) & 0x10) && (((u32) M2C_FIELD(arg0, u32 *, 0x14) >> 3) & 1 & (var_s2 ^ 1)) && !(var_s1 & 0xFF)) {
                player_aim_update(D_800AF148);
            } else if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x18) {
                temp_v0 = M2C_FIELD(D_800AF148, u8 *, 0x490);
                if ((((temp_v0 == 2) | (temp_v0 == 4)) != 0) && (M2C_FIELD(arg0, u32 *, 0x14) & 0xB)) {
                    player_get_input_dir(D_800AF148);
                    temp_v0_2 = M2C_FIELD(arg0, u32 *, 0x14);
                    M2C_FIELD(arg0, u32 *, 0x14) = 0U;
                    M2C_FIELD(arg0, u32 *, 0x10) = temp_v0_2;
                }
            }
            if ((D_800E03E0 == 0) && ((u32) (D_800E9520 - 7) >= 2U) && (M2C_FIELD(D_800AF148, s32 *, 0xF4) == 0) && (D_800D9C7C == 0)) {
                if ((M2C_FIELD(arg0, u32 *, 0x14) & 4) && !(gfx_get_letterbox() & 0xFFFF)) {
                    player_start_whip(D_800AF148);
                }
                if (M2C_FIELD(arg0, u32 *, 0x14) & 0x4000) {
                    temp_v0_3 = M2C_FIELD(D_800AF148, s32 *, 0x2F0);
                    if ((temp_v0_3 != 0x10) & (temp_v0_3 != 0x18)) {
                        if ((M2C_FIELD(D_800AF148, u16 *, 0x43E) != 0) || (M2C_FIELD(D_800AF148, u8 *, 0x454) != 0) || (M2C_FIELD(D_800AF148, u16 *, 0xC8) == 1)) {
                            if ((D_800D2790 > 0.6f) && !(M2C_FIELD(arg0, u32 *, 0x14) & 0x2000)) {
                                M2C_FIELD(D_800AF148, s32 *, 0x308) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x2A8);
                                M2C_FIELD(D_800AF148, s32 *, 0x30C) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x2AC);
                                M2C_FIELD(D_800AF148, s32 *, 0x310) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x2B0);
                                temp_a1 = M2C_FIELD(D_800AF148, s32 *, 0x320);
                                if ((((temp_a1 == 0) | (temp_a1 == 3)) != 0) || (((u32) (temp_a1 - 1) < 2U) && (fabs((f64) M2C_FIELD(D_800AF148, f32 *, 0x20)) < 0.5))) {
                                    player_start_jump(D_800AF148, temp_a1);
                                }
                            } else {
                                goto block_115;
                            }
                        }
                        goto block_117;
                    }
                }
                if (M2C_FIELD(arg0, u32 *, 0x10) & 0x4000) {
                    var_v1 = M2C_FIELD(D_800AF148, s32 *, 0x2F0);
                    if (var_v1 == 0x18) {
block_115:
                        player_start_double_jump(D_800AF148);
                        goto block_116;
                    }
                } else {
block_116:
block_117:
                    var_v1 = M2C_FIELD(D_800AF148, s32 *, 0x2F0);
                }
                if ((var_v1 == 0x11) && (D_800D2790 > 0.95f)) {
                    player_bounce_input(D_800AF148, sp10, sp18);
                }
                if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x14) {
                    D_800AF12C = 0;
                }
                if ((M2C_FIELD(arg0, u32 *, 0x14) & 0x8000) && (temp_v0_4 = M2C_FIELD(D_800AF148, s32 *, 0x2F0), (((temp_v0_4 != 0xB) & (temp_v0_4 != 0x13)) != 0))) {
                    player_start_crouch(D_800AF148);
                    temp_s0 = M2C_FIELD(D_800AF148, u16 *, 0xC8);
                    if (temp_s0 == 1) {
                        if ((M2C_FIELD(D_800AF148, u16 *, 0x43E) != 0) || (var_v1_2 = 0, (M2C_FIELD(D_800AF148, u8 *, 0x454) != 0))) {
                            temp_v0_5 = player_start_helicopter(D_800AF148, 0x404CCCCD);
                            D_800AF128 = (s32) temp_s0;
                            var_v1_2 = temp_v0_5;
                        }
                        goto block_133;
                    }
                    var_v1_2 = 0;
                    if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x14) {
                        if ((M2C_FIELD(D_800AF148, u16 *, 0x43E) != 0) || (var_v0 = 0 & 0xFF, (M2C_FIELD(D_800AF148, u8 *, 0x454) != 0))) {
                            temp_v0_6 = player_start_helicopter(D_800AF148, 0x4059999A);
                            D_800AF128 = 1;
                            var_v1_2 = temp_v0_6;
                            goto block_133;
                        }
                    } else {
block_133:
                        var_v0 = var_v1_2 & 0xFF;
                    }
                    if (var_v0 == 0) {
                        D_800AF12C = 1;
                    }
                } else if ((D_800AF12C != 0) && (M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x14)) {
                    temp_s0_2 = M2C_FIELD(D_800AF148, u16 *, 0xC8);
                    if (temp_s0_2 == 1) {
                        if ((M2C_FIELD(D_800AF148, u16 *, 0x43E) != 0) || (var_v1_3 = 0, (M2C_FIELD(D_800AF148, u8 *, 0x454) != 0))) {
                            temp_v0_7 = player_start_helicopter(D_800AF148, 0x404CCCCD);
                            D_800AF128 = (s32) temp_s0_2;
                            var_v1_3 = temp_v0_7;
                        }
                    } else if (temp_s0_2 != 6) {
                        if ((M2C_FIELD(D_800AF148, u16 *, 0x43E) == 0) && (var_v1_3 = 0, (M2C_FIELD(D_800AF148, u8 *, 0x454) == 0))) {

                        } else {
                            goto block_147;
                        }
                    } else {
                        var_v1_3 = 0;
                        if (M2C_FIELD(D_800AF148, u16 *, 0x43E) != 0) {
block_147:
                            var_v1_3 = player_start_helicopter(D_800AF148, 0x4059999A);
                            D_800AF128 = 1;
                        }
                    }
                    temp_a0 = D_800AF12C + 1;
                    D_800AF12C = temp_a0;
                    if (((var_v1_3 & 0xFF) == 1) || (temp_a0 == 3)) {
                        D_800AF12C = 0;
                    }
                }
                if ((D_800D40EC & 0x10) && (D_800E022D != 0)) {
                    player_cycle_weapon(D_800AF148);
                    if (M2C_FIELD(D_800AF148, s32 *, 0x27C) == 0xD) {
                        M2C_FIELD(D_800AF148, s32 *, 0x27C) = 0;
                    }
                }
                if (D_800AF161 != 0) {
                    if ((D_800AF15A != 0) && (D_800D40EC & 0x200)) {
                        D_800AF15A = 0;
                    }
                    if (D_800AF161 != 0) {
                        var_a0_3 = 0;
                        if (D_800D40EC & 0x20) {
                            var_a3 = 0;
                            if ((s32) M2C_FIELD(D_800AF154, u16 *, 8) > 0) {
                                do {
                                    temp_a2_2 = var_a0_3 * 0xD0;
                                    temp_v0_8 = M2C_FIELD((temp_a2_2 + M2C_FIELD(D_800AF154, s32 *, 0xC)), u16 **, 0x1C);
                                    if ((temp_v0_8 != NULL) && (*temp_v0_8 == 0xF)) {
                                        if (var_a3 != D_800C6808) {
                                            var_a3 += 1;
                                        } else {
                                            M2C_FIELD(D_800AF148, f32 *, 0x30) = (f32) M2C_FIELD((temp_a2_2 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0xA0);
                                            M2C_FIELD(D_800AF148, f32 *, 0x34) = (f32) M2C_FIELD((temp_a2_2 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0xA4);
                                            D_800C6808 = var_a3 + 1;
                                            M2C_FIELD(D_800AF148, f32 *, 0x38) = (f32) M2C_FIELD((temp_a2_2 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0xA8);
                                            if (M2C_FIELD(D_800AF148, f32 *, 0x30) != 0.0f) {
                                                temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x30));
                                                M2C_FIELD(D_800AF148, f32 *, 0x30) = (s16) (((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F));
                                            }
                                            if (M2C_FIELD(D_800AF148, f32 *, 0x34) != 0.0f) {
                                                temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x34));
                                                M2C_FIELD(D_800AF148, f32 *, 0x34) = (s16) (((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F));
                                            }
                                            if (M2C_FIELD(D_800AF148, f32 *, 0x38) != 0.0f) {
                                                temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x38));
                                                M2C_FIELD(D_800AF148, f32 *, 0x38) = (s16) (((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F));
                                            }
                                            M2C_FIELD(D_800AF148, f32 *, 0x30) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x30) - (M2C_FIELD((temp_a2_2 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0x90) * 8.0f));
                                            M2C_FIELD(D_800AF148, f32 *, 0x34) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x34) - (M2C_FIELD((temp_a2_2 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0x94) * 8.0f));
                                            M2C_FIELD(D_800AF148, f32 *, 0x38) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x38) - (M2C_FIELD((temp_a2_2 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0x98) * 8.0f));
                                            M2C_FIELD(D_800AF148, f32 *, 0x35C) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x34);
                                            M2C_FIELD(D_800AF148, f32 *, 0x358) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x30);
                                            M2C_FIELD(D_800AF148, f32 *, 0x360) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x38);
                                            var_a0_3 = M2C_FIELD(D_800AF154, u16 *, 8);
                                            var_a3 = -1;
                                        }
                                    }
                                    var_a0_3 += 1;
                                } while ((s32) var_a0_3 < (s32) M2C_FIELD(D_800AF154, u16 *, 8));
                            }
                            if (var_a3 != -1) {
                                D_800C6808 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
}
