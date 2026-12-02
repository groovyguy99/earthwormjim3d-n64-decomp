#include "common.h"

M2C_UNK bitwriter_put(s16 **, u8, M2C_UNK);         /* extern */
u16 bitwriter_init(s16 **, M2C_UNK);                 /* extern */
s32 osMotorInit(M2C_UNK *, s32, s16 *);           /* extern */
M2C_UNK __osMotorAccess(M2C_UNK *, s32, s16 *);       /* extern */
M2C_UNK memset(s16 *, M2C_UNK, M2C_UNK);     /* extern */
extern s16 D_800C6180;
extern u8 D_800C6181;
extern u8 D_800C6182;
extern M2C_UNK D_800C6184;
extern u16 D_800C61DC;
extern u16 D_800C61DE;
extern M2C_UNK D_800C61E0;
extern M2C_UNK D_800C61F6;
extern M2C_UNK D_800C620C;
extern M2C_UNK D_800C6222;
extern M2C_UNK D_800C62AA;
extern u8 D_800C62C0;
extern M2C_UNK D_800D40F4;

void rumble_init(s16 arg0) {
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

    memset(&D_800C6180, 0, 0x144);
    D_800C6180 = arg0;
    var_s0 = &sp20;
    memset(var_s0, 1, 0x80);
    var_s1 = 0;
loop_1:
    var_s1 += 1;
    if (osMotorInit(&D_800D40F4, ((D_800C6181 * 0x10) + var_s1) & 0xFF, var_s0) == 0) {
        var_s0 += 8;
        if (var_s1 >= 0x10) {
            sp10 = &sp20;
            sp14 = 0x400;
            sp18 = 0;
            sp16 = 0;
            if (bitwriter_init(&sp10, 1) != 0) {
                D_800C61DE = bitwriter_init(&sp10, 8);
                var_s1_2 = 0;
                var_s0_2 = &D_800C61DE - 0x5A;
                D_800C61DC = bitwriter_init(&sp10, 4);
                do {
                    *var_s0_2 = bitwriter_init(&sp10, 0x14);
                    var_s1_2 += 1;
                    var_s0_2 += 4;
                } while (var_s1_2 < 0x16);
                var_s1_3 = 0;
                do {
                    *(&D_800C61F6 + var_s1_3) = bitwriter_init(&sp10, 4);
                    var_s1_3 += 1;
                } while (var_s1_3 < 0x16);
                var_s1_4 = 0;
                do {
                    *(&D_800C62AA + var_s1_4) = bitwriter_init(&sp10, 1);
                    var_s1_4 += 1;
                } while (var_s1_4 < 0x16);
                var_s1_5 = 0;
                do {
                    *(&D_800C620C + var_s1_5) = bitwriter_init(&sp10, 4);
                    var_s1_5 += 1;
                } while (var_s1_5 < 0x16);
                var_s1_6 = 0;
                do {
                    *(&D_800C61E0 + var_s1_6) = bitwriter_init(&sp10, 7);
                    var_s1_6 += 1;
                } while (var_s1_6 < 0x16);
                var_s1_7 = 0;
                do {
                    *(&D_800C6222 + var_s1_7) = bitwriter_init(&sp10, 1) != 0;
                    var_s1_7 += 1;
                } while (var_s1_7 < 0x88);
                M2C_FIELD(&D_800C62C0, u8 *, 0) = bitwriter_init(&sp10, 1) != 0;
                if (sp18 != bitwriter_init(&sp10, 0x10)) {
                    memset((s16 *) (&D_800C62C0 - 0x140), 0, 0x144);
                    M2C_FIELD(&D_800C62C0, s16 *, -0x140) = arg0;
                    return;
                }
                D_800C6182 = 1;
            }
        } else {
            goto loop_1;
        }
    }
}

void rumble_update(void) {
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

    if (D_800C6180 != -1) {
        memset(&sp20, 0, 0x80);
        var_s1 = 0;
        var_s2 = &D_800C6180 + 4;
        sp10 = &sp20;
        sp14 = 0x400;
        sp18 = 0;
        sp16 = 0;
        bitwriter_put(&sp10, D_800C6182, 1);
        bitwriter_put(&sp10, (u8) D_800C61DE, 8);
        bitwriter_put(&sp10, (u8) D_800C61DC, 4);
        do {
            temp_a1 = *var_s2;
            var_s2 += 4;
            var_s1 += 1;
            bitwriter_put(&sp10, (u8) temp_a1, 0x14);
        } while (var_s1 < 0x16);
        var_s1_2 = 0;
        do {
            temp_a1_2 = *(&D_800C61F6 + var_s1_2);
            var_s1_2 += 1;
            bitwriter_put(&sp10, temp_a1_2, 4);
        } while (var_s1_2 < 0x16);
        var_s1_3 = 0;
        do {
            temp_a1_3 = *(&D_800C62AA + var_s1_3);
            var_s1_3 += 1;
            bitwriter_put(&sp10, temp_a1_3, 1);
        } while (var_s1_3 < 0x16);
        var_s1_4 = 0;
        do {
            temp_a1_4 = *(&D_800C620C + var_s1_4);
            var_s1_4 += 1;
            bitwriter_put(&sp10, temp_a1_4, 4);
        } while (var_s1_4 < 0x16);
        var_s1_5 = 0;
        do {
            temp_a1_5 = *(&D_800C61E0 + var_s1_5);
            var_s1_5 += 1;
            bitwriter_put(&sp10, temp_a1_5, 7);
        } while (var_s1_5 < 0x16);
        var_s1_6 = 0;
        do {
            temp_a1_6 = *(&D_800C6222 + var_s1_6);
            var_s1_6 += 1;
            bitwriter_put(&sp10, temp_a1_6, 1);
        } while (var_s1_6 < 0x88);
        var_s1_7 = 0;
        var_s0 = &sp20;
        bitwriter_put(&sp10, D_800C62C0 != 0, 1);
        bitwriter_put(&sp10, (u8) sp18, 0x10);
        do {
            temp_a2 = var_s0;
            var_s0 += 8;
            __osMotorAccess(&D_800D40F4, ((D_800C6181 * 0x10) + var_s1_7) & 0xFF, temp_a2);
            var_s1_7 += 1;
        } while (var_s1_7 < 0x10);
    }
}

u8 rumble_start(u32 arg0, s32 arg1) {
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
    if ((D_800C6182 != 0) && (D_800C6180 != -1)) {
        switch (arg0) {
        case 0:
            return *(&D_800C61F6 + (arg1 & 0xFFFF));
        case 10:
            return *(&D_800C62AA + (arg1 & 0xFFFF));
        case 12:
            return D_800C62C0;
        case 1:
            return *(&D_800C620C + (arg1 & 0xFFFF));
        case 2:
            return *(&D_800C61E0 + (arg1 & 0xFFFF));
        case 3:
            return *(&D_800C6222 + (arg1 & 0xFFFF));
        case 4:
            var_v1 = 0x38;
            var_v0 = 0x38 & 0xFFFF;
            do {
                var_v1 += 1;
                var_a2 += *(&D_800C6222 + var_v0);
                var_v0 = var_v1 & 0xFFFF;
            } while ((u32) (var_v1 & 0xFFFF) < 0x88U);
            return var_a2 & 0xFFFF;
        case 7:
            var_v1_2 = 0;
            var_v0_2 = 0 & 0xFFFF;
            do {
                var_v1_2 += 1;
                var_a2 += *(&D_800C61E0 + var_v0_2);
                var_v0_2 = var_v1_2 & 0xFFFF;
            } while ((u32) (var_v1_2 & 0xFFFF) < 0x16U);
            return var_a2 & 0xFFFF;
        case 8:
            return (u8) D_800C61DC;
        case 9:
            return (u8) D_800C61DE;
        case 5:
            var_v1_3 = 0;
            var_a0 = 0 & 0xFFFF;
            do {
                if (*(&D_800C620C + var_a0) != 0) {
                    var_a3 += *((var_a0 * 4) + &D_800C6184);
                }
                var_v1_3 += 1;
                var_a0 = var_v1_3 & 0xFFFF;
            } while ((u32) (var_v1_3 & 0xFFFF) < 0x16U);
            return var_a3;
        case 6:
            return (u8) *(&D_800C6184 + ((arg1 & 0xFFFF) * 4));
        case 11:
            return 1U;
        }
    } else {
    default:
        return 0U;
    }
}

void rumble_stop(u32 arg0, s32 arg1, s8 arg2) {
    u16 temp_s0;

    if (!((D_800C6182 == 0) & (arg0 != 0xB)) && (D_800C6180 != -1)) {
        switch (arg0) {
        case 1:
            *(&D_800C620C + (arg1 & 0xFFFF)) = arg2;
            return;
        case 12:
            D_800C62C0 = arg2 != 0;
            return;
        case 10:
            *(&D_800C62AA + (arg1 & 0xFFFF)) = arg2;
            return;
        case 0:
            *(&D_800C61F6 + (arg1 & 0xFFFF)) = arg2;
            return;
        case 2:
            *(&D_800C61E0 + (arg1 & 0xFFFF)) = arg2;
            return;
        case 3:
            *(&D_800C6222 + (arg1 & 0xFFFF)) = arg2;
            return;
        case 6:
            *(&D_800C6184 + ((arg1 & 0xFFFF) * 4)) = (s32) arg2;
            return;
        case 8:
            D_800C61DC = (u16) arg2;
            return;
        case 9:
            D_800C61DE = (u16) arg2;
            return;
        case 11:
            temp_s0 = (u16) D_800C6180;
            if (arg2 == 0) {
                memset(&D_800C6180, 0, 0x144);
            } else if (D_800C6182 == 0) {
                memset(&D_800C6180, 0, 0x144);
                D_800C6182 = 1;
            }
            D_800C6180 = (s16) temp_s0;
            break;
        }
    } else {
    default:
    }
}

void rumble_is_enabled(void) {
    D_800C6180 = -1;
}
