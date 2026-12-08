#include "common.h"

typedef struct {
    u8 *src;
    s32 len;
    s32 outLen;
    u8 run;
    u8 val;
    u8 pE[2];
    s32 pos;
    u8 esc;
} RleState;
s32 rle_read_byte(RleState *st) {
    u8 c;
    if (st == NULL || st->src == NULL) {
        return 0;
    }
    if (st->len == 0 || st->len < st->pos) {
        return 0;
    }
    if (st->run) {
        if (--st->val == 0) {
            c = st->src[st->pos];
            st->run = 0;
            st->pos++;
        } else {
            c = st->src[st->pos];
        }
    } else {
        c = st->src[st->pos];
        if (c == st->esc) {
            st->run = 1;
            st->val = st->src[st->pos + 1] - 1;
            st->pos += 2;
            c = st->src[st->pos];
        } else {
            st->pos++;
        }
    }
    return c;
}

s32 rle_init(RleState *r, u8 *src, s32 len, u8 esc) {
    s32 i;
    if (r == NULL || src == NULL) {
        return 0;
    }
    if (len == 0) {
        return 0;
    }
    r->src = src;
    r->run = 0;
    r->val = 0;
    r->esc = esc;
    r->pos = 0;
    r->len = len;
    r->outLen = 0;
    for (i = 0; i < len;) {
        if (src[i] == esc) {
            r->outLen += src[i + 1];
            i += 3;
        } else {
            i++;
            r->outLen++;
        }
    }
    return 1;
}
// clang-format off
__asm__(".text
.word 0
");
// clang-format on
