#include "common.h"

#include "m2c_macros.h"

f32 func_800516BC();

s32 func_80053C28();

s32 dialog_is_open();
void func_8004FDC8(f32 *arg0);                      /* static */
s32 func_80053BF8(f32 *arg0);                       /* static */
s32 func_80053C68();
void func_800554B0();
s32 func_80053C70();
s32 func_80053640();
s32 cutscene_allows_input();                                /* extern */
s32 timer_is_active(s16);                             /* extern */
M2C_UNK timer_set_seconds(M2C_UNK);                     /* extern */
void *model_table_lookup(u16);                           /* extern */
M2C_UNK model_load(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK anim_key_lerp(u16, u16);                    /* extern */
M2C_UNK anim_stream_update(void **, f32 *, u16);         /* extern */
M2C_UNK anim_stream_advance(void **);                     /* extern */
s32 obj_hit_handler(f32, void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK vec3_rotate_toward(M2C_UNK32, M2C_UNK32, M2C_UNK32, s32, s32, s32, f32 *, f32 *, s32); /* extern */
f32 collision_add(f32, f32, s32);                   /* extern */
f32 collision_test_sphere(f32, M2C_UNK32, f32 *, M2C_UNK);  /* extern */
s32 collision_move_sphere(f32 *, f32, f32 *, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 obj_physics_update(f32 *, M2C_UNK32 *);              /* extern */
s32 rumble_start(M2C_UNK, u16);                    /* extern */
M2C_UNK rumble_stop(M2C_UNK, u16, s32);           /* extern */
M2C_UNK trigger_check_camera(void **, f32 *);              /* extern */
M2C_UNK trigger_check_zone(void **, f32 *);              /* extern */
M2C_UNK func_80044744(f32 *, f32 *, void *);        /* extern */
M2C_UNK func_800463DC(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32); /* extern */
s16 func_800466A4(f32 *, void *);                   /* extern */
M2C_UNK func_80046DA4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_800480E4();                                /* extern */
M2C_UNK func_8005E7E8();                            /* extern */
M2C_UNK func_8005E84C(s32);                         /* extern */
M2C_UNK func_80062B00(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_800637F0();                            /* extern */
M2C_UNK func_800727C8(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, s32); /* extern */
s32 func_8007289C(u8 *, s32, M2C_UNK, s32, f32 *, s32); /* extern */
M2C_UNK func_8007333C(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_800747CC(u8 *, M2C_UNK, f32 *, M2C_UNK); /* extern */
void *func_800753C8(M2C_UNK, M2C_UNK, f32 *, f32, f32 *, s32); /* extern */
f32 sin_deg_table(f32);                             /* extern */
f32 cos_deg_table(f32);                             /* extern */
f32 rand_float();                                /* extern */
s32 rand_byte(u8);                              /* extern */
f32 rand_signed_float(f32);                             /* extern */
M2C_UNK vec3_normalize_sqrt(f32, f32, f32 *);             /* extern */
M2C_UNK level_start();                            /* extern */
M2C_UNK mtxf_mul_vec3_affine(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* extern */
s32 mtx_get_elem(f32 *, M2C_UNK);                  /* extern */
M2C_UNK mtx_set_elem(f32 *, M2C_UNK, s32);         /* extern */
M2C_UNK mtx_mul_vec3(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);         /* extern */
f32 vec3_normalize();
M2C_UNK snd_stop_sfx(s32, M2C_UNK);                /* extern */
f32 sqrtf(f32);                             /* extern */
M2C_UNK guMtxF2L(f32, f32, f32 *, f32 *, f32 *, f32 *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 rand();                                /* extern */
s32 func_8004D98C(f32 *arg0);                       /* static */
s32 func_8004DAB4(f32 *arg0, s16 arg1, s32);        /* static */
void func_8004DFF0(f32 *arg0);                      /* static */
void func_8004E774(f32 *arg0);                      /* static */
void func_80050348(f32 *arg0);                      /* static */
s32 func_80050650(f32 *arg0, f32 arg1, f32 arg2, f32 arg3); /* static */
void func_80050AB8(f32 *arg0, u8);                  /* static */
s32 func_80051338(f32 *arg0, M2C_UNK32 *arg1);      /* static */
s32 func_8005148C(f32 *arg0, f32 *arg1);            /* static */
s32 func_800515B4(f32 *arg0, f32 *);                /* static */
s32 func_8005172C(M2C_UNK *arg0, f32 arg1, f32 arg2, void *arg3); /* static */
s32 func_80051BE0(f32 arg0, f32 *arg1);             /* static */
void func_800545A8(f32 *arg0, f32 *arg1, s32 arg2); /* static */
s32 func_80054D30(void **arg0, f32 *arg2, f32 *);   /* static */
void func_80054E28(f32 *arg0);                      /* static */
void func_800553A8(f32 *arg0);                      /* static */
void func_80055544(f32 *arg0);                      /* static */
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;
extern s8 D_800A8590;
extern u16 D_800A87B0;
extern u8 D_800A87B2;
extern f32 D_800A87B4;
extern u16 D_800A87B8;
extern s32 D_800A87BC;
extern u8 D_800A87C0;
extern s32 D_800A87C4;
extern s32 D_800A87C8;
extern u16 D_800A87CC;
extern u8 D_800A87CE;
extern u8 D_800A87D0;
extern u8 D_800AF147;
extern f32 *D_800AF148;
extern void *D_800AF154;
extern f32 D_800AF164;
extern M2C_UNK D_800AF1C0;
extern M2C_UNK D_800BCD40;
extern M2C_UNK D_800BCDF0;
extern M2C_UNK D_800BCDF1;
extern M2C_UNK D_800BCDF2;
extern M2C_UNK D_800BCDF4;
extern M2C_UNK D_800BCDF6;
extern M2C_UNK D_800BCDF8;
extern M2C_UNK D_800BCE04;
extern u8 D_800BCEC9;
extern u8 D_800BCEF9;
extern u8 D_800BCFD1;
extern u8 D_800BD0F1;
extern M2C_UNK D_800C22D8;
extern M2C_UNK D_800C23E8;
extern f32 D_800C62D0;
extern u16 D_800C62D4;
extern f32 D_800C62D8;
extern f32 D_800C62DC;
extern f32 D_800C62E0;
extern M2C_UNK D_800C62E4;
extern f32 D_800C62E8;
extern f32 D_800C62EC;
extern f32 D_800C62F0;
extern f32 D_800C62F4;
extern f32 D_800C62F8;
extern u8 D_800D3720;
extern s32 D_800D3908;
extern s32 D_800D390C;
extern u8 D_800D3BE5;
extern u8 D_800D3BE6;
extern s32 D_800D3C2C;
extern s32 D_800D3C30;
extern s32 D_800D3C34;
extern u8 D_800D3C38;
extern f32 D_800D40E0;
extern f32 D_800D40E4;
extern s32 D_800D40E8;
extern s32 D_800D40EC;
extern u8 D_800D9C7C;
extern u8 D_800E022C;
extern u8 D_800E022E;
extern u8 D_800E022F;
extern u8 D_800E0230;
extern u16 D_800E03E0;
extern s8 D_800E03E2;
extern s32 D_800E03E4;
extern s16 D_800E03E8;
extern s16 D_800E03FC;
extern s8 D_800E03FE;
extern s32 D_800E0534;
extern M2C_UNK D_800E0540;
extern M2C_UNK D_800E7482;
extern M2C_UNK D_800E7484;
extern f32 D_800E9764;
extern s32 D_800E9774;
extern M2C_UNK D_800E9BD0;
extern f32 D_800E9C00;
extern f32 D_800E9C04;
extern f32 D_800E9C08;
extern M2C_UNK *D_800E9C18;
extern f32 D_800E9C38;
extern s32 D_800E9CAC;
extern M2C_UNK D_800E9CC4;
extern s32 D_800E9D3C;
extern s16 D_800E9D4C;
extern u8 D_800E9D4E;
extern u16 D_800E9D98;
extern s32 D_800E9D9C;
extern M2C_UNK D_800E9DA4;
extern u16 D_800E9DA6;
extern u16 D_800E9DA8;
extern u16 D_800E9DAA;
extern s32 D_800E9E4C;

void func_8004C8D0(void) {
    if ((M2C_FIELD(D_800AF148, u8 *, 0x2A3) != 0) || (dialog_is_open() & 0xFF) || (M2C_FIELD(D_800AF148, u8 *, 0xC0) != 0) || (M2C_FIELD(D_800AF148, u16 *, 0xC8) != 3) || (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x18)) {
        M2C_FIELD(D_800AF148, u16 *, 0x2A6) = 0U;
        return;
    }
    if (M2C_FIELD(D_800AF154, u8 *, 0x258) != 0) {
        M2C_FIELD(D_800AF148, u16 *, 0x2A6) = (u16) (M2C_FIELD(D_800AF148, u16 *, 0x2A6) + 1);
    }
}

s32 func_8004C968(void) {
    if (D_800AF154 != NULL) {
        return -(M2C_FIELD(D_800AF154, u16 *, 0x168) == 7) & 5;
    }
    return 0;
}

void func_8004C994(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (D_800AF154 != NULL) {
        var_v1 = -(M2C_FIELD(D_800AF154, u16 *, 0x168) == 7) & 5;
    }
    M2C_FIELD(arg0, s32 *, 0x27C) = var_v1;
    if (var_v1 == 5) {
        M2C_FIELD(arg0, s32 *, 0x17C) = 6;
    }
    M2C_FIELD(D_800AF148, s32 *, 0x354) = 0;
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004C9DC);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004CB60);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004CE40);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004D0D8);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004D27C);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004D3AC);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004D98C);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004DAB4);

s32 func_8004DB54(void *arg0, s16 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x314) + arg1;
    M2C_FIELD(arg0, s32 *, 0x314) = temp_v0;
    if (temp_v0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x314) = 0;
    }
    return 1;
}

s32 func_8004DB78(void *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg1 & 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0xFC) = temp_a1;
    if (temp_a1 >= 0x65) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 0x64;
    }
    if (M2C_FIELD(arg0, s32 *, 0xFC) < 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004DBA4);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004DDD8);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004DF64);

s32 func_8004DFAC(f32 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0xC) {
        func_80053C70(3U, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004DFF0);

void func_8004E080(void *arg0) {
    u16 temp_a1;
    u8 temp_v0;
    u8 var_v1;

    temp_a1 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x27C) * 0x18) + arg0), u16 *, 0x10A);
    if ((((temp_a1 == 0xC) | (temp_a1 == 0xF)) != 0) || (((temp_a1 == 0xB) | (temp_a1 == 0)) != 0) || (((temp_a1 == 0xA) | (temp_a1 == 0xE)) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x498) = 1U;
    } else {
        M2C_FIELD(arg0, u8 *, 0x498) = 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0x490);
        if (((temp_v0 == 2) | (temp_v0 == 4)) != 0) {
            var_v1 = 4;
            if (M2C_FIELD(arg0, u8 *, 0x498) != 0) {
                var_v1 = 2;
            }
            M2C_FIELD(arg0, u8 *, 0x490) = var_v1;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004E140);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004E394);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004E598);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004E774);

void func_8004E974(f32 *arg0) {
    s32 temp_v1;

    if (((M2C_FIELD(arg0, u16 *, 0xC8) != 6) || ((u16) M2C_FIELD(arg0, u16 *, 0xCA) < 0x14U)) && ((temp_v1 = M2C_FIELD(arg0, s32 *, 0x2F0), (((u32) (temp_v1 - 1) < 2U) != 0)) || ((temp_v1 == 0xE) && (M2C_FIELD(arg0, f32 *, 0x2D8) < 0.0f))) && (M2C_FIELD(arg0, u8 *, 0x33C) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x33C) = 1U;
        M2C_FIELD(arg0, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7);
        M2C_FIELD(arg0, f32 *, 0x338) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0x2D8) = 0.375f;
        func_80053C70(0x1DU, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0x14;
        func_80053C28(0, arg0);
        func_8007289C(&D_800D3720, 0x6B, 0x7F, 0x64, arg0, 1);
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
    }
}

void func_8004EA70(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x2D8) = 0.375f;
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004EA84);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004EBC4);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004EFBC);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004F0B8);

void func_8004F248(f32 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2A8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2B0) = arg2;
    vec3_normalize((u8 *)arg0 + 0x2A8);
    func_8004E394(arg0);
    M2C_FIELD(arg0, f32 *, 0x2C0) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x2C8) = 2.0f;
    func_8004F0B8(arg0);
    M2C_FIELD(arg0, s16 *, 0xCA) = 0x11;
}

void func_8004F2A0(f32 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2A8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2B0) = arg2;
    vec3_normalize((u8 *)arg0 + 0x2A8);
    func_8004E394(arg0);
    M2C_FIELD(arg0, s16 *, 0xCA) = 0x11;
    func_8004F0B8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004F2E8);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004F5E0);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004F71C);

void func_8004F884(f32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x318) = 0x28;
    if (M2C_FIELD(arg0, u16 *, 0xCA) == (*((u8 *)&D_800BCDF1 + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
        func_80053C70(3U, arg0);
        func_80053C28(4, arg0);
    }
}

void func_8004F8F8(f32 *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xCA) == 5) && (D_800D40E8 & 0x4000)) {
        M2C_FIELD(arg0, u16 *, 0xCA) = 4U;
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0xCA) == (*(u8 *)((u8 *)&D_800BCDF1 + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
        func_80053C70(0xBU, arg0);
        func_80053C28(0, arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/game/8004C8D0", D_800C22D8);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004F984);

void func_8004FDC8(f32 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x19) {
        func_80053C70(6U, arg0);
        M2C_FIELD(arg0, s16 *, 0x2F6) = 0xE;
        func_80053C28(6, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 2;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.6f;
    }
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004FE30);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8004FEA8);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80050058);

void func_800502A0(f32 *arg0) {
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xCA);
    if (temp_v1 == (*(u8 *)((u8 *)&D_800BCDF1 + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
        func_80053C70(3U, arg0);
        func_80053C28(4, arg0);
        M2C_FIELD(arg0, f32 *, 0x2D4) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
        M2C_FIELD(arg0, f32 *, 0x2DC) = 0.0f;
        return;
    }
    if (temp_v1 >= 0xAU) {
        M2C_FIELD(arg0, f32 *, 0x2D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2D4) * 0.0f);
        M2C_FIELD(arg0, f32 *, 0x2DC) = (f32) (M2C_FIELD(arg0, f32 *, 0x2DC) * 0.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80050348);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80050454);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80050650);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_800507B4);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8005089C);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80050AB8);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80050CCC);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80050F50);

INCLUDE_RODATA("asm/nonmatchings/game/8004C8D0", D_800C23E8);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_800511C8);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80051338);

s32 func_80051414(f32 *arg0, s32 arg1) {
    ((s32 *)arg0)[0x2F8 / 4] = arg1;
    func_80053C28(0, arg0);
    arg0[0x2C0 / 4] = 0.0f;
    ((s32 *)arg0)[0x2F0 / 4] = 0xB;
    ((s8 *)arg0)[0x2D0] = 0;
    arg0[0x2CC / 4] = 1.0f;
    if (arg0[0x2D8 / 4] > arg0[0x2C0 / 4]) {
        arg0[0x2D8 / 4] = arg0[0x2C0 / 4];
    }
    arg0[0x424 / 4] = arg0[0x2D4 / 4];
    arg0[0x42C / 4] = arg0[0x2DC / 4];
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8005148C);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_800515B4);

f32 func_800516BC(u8 *arg0) {
    return __builtin_fabsf(*(f32 *)(arg0 + 0x2D4)) + __builtin_fabsf(*(f32 *)(arg0 + 0x2DC));
}

s32 func_800516D4(f32 *arg0) {
    func_80053C70(0U, arg0);
    func_80051BE0(0.0f, arg0);
    M2C_FIELD(arg0, f32 *, 0x2C4) = 0.0f;
    return func_80053C28(0, arg0) & 0xFF;
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_8005172C);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80051BE0);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_800521E0);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80052568);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80052778);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80052938);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80053640);

s32 func_80053B9C(f32 *arg0) {
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xCA) + 1;
    M2C_FIELD(arg0, u16 *, 0xCA) = temp_v1;
    if ((u32) (temp_v1 & 0xFFFF) >= *((u8 *)&D_800BCDF1 + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18))) {
        M2C_FIELD(arg0, u16 *, 0xCA) = 0U;
    }
    return func_80053C68(arg0, arg0) & 0xFF;
}

s32 func_80053BF8(f32 *arg0) {
    func_80053640();
    return func_80053C68(arg0) & 0xFF;
}

s32 func_80053C28(s32 arg0, u8 *arg1) {
    s32 r;
    if ((u16)arg0 < ((u8 *)&D_800BCDF1)[*(u16 *)(arg1 + 0xC8) * 0x18]) {
        r = 1;
        *(s16 *)(arg1 + 0xCA) = arg0;
    } else {
        r = 0;
    }
    return r;
}

s32 func_80053C68(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80053C70);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80053D0C);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_800545A8);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80054D30);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80054E28);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_800553A8);

void func_800554B0(f32 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x27C) == 3) {
        func_800747CC(&D_800D3720, 0x19B, arg0, 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_800554E8);

INCLUDE_ASM("asm/nonmatchings/game/8004C8D0", func_80055544);
