#include "common.h"

M2C_UNK music_stop_sfx();                            /* extern */
M2C_UNK music_stop();                            /* extern */
M2C_UNK music_start_level(s32);                         /* extern */
s32 rand_range(M2C_UNK);                         /* extern */
s32 rand_byte();                                /* extern */
M2C_UNK vec3_normalize(f32 *);                       /* extern */
M2C_UNK snd_set_master_volume(M2C_UNK, s32);                /* extern */
s32 snd_play_sfx(s32, s32, s32, u8, s32);          /* extern */
M2C_UNK snd_stop_channel(M2C_UNK, s32);                /* extern */
M2C_UNK snd_stop_sfx(s32, M2C_UNK);                /* extern */
s32 snd_count_voices_with_id(s32);                             /* extern */
M2C_UNK snd_set_volume(s32, s32);                    /* extern */
M2C_UNK snd_set_pan(s32, s32);                    /* extern */
M2C_UNK snd_set_pitch(s32, f32);                    /* extern */
M2C_UNK snd_set_channel_param(s32, u16);                    /* extern */
s32 snd_cmd_fx(s32);                             /* extern */
f64 log10(f64);                             /* extern */
f64 sqrt(f64, f32);                        /* extern */
s32 sfx_play(M2C_UNK *arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4, u32 arg5); /* static */
s32 sfx_play_3d(M2C_UNK *arg0, s32 arg1, s32 arg3, s32 arg4, f32 *arg5, f32 *arg6, f32 *arg7, u32); /* static */
void sfx_voice_index(M2C_UNK *arg0, s8 arg1, M2C_UNK *, u8); /* static */
void sfx_play_obj(M2C_UNK *arg0, s32 arg1, f32 *arg2, u32 arg3); /* static */
void sfx_reset_fx(s32 arg0);                       /* static */
extern M2C_UNK D_800A9F00;
extern M2C_UNK D_800A9F04;
extern M2C_UNK D_800A9F08;
extern M2C_UNK D_800A9F0A;
extern M2C_UNK D_800A9F10;
extern M2C_UNK D_800A9F14;
extern M2C_UNK D_800A9F15;
extern s32 D_800ACB50;
extern M2C_UNK D_800ADBD8;
extern void *D_800AF148;
extern void *D_800AF154;
extern M2C_UNK D_800BD31C;
extern s32 D_800C63A0;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D3728;
extern M2C_UNK D_800D372C;
extern M2C_UNK D_800D3738;
extern s32 D_800D373C;
extern M2C_UNK D_800D3744;
extern M2C_UNK D_800D374C;
extern f32 D_800E9BD0;
extern f32 D_800E9C10;
extern f32 D_800E9C30;
extern u16 D_80100768;

void sfx_voice_stop(s8 arg0, s8 arg1) {
    void *temp_s0;

    temp_s0 = arg0 + (arg1 * 0x28);
    if (M2C_FIELD(temp_s0, u8 *, 0x24) != 0) {
        snd_stop_sfx(M2C_FIELD(temp_s0, s32 *, 0x18), 1);
        M2C_FIELD(temp_s0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x28) = 0;
        M2C_FIELD(temp_s0, s32 *, 8) = 0;
        M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_s0, u8 *, 0x24) = 0U;
    } else {
        M2C_FIELD(temp_s0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x28) = 0;
        M2C_FIELD(temp_s0, s32 *, 8) = 0;
        M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_s0, u8 *, 0x24) = 0U;
        snd_stop_sfx(M2C_FIELD(temp_s0, s32 *, 0x18), 0);
    }
    M2C_FIELD(temp_s0, s32 *, 0x18) = 0;
}

s32 sfx_get_listener(void) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v1;

    var_a1 = 0;
    var_a0 = 0;
    var_v1 = 0;
    do {
        var_a0 += 1;
        if (*(&D_800D3728 + var_v1) != 0) {
            var_a1 += *(&D_800D372C + var_v1) != 0;
        }
        var_v1 += 0x28;
    } while (var_a0 < 0xA);
    return var_a1;
}

s8 sfx_voice_alloc(s32 arg1, s8 arg2) {
    s32 *var_t0;
    s8 var_a1;
    s8 var_a1_2;
    s8 var_a2;
    s8 var_a3;
    s8 var_s0;
    s8 var_t1;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_t0_2;
    u32 var_t2;

    var_a2 = arg2;
    if (arg1 & 1) {
        var_a1 = -1;
        var_t2 = 0;
        var_t1 = 0;
        var_t0 = &D_800D373C;
        var_a3 = 0;
        do {
            if (*(&D_800D3744 + var_a3) != 0) {
                var_t0 += 0x28;
            } else if (var_a2 != -1) {
                if (var_a2 != *var_t0) {
                    var_t0 += 0x28;
                } else {
                    goto block_9;
                }
            } else {
block_9:
                var_t0 += 0x28;
                if (*var_t0 != 0x42) {
                    temp_v1 = M2C_FIELD(D_800AF154, s32 *, 0x25C) - *(&D_800D374C + var_a3);
                    if (var_t2 < temp_v1) {
                        var_t2 = temp_v1;
                        var_a1 = var_t1;
                    }
                }
            }
            var_t1 += 1;
            var_a3 += 0x28;
        } while (var_t1 < 0xA);
        var_s0 = var_a1;
    } else {
        var_a1_2 = -1;
        var_t0_2 = 0;
        var_a3 = 0;
        var_a2 = 0;
        do {
            if ((*(&D_800D3744 + var_a2) == 0) && (*(&D_800D373C + var_a2) != 0x42)) {
                temp_v1_2 = M2C_FIELD(D_800AF154, s32 *, 0x25C) - *(&D_800D374C + var_a2);
                if (var_t0_2 < temp_v1_2) {
                    var_t0_2 = temp_v1_2;
                    var_a1_2 = var_a3;
                }
            }
            var_a3 += 1;
            var_a2 += 0x28;
        } while (var_a3 < 0xA);
        var_s0 = var_a1_2;
    }
    sfx_voice_stop(var_s0, var_a2, var_a3);
    return var_s0;
}

s32 sfx_is_playing_id(void *arg0, s32 arg1) {
    s32 var_s1;
    s32 var_s2;
    void *var_s0;

    var_s2 = 0;
    var_s1 = 0;
    var_s0 = arg0;
    do {
        var_s1 += 1;
        if ((M2C_FIELD(var_s0, s32 *, 8) != 0) && (M2C_FIELD(var_s0, s32 *, 0x1C) == arg1)) {
            var_s2 += snd_count_voices_with_id(M2C_FIELD(var_s0, s32 *, 0x18));
        }
        var_s0 += 0x28;
    } while (var_s1 < 0xC);
    return var_s2;
}

void sfx_voice_find(M2C_UNK *arg0, s32 arg1, f32 *arg2, f32 *arg3, f32 *arg4, u32 arg5, u8 arg6) {
    M2C_UNK *temp_s2;
    M2C_UNK *var_a0;
    M2C_UNK *var_a2_2;
    s32 temp_a1;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 var_v0;
    s32 var_v0_2;
    s8 var_a0_2;
    s8 var_a1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u32 temp_v1;
    u32 var_t0;
    u32 var_v1;
    u8 var_a2;
    u8 var_a3;
    void *temp_a2;
    void *temp_t0;
    void *temp_v0;
    void *temp_v1_5;

    var_a0 = arg0;
    temp_s2 = var_a0;
    var_a3 = -1U;
    var_t0 = 0;
    var_a1 = 0;
    var_v1 = 0;
    var_a2 = 0;
loop_1:
    if (M2C_FIELD(var_a0, s32 *, 0x1F8) == 0) {
        var_a3 = var_a2;
    }
    if ((arg4 == NULL) || (M2C_FIELD(var_a0, s32 *, 0x210) != arg4)) {
        var_a2 += 1;
        var_v1 += M2C_FIELD(var_a0, s32 *, 0x1F4) == arg1;
        var_a0 += 0x24;
        if (var_a2 >= 0x14U) {
            if (!((arg1 == D_800ACB50) & (var_v1 >= 2U))) {
                var_a0_2 = 0;
                if (var_a3 == -1U) {
                    var_a2_2 = temp_s2;
                    do {
                        temp_v1 = M2C_FIELD(var_a2_2, u32 *, 0x1FC);
                        if (temp_v1 >= var_t0) {
                            var_t0 = temp_v1;
                            var_a1 = var_a0_2;
                        }
                        var_a0_2 += 1;
                        var_a2_2 += 0x24;
                    } while (var_a0_2 < 0x14);
                    sfx_voice_index(temp_s2, var_a1, var_a2_2, var_a3);
                    sfx_voice_find(temp_s2, arg1, arg2, arg3, arg4, arg5, (s32) arg6);
                    return;
                }
                M2C_FIELD(temp_s2, s32 *, 0x1F0) = (s32) (M2C_FIELD(temp_s2, s32 *, 0x1F0) + 1);
                temp_a2 = temp_s2 + (var_a3 * 0x24);
                M2C_FIELD(temp_a2, void **, 0x1F8) = (void *) ((arg1 * 0x64) + &D_800ADBD8);
                M2C_FIELD(temp_a2, s32 *, 0x1FC) = 0;
                M2C_FIELD(temp_a2, s32 *, 0x1F4) = arg1;
                M2C_FIELD(temp_a2, u8 *, 0x215) = arg6;
                if (arg3 == NULL) {
                    M2C_FIELD(temp_a2, f32 *, 0x200) = -1.0f;
                    goto block_22;
                }
                M2C_FIELD(temp_a2, f32 *, 0x200) = (f32) M2C_FIELD(arg3, f32 *, 0);
                M2C_FIELD(temp_a2, f32 *, 0x204) = (f32) M2C_FIELD(arg3, f32 *, 4);
                M2C_FIELD(temp_a2, f32 *, 0x208) = (f32) M2C_FIELD(arg3, f32 *, 8);
                if (arg5 == 3) {
                    if (M2C_FIELD(arg3, f32 *, 0) != 0.0f) {
                        temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(arg3, f32 *, 0));
                        M2C_FIELD(arg3, f32 *, 0) = (s16) (((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F));
                    }
                    if (M2C_FIELD(arg3, f32 *, 4) != 0.0f) {
                        temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(arg3, f32 *, 4));
                        M2C_FIELD(arg3, f32 *, 4) = (s16) (((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F));
                    }
                    var_v0 = var_a3 * 8;
                    if (M2C_FIELD(arg3, f32 *, 8) != 0.0f) {
                        temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(arg3, f32 *, 8));
                        M2C_FIELD(arg3, f32 *, 8) = (s16) (((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F));
                        goto block_22;
                    }
                } else {
block_22:
                    var_v0 = var_a3 * 8;
                }
                temp_v0 = temp_s2 + ((var_v0 + var_a3) * 4);
                M2C_FIELD(temp_v0, f32 **, 0x210) = arg4;
                M2C_FIELD(temp_v0, u32 *, 0x20C) = arg5;
                if (arg5 != 2) {
                    if (arg5 < 3U) {
                        if (arg5 == 1) {
                            M2C_FIELD(arg4, u8 *, 0x28B) = var_a3;
                            goto block_36;
                        }
                        var_v0_2 = var_a3 * 8;
                    } else {
                        switch (arg5) {             /* irregular */
                        case 4:
                            M2C_FIELD(arg4, u8 *, 0xA6) = var_a3;
                            goto block_36;
                        default:
                            var_v0_2 = var_a3 * 8;
                            break;
                        case 3:
                            M2C_FIELD(arg4, u8 *, 0xCE) = var_a3;
                            goto block_36;
                        }
                    }
                } else {
                    M2C_FIELD(arg4, u8 *, 0x141) = var_a3;
block_36:
                    var_v0_2 = var_a3 * 8;
                }
                temp_t0 = temp_s2 + ((var_v0_2 + var_a3) * 4);
                temp_v1_5 = M2C_FIELD(temp_t0, void **, 0x1F8);
                temp_a1 = M2C_FIELD(temp_v1_5, s32 *, 4);
                temp_a2_2 = M2C_FIELD(temp_v1_5, s32 *, 0xC);
                temp_a3 = M2C_FIELD(temp_v1_5, s32 *, 0x10);
                if (*(&D_800A9F14 + (temp_a1 * 0x18)) == 1) {
                    M2C_FIELD(temp_t0, s8 *, 0x214) = 1;
                }
                if (arg3 == NULL) {
                    sfx_play(temp_s2, temp_a1, temp_a2_2, temp_a3, arg4, arg5);
                    return;
                }
                sfx_play_3d(temp_s2, temp_a1, temp_a2_2, temp_a3, arg2, arg3, arg4, arg5);
            }
        } else {
            goto loop_1;
        }
    }
}

void sfx_voice_release(M2C_UNK *arg0, void *arg2, u32 arg3) {
    M2C_UNK *var_a0;
    s32 var_t1;
    s32 var_v1;
    s8 var_t2;
    u16 temp_a0;
    u16 temp_a0_2;
    u32 var_v0;
    u32 var_v0_2;
    u8 var_a1;
    u8 var_s1;
    void *temp_a0_3;
    void *temp_v1;
    void *temp_v1_2;
    void *var_t0;

    var_t1 = 0;
    var_t2 = 0;
    if (arg3 != 2) {
        if (arg3 < 3U) {
            var_t0 = arg2 + 0x30;
            if (arg3 != 1) {
                var_t0 = NULL;
                var_a1 = -1U;
                goto block_12;
            }
            var_s1 = M2C_FIELD(arg2, u8 *, 0x28B);
            var_a1 = M2C_FIELD(arg2, u8 *, 0x28C);
            M2C_FIELD(arg2, u8 *, 0x28B) = -1U;
            M2C_FIELD(arg2, u8 *, 0x28C) = -1U;
        } else if (arg3 != 3) {
            var_t0 = NULL;
            if (arg3 != 4) {
                var_a1 = -1U;
block_12:
                var_s1 = -1U;
            } else {
                var_s1 = M2C_FIELD(arg2, u8 *, 0xA6);
                var_a1 = M2C_FIELD(arg2, u8 *, 0xA7);
                M2C_FIELD(arg2, u8 *, 0xA6) = -1U;
                M2C_FIELD(arg2, u8 *, 0xA7) = -1U;
            }
        } else {
            var_s1 = M2C_FIELD(arg2, u8 *, 0xCE);
            var_a1 = M2C_FIELD(arg2, u8 *, 0xCF);
            var_t0 = arg2 + 0xA0;
            var_t2 = 1;
            M2C_FIELD(arg2, u8 *, 0xCE) = -1U;
            M2C_FIELD(arg2, u8 *, 0xCF) = -2U;
        }
    } else {
        var_s1 = M2C_FIELD(arg2, u8 *, 0x141);
        var_a1 = M2C_FIELD(arg2, u8 *, 0x142);
        var_t0 = arg2 + 0x70;
        M2C_FIELD(arg2, u8 *, 0x141) = -1U;
        M2C_FIELD(arg2, u8 *, 0x142) = -1U;
    }
    if ((var_t0 != NULL) && (temp_a0 = M2C_FIELD(arg0, u16 *, 0x52C), (((temp_a0 < 0x1EU) & ((u32) ~(s8) var_a1 >> 0x1F)) != 0))) {
        var_v1 = temp_a0 - 1;
        if (var_v1 >= 0) {
            var_a0 = (var_v1 * 0x1C) + arg0;
            do {
                var_v1 -= 1;
                if (M2C_FIELD(var_a0, s32 *, 0x530) == arg2) {
                    var_a0 = arg0;
                    var_t1 = 1;
                    var_v1 = -1;
                }
                var_a0 -= 0x1C;
            } while (var_v1 >= 0);
        }
        var_v0 = var_a1 & 0xFF;
        if (!(var_t1 & 0xFF)) {
            temp_a0_2 = M2C_FIELD(arg0, u16 *, 0x52C);
            temp_v1 = arg0 + ((temp_a0_2 * 0x1C) + 0x530);
            M2C_FIELD(arg0, u16 *, 0x52C) = (u16) (temp_a0_2 + 1);
            temp_a0_3 = arg0 + ((s8) var_a1 * 0x28);
            M2C_FIELD(temp_v1, u32 *, 0x10) = arg3;
            M2C_FIELD(temp_v1, void **, 0) = arg2;
            M2C_FIELD(temp_v1, s8 *, 0x19) = var_t2;
            M2C_FIELD(temp_v1, s32 *, 0x14) = (s32) M2C_FIELD(temp_a0_3, s32 *, 0x10);
            M2C_FIELD(temp_v1, u8 *, 0x18) = (u8) M2C_FIELD(temp_a0_3, u8 *, 0x14);
            M2C_FIELD(temp_v1, u16 *, 0x1A) = (u16) M2C_FIELD(temp_a0_3, u16 *, 0x16);
            M2C_FIELD(temp_v1, s32 *, 8) = (s32) M2C_FIELD(temp_a0_3, s32 *, 0x1C);
            M2C_FIELD(temp_v1, void **, 4) = var_t0;
            M2C_FIELD(temp_v1, s32 *, 0xC) = (s32) M2C_FIELD(temp_a0_3, s32 *, 0x20);
            goto block_22;
        }
    } else {
block_22:
        var_v0 = var_a1 & 0xFF;
    }
    var_v0_2 = var_s1 & 0xFF;
    if (var_v0 < 0xAU) {
        sfx_voice_stop((s8) arg0, (s8) var_a1);
        var_v0_2 = var_s1 & 0xFF;
    }
    if (var_v0_2 < 0x14U) {
        temp_v1_2 = arg0 + ((s8) var_s1 * 0x24);
        if (M2C_FIELD(temp_v1_2, u8 *, 0x214) != 0) {
            M2C_FIELD(temp_v1_2, u8 *, 0x214) = 0U;
            return;
        }
        sfx_voice_index(arg0, (s8) var_s1);
    }
}

s32 sfx_voice_start(M2C_UNK *arg0, u32 arg1, f32 *arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6, u16 arg7, s32 arg8, f32 arg9, u8 arg10) {
    u8 sp1F;
    u16 sp26;
    u8 sp2F;
    M2C_UNK *var_s0;
    M2C_UNK *var_v1_3;
    s32 temp_a0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s1;
    s32 var_s7;
    s32 var_v0;
    s32 var_v1_2;
    s8 var_a1;
    s8 var_v1;
    u32 var_s2;
    void *temp_s0;

    var_s7 = arg5;
    sp1F = arg6;
    sp26 = arg7;
    sp2F = arg10;
    if ((arg8 != 0xD) && (M2C_FIELD(arg0, u8 *, 0x4FC) != 0)) {
        if (arg8 == 0xED) {
            var_s7 = 0x9B;
        }
        if ((M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) & (var_s7 == 0x64)) {
            if ((((arg8 == 0x87) | (arg8 == 0x107)) != 0) || (((arg8 == 0x15A) | (arg8 == 0x273)) != 0) || (((arg8 == 0x15B) | (arg8 == 4)) != 0) || (((arg8 == 0x13A) | (arg8 == 0x126)) != 0) || (var_s2 = 0, (((arg8 == 0xA5) | (arg8 == 0xA3)) != 0))) {
                var_s7 = 0x87;
                goto block_11;
            }
        } else {
block_11:
            var_s2 = 0;
        }
        var_s1 = 0;
        var_s0 = arg0;
        do {
            var_s1 += 1;
            if ((M2C_FIELD(var_s0, s32 *, 8) != 0) && (M2C_FIELD(var_s0, s32 *, 0x1C) == arg8)) {
                var_s2 += snd_count_voices_with_id(M2C_FIELD(var_s0, s32 *, 0x18));
            }
            var_s0 += 0x28;
        } while (var_s1 < 0xC);
        var_v1 = 0;
        if (var_s2 >= 2U) {
            var_a1 = sfx_voice_alloc((s32) arg0, 1, arg8);
        } else {
            var_a0 = 0;
loop_20:
            var_a1 = var_v1;
            if (*(&D_800D3728 + var_a0) != 0) {
                if (*(&D_800D372C + var_a0) != 0) {
                    var_v1 += 1;
                    var_a0 += 0x28;
                    if (var_v1 >= 0xA) {
                        var_a1 = -1;
                    } else {
                        goto loop_20;
                    }
                }
            }
        }
        var_v1_2 = var_a1 * 4;
        if ((var_a1 != -1) || (var_a1 = sfx_voice_alloc((s32) arg0, 0, arg8), var_v1_2 = var_a1 * 4, (var_a1 != -1))) {
            temp_s0 = arg0 + (((var_v1_2 + var_a1) * 8) + 8);
            var_a0_2 = 0;
            if ((*(&D_800A9F14 + (arg8 * 0x18)) == 1) & (arg2 != NULL)) {
                var_v1_3 = arg0;
loop_32:
                var_a0_2 += 1;
                if ((M2C_FIELD(var_v1_3, s32 *, 0xC) != arg2) || (var_v0 = 0, (M2C_FIELD(var_v1_3, u8 *, 0x24) != 1))) {
                    var_v1_3 += 0x28;
                    if (var_a0_2 >= 0xA) {
                        M2C_FIELD((arg0 + (var_a1 * 0x28)), s8 *, 0x24) = 1;
                        if (arg1 != 2) {
                            if (arg1 < 3U) {
                                if (arg1 == 1) {
                                    M2C_FIELD(arg2, s8 *, 0x28C) = var_a1;
                                    goto block_48;
                                }
                                var_v0 = 1;
                            } else {
                                switch (arg1) {     /* irregular */
                                case 4:
                                    M2C_FIELD(arg2, s8 *, 0xA7) = var_a1;
                                    goto block_48;
                                default:
                                    var_v0 = 1;
                                    break;
                                case 3:
                                    M2C_FIELD(arg2, s8 *, 0xCF) = var_a1;
                                    goto block_48;
                                }
                            }
                        } else {
                            M2C_FIELD(arg2, s8 *, 0x142) = var_a1;
                            goto block_48;
                        }
                    } else {
                        goto loop_32;
                    }
                }
            } else {
block_48:
                var_v0 = 1;
            }
            if (!(var_v0 & 0xFF)) {
                goto block_50;
            }
            if (arg3 == 0) {
                M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
            } else {
                M2C_FIELD(temp_s0, s32 *, 0x10) = snd_play_sfx(*(&D_800A9F00 + (arg8 * 0x18)), arg3, arg4, sp2F, -1);
            }
            if (((M2C_FIELD(temp_s0, s32 *, 0x10) != 0) | (arg3 == 0)) != 0) {
                M2C_FIELD(temp_s0, u32 *, 0) = arg1;
                M2C_FIELD(temp_s0, f32 **, 4) = arg2;
                M2C_FIELD(temp_s0, s32 *, 8) = arg3;
                temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x10);
                M2C_FIELD(temp_s0, u8 *, 0xC) = sp1F;
                M2C_FIELD(temp_s0, u16 *, 0xE) = sp26;
                M2C_FIELD(temp_s0, s32 *, 0x14) = arg8;
                M2C_FIELD(temp_s0, f32 *, 0x20) = arg9;
                M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) *(&D_800A9F00 + (arg8 * 0x18));
                M2C_FIELD(temp_s0, s32 *, 0x24) = (s32) M2C_FIELD(D_800AF154, s32 *, 0x25C);
                if (temp_a0 != 0) {
                    if (var_s7 != 0x64) {
                        snd_set_pitch(temp_a0, (f32) (var_s7 - 0x64) * 0.2f);
                    }
                    snd_set_channel_param(M2C_FIELD(temp_s0, s32 *, 0x10), D_80100768);
                }
            }
            return M2C_FIELD(temp_s0, s32 *, 0x10);
        }
        goto block_50;
    }
block_50:
    return 0;
}

void sfx_obj_stop_a(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v1;
    void *var_a0;

    var_a0 = arg0;
    var_v1 = 0;
    do {
        if (M2C_FIELD(var_a0, s32 *, 0xC) == arg1) {
            M2C_FIELD(var_a0, s32 *, 0xC) = arg2;
        }
        var_v1 += 1;
        var_a0 += 0x28;
    } while (var_v1 < 0xA);
}

s32 sfx_set_pitch_id(s32 arg0, s32 arg1) {
    s32 var_a2;
    s32 var_v1;

    var_a2 = 0;
    var_v1 = 0;
loop_1:
    if (*(&D_800D372C + var_v1) != arg0) {
        var_a2 += 1;
        goto block_8;
    }
    if (*(&D_800D373C + var_v1) != arg1) {
        var_a2 += 1;
block_8:
        var_v1 += 0x28;
        if (var_a2 >= 0xA) {
            return -1;
        }
        goto loop_1;
    }
    return *(&D_800D3738 + var_v1);
}

void sfx_obj_stop(void *arg0, s32 arg1) {
    s32 var_t0;
    s8 var_s1;
    u16 temp_v1;
    void *temp_v0;
    void *var_a3;
    void *var_s0;

    var_t0 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
    if (var_t0 >= 0) {
        var_a3 = (var_t0 * 0x1C) + arg0;
        do {
            var_t0 -= 1;
            if (M2C_FIELD(var_a3, s32 *, 0x530) == arg1) {
                temp_v1 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
                M2C_FIELD(arg0, u16 *, 0x52C) = temp_v1;
                temp_v0 = ((temp_v1 & 0xFFFF) * 0x1C) + arg0;
                M2C_FIELD(var_a3, s32 *, 0x530) = (s32) M2C_FIELD(temp_v0, s32 *, 0x530);
                M2C_FIELD(var_a3, s32 *, 0x534) = (s32) M2C_FIELD(temp_v0, s32 *, 0x534);
                M2C_FIELD(var_a3, s32 *, 0x538) = (s32) M2C_FIELD(temp_v0, s32 *, 0x538);
                M2C_FIELD(var_a3, s32 *, 0x53C) = (s32) M2C_FIELD(temp_v0, s32 *, 0x53C);
                M2C_FIELD(var_a3, s32 *, 0x540) = (s32) M2C_FIELD(temp_v0, s32 *, 0x540);
                M2C_FIELD(var_a3, s32 *, 0x544) = (s32) M2C_FIELD(temp_v0, s32 *, 0x544);
                M2C_FIELD(var_a3, s32 *, 0x548) = (s32) M2C_FIELD(temp_v0, s32 *, 0x548);
                var_a3 = arg0;
                var_t0 = -1;
            }
            var_a3 -= 0x1C;
        } while (var_t0 >= 0);
    }
    var_s1 = 0;
    var_s0 = arg0;
    do {
        if ((M2C_FIELD(var_s0, s32 *, 0xC) == arg1) && (M2C_FIELD(var_s0, u8 *, 0x24) != 0)) {
            sfx_voice_stop((s8) arg0, var_s1);
        }
        var_s1 += 1;
        var_s0 += 0x28;
    } while (var_s1 < 0xA);
}

void sfx_obj_stop_all(M2C_UNK *arg0, s32 arg1) {
    M2C_UNK *var_a3;
    M2C_UNK *var_s1;
    M2C_UNK *var_s1_2;
    s32 var_t0;
    s8 var_s0;
    s8 var_s0_2;
    u16 temp_v1;
    void *temp_v0;

    var_t0 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
    if (var_t0 >= 0) {
        var_a3 = (var_t0 * 0x1C) + arg0;
        do {
            var_t0 -= 1;
            if (M2C_FIELD(var_a3, s32 *, 0x530) == arg1) {
                temp_v1 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
                M2C_FIELD(arg0, u16 *, 0x52C) = temp_v1;
                temp_v0 = ((temp_v1 & 0xFFFF) * 0x1C) + arg0;
                M2C_FIELD(var_a3, s32 *, 0x530) = (s32) M2C_FIELD(temp_v0, s32 *, 0x530);
                M2C_FIELD(var_a3, s32 *, 0x534) = (s32) M2C_FIELD(temp_v0, s32 *, 0x534);
                M2C_FIELD(var_a3, s32 *, 0x538) = (s32) M2C_FIELD(temp_v0, s32 *, 0x538);
                M2C_FIELD(var_a3, s32 *, 0x53C) = (s32) M2C_FIELD(temp_v0, s32 *, 0x53C);
                M2C_FIELD(var_a3, s32 *, 0x540) = (s32) M2C_FIELD(temp_v0, s32 *, 0x540);
                M2C_FIELD(var_a3, s32 *, 0x544) = (s32) M2C_FIELD(temp_v0, s32 *, 0x544);
                M2C_FIELD(var_a3, s32 *, 0x548) = (s32) M2C_FIELD(temp_v0, s32 *, 0x548);
                var_a3 = arg0;
                var_t0 = -1;
            }
            var_a3 -= 0x1C;
        } while (var_t0 >= 0);
    }
    var_s0 = 0;
    var_s1 = arg0;
    do {
        if (M2C_FIELD(var_s1, s32 *, 0xC) == arg1) {
            sfx_voice_stop((s8) arg0, var_s0);
        }
        var_s0 += 1;
        var_s1 += 0x28;
    } while (var_s0 < 0xA);
    var_s0_2 = 0;
    var_s1_2 = arg0;
    do {
        if ((M2C_FIELD(var_s1_2, s32 *, 0x1F8) != 0) && (M2C_FIELD(var_s1_2, s32 *, 0x210) == arg1)) {
            sfx_voice_index(arg0, var_s0_2);
        }
        var_s0_2 += 1;
        var_s1_2 += 0x24;
    } while (var_s0_2 < 0x14);
}

s32 sfx_set_flag(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;
    void *var_a0;

    var_a0 = arg0;
    var_v1 = 0;
loop_1:
    if (M2C_FIELD(var_a0, s32 *, 0xC) != arg1) {
        var_v1 += 1;
        goto block_8;
    }
    if (M2C_FIELD(var_a0, s32 *, 0x1C) != arg2) {
        var_v1 += 1;
block_8:
        temp_v0 = var_v1 < 0xA;
        var_a0 += 0x28;
        if (temp_v0 == 0) {
            return temp_v0;
        }
        goto loop_1;
    }
    return 1;
}

s32 sfx_clear_flag(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;
    void *var_a0;

    var_a0 = arg0;
    var_v1 = 0;
loop_1:
    if (M2C_FIELD(var_a0, s32 *, 0xC) != arg1) {
        var_v1 += 1;
        temp_v0 = var_v1 < 0xA;
        var_a0 += 0x28;
        if (temp_v0 == 0) {
            return temp_v0;
        }
        goto loop_1;
    }
    return 1;
}

s32 sfx_play_loop(M2C_UNK *arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4, u32 arg5) {
    M2C_UNK *var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    var_s1 = 0;
    var_s0 = arg0;
    do {
        var_s1 += 1;
        if ((M2C_FIELD(var_s0, s32 *, 8) != 0) && (M2C_FIELD(var_s0, s32 *, 0x1C) == arg1)) {
            var_s2 += snd_count_voices_with_id(M2C_FIELD(var_s0, s32 *, 0x18));
        }
        var_s0 += 0x28;
    } while (var_s1 < 0xC);
    var_v0 = 0;
    if (var_s2 == 0) {
        var_v0 = sfx_play(arg0, arg1, arg2, arg3, arg4, arg5);
    }
    return var_v0;
}

void sfx_play(M2C_UNK *arg0, s32 arg1, s32 arg2, M2C_UNK *arg3, f32 *arg4, f32 *arg5) {
    s32 sp30;
    s32 sp34;
    M2C_UNK *temp_a1;
    M2C_UNK *temp_s5;
    M2C_UNK *var_a3;
    M2C_UNK *var_a3_2;
    f32 temp_fv1;
    f64 var_ft0;
    f64 var_ft1;
    s32 *var_a2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s3;
    s32 var_t0;
    s32 var_t0_2;
    s8 var_a0;
    s8 var_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *temp_v0;
    void *temp_v0_2;

    var_a3 = arg3;
    temp_v1 = arg1 * 0x18;
    temp_a1 = *(&D_800A9F10 + temp_v1);
    temp_s5 = var_a3;
    if (temp_a1 != (M2C_UNK *)-1) {
        sfx_voice_find(temp_a1, 0, NULL, arg4, arg5, (u32) *(&D_800A9F14 + temp_v1));
        return;
    }
    var_v1 = -1;
    if (arg5 != (f32 *)1) {
        var_a0 = -1;
        var_a2 = &sp30;
        if (arg4 != NULL) {
            if (arg5 != (f32 *)2) {
                if ((u32) arg5 >= 3U) {
                    if (arg5 != (f32 *)3) {
                        if (arg5 != (f32 *)4) {
                            var_v1 = -1;
                            goto block_17;
                        }
                        var_v1 = M2C_FIELD(arg4, s8 *, 0xA7);
                        var_a0 = M2C_FIELD(arg4, s8 *, 0xA6);
                        M2C_FIELD(arg4, s8 *, 0xA6) = -1;
                        M2C_FIELD(arg4, s8 *, 0xA7) = -1;
                    } else {
                        var_v1 = M2C_FIELD(arg4, s8 *, 0xCF);
                        var_a0 = M2C_FIELD(arg4, s8 *, 0xCE);
                        M2C_FIELD(arg4, s8 *, 0xCE) = -1;
                        M2C_FIELD(arg4, s8 *, 0xCF) = -1;
                    }
                } else if (arg5 != (f32 *)1) {
block_17:
                    var_a0 = -1;
                } else {
                    var_v1 = M2C_FIELD(arg4, s8 *, 0x28C);
                    var_a0 = M2C_FIELD(arg4, s8 *, 0x28B);
                    M2C_FIELD(arg4, s8 *, 0x28B) = -1;
                    M2C_FIELD(arg4, s8 *, 0x28C) = -1;
                }
            } else {
                var_v1 = M2C_FIELD(arg4, s8 *, 0x142);
                var_a0 = M2C_FIELD(arg4, s8 *, 0x141);
                M2C_FIELD(arg4, s8 *, 0x141) = -1;
                M2C_FIELD(arg4, s8 *, 0x142) = -1;
            }
        }
        if (var_a2 != NULL) {
            *var_a2 = (s32) var_v1;
        }
        sp34 = (s32) var_a0;
        if (sp30 >= 0) {
            if (M2C_FIELD((arg0 + (sp30 * 0x28)), s32 *, 0x1C) != arg1) {
                var_t0 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
                if (var_t0 >= 0) {
                    var_a3 = (var_t0 * 0x1C) + arg0;
                    do {
                        var_t0 -= 1;
                        if (M2C_FIELD(var_a3, s32 *, 0x530) == arg4) {
                            temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
                            M2C_FIELD(arg0, u16 *, 0x52C) = temp_v1_2;
                            temp_v0 = ((temp_v1_2 & 0xFFFF) * 0x1C) + arg0;
                            var_a2 = M2C_FIELD(temp_v0, s32 **, 0x53C);
                            M2C_FIELD(var_a3, s32 *, 0x530) = (s32) M2C_FIELD(temp_v0, s32 *, 0x530);
                            M2C_FIELD(var_a3, s32 *, 0x534) = (s32) M2C_FIELD(temp_v0, s32 *, 0x534);
                            M2C_FIELD(var_a3, s32 *, 0x538) = (s32) M2C_FIELD(temp_v0, s32 *, 0x538);
                            M2C_FIELD(var_a3, s32 **, 0x53C) = var_a2;
                            M2C_FIELD(var_a3, s32 *, 0x540) = (s32) M2C_FIELD(temp_v0, s32 *, 0x540);
                            M2C_FIELD(var_a3, s32 *, 0x544) = (s32) M2C_FIELD(temp_v0, s32 *, 0x544);
                            M2C_FIELD(var_a3, s32 *, 0x548) = (s32) M2C_FIELD(temp_v0, s32 *, 0x548);
                            var_a3 = arg0;
                            var_t0 = -1;
                        }
                        var_a3 -= 0x1C;
                    } while (var_t0 >= 0);
                }
                sfx_voice_stop((s8) arg0, (s8) sp30, (s8) var_a2, var_a3);
                goto block_34;
            }
        } else {
            if (sp30 == -2) {
                var_t0_2 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
                if (var_t0_2 >= 0) {
                    var_a3_2 = (var_t0_2 * 0x1C) + arg0;
                    do {
                        var_t0_2 -= 1;
                        if (M2C_FIELD(var_a3_2, s32 *, 0x530) == arg4) {
                            temp_v1_3 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
                            M2C_FIELD(arg0, u16 *, 0x52C) = temp_v1_3;
                            temp_v0_2 = ((temp_v1_3 & 0xFFFF) * 0x1C) + arg0;
                            M2C_FIELD(var_a3_2, s32 *, 0x530) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x530);
                            M2C_FIELD(var_a3_2, s32 *, 0x534) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x534);
                            M2C_FIELD(var_a3_2, s32 *, 0x538) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x538);
                            M2C_FIELD(var_a3_2, s32 *, 0x53C) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x53C);
                            M2C_FIELD(var_a3_2, s32 *, 0x540) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x540);
                            M2C_FIELD(var_a3_2, s32 *, 0x544) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x544);
                            M2C_FIELD(var_a3_2, s32 *, 0x548) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x548);
                            var_a3_2 = arg0;
                            var_t0_2 = -1;
                        }
                        var_a3_2 -= 0x1C;
                    } while (var_t0_2 >= 0);
                }
            }
block_34:
            if (sp34 >= 0) {
                sfx_voice_index(arg0, (s8) sp34);
            }
            goto block_36;
        }
    } else {
block_36:
        var_ft1 = (f64) arg2;
        temp_v0_3 = *(&D_800A9F04 + (arg1 * 0x18));
        if (arg2 < 0) {
            var_ft1 += 4294967296.0;
        }
        var_ft0 = (f64) temp_v0_3;
        if (temp_v0_3 < 0) {
            var_ft0 += 4294967296.0;
        }
        temp_fv1 = ((f32) var_ft1 / 127.0f) * (f32) var_ft0;
        if (temp_fv1 >= 2.1474836e9f) {
            var_s3 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
        } else {
            var_s3 = (s32) temp_fv1;
        }
        if ((var_s3 != 0) || (*(&D_800A9F14 + (arg1 * 0x18)) != 0)) {
            sfx_voice_start(arg0, (u32) arg5, arg4, var_s3, 0x80, (s32) temp_s5, 0U, 0x64U, arg1, 0.0f, 0U);
        }
    }
}

s32 sfx_play_3d(M2C_UNK *arg0, s32 arg1, s32 arg3, f32 *arg4, f32 *arg5, f32 *arg6, u32 arg7) {
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;                                       /* compiler-managed */
    f32 sp54;                                       /* compiler-managed */
    f32 sp58;                                       /* compiler-managed */
    f32 sp60;                                       /* compiler-managed */
    f32 sp64;                                       /* compiler-managed */
    f32 sp68;                                       /* compiler-managed */
    M2C_UNK *var_a3;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1_2;
    f32 var_a0;
    f64 temp_fa0;
    f64 var_ft0;
    f64 var_ft0_2;
    f64 var_ft1;
    f64 var_ft1_2;
    f64 var_fv0;
    f64 var_fv1;
    s32 temp_a1;
    s32 temp_fv1;
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_11;
    s32 temp_v1_8;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_t0;
    s32 var_v0_2;
    s32 var_v0_3;
    s8 temp_v1_10;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_9;
    u8 var_v0;
    void *temp_v0_2;

    var_s4 = 0x7F;
    var_a0 = M2C_FIELD(arg5, f32 *, 8);
    sp60 = M2C_FIELD(arg5, f32 *, 0);
    sp64 = M2C_FIELD(arg5, f32 *, 4);
    sp68 = var_a0;
    if (arg7 == 3) {
        if (sp60 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp60);
            sp60 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        if (sp64 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp64);
            sp64 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        if (sp68 != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, sp68);
            sp68 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
        }
    }
    temp_fv0 = M2C_FIELD(arg4, f32 *, 0x30);
    sp50 = temp_fv0;
    if (temp_fv0 != 0.0f) {
        temp_v1_5 = M2C_BITWISE(u16, sp50);
        sp50 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
    }
    temp_fv0_2 = M2C_FIELD(arg4, f32 *, 0x34);
    sp54 = temp_fv0_2;
    if (temp_fv0_2 != 0.0f) {
        temp_v1_6 = M2C_BITWISE(u16, sp54);
        sp54 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
    }
    temp_fv0_3 = M2C_FIELD(arg4, f32 *, 0x38);
    sp58 = temp_fv0_3;
    if (temp_fv0_3 != 0.0f) {
        temp_v1_7 = M2C_BITWISE(u16, sp58);
        sp58 = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4C4) == 1) {
        sp30 = M2C_BITWISE(f32, sp60) + M2C_BITWISE(f32, sp50);
        sp34 = M2C_BITWISE(f32, sp64) + M2C_BITWISE(f32, sp54);
        sp38 = M2C_BITWISE(f32, sp68) + M2C_BITWISE(f32, sp58);
        var_a0 = sp38;
        sp40 = sp30;
        sp44 = sp34;
        sp48 = var_a0;
    } else {
        sp30 = M2C_BITWISE(f32, sp60) - M2C_FIELD(D_800AF148, f32 *, 0x30);
        sp34 = M2C_BITWISE(f32, sp64) - M2C_FIELD(D_800AF148, f32 *, 0x34);
        sp40 = M2C_BITWISE(f32, sp60) + M2C_BITWISE(f32, sp50);
        sp48 = M2C_BITWISE(f32, sp68) + M2C_BITWISE(f32, sp58);
        sp44 = M2C_BITWISE(f32, sp64) + M2C_BITWISE(f32, sp54);
        sp38 = M2C_BITWISE(f32, sp68) - M2C_FIELD(D_800AF148, f32 *, 0x38);
    }
    temp_fa0 = (f64) ((sp30 * sp30) + (sp34 * sp34) + (sp38 * sp38));
    var_fv0 = sqrt(temp_fa0);
    var_v0_2 = arg1 * 2;
    if (var_fv0 != var_fv0) {
        var_fv0 = sqrt(temp_fa0, var_a0);
        var_v0_2 = arg1 * 2;
    }
    temp_v1_8 = (var_v0_2 + arg1) * 8;
    temp_v0 = *(&D_800A9F08 + temp_v1_8);
    var_ft0 = (f64) temp_v0;
    temp_fs0 = (f32) var_fv0;
    if (temp_v0 < 0) {
        var_ft0 += 4294967296.0;
    }
    var_v0_3 = arg1 * 2;
    if ((f32) var_ft0 < temp_fs0) {
        var_v0_3 = arg1 * 2;
        if (*(&D_800A9F15 + temp_v1_8) == 0) {
            var_v0 = *(&D_800A9F14 + temp_v1_8);
            if (var_v0 != 0) {
                var_v0_3 = arg1 * 2;
                goto block_24;
            }
            /* Duplicate return node #56. Try simplifying control flow for better match */
            return (s32) var_v0;
        }
    }
block_24:
    temp_v1 = (var_v0_3 + arg1) * 8;
    temp_a1 = *(&D_800A9F10 + temp_v1);
    if (temp_a1 != -1) {
        return sfx_voice_find(arg0, temp_a1, arg4, arg5, arg6, arg7, (s32) *(&D_800A9F14 + temp_v1));
    }
    var_t0 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
    if (var_t0 >= 0) {
        var_a3 = (var_t0 * 0x1C) + arg0;
        do {
            var_t0 -= 1;
            if (M2C_FIELD(var_a3, s32 *, 0x530) == arg6) {
                temp_v1_9 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
                M2C_FIELD(arg0, u16 *, 0x52C) = temp_v1_9;
                temp_v0_2 = ((temp_v1_9 & 0xFFFF) * 0x1C) + arg0;
                M2C_FIELD(var_a3, s32 *, 0x530) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x530);
                M2C_FIELD(var_a3, s32 *, 0x534) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x534);
                M2C_FIELD(var_a3, s32 *, 0x538) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x538);
                M2C_FIELD(var_a3, s32 *, 0x53C) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x53C);
                M2C_FIELD(var_a3, s32 *, 0x540) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x540);
                M2C_FIELD(var_a3, s32 *, 0x544) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x544);
                M2C_FIELD(var_a3, s32 *, 0x548) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x548);
                var_a3 = arg0;
                var_t0 = -1;
            }
            var_a3 -= 0x1C;
        } while (var_t0 >= 0);
    }
    if (arg7 == 3) {
        temp_v1_10 = M2C_FIELD(arg6, s8 *, 0xCF);
        if ((temp_v1_10 >= 0) && (arg1 != M2C_FIELD((arg0 + (temp_v1_10 * 0x28)), s32 *, 0x1C))) {
            sfx_play_obj(arg0, -1, arg6, 3U);
        }
    }
    vec3_normalize(&sp40);
    temp_v1_11 = arg1 * 0x18;
    if (*(&D_800A9F15 + temp_v1_11) == 0) {
        var_ft1 = (f64) 0x7F;
        if (0x7F < 0) {
            var_ft1 += 4294967296.0;
        }
        temp_v0_3 = *(&D_800A9F08 + temp_v1_11);
        var_fv1 = (f64) temp_v0_3;
        if (temp_v0_3 < 0) {
            var_fv1 += 4294967296.0;
        }
        temp_fv1 = (s32) ((f32) var_ft1 * (1.0f - (temp_fs0 / (f32) var_fv1)));
        var_s4 = temp_fv1 & ((s32) ~temp_fv1 >> 0x1F);
    }
    var_ft1_2 = (f64) var_s4;
    temp_v0_4 = *(&D_800A9F04 + (arg1 * 0x18));
    if (var_s4 < 0) {
        var_ft1_2 += 4294967296.0;
    }
    var_ft0_2 = (f64) temp_v0_4;
    if (temp_v0_4 < 0) {
        var_ft0_2 += 4294967296.0;
    }
    temp_fv1_2 = ((f32) var_ft1_2 / 127.0f) * (f32) var_ft0_2;
    if (temp_fv1_2 >= 2.1474836e9f) {
        var_s4_2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
    } else {
        var_s4_2 = (s32) temp_fv1_2;
    }
    if ((var_s4_2 != 0) || (var_v0 = *(&D_800A9F14 + (arg1 * 0x18)), (var_v0 != 0))) {
        temp_s0 = arg1 * 0x18;
        temp_s3 = sfx_voice_start(arg0, arg7, arg6, var_s4_2, (s32) (((-((sp40 * -D_800E9C10) + (sp48 * -D_800E9C30)) + 1.0f) / 2.0f) * 255.0f), arg3, 1U, (u16) (s32) *(&D_800A9F0A + temp_s0), arg1, temp_fs0, 0U);
        if ((var_s4_2 == 0) && (*(&D_800A9F14 + temp_s0) != 0)) {
            sfx_voice_release(arg0, (void *) arg1, (u32) arg6, arg7);
        }
        var_v0 = (u8) temp_s3;
    }
    return (s32) var_v0;
}

s32 sfx_play_at(void *arg0, s32 arg1, s32 arg2, void *arg4, f32 *arg5, f32 *arg6) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;                                       /* compiler-managed */
    f32 sp3C;                                       /* compiler-managed */
    f32 sp40;                                       /* compiler-managed */
    f32 temp_fa0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 var_fs0;
    f64 temp_fa0;
    f64 var_ft0;
    f64 var_ft0_2;
    f64 var_ft0_3;
    f64 var_ft1;
    f64 var_fv0;
    f64 var_fv1;
    f64 var_fv1_2;
    s32 temp_fv0_4;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;

    var_fs0 = saved_reg_f20;
    var_s0 = arg2;
    var_v0 = 0;
    if (snd_count_voices_with_id(M2C_FIELD(arg0, s32 *, 0x1D0)) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x4FC) == 0) {
            return 0;
        }
        temp_fv0 = M2C_FIELD(arg4, f32 *, 0x30);
        sp38 = temp_fv0;
        if (temp_fv0 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp38);
            sp38 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
        }
        temp_fv0_2 = M2C_FIELD(arg4, f32 *, 0x34);
        sp3C = temp_fv0_2;
        if (temp_fv0_2 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp3C);
            sp3C = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        temp_fv0_3 = M2C_FIELD(arg4, f32 *, 0x38);
        sp40 = temp_fv0_3;
        if (temp_fv0_3 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp40);
            sp40 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        if (arg5 != NULL) {
            if (M2C_FIELD(arg0, u8 *, 0x4C4) == 1) {
                sp18 = M2C_FIELD(arg5, f32 *, 0) + M2C_BITWISE(f32, sp38);
                sp1C = M2C_FIELD(arg5, f32 *, 4) + M2C_BITWISE(f32, sp3C);
                sp20 = M2C_FIELD(arg5, f32 *, 8) + M2C_BITWISE(f32, sp40);
                sp28 = sp18;
                sp2C = sp1C;
                sp30 = sp20;
            } else {
                sp18 = M2C_FIELD(arg5, f32 *, 0) - M2C_FIELD(D_800AF148, f32 *, 0x30);
                sp1C = M2C_FIELD(arg5, f32 *, 4) - M2C_FIELD(D_800AF148, f32 *, 0x34);
                sp20 = M2C_FIELD(arg5, f32 *, 8) - M2C_FIELD(D_800AF148, f32 *, 0x38);
                sp28 = M2C_FIELD(arg5, f32 *, 0) + M2C_BITWISE(f32, sp38);
                sp2C = M2C_FIELD(arg5, f32 *, 4) + M2C_BITWISE(f32, sp3C);
                sp30 = M2C_FIELD(arg5, f32 *, 8) + M2C_BITWISE(f32, sp40);
            }
            temp_fa0 = (f64) ((sp18 * sp18) + (sp1C * sp1C) + (sp20 * sp20));
            var_fv0 = sqrt(temp_fa0);
            var_v0_2 = arg1 * 2;
            if (var_fv0 != var_fv0) {
                var_fv0 = sqrt(temp_fa0);
                var_v0_2 = arg1 * 2;
            }
            temp_s1 = (var_v0_2 + arg1) * 8;
            var_v0 = *(&D_800A9F08 + temp_s1);
            var_fv1 = (f64) var_v0;
            var_fs0 = (f32) var_fv0;
            if (var_v0 < 0) {
                var_fv1 += 4294967296.0;
            }
            if (!((f32) var_fv1 < var_fs0)) {
                vec3_normalize(&sp28);
                var_fv1_2 = (f64) var_s0;
                if (var_s0 < 0) {
                    var_fv1_2 += 4294967296.0;
                }
                temp_v0 = *(&D_800A9F08 + temp_s1);
                var_ft0 = (f64) temp_v0;
                if (temp_v0 < 0) {
                    var_ft0 += 4294967296.0;
                }
                temp_fv0_4 = (s32) ((f32) var_fv1_2 * (1.0f - (var_fs0 / (f32) var_ft0)));
                var_s0 = temp_fv0_4 & ((s32) ~temp_fv0_4 >> 0x1F);
                var_s3 = (s32) (((-((sp28 * -D_800E9C10) + (sp30 * -D_800E9C30)) + 1.0f) / 2.0f) * 255.0f);
                var_v0_3 = arg1 * 2;
                goto block_25;
            }
        } else {
            var_s3 = 0x80;
            var_v0_3 = arg1 * 2;
block_25:
            temp_v1_4 = (var_v0_3 + arg1) * 8;
            var_v0_4 = arg1 * 2;
            if (*(&D_800A9F15 + temp_v1_4) != 0) {
                var_s0_2 = *(&D_800A9F04 + temp_v1_4);
                goto block_44;
            }
            var_ft1 = (f64) var_s0;
            if (var_s0 < 0) {
                var_ft1 += 4294967296.0;
            }
            temp_v0_2 = *(&D_800A9F04 + temp_v1_4);
            var_ft0_2 = (f64) temp_v0_2;
            if (temp_v0_2 < 0) {
                var_ft0_2 += 4294967296.0;
            }
            temp_fv1 = ((f32) var_ft1 / 127.0f) * (f32) var_ft0_2;
            if (temp_fv1 >= 2.1474836e9f) {
                var_s0_3 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
            } else {
                var_s0_3 = (s32) temp_fv1;
            }
            var_v0 = 0;
            if (var_s0_3 != 0) {
                var_ft0_3 = (f64) var_s0_3;
                if (var_s0_3 < 0) {
                    var_ft0_3 += 4294967296.0;
                }
                temp_fa0_2 = (f32) log10((f64) (((f32) var_ft0_3 / 14.11f) + 1.0f)) * 127.0f;
                if (temp_fa0_2 >= 2.1474836e9f) {
                    var_s0_2 = (s32) (temp_fa0_2 - 2.1474836e9f) | 0x80000000;
                    var_v0_4 = arg1 * 2;
                } else {
                    var_s0_2 = (s32) temp_fa0_2;
                    var_v0_4 = arg1 * 2;
                }
block_44:
                temp_s1_2 = (var_v0_4 + arg1) * 8;
                temp_v0_3 = snd_play_sfx(*(&D_800A9F00 + temp_s1_2), var_s0_2, var_s3, 0U, -1);
                M2C_FIELD(arg0, s32 *, 0x1D0) = temp_v0_3;
                if (temp_v0_3 != 0) {
                    M2C_FIELD(arg0, f32 **, 0x1C0) = arg6;
                    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
                    M2C_FIELD(arg0, s32 *, 0x1C8) = var_s0_2;
                    M2C_FIELD(arg0, s8 *, 0x1CC) = (s8) (*(&D_800A9F15 + temp_s1_2) == 0);
                    M2C_FIELD(arg0, s32 *, 0x1D4) = arg1;
                    M2C_FIELD(arg0, f32 *, 0x1E0) = var_fs0;
                    M2C_FIELD(arg0, s16 *, 0x1CE) = (s16) *(&D_800A9F08 + temp_s1_2);
                    M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) *(&D_800A9F00 + temp_s1_2);
                    M2C_FIELD(arg0, s32 *, 0x1E4) = (s32) M2C_FIELD(D_800AF154, s32 *, 0x25C);
                    if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                        snd_set_pitch(M2C_FIELD(arg0, s32 *, 0x1D0), 7.0f);
                    }
                }
                var_v0 = M2C_FIELD((arg0 + 0x1C0), s32 *, 0x10);
            }
        }
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

void sfx_update_3d(M2C_UNK *arg0, void *arg1) {
    f32 sp10;                                       /* compiler-managed */
    f32 sp14;                                       /* compiler-managed */
    f32 sp18;                                       /* compiler-managed */
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;                                       /* compiler-managed */
    f32 sp44;                                       /* compiler-managed */
    f32 sp48;                                       /* compiler-managed */
    M2C_UNK *var_s0;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f64 temp_fa0;
    f64 var_ft1;
    f64 var_fv0;
    f64 var_fv1;
    f64 var_fv1_2;
    s32 temp_a0;
    s32 temp_fv0_5;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_9;
    s32 var_a1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u32 var_a0;
    void *temp_v1;
    void *temp_v1_8;

    var_s0 = arg0;
    do {
        if ((M2C_FIELD(var_s0, u8 *, 0x24) != 0) && (var_a0 = M2C_FIELD(var_s0, u32 *, 8), (var_a0 != 0)) && (temp_v1 = M2C_FIELD(var_s0, void **, 0xC), (temp_v1 != NULL)) && (M2C_FIELD(var_s0, u8 *, 0x14) != 0)) {
            switch (var_a0) {                       /* irregular */
            case 3:
                temp_fv0 = M2C_FIELD(temp_v1, f32 *, 0xA0);
                sp10 = temp_fv0;
                temp_fv1 = M2C_FIELD(temp_v1, f32 *, 0xA4);
                sp14 = temp_fv1;
                temp_ft0 = M2C_FIELD(temp_v1, f32 *, 0xA8);
                sp18 = temp_ft0;
                if (temp_fv0 != 0.0f) {
                    temp_v1_2 = M2C_BITWISE(u16, sp10);
                    sp10 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
                }
                if (temp_fv1 != 0.0f) {
                    temp_v1_3 = M2C_BITWISE(u16, sp14);
                    sp14 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
                }
                if (temp_ft0 != 0.0f) {
                    temp_v1_4 = M2C_BITWISE(u16, sp18);
                    sp18 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
                }
                break;
            case 4:
                sp10 = M2C_FIELD(temp_v1, f32 *, 0x34);
                sp14 = M2C_FIELD(temp_v1, f32 *, 0x38);
                sp18 = M2C_FIELD(temp_v1, f32 *, 0x3C);
                break;
            case 1:
                sp10 = M2C_FIELD(temp_v1, f32 *, 0x30);
                sp14 = M2C_FIELD(temp_v1, f32 *, 0x34);
                sp18 = M2C_FIELD(temp_v1, f32 *, 0x38);
                break;
            case 2:
                sp10 = M2C_FIELD(temp_v1, f32 *, 0x70);
                sp14 = M2C_FIELD(temp_v1, f32 *, 0x74);
                sp18 = M2C_FIELD(temp_v1, f32 *, 0x78);
                break;
            }
            temp_fv0_2 = M2C_FIELD(arg1, f32 *, 0x30);
            sp40 = temp_fv0_2;
            if (temp_fv0_2 != 0.0f) {
                temp_v1_5 = M2C_BITWISE(u16, sp40);
                sp40 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
            }
            temp_fv0_3 = M2C_FIELD(arg1, f32 *, 0x34);
            sp44 = temp_fv0_3;
            if (temp_fv0_3 != 0.0f) {
                temp_v1_6 = M2C_BITWISE(u16, sp44);
                sp44 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
            }
            temp_fv0_4 = M2C_FIELD(arg1, f32 *, 0x38);
            sp48 = temp_fv0_4;
            if (temp_fv0_4 != 0.0f) {
                temp_v1_7 = M2C_BITWISE(u16, sp48);
                sp48 = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
            }
            if (M2C_FIELD(arg0, u8 *, 0x4C4) == 1) {
                sp24 = sp14 + M2C_BITWISE(f32, sp44);
                sp20 = sp10 + M2C_BITWISE(f32, sp40);
                sp28 = sp18 + M2C_BITWISE(f32, sp48);
                var_a0 = M2C_BITWISE(u32, sp28);
                sp30 = sp20;
                sp34 = sp24;
                sp38 = M2C_BITWISE(f32, var_a0);
            } else {
                sp20 = sp10 - M2C_FIELD(D_800AF148, f32 *, 0x30);
                sp24 = sp14 - M2C_FIELD(D_800AF148, f32 *, 0x34);
                sp30 = sp10 + M2C_BITWISE(f32, sp40);
                sp38 = sp18 + M2C_BITWISE(f32, sp48);
                sp34 = sp14 + M2C_BITWISE(f32, sp44);
                sp28 = sp18 - M2C_FIELD(D_800AF148, f32 *, 0x38);
            }
            temp_fa0 = (f64) ((sp20 * sp20) + (sp24 * sp24) + (sp28 * sp28));
            var_fv0 = sqrt(temp_fa0);
            if (var_fv0 != var_fv0) {
                var_fv0 = sqrt(temp_fa0, M2C_BITWISE(f32, var_a0));
            }
            temp_fs0 = (f32) var_fv0;
            if ((f32) M2C_FIELD(var_s0, u16 *, 0x16) < temp_fs0) {
                sfx_voice_release(arg0, M2C_FIELD(var_s0, void **, 0x1C), (u32) M2C_FIELD(var_s0, void **, 0xC), M2C_FIELD(var_s0, u32 *, 8));
                var_s0 += 0x28;
            } else {
                vec3_normalize(&sp30);
                temp_v1_8 = M2C_FIELD(var_s0, void **, 0x1C);
                temp_a0 = (s32) (((s32) temp_v1_8 * 2) + temp_v1_8) * 8;
                temp_v0 = *(&D_800A9F08 + temp_a0);
                var_fv1 = (f64) temp_v0;
                if (temp_v0 < 0) {
                    var_fv1 += 4294967296.0;
                }
                temp_fv0_5 = (s32) ((1.0f - (temp_fs0 / (f32) var_fv1)) * 127.0f);
                temp_v1_9 = temp_fv0_5 & ((s32) ~temp_fv0_5 >> 0x1F);
                var_ft1 = (f64) temp_v1_9;
                temp_s1 = (s32) (((-((sp30 * -M2C_FIELD(&D_800E9C10, f32 *, 0)) + (sp38 * -M2C_FIELD(&D_800E9C10, f32 *, 0x20))) + 1.0f) / 2.0f) * 255.0f);
                temp_v0_2 = *(&D_800A9F04 + temp_a0);
                if (temp_v1_9 < 0) {
                    var_ft1 += 4294967296.0;
                }
                var_fv1_2 = (f64) temp_v0_2;
                if (temp_v0_2 < 0) {
                    var_fv1_2 += 4294967296.0;
                }
                temp_fv1_2 = ((f32) var_ft1 / 127.0f) * (f32) var_fv1_2;
                if (temp_fv1_2 >= 2.1474836e9f) {
                    var_a1 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a1 = (s32) temp_fv1_2;
                }
                snd_set_volume(M2C_FIELD(var_s0, s32 *, 0x18), var_a1);
                snd_set_pan(M2C_FIELD(var_s0, s32 *, 0x18), temp_s1);
                M2C_FIELD(var_s0, f32 *, 0x28) = temp_fs0;
                goto block_46;
            }
        } else {
block_46:
            var_s0 += 0x28;
        }
    } while ((u32) var_s0 < (u32) (arg0 + 0x190));
}

s32 sfx_draw_debug(void *arg0) {
    s32 temp_v1;
    s32 var_s5;
    s32 var_t0;
    s8 var_s1;
    u16 temp_v1_2;
    void *temp_v0;
    void *var_a3;
    void *var_s0;
    void *var_s2;

    var_s5 = 0;
    var_s2 = arg0;
    do {
        if (M2C_FIELD(var_s2, s32 *, 8) != 0) {
            if (snd_count_voices_with_id(M2C_FIELD(var_s2, s32 *, 0x18)) != 0) {
                var_s5 += 1;
            } else {
                temp_v1 = M2C_FIELD(var_s2, s32 *, 0xC);
                if ((temp_v1 != 0) && (M2C_FIELD(var_s2, u8 *, 0x24) != 0)) {
                    var_t0 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
                    if (var_t0 >= 0) {
                        var_a3 = (var_t0 * 0x1C) + arg0;
                        do {
                            var_t0 -= 1;
                            if (M2C_FIELD(var_a3, s32 *, 0x530) == temp_v1) {
                                temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
                                M2C_FIELD(arg0, u16 *, 0x52C) = temp_v1_2;
                                temp_v0 = ((temp_v1_2 & 0xFFFF) * 0x1C) + arg0;
                                M2C_FIELD(var_a3, s32 *, 0x530) = (s32) M2C_FIELD(temp_v0, s32 *, 0x530);
                                M2C_FIELD(var_a3, s32 *, 0x534) = (s32) M2C_FIELD(temp_v0, s32 *, 0x534);
                                M2C_FIELD(var_a3, s32 *, 0x538) = (s32) M2C_FIELD(temp_v0, s32 *, 0x538);
                                M2C_FIELD(var_a3, s32 *, 0x53C) = (s32) M2C_FIELD(temp_v0, s32 *, 0x53C);
                                M2C_FIELD(var_a3, s32 *, 0x540) = (s32) M2C_FIELD(temp_v0, s32 *, 0x540);
                                M2C_FIELD(var_a3, s32 *, 0x544) = (s32) M2C_FIELD(temp_v0, s32 *, 0x544);
                                M2C_FIELD(var_a3, s32 *, 0x548) = (s32) M2C_FIELD(temp_v0, s32 *, 0x548);
                                var_a3 = arg0;
                                var_t0 = -1;
                            }
                            var_a3 -= 0x1C;
                        } while (var_t0 >= 0);
                    }
                    var_s1 = 0;
                    var_s0 = arg0;
                    do {
                        if ((M2C_FIELD(var_s0, s32 *, 0xC) == temp_v1) && (M2C_FIELD(var_s0, u8 *, 0x24) != 0)) {
                            sfx_voice_stop((s8) arg0, var_s1);
                        }
                        var_s1 += 1;
                        var_s0 += 0x28;
                    } while (var_s1 < 0xA);
                }
                M2C_FIELD(var_s2, s32 *, 8) = 0;
                M2C_FIELD(var_s2, s32 *, 0xC) = 0;
                M2C_FIELD(var_s2, s32 *, 0x18) = 0;
                M2C_FIELD(var_s2, s32 *, 0x20) = -1;
                M2C_FIELD(var_s2, u8 *, 0x24) = 0U;
            }
        }
        var_s2 += 0x28;
    } while ((s32) var_s2 < (s32) (arg0 + 0x1E0));
    return var_s5;
}

void sfx_voice_index(M2C_UNK *arg0, s8 arg1) {
    void *temp_v1;

    temp_v1 = arg0 + (arg1 * 0x24);
    if (M2C_FIELD(temp_v1, s32 *, 0x1F8) != 0) {
        M2C_FIELD(temp_v1, s32 *, 0x1F8) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x210) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x20C) = 0;
        M2C_FIELD(temp_v1, s8 *, 0x214) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x1F4) = 0;
        M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) - 1);
    }
}

void sfx_update_ambient(M2C_UNK *arg0, f32 *arg1) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    M2C_UNK *var_s0;
    f32 *temp_v0_2;
    f32 *temp_v0_3;
    f32 *temp_v0_4;
    f32 *temp_v0_5;
    u32 *temp_v1_2;
    u32 *temp_v1_3;
    u32 temp_a0;
    u32 temp_v1;
    u32 var_s2;
    u32 var_s5;
    void *temp_v0;

    var_s5 = 0;
    var_s0 = arg0;
    do {
        if ((M2C_FIELD(var_s0, u32 **, 0x1F8) != NULL) && (M2C_FIELD(var_s0, u8 *, 0x214) != 1)) {
            M2C_FIELD(var_s0, u32 *, 0x1FC) = (u32) (M2C_FIELD(var_s0, u32 *, 0x1FC) + 1);
            var_s2 = 0;
            if (*M2C_FIELD(var_s0, u32 **, 0x1F8) != 0) {
loop_5:
                temp_v0 = (var_s2 * 0x10) + M2C_FIELD(var_s0, u32 **, 0x1F8);
                sp20 = M2C_FIELD(temp_v0, s32 *, 4);
                sp24 = M2C_FIELD(temp_v0, s32 *, 8);
                sp28 = M2C_FIELD(temp_v0, s32 *, 0xC);
                sp2C = M2C_FIELD(temp_v0, s32 *, 0x10);
                temp_a0 = M2C_FIELD(var_s0, u32 *, 0x1FC);
                if (sp24 == temp_a0) {
                    if (*(&D_800A9F14 + (sp20 * 0x18)) == 1) {
                        M2C_FIELD(var_s0, u8 *, 0x214) = 1U;
                    }
                    if (M2C_FIELD(var_s0, f32 *, 0x200) == -1.0f) {
                        sfx_play(arg0, sp20, sp28, sp2C, M2C_FIELD(var_s0, f32 **, 0x210), M2C_FIELD(var_s0, u32 *, 0x20C));
                    } else {
                        temp_v1 = M2C_FIELD(var_s0, u32 *, 0x20C);
                        switch (temp_v1) {          /* irregular */
                        case 3:
                            temp_v0_2 = M2C_FIELD(var_s0, f32 **, 0x210);
                            sp30 = M2C_FIELD(temp_v0_2, f32 *, 0xA0);
                            sp34 = M2C_FIELD(temp_v0_2, f32 *, 0xA4);
                            sp38 = M2C_FIELD(temp_v0_2, f32 *, 0xA8);
                            break;
                        case 4:
                            temp_v0_3 = M2C_FIELD(var_s0, f32 **, 0x210);
                            sp30 = M2C_FIELD(temp_v0_3, f32 *, 0x34);
                            sp34 = M2C_FIELD(temp_v0_3, f32 *, 0x38);
                            sp38 = M2C_FIELD(temp_v0_3, f32 *, 0x3C);
                            break;
                        case 1:
                            temp_v0_4 = M2C_FIELD(var_s0, f32 **, 0x210);
                            sp30 = M2C_FIELD(temp_v0_4, f32 *, 0x30);
                            sp34 = M2C_FIELD(temp_v0_4, f32 *, 0x34);
                            sp38 = M2C_FIELD(temp_v0_4, f32 *, 0x38);
                            break;
                        case 2:
                            temp_v0_5 = M2C_FIELD(var_s0, f32 **, 0x210);
                            sp30 = M2C_FIELD(temp_v0_5, f32 *, 0x70);
                            sp34 = M2C_FIELD(temp_v0_5, f32 *, 0x74);
                            sp38 = M2C_FIELD(temp_v0_5, f32 *, 0x78);
                            break;
                        }
                        sfx_play_3d(arg0, sp20, sp28, sp2C, arg1, &sp30, M2C_FIELD(var_s0, f32 **, 0x210), M2C_FIELD(var_s0, u32 *, 0x20C));
                    }
                    temp_v1_2 = M2C_FIELD(var_s0, u32 **, 0x1F8);
                    if ((var_s2 == (*temp_v1_2 - 1)) && (M2C_FIELD(var_s0, u8 *, 0x214) != 1)) {
                        if (M2C_FIELD(var_s0, u8 *, 0x215) != 0) {
                            M2C_FIELD(var_s0, u32 *, 0x1FC) = 0U;
                        } else if (temp_v1_2 != NULL) {
                            M2C_FIELD(var_s0, u32 **, 0x1F8) = NULL;
                            M2C_FIELD(var_s0, f32 **, 0x210) = NULL;
                            M2C_FIELD(var_s0, u32 *, 0x20C) = 0U;
                            M2C_FIELD(var_s0, u8 *, 0x214) = 0U;
                            M2C_FIELD(var_s0, s32 *, 0x1F4) = 0;
                            goto block_36;
                        }
                    } else {
                        goto block_37;
                    }
                } else {
                    temp_v1_3 = M2C_FIELD(var_s0, u32 **, 0x1F8);
                    if ((u32) M2C_FIELD((temp_v1_3 + ((*temp_v1_3 - 1) * 0x10)), u32 *, 8) < temp_a0) {
                        if (M2C_FIELD(var_s0, u8 *, 0x215) != 0) {
                            M2C_FIELD(var_s0, u32 *, 0x1FC) = 0U;
                        } else if (temp_v1_3 != NULL) {
                            M2C_FIELD(var_s0, u32 **, 0x1F8) = NULL;
                            M2C_FIELD(var_s0, f32 **, 0x210) = NULL;
                            M2C_FIELD(var_s0, u32 *, 0x20C) = 0U;
                            M2C_FIELD(var_s0, u8 *, 0x214) = 0U;
                            M2C_FIELD(var_s0, s32 *, 0x1F4) = 0;
block_36:
                            M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) - 1);
                        }
                    } else {
block_37:
                        var_s2 += 1;
                        if (var_s2 < (u32) *M2C_FIELD(var_s0, u32 **, 0x1F8)) {
                            goto loop_5;
                        }
                    }
                }
            }
        }
        var_s5 += 1;
        var_s0 += 0x24;
    } while (var_s5 < 0x14U);
}

void sfx_stop_hazard(s32 arg0) {
    snd_stop_channel(3, arg0 & 0xFFFF);
}

s32 sfx_stop_all(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_t0;
    s8 var_s1;
    u16 temp_v1_2;
    void *temp_v0;
    void *var_a3;
    void *var_s0;
    void *var_s3;
    void *var_v1;

    sfx_reset_fx(0);
    var_a0 = 0;
    var_v1 = arg0;
    do {
        var_a0 += 1;
        if (M2C_FIELD(var_v1, s32 *, 0x1F8) != 0) {
            M2C_FIELD(var_v1, s32 *, 0x1F8) = 0;
            M2C_FIELD(var_v1, s32 *, 0x210) = 0;
            M2C_FIELD(var_v1, s32 *, 0x20C) = 0;
            M2C_FIELD(var_v1, s8 *, 0x214) = 0;
            M2C_FIELD(var_v1, s32 *, 0x1F4) = 0;
            M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) - 1);
        }
        var_v1 += 0x24;
    } while (var_a0 < 0x14);
    snd_stop_channel(3, arg1 & 0xFF);
    var_s3 = arg0;
    do {
        if (M2C_FIELD(var_s3, s32 *, 0x1C) == 0x19B) {
            music_stop();
        }
        temp_v1 = M2C_FIELD(var_s3, s32 *, 0xC);
        if ((temp_v1 != 0) && (M2C_FIELD(var_s3, u8 *, 0x24) != 0)) {
            var_t0 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
            if (var_t0 >= 0) {
                var_a3 = (var_t0 * 0x1C) + arg0;
                do {
                    var_t0 -= 1;
                    if (M2C_FIELD(var_a3, s32 *, 0x530) == temp_v1) {
                        temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
                        M2C_FIELD(arg0, u16 *, 0x52C) = temp_v1_2;
                        temp_v0 = ((temp_v1_2 & 0xFFFF) * 0x1C) + arg0;
                        M2C_FIELD(var_a3, s32 *, 0x530) = (s32) M2C_FIELD(temp_v0, s32 *, 0x530);
                        M2C_FIELD(var_a3, s32 *, 0x534) = (s32) M2C_FIELD(temp_v0, s32 *, 0x534);
                        M2C_FIELD(var_a3, s32 *, 0x538) = (s32) M2C_FIELD(temp_v0, s32 *, 0x538);
                        M2C_FIELD(var_a3, s32 *, 0x53C) = (s32) M2C_FIELD(temp_v0, s32 *, 0x53C);
                        M2C_FIELD(var_a3, s32 *, 0x540) = (s32) M2C_FIELD(temp_v0, s32 *, 0x540);
                        M2C_FIELD(var_a3, s32 *, 0x544) = (s32) M2C_FIELD(temp_v0, s32 *, 0x544);
                        M2C_FIELD(var_a3, s32 *, 0x548) = (s32) M2C_FIELD(temp_v0, s32 *, 0x548);
                        var_a3 = arg0;
                        var_t0 = -1;
                    }
                    var_a3 -= 0x1C;
                } while (var_t0 >= 0);
            }
            var_s1 = 0;
            var_s0 = arg0;
            do {
                if ((M2C_FIELD(var_s0, s32 *, 0xC) == temp_v1) && (M2C_FIELD(var_s0, u8 *, 0x24) != 0)) {
                    sfx_voice_stop((s8) arg0, var_s1);
                }
                var_s1 += 1;
                var_s0 += 0x28;
            } while (var_s1 < 0xA);
        }
        M2C_FIELD(var_s3, s32 *, 8) = 0;
        M2C_FIELD(var_s3, s32 *, 0xC) = 0;
        M2C_FIELD(var_s3, s32 *, 0x18) = 0;
        M2C_FIELD(var_s3, s32 *, 0x20) = -1;
        M2C_FIELD(var_s3, u8 *, 0x24) = 0U;
        var_s3 += 0x28;
    } while ((s32) var_s3 < (s32) (arg0 + 0x1E0));
    M2C_FIELD(arg0, s32 *, 0x50C) = 0;
    M2C_FIELD(arg0, u16 *, 0x52C) = 0U;
    music_stop_sfx();
    return 1;
}

void sfx_update_doppler(M2C_UNK *arg0, f32 *arg1) {
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 sp30;                                       /* compiler-managed */
    f32 sp34;                                       /* compiler-managed */
    f32 sp38;                                       /* compiler-managed */
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f64 temp_fa0;
    f64 var_ft0;
    s32 var_s1;
    s32 var_s2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    void *temp_s0;

    if (M2C_FIELD(arg0, u8 *, 0x4C4) == 1) {
        temp_fv0 = -M2C_FIELD(arg1, f32 *, 0x30);
        sp20 = temp_fv0;
        if (temp_fv0 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
        }
        temp_fv0_2 = -M2C_FIELD(arg1, f32 *, 0x34);
        sp24 = temp_fv0_2;
        if (temp_fv0_2 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp24);
            sp24 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        temp_fv0_3 = -M2C_FIELD(arg1, f32 *, 0x38);
        sp28 = temp_fv0_3;
        if (temp_fv0_3 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp28);
            sp28 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
    } else {
        sp20 = M2C_FIELD(D_800AF148, f32 *, 0x30);
        sp24 = M2C_FIELD(D_800AF148, f32 *, 0x34);
        sp28 = M2C_FIELD(D_800AF148, f32 *, 0x38);
    }
    var_s1 = M2C_FIELD(arg0, u16 *, 0x52C) - 1;
    if (var_s1 >= 0) {
        var_s2 = (var_s1 * 0x1C) + 0x530;
        do {
            temp_s0 = arg0 + var_s2;
            temp_fv0_4 = M2C_FIELD(M2C_FIELD(temp_s0, f32 **, 4), f32 *, 0);
            sp30 = temp_fv0_4;
            temp_fv1 = M2C_FIELD(M2C_FIELD(temp_s0, f32 **, 4), f32 *, 4);
            sp34 = temp_fv1;
            temp_ft0 = M2C_FIELD(M2C_FIELD(temp_s0, f32 **, 4), f32 *, 8);
            sp38 = temp_ft0;
            if (M2C_FIELD(temp_s0, u8 *, 0x19) != 0) {
                if (temp_fv0_4 != 0.0f) {
                    temp_v1_4 = M2C_BITWISE(u16, sp30);
                    sp30 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
                }
                if (temp_fv1 != 0.0f) {
                    temp_v1_5 = M2C_BITWISE(u16, sp34);
                    sp34 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
                }
                if (temp_ft0 != 0.0f) {
                    temp_v1_6 = M2C_BITWISE(u16, sp38);
                    sp38 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
                }
            }
            temp_fv0_5 = fabsf(sp20 - M2C_BITWISE(f32, sp30));
            temp_ft1 = fabsf(sp24 - M2C_BITWISE(f32, sp34));
            sp30 = temp_fv0_5;
            temp_ft0_2 = fabsf(sp28 - M2C_BITWISE(f32, sp38));
            sp34 = temp_ft1;
            sp38 = temp_ft0_2;
            temp_fv1_2 = (f32) M2C_FIELD(temp_s0, u16 *, 0x1A);
            if (!(temp_fv1_2 < temp_fv0_5) && !(temp_fv1_2 < temp_ft1) && !(temp_fv1_2 < temp_ft0_2)) {
                temp_fa0 = (f64) ((temp_fv0_5 * temp_fv0_5) + (temp_ft1 * temp_ft1) + (temp_ft0_2 * temp_ft0_2));
                var_ft0 = sqrt(temp_fa0);
                if (var_ft0 != var_ft0) {
                    var_ft0 = sqrt(temp_fa0);
                }
                if ((f32) var_ft0 < ((f32) M2C_FIELD(temp_s0, u16 *, 0x1A) * 0.9f)) {
                    sfx_play_3d(arg0, M2C_FIELD(temp_s0, s32 *, 8), 0x7F, 0x64, arg1, M2C_FIELD(temp_s0, f32 **, 4), M2C_FIELD(temp_s0, f32 **, 0), M2C_FIELD(temp_s0, u32 *, 0x10));
                }
            }
            var_s1 -= 1;
            var_s2 -= 0x1C;
        } while (var_s1 >= 0);
    }
}

void sfx_play_obj(s8 arg0, s32 arg1, f32 *arg2, u32 arg3) {
    s8 temp_v0;
    s8 temp_v0_2;
    s8 temp_v0_3;
    s8 temp_v0_4;
    s8 var_a1;
    u8 var_s1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_v1;

    if (arg3 != 2) {
        if (arg3 < 3U) {
            var_s1 = -1U;
            if (arg3 != 1) {
                goto block_19;
            }
            temp_v0 = M2C_FIELD(arg2, s8 *, 0x28C);
            temp_a0 = arg0 + (temp_v0 * 0x28);
            var_s1 = M2C_FIELD(arg2, u8 *, 0x28B);
            var_a1 = temp_v0;
            if ((M2C_FIELD(temp_a0, s32 *, 0xC) == arg2) && (M2C_FIELD(temp_a0, s32 *, 0x1C) == arg1)) {
                M2C_FIELD(arg2, u8 *, 0x28B) = -1U;
                M2C_FIELD(arg2, s8 *, 0x28C) = -1;
                goto block_20;
            }
        } else if (arg3 != 3) {
            var_s1 = -1U;
            if (arg3 != 4) {
block_19:
                var_a1 = -1;
                goto block_20;
            }
            temp_v0_2 = M2C_FIELD(arg2, s8 *, 0xA7);
            temp_a0_2 = arg0 + (temp_v0_2 * 0x28);
            var_s1 = M2C_FIELD(arg2, u8 *, 0xA6);
            var_a1 = temp_v0_2;
            if ((M2C_FIELD(temp_a0_2, s32 *, 0xC) == arg2) && (M2C_FIELD(temp_a0_2, s32 *, 0x1C) == arg1)) {
                M2C_FIELD(arg2, u8 *, 0xA6) = -1U;
                M2C_FIELD(arg2, s8 *, 0xA7) = -1;
                goto block_20;
            }
        } else {
            temp_v0_3 = M2C_FIELD(arg2, s8 *, 0xCF);
            temp_a0_3 = arg0 + (temp_v0_3 * 0x28);
            var_s1 = M2C_FIELD(arg2, u8 *, 0xCE);
            var_a1 = temp_v0_3;
            if ((M2C_FIELD(temp_a0_3, s32 *, 0xC) == arg2) && !((M2C_FIELD(temp_a0_3, s32 *, 0x1C) != arg1) & (~arg1 != 0))) {
                M2C_FIELD(arg2, u8 *, 0xCE) = -1U;
                M2C_FIELD(arg2, s8 *, 0xCF) = -1;
                goto block_20;
            }
        }
    } else {
        temp_v0_4 = M2C_FIELD(arg2, s8 *, 0x142);
        temp_a0_4 = arg0 + (temp_v0_4 * 0x28);
        var_s1 = M2C_FIELD(arg2, u8 *, 0x141);
        var_a1 = temp_v0_4;
        if ((M2C_FIELD(temp_a0_4, s32 *, 0xC) == arg2) && (M2C_FIELD(temp_a0_4, s32 *, 0x1C) == arg1)) {
            M2C_FIELD(arg2, u8 *, 0x141) = -1U;
            M2C_FIELD(arg2, s8 *, 0x142) = -1;
block_20:
            if ((u32) (var_a1 & 0xFF) < 0xAU) {
                sfx_voice_stop(arg0, var_a1);
            }
            if ((u32) (var_s1 & 0xFF) < 0x14U) {
                temp_v1 = arg0 + ((s8) var_s1 * 0x24);
                if (M2C_FIELD(temp_v1, u8 *, 0x214) == 0) {
                    if (M2C_FIELD(temp_v1, s32 *, 0x1F8) != 0) {
                        M2C_FIELD(temp_v1, s32 *, 0x1F8) = 0;
                        M2C_FIELD(temp_v1, s32 *, 0x210) = 0;
                        M2C_FIELD(temp_v1, s32 *, 0x20C) = 0;
                        M2C_FIELD(temp_v1, u8 *, 0x214) = 0U;
                        M2C_FIELD(temp_v1, s32 *, 0x1F4) = 0;
                        M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) - 1);
                    }
                } else {
                    if (M2C_FIELD(temp_v1, s32 *, 0x1F8) != 0) {
                        M2C_FIELD(temp_v1, s32 *, 0x1F8) = 0;
                        M2C_FIELD(temp_v1, s32 *, 0x210) = 0;
                        M2C_FIELD(temp_v1, s32 *, 0x20C) = 0;
                        M2C_FIELD(temp_v1, u8 *, 0x214) = 0U;
                        M2C_FIELD(temp_v1, s32 *, 0x1F4) = 0;
                        M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) - 1);
                    }
                    M2C_FIELD(temp_v1, u8 *, 0x214) = 0U;
                }
            }
        }
    }
}

void sfx_update_random(void *arg0, void *arg1) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    s32 temp_v1;
    s32 var_a1;
    u8 temp_s1;
    u8 temp_v1_2;
    void *temp_v0;

    if (M2C_FIELD(arg1, s32 *, 0xFC) < 0x14) {
        temp_s1 = M2C_FIELD(arg0, u8 *, 0x4C5);
        if (temp_s1 == 1) {
            temp_v1 = rand_byte() & 3;
            if (temp_v1 != temp_s1) {
                switch (temp_v1) {                  /* irregular */
                case 0:
                    var_a1 = 0x70;
                    goto block_15;
                case 2:
                    var_a1 = 0x76;
                    goto block_15;
                case 3:
                    var_a1 = 0x77;
                    goto block_15;
                }
            } else {
                var_a1 = 0x75;
block_15:
                if (sfx_play_at(arg0, var_a1, 0x7F, (void *)0x64, &D_800E9BD0, NULL, (s32) temp_s1) != 0) {
                    M2C_FIELD(arg0, u8 *, 0x4C5) = 0U;
                }
            }
        }
        if (M2C_FIELD(arg1, s32 *, 0xFC) >= 0x14) {
            goto block_18;
        }
    } else {
block_18:
        M2C_FIELD(arg0, u8 *, 0x4C5) = 1U;
    }
    temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x4C6);
    if ((temp_v1_2 == 1) && (sfx_play_at(arg0, 0x71, 0x7F, (void *)0x64, &D_800E9BD0, NULL, (s32) temp_v1_2) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x4C6) = 0U;
    }
    temp_v0 = M2C_FIELD(arg0, void **, 0x4C8);
    if (temp_v0 != NULL) {
        sp20 = M2C_FIELD(temp_v0, f32 *, 0x70);
        sp24 = M2C_FIELD(temp_v0, f32 *, 0x74);
        sp28 = M2C_FIELD(temp_v0, f32 *, 0x78);
        sfx_play_at(arg0, (s32) *(&D_800BD31C + (M2C_FIELD(M2C_FIELD(temp_v0, void **, 0xD8), s32 *, 0x1120) * 0x60)), 0x7F, (void *)0x64, &D_800E9BD0, &sp20, 2);
        M2C_FIELD(arg0, void **, 0x4C8) = NULL;
    }
}

s32 sfx_stop_id(void *arg0) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x1D0);
    if (temp_a0 != 0) {
        snd_stop_sfx(temp_a0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x4C5) = 1;
    M2C_FIELD(arg0, s8 *, 0x4C6) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C8) = 0;
    return 1;
}

void sfx_set_master(void *arg0, f32 arg1) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = 1;
    if (!(arg1 >= 0.0f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(arg1 <= 1.0f)) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        snd_set_master_volume(1, (s32) (arg1 * 32767.0f));
        M2C_FIELD(arg0, f32 *, 0x4F8) = arg1;
    }
}

void sfx_stop_obj(void *arg0) {
    s32 var_s0;
    s8 var_s0_2;
    void *var_v1;

    var_s0 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x4FC) == 0) {
        var_v1 = arg0;
        do {
            var_s0 += 1;
            if (M2C_FIELD(var_v1, s32 *, 0x1F8) != 0) {
                M2C_FIELD(var_v1, s32 *, 0x1F8) = 0;
                M2C_FIELD(var_v1, s32 *, 0x210) = 0;
                M2C_FIELD(var_v1, s32 *, 0x20C) = 0;
                M2C_FIELD(var_v1, s8 *, 0x214) = 0;
                M2C_FIELD(var_v1, s32 *, 0x1F4) = 0;
                M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) - 1);
            }
            var_v1 += 0x24;
        } while (var_s0 < 0x14);
        var_s0_2 = 0;
        do {
            sfx_voice_stop((s8) arg0, var_s0_2);
            var_s0_2 += 1;
        } while (var_s0_2 < 0xC);
        snd_stop_channel(1, 0);
    }
}

void sfx_restart_music(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x4FD) == 0) {
        music_stop();
        return;
    }
    music_start_level(arg1 & 0xFFFF);
}

void sfx_reset_fx(s32 arg0) {
    u16 var_v0;

    if (arg0 != D_800C63A0) {
        D_800C63A0 = arg0;
        if (arg0 != 0) {
            var_v0 = 0x32;
            if (arg0 != 5) {
                var_v0 = 0x7F;
            }
            D_80100768 = var_v0;
        } else {
            D_80100768 = 0;
        }
        do {

        } while (snd_cmd_fx(arg0) == 0);
    }
}

u8 sfx_stub(void *arg0) {
    u8 var_v0;

    var_v0 = M2C_FIELD(arg0, u8 *, 0x4FD);
    if (var_v0 == 0) {
        var_v0 = 0;
    }
    return var_v0;
}

void sfx_set_fx_type(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    switch (temp_a0) {
    case 0:
    case 1:
        if (D_800C63A0 != 0) {
            D_800C63A0 = 0;
            D_80100768 = 0;
            do {

            } while (snd_cmd_fx(0) == 0);
            return;
        }
        return;
    case 2:
        if (D_800C63A0 != 1) {
            D_800C63A0 = 1;
            D_80100768 = 0x7F;
            do {

            } while (snd_cmd_fx(1) == 0);
            return;
        }
        break;
    case 4:
        if (D_800C63A0 != 3) {
            D_800C63A0 = 3;
            D_80100768 = 0x7F;
            do {

            } while (snd_cmd_fx(3) == 0);
            return;
        }
        break;
    case 5:
        if (D_800C63A0 != 4) {
            D_800C63A0 = 4;
            D_80100768 = 0x7F;
            do {

            } while (snd_cmd_fx(4) == 0);
            return;
        }
        break;
    case 6:
        if (D_800C63A0 != 5) {
            D_800C63A0 = 5;
            D_80100768 = 0x32;
            do {

            } while (snd_cmd_fx(5) == 0);
            return;
        }
        break;
    default:
        if (D_800C63A0 != 2) {
            D_800C63A0 = 2;
            D_80100768 = 0x7F;
            do {

            } while (snd_cmd_fx(2) == 0);
        }
        break;
    }
}

void sfx_play_random(s32 arg0, f32 *arg1, u32 arg2, s32 arg3) {
    f32 sp20;
    s32 sp24;
    s32 sp28;
    M2C_UNK *var_s0;
    f32 *var_s3;
    s32 var_s1;
    s32 var_s5;
    s32 var_s7;
    u32 var_s2;

    var_s3 = NULL;
    if (arg0 & 0x8000) {
        var_s5 = arg0 & 0x7FFF;
        var_s7 = 0x64;
    } else {
        var_s5 = 0x83;
        if (arg0 == 2) {
            var_s5 = 0x117;
        }
        var_s7 = rand_range(0xA) + 0x5F;
    }
    if (arg1 != NULL) {
        if (arg2 != 2) {
            if (arg2 < 3U) {
                var_s3 = NULL;
            } else if (arg2 != 3) {
                var_s3 = arg1 + 0x34;
                if (arg2 != 4) {
                    var_s3 = NULL;
                }
            } else {
                sp20 = M2C_FIELD(arg1, f32 *, 0xA0);
                sp24 = M2C_FIELD(arg1, s32 *, 0xA4);
                sp28 = M2C_FIELD(arg1, s32 *, 0xA8);
                var_s3 = &sp20;
            }
        } else {
            var_s3 = arg1 + 0x70;
        }
    }
    var_s2 = 0;
    if (arg3 & 0xFF) {
        var_s1 = 0;
        var_s0 = &D_800D3720;
        do {
            var_s1 += 1;
            if ((M2C_FIELD(var_s0, s32 *, 8) != 0) && (M2C_FIELD(var_s0, s32 *, 0x1C) == var_s5)) {
                var_s2 += snd_count_voices_with_id(M2C_FIELD(var_s0, s32 *, 0x18));
            }
            var_s0 += 0x28;
        } while (var_s1 < 0xC);
        if (var_s2 < (u32) (arg3 & 0xFF)) {
            goto block_22;
        }
    } else {
block_22:
        if (var_s3 != NULL) {
            sfx_play_3d(&D_800D3720, var_s5, 0x7F, var_s7, &D_800E9BD0, var_s3, arg1, arg2);
            return;
        }
        sfx_play(&D_800D3720, var_s5, 0x7F, var_s7, arg1, arg2);
    }
}
