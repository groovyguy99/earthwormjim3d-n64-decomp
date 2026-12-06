#include "common.h"

#include "m2c_macros.h"
M2C_UNK bitwriter_put(s16 **, u8, M2C_UNK);         /* extern */
u16 bitwriter_init(s16 **, M2C_UNK);                 /* extern */
s32 osEepromRead(M2C_UNK *, s32, s16 *);           /* extern */
M2C_UNK osEepromWrite(M2C_UNK *, s32, s16 *);       /* extern */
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

INCLUDE_ASM("asm/nonmatchings/game/800374D0", rumble_init);

INCLUDE_ASM("asm/nonmatchings/game/800374D0", rumble_update);

INCLUDE_ASM("asm/nonmatchings/game/800374D0", rumble_start);

void rumble_stop(s32 key, u16 i, s32 v) {
    s16 keep;
    s16 *p;

    if (D_800C6182 == 0 && key != 11) {
        return;
    }
    if (D_800C6180 == -1) {
        return;
    }
    switch (key) {
    case 1:
        ((u8 *)&D_800C620C)[i] = v;
        break;
    case 12:
        D_800C62C0 = v != 0;
        break;
    case 10:
        ((u8 *)&D_800C62AA)[i] = v;
        break;
    case 0:
        ((u8 *)&D_800C61F6)[i] = v;
        break;
    case 2:
        ((u8 *)&D_800C61E0)[i] = v;
        break;
    case 3:
        ((u8 *)&D_800C6222)[i] = v;
        break;
    case 6:
        ((s32 *)&D_800C6184)[i] = v;
        break;
    case 8:
        D_800C61DC = v;
        break;
    case 9:
        D_800C61DE = v;
        break;
    case 11:
        p = &D_800C6180;
        keep = *p;
        if (v == 0) {
            memset(p, 0, 0x144);
        } else if (D_800C6182 == 0) {
            memset(p, 0, 0x144);
            D_800C6182 = 1;
        }
        D_800C6180 = keep;
        break;
    }
}

void rumble_is_enabled(void) {
    D_800C6180 = -1;
}

asm(".balign 16");
