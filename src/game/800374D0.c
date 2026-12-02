#include "common.h"

#include "m2c_macros.h"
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

INCLUDE_ASM("asm/nonmatchings/game/800374D0", rumble_init);

INCLUDE_ASM("asm/nonmatchings/game/800374D0", rumble_update);

INCLUDE_ASM("asm/nonmatchings/game/800374D0", rumble_start);

INCLUDE_ASM("asm/nonmatchings/game/800374D0", rumble_stop);

void rumble_is_enabled(void) {
    D_800C6180 = -1;
}

asm(".balign 16");
