#include "common.h"

s32 snd_play_sfx(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK snd_stop_sfx(s32, M2C_UNK);                /* extern */
M2C_UNK snd_set_pitch(s32, M2C_UNK);                /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, u32 *, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(u32 *, s32, u32, u16);        /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK __osEepStatus(M2C_UNK *, M2C_UNK);          /* extern */
s32 __osPfsRWInode(s32 *, M2C_UNK *, s32);           /* extern */
void music_stream_select(s32 arg0, s32, s32, s32);        /* static */
void save_request_probe();                               /* static */
extern u8 D_800A5CB0;
extern M2C_UNK D_800A5CC0;
extern M2C_UNK D_800A5CC4;
extern u8 D_800A9414;
extern s32 D_800A9CB8;
extern u8 D_800A9CBE;
extern s16 D_800C4290;
extern u16 D_800C4292;
extern s16 D_800C4294;
extern s16 D_800C4296;
extern u16 D_800C4298;
extern u16 D_800C429A;
extern s16 D_800C429C;
extern s16 D_800C429E;
extern M2C_UNK D_800C42A0;
extern s32 D_800D40F0;
extern s32 D_800D9C50;
extern s32 D_800D9C54;
extern u16 D_800D9C58;
extern u32 D_800D9C5C;
extern s32 D_800D9C60;
extern u32 D_800D9C64;
extern u32 D_800D9C68;
extern u16 D_800D9C6C;
extern u16 D_800D9C6E;
extern u8 D_800D9C70;
extern u16 D_800D9C72;
extern u16 D_800D9C74;
extern M2C_UNK *D_800D9C78;
extern u32 D_800E1A78;
extern s32 D_800E1A7C;
extern u32 D_800E1A80;
extern u32 D_800E1A84;
extern u16 D_800E1A88;
extern u16 D_800E1A8A;
extern u8 D_800E1A8C;
extern u16 D_800E1A8E;
extern u16 D_800E1A90;
extern M2C_UNK D_800E745C;
extern M2C_UNK D_800E9A00;
extern M2C_UNK D_800EA3D0;
extern M2C_UNK D_CACCF0;

void music_stream_init(void *arg0) {
    s16 *var_a1;
    s16 temp_v0;
    s32 temp_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_t0;
    s32 var_v1;

    var_a3 = 0;
    var_t0 = 0;
    var_a2 = 0x40;
    do {
        var_v1 = 0;
        var_a1 = (var_a3 * 2) + &D_800EA3D0;
loop_2:
        temp_v0 = var_a2 * (var_v1 - 7);
        var_a3 += 1;
        var_v1 += 1;
        *var_a1 = temp_v0;
        var_a1 += 2;
        if (var_v1 < 0x10) {
            goto loop_2;
        }
        var_t0 += 1;
        var_a2 += 0x18;
    } while (var_t0 < 0x30);
    D_800D9C78 = &D_800D9C78 - 0xCE8;
    M2C_FIELD(*M2C_FIELD(arg0, s32 ***, 0x2C), s8 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg0, s32 ***, 0x2C), void **, 0xC), s32 *, 4) = 0x12C;
    M2C_FIELD(*M2C_FIELD(arg0, s32 ***, 0x2C), s32 *, 4) = 0x2710;
    temp_a1 = **M2C_FIELD(arg0, s32 ***, 0x2C);
    D_800D9C54 = 0x320;
    D_800D9C5C = 0x0FFFFFFF;
    D_800A9CBE = 0;
    D_800D9C72 = 0;
    D_800D9C74 = 0;
    D_800D9C50 = temp_a1;
    music_stream_select(D_800A9414 - 1, temp_a1, var_a2, var_a3);
}

void music_stream_play(u16 arg0) {
    s32 temp_v0;

    if (D_800A9CBE != 0) {
        D_800A9CBE = 0;
        snd_stop_sfx(D_800A9CB8, 0);
    }
    D_800E1A8E = arg0;
    D_800E1A90 = 0;
    music_stream_select(M2C_FIELD((&D_800A9CBE + ((arg0 & 0xFFFF) * 0x82)), u8 *, -0x8AA) - 1);
    temp_v0 = snd_play_sfx(0, 0, 0x7F, 1, -1);
    D_800A9CB8 = temp_v0;
    snd_set_pitch(temp_v0, 0xC1400000);
    D_800A9CBE = 1;
    D_800A5CB0 = 1;
}

void music_stream_select(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 * 8;
    D_800E1A7C = *(&D_800A5CC4 + temp_a0);
    D_800A5CB0 = 1;
    D_800E1A88 = 0;
    D_800E1A8A = 0x80;
    D_800E1A8C = 1;
    D_800E1A80 = *(&D_800A5CC0 + temp_a0);
    D_800E1A78 = 0x0FFFFFFF;
    D_800E1A84 = *(&D_800A5CC0 + temp_a0);
}

void music_stream_dma(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s0;
    u32 *temp_s1;
    u32 temp_a0;
    u32 temp_s2;

    temp_s2 = arg0 & ~1;
    temp_a0 = D_800D9C68 + D_800D9C60;
    var_s0 = 0x800;
    if (temp_a0 < (u32) (temp_s2 + 0x800)) {
        temp_s0 = temp_a0 - temp_s2;
        var_s0 = temp_s0 + (temp_s0 & 1);
    }
    temp_s1 = &D_800D9C68 - 0xCE8;
    temp_s0_2 = var_s0 + 0x20;
    osInvalDCache(temp_s1, temp_s0_2);
    osEPiStartDma(&D_800E745C, 0, 0, temp_s2 + &D_CACCF0, temp_s1, temp_s0_2, &D_800E9A00);
    osRecvMesg(&D_800E9A00, 0, 1);
    D_800D9C5C = temp_s2;
}

void voice_stream_select(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 * 8;
    D_800D9C60 = *(&D_800A5CC4 + temp_a0);
    D_800D9C6E = 0x80;
    D_800D9C6C = 0;
    D_800D9C70 = 1;
    D_800D9C64 = *(&D_800A5CC0 + temp_a0);
    D_800D9C5C = 0x0FFFFFFF;
    D_800D9C68 = *(&D_800A5CC0 + temp_a0);
}

u16 *stream_dma_callback(s32 arg0, u32 arg2, u16 arg3) {
    s16 temp_v0;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 var_v0;
    s32 temp_a0_2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_s0;
    s32 var_t2;
    u16 temp_v0_2;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 var_a3;
    u32 *temp_s1;
    u32 *temp_t1;
    u32 *temp_t3;
    u32 temp_a0;
    u32 temp_s2;
    u32 var_a2;
    u32 var_t0;
    u8 var_t5;
    void *temp_a1;
    void *temp_t4;

    var_a2 = arg2;
    var_a3 = arg3;
    if (D_800A5CB0 != 0) {
        var_a2 = D_800E1A80;
        var_a3 = D_800E1A88;
        D_800A5CB0 = 0;
        D_800D9C70 = D_800E1A8C;
        D_800D9C72 = D_800E1A8E;
        D_800D9C74 = D_800E1A90;
        D_800D9C60 = D_800E1A7C;
        M2C_FIELD(&D_800D9C64, u32 *, 0) = var_a2;
        D_800D9C6C = var_a3;
        D_800D9C6E = D_800E1A8A;
        D_800D9C68 = D_800E1A84;
        D_800D9C5C = D_800E1A78;
    }
    if (((u32) (D_800D9C5C + 0x800) < (u32) (M2C_FIELD(&D_800D9C64, u32 *, 0) + ((u32) (arg0 & 0xFFFF) >> 1) + 5)) || ((u32) M2C_FIELD(&D_800D9C64, u32 *, 0) < (u32) D_800D9C5C)) {
        temp_s2 = M2C_FIELD(&D_800D9C64, u32 *, 0) - (M2C_FIELD(&D_800D9C64, u32 *, 0) & 1);
        temp_a0 = D_800D9C68 + D_800D9C60;
        var_s0 = 0x800;
        if (temp_a0 < (u32) (temp_s2 + 0x800)) {
            temp_s0 = temp_a0 - temp_s2;
            var_s0 = temp_s0 + (temp_s0 & 1);
        }
        temp_s1 = &D_800D9C64 - 0xCE4;
        temp_s0_2 = var_s0 + 0x20;
        osInvalDCache(temp_s1, temp_s0_2, var_a2, var_a3);
        osEPiStartDma(&D_800E745C, 0, 0, temp_s2 + &D_CACCF0, temp_s1, temp_s0_2, &D_800E9A00);
        osRecvMesg(&D_800E9A00, 0, 1);
        D_800D9C5C = temp_s2;
    }
    var_a0 = M2C_FIELD(&D_800D9C64, u32 *, 0) - D_800D9C5C;
    temp_v1 = arg0 & 0xFFFF;
    if ((D_800D9C58 + temp_v1) >= 0x209) {
        D_800D9C58 = 0;
    }
    var_t5 = *(D_800D9C78 + var_a0);
    var_t2 = 0;
    if (temp_v1 != 0) {
        temp_t3 = &D_800D9C64 + 0xC;
        temp_t4 = &D_800D9C64 + 0xA;
        temp_t1 = &D_800D9C64 - 0xC;
        do {
            var_t0 = var_t5 >> 4;
            if (M2C_FIELD(&D_800D9C64, u8 *, 0xC) == 0) {
                var_t0 = var_t5 & 0xF;
            }
            temp_v1_2 = M2C_FIELD(temp_t4, s16 *, -2);
            temp_v0 = *(((var_t0 + M2C_FIELD(&D_800D9C64, u16 *, 0xA)) * 2) + &D_800EA3D0);
            temp_a3 = temp_v1_2 & 0x8000;
            if (temp_a3 == (temp_v0 & 0x8000)) {
                temp_v1_3 = temp_v1_2 + temp_v0;
                M2C_FIELD(temp_t4, s16 *, -2) = temp_v1_3;
                if ((temp_v1_3 & 0x8000) != temp_a3) {
                    var_v0 = temp_v1_3 - temp_v0;
                    goto block_17;
                }
            } else {
                var_v0 = temp_v1_2 + temp_v0;
block_17:
                M2C_FIELD(temp_t4, s16 *, -2) = var_v0;
            }
            temp_v1_4 = M2C_FIELD(temp_t1, u16 *, 0);
            M2C_FIELD(temp_t1, u16 *, 0) = (u16) (temp_v1_4 + 1);
            *((temp_v1_4 * 2) + (&D_800D9C64 - 0x4C4)) = M2C_FIELD(temp_t1, u16 *, 0x14);
            if ((u32) (var_t0 - 2) >= 0xBU) {
                temp_v1_5 = M2C_FIELD(temp_t1, u16 *, 0x16);
                if (temp_v1_5 < 0x2F0U) {
                    M2C_FIELD(temp_t1, u16 *, 0x16) = (u16) (temp_v1_5 + 0x10);
                }
            } else if ((u32) (var_t0 - 6) < 3U) {
                temp_v0_2 = M2C_FIELD(temp_t1, u16 *, 0x16);
                if (temp_v0_2 != 0) {
                    M2C_FIELD(temp_t1, u16 *, 0x16) = (u16) (temp_v0_2 - 0x10);
                }
            }
            if (M2C_FIELD(&D_800D9C64, u8 *, 0xC) == 0) {
                var_a0 += 1;
                M2C_FIELD(&D_800D9C64, u8 *, 0xC) = 1U;
                M2C_FIELD(temp_t3, s32 *, -0xC) = (s32) (M2C_FIELD(temp_t3, s32 *, -0xC) + 1);
                var_t5 = *(D_800D9C78 + var_a0);
            } else {
                M2C_FIELD(&D_800D9C64, u8 *, 0xC) = 0U;
            }
            var_t2 += 1;
        } while (var_t2 < temp_v1);
    }
    if ((u32) (D_800D9C68 + D_800D9C60) < (u32) M2C_FIELD(&D_800D9C64, u32 *, 0)) {
        temp_v1_6 = D_800D9C74 + 1;
        temp_a0_2 = D_800D9C72 * 0x82;
        D_800D9C74 = temp_v1_6;
        temp_v1_7 = temp_v1_6 & 0xFFFF;
        temp_a1 = temp_a0_2 + &D_800A9414;
        if (*(temp_a1 + temp_v1_7) == 0) {
            D_800D9C74 = (u16) M2C_FIELD(&(&D_800A9414)[temp_a0_2 + temp_v1_7], u8 *, 1);
        }
        temp_v0_3 = (*(temp_a1 + D_800D9C74) - 1) * 8;
        D_800D9C60 = *(&D_800A5CC4 + temp_v0_3);
        D_800D9C6E = 0x80;
        D_800D9C6C = 0;
        D_800D9C70 = 1;
        M2C_FIELD(&D_800D9C64, u32 *, 0) = *(&D_800A5CC0 + temp_v0_3);
        D_800D9C5C = 0x0FFFFFFF;
        D_800D9C68 = *(&D_800A5CC0 + temp_v0_3);
    }
    return &(&D_800D9C58 - 0x4B8)[D_800D9C58 - (arg0 & 0xFFFF)];
}

void save_flush_inode(void) {
    if (D_800D40F0 != -1) {
        if (__osPfsRWInode(&D_800D40F0 + 4, &D_800C42A0, D_800D40F0) != 0) {
            D_800C4290 = 0;
            return;
        }
        D_800C4290 = 1;
        D_800C4292 = 0;
    }
}

void save_request_read(s16 arg0, u16 arg1, u16 arg2) {
    D_800C4292 = 2;
    D_800C4296 = arg0;
    D_800C429A = arg1;
    D_800C4298 = arg2;
    D_800C4294 = 0;
}

void save_request_write(s16 arg0, u16 arg1, s16 arg2, s16 arg3) {
    D_800C4292 = 3;
    D_800C4296 = arg0;
    D_800C429A = arg1;
    D_800C429C = arg2;
    D_800C429E = arg3;
    D_800C4294 = 0;
}

void save_update(void) {
    M2C_UNK var_a1;

    if ((M2C_FIELD(&D_800C4292, u16 *, 0) != 0) && (M2C_FIELD(&D_800C4292, u16 *, -2) != 0)) {
        switch (M2C_FIELD(&D_800C4292, u16 *, 0)) { /* irregular */
        case 1:
            __osEepStatus(&D_800C42A0, 0);
            if (M2C_FIELD(&D_800C4292, u16 *, 2) == M2C_FIELD(&D_800C4292, u16 *, 4)) {
                M2C_FIELD(&D_800C4292, u16 *, 0) = 0;
            }
            break;
        case 3:
            D_800C4298 = D_800C429C + ((s32) ((D_800C429E - D_800C429C) * D_800C4294) / (s16) D_800C4296);
            /* fallthrough */
        case 2:
            var_a1 = 1;
            if ((u32) ((u16) D_800C4294 % (u16) D_800C429A) < (u16) D_800C4298) {

            } else {
                var_a1 = 0;
            }
            __osEepStatus(&D_800C42A0, var_a1);
            if ((u16) D_800C4294 == (u16) D_800C4296) {
                save_request_probe();
            }
            break;
        }
        D_800C4294 = (u16) D_800C4294 + 1;
    }
}

void save_request_probe(void) {
    D_800C4292 = 1;
    D_800C4296 = 3;
    D_800C4294 = 0;
}
