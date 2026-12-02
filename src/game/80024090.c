#include "common.h"

#include "m2c_macros.h"
M2C_UNK color_table_get(u8, u8 *);                    /* extern */
M2C_UNK objscript_load(s32, M2C_UNK);                /* extern */
M2C_UNK level_load_objects(M2C_UNK, M2C_UNK, s32, s32 *, s32, s32, s32); /* extern */
M2C_UNK level_table_load(s32, s32 *, void *);          /* extern */
M2C_UNK debug_printf(M2C_UNK *, void *, u16, s32); /* extern */
M2C_UNK heap_select(M2C_UNK);                     /* extern */
s32 heap_reserve_aligned(s32, s32, s32);                   /* extern */
M2C_UNK heap_clear();                            /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u32 D_800A6830;
extern M2C_UNK D_800BD2C0;
extern M2C_UNK D_800BD2C4;
extern M2C_UNK D_800BD2C8;
extern M2C_UNK D_800BD2CC;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD300;
extern M2C_UNK D_800BD304;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800BD310;
extern s32 D_800BDC84;
extern s32 D_800D4178;
extern M2C_UNK D_800D6208;
extern M2C_UNK D_800E0540;
extern s32 D_803B4FAC;
extern M2C_UNK D_B22090;
extern M2C_UNK D_CD2F0;
extern M2C_UNK D_E6C40;

INCLUDE_ASM("asm/nonmatchings/game/80024090", char_anim_load);

INCLUDE_ASM("asm/nonmatchings/game/80024090", char_anim_dma_load);

INCLUDE_ASM("asm/nonmatchings/game/80024090", char_anim_blend);

INCLUDE_ASM("asm/nonmatchings/game/80024090", char_anim_eval);

void char_anim_set_debug(void) {
    D_800D4178 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game/80024090", char_anim_display);
