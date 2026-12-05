#include "common.h"

#include "m2c_macros.h"
s32 snd_play_sfx(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK snd_stop_sfx(s32, M2C_UNK);                /* extern */
M2C_UNK snd_set_pitch(s32, M2C_UNK);                /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, u32 *, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(u32 *, s32, u32, u16);        /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK __osMotorAccess(M2C_UNK *, M2C_UNK);          /* extern */
s32 osMotorInit(s32 *, M2C_UNK *, s32);           /* extern */
void music_stream_select(s32 arg0, s32, s32, s32);        /* static */
void save_request_probe();                               /* static */
extern u8 D_800A5CB0;
typedef struct { u32 start; s32 len; } StreamEnt;
extern StreamEnt D_800A5CC0[];
extern u8 D_800A9414;
extern s32 D_800A9CB8;
extern u8 D_800A9CBE;
extern s16 D_800C4290;
extern u16 D_800C4292;
extern s16 D_800C4294;
extern s16 D_800C4296;
extern u16 D_800C4298;
extern u16 D_800C429A;
extern s16 D_800C429C;
extern s16 D_800C429E;
extern M2C_UNK D_800C42A0;
extern s32 D_800D40F0;
extern s32 D_800D9C50;
extern s32 D_800D9C54;
extern u16 D_800D9C58;
extern u32 D_800D9C5C;
extern s32 D_800D9C60;
extern u32 D_800D9C64;
extern u32 D_800D9C68;
extern u16 D_800D9C6C;
extern u16 D_800D9C6E;
extern u8 D_800D9C70;
extern u16 D_800D9C72;
extern u16 D_800D9C74;
extern M2C_UNK *D_800D9C78;
extern u32 D_800E1A78;
extern s32 D_800E1A7C;
extern u32 D_800E1A80;
extern u32 D_800E1A84;
extern u16 D_800E1A88;
extern u16 D_800E1A8A;
extern u8 D_800E1A8C;
extern u16 D_800E1A8E;
extern u16 D_800E1A90;
extern M2C_UNK D_800E745C;
extern M2C_UNK D_800E9A00;
extern M2C_UNK D_800EA3D0;
extern M2C_UNK D_CACCF0;

INCLUDE_ASM("asm/nonmatchings/game/80001C80", music_stream_init);

INCLUDE_ASM("asm/nonmatchings/game/80001C80", music_stream_play);

INCLUDE_ASM("asm/nonmatchings/game/80001C80", music_stream_select);

INCLUDE_ASM("asm/nonmatchings/game/80001C80", music_stream_dma);

INCLUDE_ASM("asm/nonmatchings/game/80001C80", voice_stream_select);

INCLUDE_ASM("asm/nonmatchings/game/80001C80", stream_dma_callback);

void save_flush_inode(void) {
    s32 *p = &D_800D40F0;
    if (*p != -1) {
        if (osMotorInit((u8 *)p + 4, &D_800C42A0, *p) != 0) {
            D_800C4290 = 0;
            return;
        }
        D_800C4290 = 1;
        D_800C4292 = 0;
    }
}

void save_request_read(s16 arg0, u16 arg1, u16 arg2) {
    D_800C4292 = 2;
    D_800C4296 = arg0;
    D_800C429A = arg1;
    D_800C4298 = arg2;
    D_800C4294 = 0;
}

void save_request_write(s16 arg0, u16 arg1, s16 arg2, s16 arg3) {
    D_800C4292 = 3;
    D_800C4296 = arg0;
    D_800C429A = arg1;
    D_800C429C = arg2;
    D_800C429E = arg3;
    D_800C4294 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game/80001C80", save_update);

void save_request_probe(void) {
    D_800C4292 = 1;
    D_800C4296 = 3;
    D_800C4294 = 0;
}

asm(".balign 16");
