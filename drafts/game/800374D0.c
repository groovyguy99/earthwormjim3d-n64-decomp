#include "common.h"

M2C_UNK bitstream_write(s16 **, u8, M2C_UNK);         /* extern */
u16 bitstream_read(s16 **, M2C_UNK);                 /* extern */
s32 osEepromRead(M2C_UNK *, s32, s16 *);           /* extern */
M2C_UNK osEepromWrite(M2C_UNK *, s32, s16 *);       /* extern */
M2C_UNK memset(s16 *, M2C_UNK, M2C_UNK);     /* extern */
extern s16 gSaveData;
extern u8 gSaveBank;
extern u8 gSaveValid;
extern M2C_UNK gSaveTimes;
extern u16 gSaveValue8;
extern u16 gSaveValue9;
extern M2C_UNK gSaveMarbles;
extern M2C_UNK gSaveUdders;
extern M2C_UNK gSaveLevelDone;
extern M2C_UNK gSaveFlags;
extern M2C_UNK gSaveLevelVisited;
extern u8 gSaveAltUnlocked;
extern M2C_UNK D_800D40F4;

void save_load(s16 arg0) {
    s16 *sp10;
    s16 sp14;
    s16 sp16;
    u16 sp18;
    s16 sp20;
    s16 *var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s1_7;
    u16 *var_s0_2;

    memset(&gSaveData, 0, 0x144);
    gSaveData = arg0;
    var_s0 = &sp20;
    memset(var_s0, 1, 0x80);
    var_s1 = 0;
loop_1:
    var_s1 += 1;
    if (osEepromRead(&D_800D40F4, ((gSaveBank * 0x10) + var_s1) & 0xFF, var_s0) == 0) {
        var_s0 += 8;
        if (var_s1 >= 0x10) {
            sp10 = &sp20;
            sp14 = 0x400;
            sp18 = 0;
            sp16 = 0;
            if (bitstream_read(&sp10, 1) != 0) {
                gSaveValue9 = bitstream_read(&sp10, 8);
                var_s1_2 = 0;
                var_s0_2 = &gSaveValue9 - 0x5A;
                gSaveValue8 = bitstream_read(&sp10, 4);
                do {
                    *var_s0_2 = bitstream_read(&sp10, 0x14);
                    var_s1_2 += 1;
                    var_s0_2 += 4;
                } while (var_s1_2 < 0x16);
                var_s1_3 = 0;
                do {
                    *(&gSaveUdders + var_s1_3) = bitstream_read(&sp10, 4);
                    var_s1_3 += 1;
                } while (var_s1_3 < 0x16);
                var_s1_4 = 0;
                do {
                    *(&gSaveLevelVisited + var_s1_4) = bitstream_read(&sp10, 1);
                    var_s1_4 += 1;
                } while (var_s1_4 < 0x16);
                var_s1_5 = 0;
                do {
                    *(&gSaveLevelDone + var_s1_5) = bitstream_read(&sp10, 4);
                    var_s1_5 += 1;
                } while (var_s1_5 < 0x16);
                var_s1_6 = 0;
                do {
                    *(&gSaveMarbles + var_s1_6) = bitstream_read(&sp10, 7);
                    var_s1_6 += 1;
                } while (var_s1_6 < 0x16);
                var_s1_7 = 0;
                do {
                    *(&gSaveFlags + var_s1_7) = bitstream_read(&sp10, 1) != 0;
                    var_s1_7 += 1;
                } while (var_s1_7 < 0x88);
                M2C_FIELD(&gSaveAltUnlocked, u8 *, 0) = bitstream_read(&sp10, 1) != 0;
                if (sp18 != bitstream_read(&sp10, 0x10)) {
                    memset((s16 *) (&gSaveAltUnlocked - 0x140), 0, 0x144);
                    M2C_FIELD(&gSaveAltUnlocked, s16 *, -0x140) = arg0;
                    return;
                }
                gSaveValid = 1;
            }
        } else {
            goto loop_1;
        }
    }
}

void save_write(void) {
    s16 *sp10;
    s16 sp14;
    s16 sp16;
    u16 sp18;
    s16 sp20;
    s16 *temp_a2;
    s16 *var_s0;
    s16 *var_s2;
    s32 temp_a1;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s1_7;
    u8 temp_a1_2;
    u8 temp_a1_3;
    u8 temp_a1_4;
    u8 temp_a1_5;
    u8 temp_a1_6;

    if (gSaveData != -1) {
        memset(&sp20, 0, 0x80);
        var_s1 = 0;
        var_s2 = &gSaveData + 4;
        sp10 = &sp20;
        sp14 = 0x400;
        sp18 = 0;
        sp16 = 0;
        bitstream_write(&sp10, gSaveValid, 1);
        bitstream_write(&sp10, (u8) gSaveValue9, 8);
        bitstream_write(&sp10, (u8) gSaveValue8, 4);
        do {
            temp_a1 = *var_s2;
            var_s2 += 4;
            var_s1 += 1;
            bitstream_write(&sp10, (u8) temp_a1, 0x14);
        } while (var_s1 < 0x16);
        var_s1_2 = 0;
        do {
            temp_a1_2 = *(&gSaveUdders + var_s1_2);
            var_s1_2 += 1;
            bitstream_write(&sp10, temp_a1_2, 4);
        } while (var_s1_2 < 0x16);
        var_s1_3 = 0;
        do {
            temp_a1_3 = *(&gSaveLevelVisited + var_s1_3);
            var_s1_3 += 1;
            bitstream_write(&sp10, temp_a1_3, 1);
        } while (var_s1_3 < 0x16);
        var_s1_4 = 0;
        do {
            temp_a1_4 = *(&gSaveLevelDone + var_s1_4);
            var_s1_4 += 1;
            bitstream_write(&sp10, temp_a1_4, 4);
        } while (var_s1_4 < 0x16);
        var_s1_5 = 0;
        do {
            temp_a1_5 = *(&gSaveMarbles + var_s1_5);
            var_s1_5 += 1;
            bitstream_write(&sp10, temp_a1_5, 7);
        } while (var_s1_5 < 0x16);
        var_s1_6 = 0;
        do {
            temp_a1_6 = *(&gSaveFlags + var_s1_6);
            var_s1_6 += 1;
            bitstream_write(&sp10, temp_a1_6, 1);
        } while (var_s1_6 < 0x88);
        var_s1_7 = 0;
        var_s0 = &sp20;
        bitstream_write(&sp10, gSaveAltUnlocked != 0, 1);
        bitstream_write(&sp10, (u8) sp18, 0x10);
        do {
            temp_a2 = var_s0;
            var_s0 += 8;
            osEepromWrite(&D_800D40F4, ((gSaveBank * 0x10) + var_s1_7) & 0xFF, temp_a2);
            var_s1_7 += 1;
        } while (var_s1_7 < 0x10);
    }
}

u8 save_get(u32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u8 var_a3;

    var_a2 = 0;
    var_a3 = 0;
    if ((gSaveValid != 0) && (gSaveData != -1)) {
        switch (arg0) {
        case 0:
            return *(&gSaveUdders + (arg1 & 0xFFFF));
        case 10:
            return *(&gSaveLevelVisited + (arg1 & 0xFFFF));
        case 12:
            return gSaveAltUnlocked;
        case 1:
            return *(&gSaveLevelDone + (arg1 & 0xFFFF));
        case 2:
            return *(&gSaveMarbles + (arg1 & 0xFFFF));
        case 3:
            return *(&gSaveFlags + (arg1 & 0xFFFF));
        case 4:
            var_v1 = 0x38;
            var_v0 = 0x38 & 0xFFFF;
            do {
                var_v1 += 1;
                var_a2 += *(&gSaveFlags + var_v0);
                var_v0 = var_v1 & 0xFFFF;
            } while ((u32) (var_v1 & 0xFFFF) < 0x88U);
            return var_a2 & 0xFFFF;
        case 7:
            var_v1_2 = 0;
            var_v0_2 = 0 & 0xFFFF;
            do {
                var_v1_2 += 1;
                var_a2 += *(&gSaveMarbles + var_v0_2);
                var_v0_2 = var_v1_2 & 0xFFFF;
            } while ((u32) (var_v1_2 & 0xFFFF) < 0x16U);
            return var_a2 & 0xFFFF;
        case 8:
            return (u8) gSaveValue8;
        case 9:
            return (u8) gSaveValue9;
        case 5:
            var_v1_3 = 0;
            var_a0 = 0 & 0xFFFF;
            do {
                if (*(&gSaveLevelDone + var_a0) != 0) {
                    var_a3 += *((var_a0 * 4) + &gSaveTimes);
                }
                var_v1_3 += 1;
                var_a0 = var_v1_3 & 0xFFFF;
            } while ((u32) (var_v1_3 & 0xFFFF) < 0x16U);
            return var_a3;
        case 6:
            return (u8) *(&gSaveTimes + ((arg1 & 0xFFFF) * 4));
        case 11:
            return 1U;
        }
    } else {
    default:
        return 0U;
    }
}

void save_set(u32 arg0, s32 arg1, s8 arg2) {
    u16 temp_s0;

    if (!((gSaveValid == 0) & (arg0 != 0xB)) && (gSaveData != -1)) {
        switch (arg0) {
        case 1:
            *(&gSaveLevelDone + (arg1 & 0xFFFF)) = arg2;
            return;
        case 12:
            gSaveAltUnlocked = arg2 != 0;
            return;
        case 10:
            *(&gSaveLevelVisited + (arg1 & 0xFFFF)) = arg2;
            return;
        case 0:
            *(&gSaveUdders + (arg1 & 0xFFFF)) = arg2;
            return;
        case 2:
            *(&gSaveMarbles + (arg1 & 0xFFFF)) = arg2;
            return;
        case 3:
            *(&gSaveFlags + (arg1 & 0xFFFF)) = arg2;
            return;
        case 6:
            *(&gSaveTimes + ((arg1 & 0xFFFF) * 4)) = (s32) arg2;
            return;
        case 8:
            gSaveValue8 = (u16) arg2;
            return;
        case 9:
            gSaveValue9 = (u16) arg2;
            return;
        case 11:
            temp_s0 = (u16) gSaveData;
            if (arg2 == 0) {
                memset(&gSaveData, 0, 0x144);
            } else if (gSaveValid == 0) {
                memset(&gSaveData, 0, 0x144);
                gSaveValid = 1;
            }
            gSaveData = (s16) temp_s0;
            break;
        }
    } else {
    default:
    }
}

void save_disable(void) {
    gSaveData = -1;
}
