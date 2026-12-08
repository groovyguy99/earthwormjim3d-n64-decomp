#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/8009D920", bcmp);

typedef struct {
    union {
        s64 ll;
        f64 ld;
    } v;
    u8 *s;
    s32 n0;
    s32 nz0;
    s32 n1;
    s32 nz1;
    s32 n2;
    s32 nz2;
    s32 prec;
    s32 width;
    u32 nchar;
    u32 flags;
    u8 qual;
} _Pft;

typedef struct {
    s64 quot;
    s64 rem;
} lldiv_t;
extern lldiv_t lldiv(s64, s64);
extern void *memcpy(void *, const void *, u32);
extern char D_800B0CA0[];
extern char D_800B0CB4[];
#define FLAGS_MINUS 4
#define FLAGS_ZERO 16
#define BUFF_LEN 0x18
void _Litob(_Pft *args, u8 type) {
    u8 buff[BUFF_LEN];
    const char *digs;
    s32 base;
    s32 i;
    u64 ullval;
    digs = (type == 'X') ? D_800B0CB4 : D_800B0CA0;
    base = (type == 'o') ? 8 : ((type != 'x' && type != 'X') ? 10 : 16);
    i = BUFF_LEN;
    ullval = args->v.ll;
    if ((type == 'd' || type == 'i') && args->v.ll < 0) {
        ullval = -ullval;
    }
    if (ullval != 0 || args->prec != 0) {
        buff[--i] = digs[ullval % base];
    }
    args->v.ll = ullval / base;
    while (args->v.ll > 0 && i > 0) {
        lldiv_t qr = lldiv(args->v.ll, base);
        args->v.ll = qr.quot;
        buff[--i] = digs[qr.rem];
    }
    args->n1 = BUFF_LEN - i;
    memcpy(args->s, buff + i, args->n1);
    if (args->n1 < args->prec) {
        args->nz0 = args->prec - args->n1;
    }
    if (args->prec < 0 && (args->flags & (FLAGS_ZERO | FLAGS_MINUS)) == FLAGS_ZERO) {
        i = args->width - args->n0 - args->nz0 - args->n1;
        if (i > 0) {
            args->nz0 += i;
        }
    }
}
