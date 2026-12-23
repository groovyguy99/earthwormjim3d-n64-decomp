#include "common.h"

#include "m2c_macros.h"
M2C_UNK bitstream_write(s16 **, u8, M2C_UNK);   /* extern */
u16 bitstream_read(s16 **, M2C_UNK);          /* extern */
s32 osEepromRead(M2C_UNK *, s32, s16 *);      /* extern */
M2C_UNK osEepromWrite(M2C_UNK *, s32, s16 *); /* extern */
M2C_UNK memset(s16 *, M2C_UNK, M2C_UNK);      /* extern */
extern s16 gSaveData;
extern u8 gSaveBank;
extern u8 gSaveValid;
extern M2C_UNK gSaveTimes;
extern u16 D_800C61DC;
extern u16 D_800C61DE;
extern M2C_UNK gSaveMarbles;
extern M2C_UNK gSaveUdders;
extern M2C_UNK gSaveLevelDone;
extern M2C_UNK gSaveFlags;
extern M2C_UNK gSaveLevelVisited;
extern u8 D_800C62C0;
extern M2C_UNK gSiMesgQueue;

typedef struct {
    u8 *buf;
    u16 cap;
    u16 pos;
    u16 crc;
} RiBw;
typedef struct {
    union {
        s16 slot;
        struct {
            u8 hi;
            u8 bank;
        } b;
    } u;
    u8 on;
    u8 x3;
    s32 t[22];
    u16 a;
    u16 b;
    u8 c[22];
    u8 d[22];
    u8 e[22];
    u8 f[0x88];
    u8 g[22];
    u8 h;
    u8 pad[3];
} RiS;
extern RiS ri_sv __asm__("gSaveData");
#define RI_GET(n) ((s32 (*)(RiBw *, s32))bitstream_read)(&bw, n)
void save_load(s16 id) {
    s32 i;
    RiBw bw;
    u8 buf[0x80];
    u8 *b;
    u16 crc;

    memset((s16 *)&ri_sv, 0, 0x144);
    ri_sv.u.slot = id;
    memset((s16 *)buf, 1, 0x80);
    for (i = 0, b = buf; i < 16; i++) {
        if (((s32 (*)(void *, s32, u8 *))osEepromRead)(&gSiMesgQueue, (u8)(ri_sv.u.b.bank * 16 + i), b) != 0) {
            return;
        }
        b += 8;
    }
    bw.buf = buf;
    bw.cap = 0x400;
    bw.crc = 0;
    bw.pos = 0;
    if (RI_GET(1) == 0) {
        return;
    }
    ri_sv.b = RI_GET(8);
    ri_sv.a = RI_GET(4);
    for (i = 0; i < 22; i++) {
        ri_sv.t[i] = RI_GET(20);
    }
    for (i = 0; i < 22; i++) {
        ri_sv.d[i] = RI_GET(4);
    }
    for (i = 0; i < 22; i++) {
        ri_sv.g[i] = RI_GET(1);
    }
    for (i = 0; i < 22; i++) {
        ri_sv.e[i] = RI_GET(4);
    }
    for (i = 0; i < 22; i++) {
        ri_sv.c[i] = RI_GET(7);
    }
    for (i = 0; i < 0x88; i++) {
        ri_sv.f[i] = RI_GET(1) != 0;
    }
    ri_sv.h = RI_GET(1) != 0;
    crc = bw.crc;
    if (crc != RI_GET(16)) {
        memset((s16 *)&ri_sv, 0, 0x144);
        ri_sv.u.slot = id;
        return;
    }
    ri_sv.on = 1;
}

typedef struct {
    s16 slot;
    u8 bank;
    u8 on;
    s32 t[22];
} RuSave;
typedef struct {
    u8 *buf;
    u16 cap;
    u16 pos;
    u16 crc;
} RuBw;
extern u8 ru_61F6[] __asm__("gSaveUdders");
extern u8 ru_620C[] __asm__("gSaveLevelDone");
extern u8 ru_61E0[] __asm__("gSaveMarbles");
extern u8 ru_6222[] __asm__("gSaveFlags");
extern u8 ru_62AA[] __asm__("gSaveLevelVisited");
extern u16 ru_61DC __asm__("D_800C61DC");
extern u16 ru_61DE __asm__("D_800C61DE");
extern u8 ru_62C0 __asm__("D_800C62C0");
void save_write(void) {
    s32 i;
    RuBw bw;
    u8 buf[0x80];
    u8 *b;
    s32 *q = (s32 *)&gSaveData;

    if (*(s16 *)q == -1) {
        return;
    }
    memset((s16 *)buf, 0, 0x80);
    bw.buf = buf;
    bw.cap = 0x400;
    bw.crc = 0;
    bw.pos = 0;
    ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, gSaveValid, 1);
    ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, ru_61DE, 8);
    ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, ru_61DC, 4);
    for (i = 0, q++; i < 22; i++) {
        ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, q[i], 20);
    }
    for (i = 0; i < 22; i++) {
        ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, ru_61F6[i], 4);
    }
    for (i = 0; i < 22; i++) {
        ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, ru_62AA[i], 1);
    }
    for (i = 0; i < 22; i++) {
        ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, ru_620C[i], 4);
    }
    for (i = 0; i < 22; i++) {
        ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, ru_61E0[i], 7);
    }
    for (i = 0; i < 0x88; i++) {
        ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, ru_6222[i], 1);
    }
    ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, ru_62C0 != 0, 1);
    ((void (*)(RuBw *, s32, s32))bitstream_write)(&bw, bw.crc, 16);
    for (i = 0, b = buf; i < 16; i++) {
        ((void (*)(void *, s32, u8 *))osEepromWrite)(&gSiMesgQueue, (u8)(gSaveBank * 16 + i), b);
        b += 8;
    }
}

extern u8 rs_61F6[] __asm__("gSaveUdders");
extern u8 rs_620C[] __asm__("gSaveLevelDone");
extern u8 rs_61E0[] __asm__("gSaveMarbles");
extern u8 rs_6222[] __asm__("gSaveFlags");
extern u8 rs_62AA[] __asm__("gSaveLevelVisited");
extern s32 rs_6184[] __asm__("gSaveTimes");
s32 save_get(u32 kind, u16 idx) {
    u16 sum = 0;
    s32 tot = 0;
    u16 i;

    if (gSaveValid == 0 || gSaveData == -1) {
        return 0;
    }
    switch (kind) {
        case 0:
            return rs_61F6[idx];
        case 10:
            return rs_62AA[idx];
        case 12:
            return D_800C62C0;
        case 1:
            return rs_620C[idx];
        case 2:
            return rs_61E0[idx];
        case 3:
            return rs_6222[idx];
        case 4:
            for (i = 0x38; i < 0x88; i++) {
                sum += rs_6222[i];
            }
            return sum;
        case 7:
            for (i = 0; i < 0x16; i++) {
                sum += rs_61E0[i];
            }
            return sum;
        case 8:
            return D_800C61DC;
        case 9:
            return D_800C61DE;
        case 5:
            for (i = 0; i < 0x16; i++) {
                if (rs_620C[i]) {
                    tot += rs_6184[i];
                }
            }
            return tot;
        case 6:
            return rs_6184[idx];
        case 11:
            return 1;
    }
    return 0;
}

void save_set(s32 key, u16 i, s32 v) {
    s16 keep;
    s16 *p;

    if (gSaveValid == 0 && key != 11) {
        return;
    }
    if (gSaveData == -1) {
        return;
    }
    switch (key) {
        case 1:
            ((u8 *)&gSaveLevelDone)[i] = v;
            break;
        case 12:
            D_800C62C0 = v != 0;
            break;
        case 10:
            ((u8 *)&gSaveLevelVisited)[i] = v;
            break;
        case 0:
            ((u8 *)&gSaveUdders)[i] = v;
            break;
        case 2:
            ((u8 *)&gSaveMarbles)[i] = v;
            break;
        case 3:
            ((u8 *)&gSaveFlags)[i] = v;
            break;
        case 6:
            ((s32 *)&gSaveTimes)[i] = v;
            break;
        case 8:
            D_800C61DC = v;
            break;
        case 9:
            D_800C61DE = v;
            break;
        case 11:
            p = &gSaveData;
            keep = *p;
            if (v == 0) {
                memset(p, 0, 0x144);
            } else if (gSaveValid == 0) {
                memset(p, 0, 0x144);
                gSaveValid = 1;
            }
            gSaveData = keep;
            break;
    }
}

void save_disable(void) {
    gSaveData = -1;
}

// clang-format off
asm(".balign 16");
// clang-format on
