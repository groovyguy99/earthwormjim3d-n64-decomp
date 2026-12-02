#include "common.h"

#include "m2c_macros.h"
M2C_UNK enemy_ai_dispatch(void *, M2C_UNK, void *, void *); /* extern */
M2C_UNK enemy_death(void *);                      /* extern */
M2C_UNK obj_hit_flash(void *, f32, f32, void *, void *); /* extern */
M2C_UNK player_set_anim(void *, u8, u16);             /* extern */
M2C_UNK level_table_find(void *, void *);              /* extern */
M2C_UNK level_table_get(void *, void *);              /* extern */
M2C_UNK trigger_flag_update(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK trigger_dispatch_action(void *, s32, u16 *);          /* extern */
M2C_UNK func_8007289C(M2C_UNK *, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80072C8C(M2C_UNK *, u16, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, s32, s32); /* extern */
M2C_UNK func_8007E340(M2C_UNK32 *, f32, f32, f32, s32); /* extern */
M2C_UNK mtxf_rotate_axis(f32, void *, u8, M2C_UNK32 *, void *); /* extern */
M2C_UNK mtxf_mul(M2C_UNK32 *, M2C_UNK32 *, M2C_UNK32 *); /* extern */
M2C_UNK mtx_mul_vec3(f32 *, M2C_UNK32 *, f32 *, M2C_UNK32 *); /* extern */
M2C_UNK vec3_cross(f32 *, void *, f32 *);        /* extern */
M2C_UNK vec3_normalize(f32 *);                       /* extern */
M2C_UNK memset(M2C_UNK32 *, M2C_UNK, M2C_UNK); /* extern */
s32 levobj_find_ledge(void *arg0, void *arg1, u8 arg2, void *); /* static */
void levobj_calc_bounds(f32 *arg0, void *arg1, void *arg2, f32 arg3); /* static */
void levobj_get_level_entry(void *arg0, void *arg1, f32 *arg2, s32); /* static */
void trigger_fire(void *arg0, s16 arg1, s32 arg2, void *arg3); /* static */
extern M2C_UNK D_800A9F15;
extern void *D_800AF148;
extern void *D_800AF154;
extern s32 D_800D27B0;
extern M2C_UNK D_800D3720;
extern s32 D_800E0174;
extern M2C_UNK D_800E9BD0;

INCLUDE_ASM("asm/nonmatchings/game/80060830", levobj_update_all);

INCLUDE_ASM("asm/nonmatchings/game/80060830", levobj_find_ledge);

INCLUDE_ASM("asm/nonmatchings/game/80060830", levobj_calc_bounds);

INCLUDE_ASM("asm/nonmatchings/game/80060830", levobj_get_level_entry);

INCLUDE_ASM("asm/nonmatchings/game/80060830", trigger_fire);

INCLUDE_ASM("asm/nonmatchings/game/80060830", triggers_update);

INCLUDE_ASM("asm/nonmatchings/game/80060830", trigger_check_collide);

void trigger_fire_player(void) {
    trigger_fire(D_800AF154 + 0x174, 0, 1, D_800AF154);
}

s32 trigger_get_flag(s16 arg0) {
    if (arg0 < 0) {
        return 0;
    }
    return *(u8 *)(arg0 * 8 + *(u8 **)((u8 *)D_800AF154 + 0x178)) == 1;
}

INCLUDE_ASM("asm/nonmatchings/game/80060830", levobj_init_all);
