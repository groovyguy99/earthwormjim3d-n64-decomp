#include "common.h"

u8 rumble_start(M2C_UNK, s32);                     /* extern */
M2C_UNK rumble_stop(M2C_UNK, s32, u8);            /* extern */
M2C_UNK func_8007333C(M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK D_800A5FE0;
extern s16 D_800D2794;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800E9BD0;

void npc_list_update(s32 arg0) {
    s32 var_a1;

    var_a1 = -1;
    switch (arg0) {
    case 11:
        var_a1 = 0xA7;
        break;
    case 12:
        var_a1 = 0xA8;
        break;
    case 13:
        var_a1 = 0xA4;
        break;
    case 14:
        var_a1 = 0xAB;
        break;
    case 3:
        var_a1 = 0xAC;
        break;
    case 18:
        var_a1 = 0xA9;
        break;
    case 6:
        var_a1 = 0xA6;
        break;
    case 2:
        var_a1 = 0xA2;
        break;
    case 17:
        var_a1 = 0xAA;
        break;
    }
    if (var_a1 > 0) {
        func_8007333C(&D_800D3720, var_a1, 0x7F, 0x64, &D_800E9BD0, 0, 1);
    }
}

s32 rumble_pattern_calc(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    switch (temp_a0) {
    case 0:
        return 0;
    case 1:
        return 0x3C;
    case 2:
        return 0x65;
    case 3:
        return 0x83;
    case 4:
        return 0xBB;
    case 5:
        return 0xEF;
    case 6:
        return 0x125;
    case 7:
        return 0x169;
    case 8:
        return 0x1AB;
    case 9:
        return 0x1E3;
    case 10:
        return 0x257;
    case 11:
        return 0x2BD;
    case 12:
        return 0x368;
    case 13:
        return 0x3B6;
    case 14:
        return 0x3E8;
    default:
        return 0x7D0;
    }
}

s32 rumble_queue_push(u8 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 >= 0x3CU) {
        var_v0 = 1;
        if (arg0 >= 0x65U) {
            var_v0 = 2;
            if (arg0 >= 0x83U) {
                var_v0 = 3;
                if (arg0 >= 0xBBU) {
                    var_v0 = 4;
                    if (arg0 >= 0xEFU) {
                        var_v0 = 5;
                        if (arg0 >= 0x125U) {
                            var_v0 = 6;
                            if (arg0 >= 0x169U) {
                                var_v0 = 7;
                                if (arg0 >= 0x1ABU) {
                                    var_v0 = 8;
                                    if (arg0 >= 0x1E3U) {
                                        var_v0 = 9;
                                        if (arg0 >= 0x257U) {
                                            var_v0 = 0xA;
                                            if (arg0 >= 0x2BDU) {
                                                var_v0 = 0xB;
                                                if (arg0 >= 0x33BU) {
                                                    if (arg0 < 0x3B6U) {
                                                        return 0xC;
                                                    }
                                                    var_v0 = 0xD;
                                                    if (arg0 >= 0x3E8U) {
                                                        var_v0 = 0xE;
                                                    }
                                                    /* Duplicate return node #16. Try simplifying control flow for better match */
                                                    return var_v0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

s32 rumble_play(void) {
    return *((D_800D2794 * 4) + ((((rumble_queue_push(rumble_start(7, 0)) & 0xFF) + 0x1A) * 0x18) + &D_800A5FE0));
}

s32 rumble_play_pattern(s32 arg0) {
    s32 temp_s0;

    temp_s0 = rumble_pattern_calc(arg0 & 0xFF);
    return (temp_s0 - rumble_start(7, 0)) & 0xFFFF;
}

s32 rumble_play_short(void) {
    s32 temp_s0;
    u8 temp_v0;

    temp_v0 = rumble_start(7, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_s0 = rumble_queue_push(temp_v0);
    return ((temp_s0 ^ rumble_queue_push(temp_v0 - 1)) & 0xFF) != 0;
}

void rumble_stop_all(void *arg0) {
    s32 temp_a1;
    s32 var_s0;
    u8 temp_a2;

    if (arg0 != NULL) {
        var_s0 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x178) != 0) {
            do {
                temp_a1 = var_s0 & 0xFFFF;
                temp_a2 = *((var_s0 * 8) + M2C_FIELD(arg0, s32 *, 0x178));
                var_s0 += 1;
                rumble_stop(3, temp_a1, temp_a2);
            } while (var_s0 < 0x88);
        }
    }
}

void rumble_start_level(void *arg0) {
    s32 temp_a0;
    s32 var_s0;
    u8 temp_v0;

    if (arg0 != NULL) {
        var_s0 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x178) != 0) {
            do {
                temp_v0 = rumble_start(3, var_s0 & 0xFFFF);
                temp_a0 = var_s0 * 8;
                var_s0 += 1;
                *(temp_a0 + M2C_FIELD(arg0, s32 *, 0x178)) = temp_v0;
            } while (var_s0 < 0x88);
        }
    }
}

void rumble_stub_a(void *arg0, s32 arg1) {
    s32 temp_a1;
    u16 temp_v0;
    u8 *temp_a0;

    temp_a1 = arg1 & 0xFF;
    if (temp_a1 != 0) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 6);
        temp_a0 = M2C_FIELD(arg0, s32 *, 0) + (temp_v0 >> 3);
        *temp_a0 |= temp_a1 << (temp_v0 & 7);
    }
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) + 1);
}

s32 rumble_stub_b(void *arg0) {
    u16 temp_a1;
    u16 temp_v0;

    temp_a1 = M2C_FIELD(arg0, u16 *, 6);
    temp_v0 = temp_a1 + 1;
    M2C_FIELD(arg0, u16 *, 6) = temp_v0;
    return (*(M2C_FIELD(arg0, s32 *, 0) + ((s32) ((temp_v0 & 0xFFFF) - 1) >> 3)) & (1 << (temp_a1 & 7))) != 0;
}

s32 bitwriter_put(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_t0;
    s32 var_a2;
    s32 var_v0;
    u16 temp_v1;
    u32 temp_a0;
    u32 var_a1;
    u8 *temp_a0_2;

    var_a1 = arg1;
    var_a2 = arg2;
    temp_a0 = var_a2 & 0xFFFF;
    var_v0 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 4) >= (M2C_FIELD(arg0, u16 *, 6) + temp_a0)) {
        if (temp_a0 < 0x10U) {
            M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) + (var_a1 & (0xFFFF >> (0x10 - temp_a0))));
        } else {
            M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) + var_a1);
        }
loop_7:
        var_v0 = var_a2 & 0xFFFF;
        temp_t0 = var_a1 & 1;
        if (var_v0 != 0) {
            if (temp_t0 != 0) {
                temp_v1 = M2C_FIELD(arg0, u16 *, 6);
                temp_a0_2 = M2C_FIELD(arg0, s32 *, 0) + (temp_v1 >> 3);
                *temp_a0_2 |= temp_t0 << (temp_v1 & 7);
            }
            M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) + 1);
            var_a1 = var_a1 >> 1;
            var_a2 -= 1;
            goto loop_7;
        }
    }
    return var_v0;
}

s32 bitwriter_init(void *arg0, s32 arg1) {
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_v0;
    u16 temp_v0;
    u16 temp_v1;

    var_a1 = arg1;
    var_a3 = 0;
    var_a2 = 0;
    if (var_a1 & 0xFFFF) {
        do {
            temp_v0 = M2C_FIELD(arg0, u16 *, 6);
            temp_v1 = temp_v0 + 1;
            M2C_FIELD(arg0, u16 *, 6) = temp_v1;
            var_v0 = 1;
            if (!(*(M2C_FIELD(arg0, s32 *, 0) + ((s32) ((temp_v1 & 0xFFFF) - 1) >> 3)) & (1 << (temp_v0 & 7)))) {
                var_v0 = 0;
            }
            var_a3 |= var_v0 << var_a2;
            var_a1 -= 1;
            var_a2 += 1;
        } while (var_a1 & 0xFFFF);
    }
    M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) + var_a3);
    return var_a3;
}
