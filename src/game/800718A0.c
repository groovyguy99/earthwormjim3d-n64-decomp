#include "common.h"

#include "m2c_macros.h"

void func_80074D4C(s32 arg0);                       /* static */

void func_80073F5C();
M2C_UNK func_8005E7E8();                            /* extern */
M2C_UNK func_8005E820();                            /* extern */
M2C_UNK func_8005E84C(s32);                         /* extern */
s32 func_80082CB8(M2C_UNK);                         /* extern */
s32 func_80082D78();                                /* extern */
M2C_UNK vec3_normalize(f32 *);                       /* extern */
M2C_UNK snd_set_master_volume(M2C_UNK, s32);                /* extern */
s32 snd_play_sfx(s32, s32, s32, u8, s32);          /* extern */
M2C_UNK snd_stop_channel(M2C_UNK, s32);                /* extern */
M2C_UNK snd_stop_sfx(s32, M2C_UNK);                /* extern */
s32 snd_is_playing(s32);                             /* extern */
M2C_UNK snd_set_volume(s32, s32);                    /* extern */
M2C_UNK snd_set_pan(s32, s32);                    /* extern */
M2C_UNK snd_set_pitch(s32, f32);                    /* extern */
M2C_UNK snd_set_channel_param(s32, u16);                    /* extern */
s32 snd_cmd_fx(s32);                             /* extern */
f64 log10(f64);                             /* extern */
f64 sqrt(f64, f32);                        /* extern */
s32 func_8007289C(M2C_UNK *arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4, u32 arg5); /* static */
s32 func_80072C8C(M2C_UNK *arg0, s32 arg1, s32 arg3, s32 arg4, f32 *arg5, f32 *arg6, f32 *arg7, u32); /* static */
void func_800747CC(M2C_UNK *arg0, s32 arg1, f32 *arg2, u32 arg3); /* static */
extern M2C_UNK D_800A9F00;
extern M2C_UNK D_800A9F04;
extern M2C_UNK D_800A9F08;
extern M2C_UNK D_800A9F0A;
extern M2C_UNK D_800A9F10;
extern M2C_UNK D_800A9F14;
extern M2C_UNK D_800A9F15;
extern s32 D_800ACB50;
extern M2C_UNK D_800ADBD8;
extern void *D_800AF148;
extern void *D_800AF154;
extern M2C_UNK D_800BD31C;
extern s32 D_800C63A0;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D3728;
extern M2C_UNK D_800D372C;
extern M2C_UNK D_800D3738;
extern s32 D_800D373C;
extern M2C_UNK D_800D3744;
extern M2C_UNK D_800D374C;
extern f32 D_800E9BD0;
extern f32 D_800E9C10;
extern f32 D_800E9C30;
extern u16 D_80100768;

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_800718A0);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80071924);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_8007196C);

s32 func_80071AB8(u8 *arg0, s32 arg1) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < 0xC; i++) {
        if (*(s32 *)(arg0 + i * 0x28 + 8) != 0 && *(s32 *)(arg0 + i * 0x28 + 0x1C) == arg1) {
            sum += snd_is_playing(*(s32 *)(arg0 + i * 0x28 + 0x18));
        }
    }
    return sum;
}

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80071B30);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80071E68);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80072088);

void func_800724A0(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (arg0[i * 10 + 3] == arg1) {
            arg0[i * 10 + 3] = arg2;
        }
    }
}

s32 func_800724C8(s32 arg0, s32 arg1) {
    s32 n = 0;
    s32 off = 0;
    do {
        if (*(s32 *)((u8 *)&D_800D372C + off) == arg0 && *(s32 *)((u8 *)&D_800D373C + off) == arg1) {
            return *(s32 *)((u8 *)&D_800D3738 + off);
        }
        n++;
        off += 0x28;
    } while (n < 10);
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80072520);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80072628);

s32 func_80072764(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i = 0;
    s32 r;

    do {
        if (arg0[i * 10 + 3] == arg1 && arg0[i * 10 + 7] == arg2) {
            return 1;
        }
        i++;
    } while ((r = i < 10));
    return r;
}

s32 func_8007279C(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;
    void *var_a0;

    var_a0 = arg0;
    var_v1 = 0;
loop_1:
    if (M2C_FIELD(var_a0, s32 *, 0xC) != arg1) {
        var_v1 += 1;
        temp_v0 = var_v1 < 0xA;
        var_a0 += 0x28;
        if (temp_v0 == 0) {
            return temp_v0;
        }
        goto loop_1;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_800727C8);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_8007289C);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80072C8C);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_8007333C);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_800738C4);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80073DD8);

void func_80073F5C(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + arg1 * 0x24;

    if (*(s32 *)(p + 0x1F8) != 0) {
        *(s32 *)(p + 0x1F8) = 0;
        *(s32 *)(p + 0x210) = 0;
        *(s32 *)(p + 0x20C) = 0;
        *(u8 *)(p + 0x214) = 0;
        *(s32 *)(p + 0x1F4) = 0;
        *(s32 *)(arg0 + 0x1F0) -= 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80073FA0);

void func_800742B0(s32 arg0) {
    snd_stop_channel(3, arg0 & 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_800742D0);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_800744A8);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_800747CC);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_800749EC);

s32 func_80074B90(void *arg0) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x1D0);
    if (temp_a0 != 0) {
        snd_stop_sfx(temp_a0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x4C5) = 1;
    M2C_FIELD(arg0, s8 *, 0x4C6) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C8) = 0;
    return 1;
}

void func_80074BD8(void *arg0, f32 arg1) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = 1;
    if (!(arg1 >= 0.0f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(arg1 <= 1.0f)) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        snd_set_master_volume(1, (s32) (arg1 * 32767.0f));
        M2C_FIELD(arg0, f32 *, 0x4F8) = arg1;
    }
}

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80074C78);

void func_80074D14(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x4FD) == 0) {
        func_8005E820();
        return;
    }
    func_8005E84C(arg1 & 0xFFFF);
}

void func_80074D4C(s32 arg0) {
    if (arg0 != D_800C63A0) {
        D_800C63A0 = arg0;
        switch (arg0) {
            case 0:
                D_80100768 = 0;
                break;
            case 5:
                D_80100768 = 0x32;
                break;
            default:
                D_80100768 = 0x7F;
                break;
        }
        while (snd_cmd_fx(arg0) == 0) {
        }
    }
}

static __inline__ int inline_fn_func_80074DBC(u8 arg0)
{
  return arg0 == 0;
}

u8 func_80074DBC(void *arg0)
{
  u8 var_v0;
  var_v0 = *((u8 *) (((s8 *) arg0) + 0x4FD));
  if (inline_fn_func_80074DBC(var_v0))
  {
    arg0++;
    arg0--;
    var_v0 = 0;
  }
  return var_v0;
}

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80074DD0);

INCLUDE_ASM("asm/nonmatchings/game/800718A0", func_80074F64);
