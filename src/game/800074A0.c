#include "common.h"

#include "m2c_macros.h"

s32 dialog_can_advance();                                /* static */
M2C_UNK *dialog_set_text();
M2C_UNK func_800480EC(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8004C164(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, void *); /* extern */
M2C_UNK func_80053C70(M2C_UNK, void *);             /* extern */
M2C_UNK func_80063044(void *, s16, M2C_UNK, void *); /* extern */
M2C_UNK func_8007289C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8007333C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
s32 strlen(void *, s8, s32);                 /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK strcpy(M2C_UNK *, s32);              /* extern */
s32 dialog_handle_input(M2C_UNK *arg0);                   /* static */
void dialog_layout_line(s32 arg0, void *, void *);       /* static */
s32 dialog_advance_page();                                /* static */
M2C_UNK *dialog_load_text(s32 arg0, void *, s8);       /* static */
extern M2C_UNK D_6440B0;
extern M2C_UNK D_800A61C0;
extern u8 D_800A6800;
extern u8 D_800A6808;
extern u8 D_800A6810;
extern u8 D_800A6818;
extern void *D_800A6820;
extern u32 D_800A6824;
extern u8 D_800AF146;
extern void *D_800AF148;
extern void *D_800AF154;
extern M2C_UNK D_800C0060;
extern f32 D_800D2790;
extern s16 D_800D2794;
extern M2C_UNK D_800D2F10;
extern M2C_UNK D_800D2F20;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D40D8;
extern s32 D_800D40EC;
extern M2C_UNK D_800D6208;
extern u8 D_800D9C7C;
extern M2C_UNK D_800E0540;
extern M2C_UNK D_800E9A28;
extern M2C_UNK D_800E9BD0;

void hint_play_sfx(void) {
    if ((D_800A6824 == 0) || ((u32) (D_800A6824 + 0x32) < (u32) M2C_FIELD(D_800AF154, u32 *, 0x250))) {
        D_800A6824 = M2C_FIELD(D_800AF154, u32 *, 0x250);
        func_8007333C(&D_800D3720, 0xCE, 0x7F, 0x64, &D_800E9BD0, 0, 1);
    }
}

void dialog_request_close(void) {
    M2C_FIELD(D_800A6820, s8 *, 0x908) = 1;
}

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_show);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_show_text);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_show_timed);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_show_choice);

s32 dialog_is_choice(void) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        var_v1 = M2C_FIELD(D_800A6820, u8 *, 0xA) != 0;
    }
    return var_v1;
}

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_handle_input);

void *dialog_get_color(void) {
    if (M2C_FIELD(D_800A6820, u8 *, 0x894) != 0) {
        if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
            return &D_800A6818;
        }
        return &D_800A6810;
    }
    if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
        return &D_800A6808;
    }
    return &D_800A6800;
}

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_layout_line);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_wrap_text);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_reset);

s32 dialog_is_open(void) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        var_v1 = M2C_FIELD(D_800A6820, u8 *, 0xA) == 0;
    }
    return var_v1;
}

u8 dialog_get_result(void) {
    return M2C_FIELD(D_800A6820, u8 *, 7);
}

void dialog_close_if_done(void) {
    if (M2C_FIELD(D_800A6820, u8 *, 0xA) == 1) {
        M2C_FIELD(D_800A6820, s8 *, 6) = 0;
        M2C_FIELD(D_800A6820, u8 *, 0xA) = 0U;
    }
}

s32 dialog_can_advance(void) {
    s32 temp_a1;
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 0xA) == 1) {
        M2C_FIELD(D_800A6820, u8 *, 0xA) = 0U;
        M2C_FIELD(D_800A6820, s8 *, 0xB) = 1;
        temp_a1 = M2C_FIELD(D_800A6820, s32 *, 0x8F8);
        if (temp_a1 >= 0) {
            func_80063044(D_800AF154 + 0x174, (s16) temp_a1, 1, D_800AF154);
        }
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/game/800074A0", D_800C0060);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_draw);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_advance_page);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", dialog_load_text);

M2C_UNK *dialog_set_text(s32 arg0) {
    strcpy(&D_800D2F10, arg0);
    return &D_800D2F10;
}

asm(".balign 16");
