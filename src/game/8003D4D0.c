#include "common.h"
#include "level.h"

#include "m2c_macros.h"

typedef struct {
    u8 *buf;
    u16 cap;
    u16 pos;
    u16 sum;
} BitWriter;

u8 save_get(M2C_UNK, s32); /* extern */
extern s16 gLanguage;
extern s32 gTextTable[][6];
M2C_UNK save_set(M2C_UNK, s32, u8);                                      /* extern */
M2C_UNK sfx_play_voice_line(M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK gSfxPlayer;
extern M2C_UNK gCameraMatrix;

void level_play_intro_sfx(s32 arg0) {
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
        sfx_play_voice_line(&gSfxPlayer, var_a1, 0x7F, 0x64, &gCameraMatrix, 0, 1);
    }
}

s32 rank_get_marbles(u8 n) {
    switch (n) {
        case 0:
            return 0;
        case 1:
            return 60;
        case 2:
            return 101;
        case 3:
            return 131;
        case 4:
            return 187;
        case 5:
            return 239;
        case 6:
            return 293;
        case 7:
            return 361;
        case 8:
            return 427;
        case 9:
            return 483;
        case 10:
            return 599;
        case 11:
            return 701;
        case 12:
            return 872;
        case 13:
            return 950;
        case 14:
            return 1000;
    }
    return 2000;
}

s32 marbles_to_rank(u32 v) {
    if (v < 60) {
        return 0;
    }
    if (v < 101) {
        return 1;
    }
    if (v < 131) {
        return 2;
    }
    if (v < 187) {
        return 3;
    }
    if (v < 239) {
        return 4;
    }
    if (v < 293) {
        return 5;
    }
    if (v < 361) {
        return 6;
    }
    if (v < 427) {
        return 7;
    }
    if (v < 483) {
        return 8;
    }
    if (v < 599) {
        return 9;
    }
    if (v < 701) {
        return 10;
    }
    if (v < 827) {
        return 11;
    }
    if (v < 950) {
        return 12;
    }
    if (v < 1000) {
        return 13;
    }
    return 14;
}

s32 save_get_rank_text(void) {
    s32 slot = (u8)marbles_to_rank(((s32 (*)(s32, s32))save_get)(7, 0)) + 26;
    s32 *row;
    s32(*tbl)[6];
    s32 i;
    i = slot;
    row = gTextTable[i];
    tbl = gTextTable;
    return tbl[i][gLanguage];
}
s32 save_get_rank_shortfall(s32 arg0) {
    s32 temp_s0;

    temp_s0 = rank_get_marbles(arg0 & 0xFF);
    return (temp_s0 - ((s32 (*)(s32, s32))save_get)(7, 0)) & 0xFFFF;
}

s32 save_rank_just_reached(void) {
    s32 temp_s0;
    u32 v;
    s32 temp_v0;

    temp_v0 = ((s32 (*)(s32, s32))save_get)(7, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_s0 = marbles_to_rank(temp_v0);
    v = temp_v0;
    return ((temp_s0 ^ marbles_to_rank(v - 1)) & 0xFF) != 0;
}

void save_store_level_flags(u8 *arg0) {
    s32 i;

    if (arg0 != NULL) {
        if (*(u8 **)(arg0 + 0x178) != NULL) {
            for (i = 0; i < 0x88; i++) {
                save_set(3, i & 0xFFFF, *(u8 *)(i * 8 + *(u8 **)(arg0 + 0x178)));
            }
        }
    }
}

void save_restore_level_flags(LevelState *lv) {
    s32 temp_a0;
    s32 var_s0;
    u8 temp_v0;

    if (lv != NULL) {
        var_s0 = 0;
        if (lv->triggers.switches != NULL) {
            do {
                temp_v0 = save_get(3, var_s0 & 0xFFFF);
                temp_a0 = var_s0 * 8;
                var_s0 += 1;
                *(u8 *)(temp_a0 + (s32)lv->triggers.switches) = temp_v0;
            } while (var_s0 < 0x88);
        }
    }
}

inline void bitstream_put_bit(void *arg0, s32 arg1) {
    s32 temp_a1;
    u16 temp_v0;
    u8 *temp_a0;

    temp_a1 = arg1 & 0xFF;
    if (temp_a1 != 0) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 6);
        temp_a0 = M2C_FIELD(arg0, s32 *, 0) + (temp_v0 >> 3);
        *temp_a0 |= temp_a1 << (temp_v0 & 7);
    }
    M2C_FIELD(arg0, u16 *, 6) = (u16)(M2C_FIELD(arg0, u16 *, 6) + 1);
}

inline s32 bitstream_get_bit(u8 *arg0) {
    u16 n = *(u16 *)(arg0 + 6);
    s32 one = 1;
    *(u16 *)(arg0 + 6) = n + 1;
    return (*(*(u8 **)arg0 + ((s32)((u16)(n + 1) - 1) >> 3)) & (one << (n & 7))) != 0;
}

s32 bitstream_write(BitWriter *w, u32 val, s32 n) {
    if (w->cap < (w->pos + ((u16)n))) {
        return 0;
    }
    if (((u16)n) < 16) {
        w->sum += val & (0xFFFF >> (16 - ((u16)n)));
    } else {
        w->sum += val;
    }
    while ((u16)n) {
        if (val & 1) {
            w->buf[w->pos >> 3] |= (val & 1) << (w->pos & 7);
        }
        if (w->pos) {
            w->pos++;
            val >>= 1;
            n--;
        } else {
            w->pos++;
            val >>= 1;
            n--;
        }
    }
}

static inline u8 bw_get(BitWriter *w) {
    s32 one = 1;
    s32 p = w->pos++;
    if (w->buf[(w->pos - 1) >> 3] & (one << (p & 7))) {
        return 1;
    }
    return 0;
}
s32 bitstream_read(BitWriter *w, s32 n)
{
    s32 v = 0;
    s32 i = 0;
    while ((u16)n) {
        v |= bw_get(w) << i;
        n--;
        i++;
    }
    w->sum += v;
    return v;
}
__asm__(".text\n.word 0\n");
