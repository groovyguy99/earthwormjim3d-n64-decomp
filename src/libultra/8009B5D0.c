#include "common.h"

typedef char *va_list;
#define _VA_ALIGN(p, a) (((unsigned int)(((char *)p) + ((a) > 4 ? (a) : 4) - 1)) & -((a) > 4 ? (a) : 4))
#define va_arg(v, l) (*(l *)(((v) = (char *)_VA_ALIGN(v, __alignof__(l)) + sizeof(l)) - sizeof(l)))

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

typedef void *(*outfun)(void *, const u8 *, u32);

#define FLAGS_SPACE 1
#define FLAGS_PLUS 2
#define FLAGS_MINUS 4
#define FLAGS_HASH 8
#define FLAGS_ZERO 16

extern u8 *strchr(const u8 *, s32);
extern u32 strlen(const u8 *);
extern void _Litob(_Pft *, u8);
extern void _Ldtob(_Pft *, u8);
extern u8 gPrintfSpaces[];
extern u8 gPrintfZeroes[];
#define spaces gPrintfSpaces
#define zeroes gPrintfZeroes

#define isdigit(x) ((x >= '0' && x <= '9'))
#define LDSIGN(x) (((unsigned short *)&(x))[0] & 0x8000)

#define ATOI(dst, src)                                                                                                 \
    for (dst = 0; isdigit(*src); ++src) {                                                                              \
        if (dst < 999)                                                                                                 \
            dst = dst * 10 + *src - '0';                                                                               \
    }

#define _PROUT(fmt, _size)                                                                                             \
    if (_size > 0) {                                                                                                   \
        arg = (void *)pfn(arg, fmt, _size);                                                                            \
        if (arg != 0)                                                                                                  \
            x.nchar += _size;                                                                                          \
        else                                                                                                           \
            return x.nchar;                                                                                            \
    }

#define _PAD(m, src, extracond)                                                                                        \
    if (extracond && m > 0) {                                                                                          \
        s32 i;                                                                                                         \
        s32 j;                                                                                                         \
        for (j = m; j > 0; j -= i) {                                                                                   \
            if ((u32)j <= 32)                                                                                          \
                i = j;                                                                                                 \
            else                                                                                                       \
                i = 32;                                                                                                \
            _PROUT(src, i);                                                                                            \
        }                                                                                                              \
    }

void _Putfld(_Pft *px, va_list *pap, u8 code, u8 *ac);

s32 _Printf(outfun pfn, void *arg, const u8 *fmt, va_list ap) {
    _Pft x;
    x.nchar = 0;
    while (1) {
        const u8 *s;
        u8 c;
        const u8 *t;
        static const u8 fchar[] = {' ', '+', '-', '#', '0', '\0'};
        static const s32 fbit[] = {FLAGS_SPACE, FLAGS_PLUS, FLAGS_MINUS, FLAGS_HASH, FLAGS_ZERO, 0};
        u8 ac[32];
        s = fmt;
        for (c = *s; c != 0 && c != '%';) {
            c = *++s;
        }
        _PROUT(fmt, s - fmt);
        if (c == 0) {
            return x.nchar;
        }
        fmt = ++s;
        x.flags = 0;
        for (; (t = strchr(fchar, *s)) != NULL; s++) {
            x.flags |= fbit[t - fchar];
        }
        if (*s == '*') {
            x.width = va_arg(ap, s32);
            if (x.width < 0) {
                x.width = -x.width;
                x.flags |= FLAGS_MINUS;
            }
            s++;
        } else {
            ATOI(x.width, s);
        }
        if (*s != '.') {
            x.prec = -1;
        } else if (*++s == '*') {
            x.prec = va_arg(ap, s32);
            ++s;
        } else {
            ATOI(x.prec, s);
        }
        x.qual = strchr((const u8 *)"hlL", *s) ? *s++ : '\0';
        if (x.qual == 'l' && *s == 'l') {
            x.qual = 'L';
            ++s;
        }
        _Putfld(&x, &ap, *s, ac);
        x.width -= x.n0 + x.nz0 + x.n1 + x.nz1 + x.n2 + x.nz2;
        _PAD(x.width, spaces, !(x.flags & FLAGS_MINUS));
        _PROUT(ac, x.n0);
        _PAD(x.nz0, zeroes, 1);
        _PROUT(x.s, x.n1);
        _PAD(x.nz1, zeroes, 1);
        _PROUT(&x.s[x.n1], x.n2);
        _PAD(x.nz2, zeroes, 1);
        _PAD(x.width, spaces, x.flags & FLAGS_MINUS);
        fmt = s + 1;
    }
}

void _Putfld(_Pft *px, va_list *pap, u8 code, u8 *ac) {
    px->n0 = px->nz0 = px->n1 = px->nz1 = px->n2 = px->nz2 = 0;
    switch (code) {
        case 'c':
            ac[px->n0++] = va_arg(*pap, s32);
            break;
        case 'd':
        case 'i':
            if (px->qual == 'l') {
                px->v.ll = va_arg(*pap, s32);
            } else if (px->qual == 'L') {
                px->v.ll = va_arg(*pap, s64);
            } else {
                px->v.ll = va_arg(*pap, s32);
            }
            if (px->qual == 'h') {
                px->v.ll = (s16)px->v.ll;
            }
            if (px->v.ll < 0) {
                ac[px->n0++] = '-';
            } else if (px->flags & FLAGS_PLUS) {
                ac[px->n0++] = '+';
            } else if (px->flags & FLAGS_SPACE) {
                ac[px->n0++] = ' ';
            }
            px->s = &ac[px->n0];
            _Litob(px, code);
            break;
        case 'x':
        case 'X':
        case 'u':
        case 'o':
            if (px->qual == 'l') {
                px->v.ll = va_arg(*pap, s32);
            } else if (px->qual == 'L') {
                px->v.ll = va_arg(*pap, s64);
            } else {
                px->v.ll = va_arg(*pap, s32);
            }
            if (px->qual == 'h') {
                px->v.ll = (u16)px->v.ll;
            } else if (px->qual == 0) {
                px->v.ll = (u32)px->v.ll;
            }
            if (px->flags & FLAGS_HASH) {
                ac[px->n0++] = '0';
                if (code == 'x' || code == 'X') {
                    ac[px->n0++] = code;
                }
            }
            px->s = &ac[px->n0];
            _Litob(px, code);
            break;
        case 'e':
        case 'f':
        case 'g':
        case 'E':
        case 'G':
            px->v.ld = px->qual == 'L' ? va_arg(*pap, f64) : va_arg(*pap, f64);
            if (LDSIGN(px->v.ld)) {
                ac[px->n0++] = '-';
            } else if (px->flags & FLAGS_PLUS) {
                ac[px->n0++] = '+';
            } else if (px->flags & FLAGS_SPACE) {
                ac[px->n0++] = ' ';
            }
            px->s = &ac[px->n0];
            _Ldtob(px, code);
            break;
        case 'n':
            if (px->qual == 'h') {
                *va_arg(*pap, u16 *) = px->nchar;
            } else if (px->qual == 'l') {
                *va_arg(*pap, u32 *) = px->nchar;
            } else if (px->qual == 'L') {
                *va_arg(*pap, u64 *) = px->nchar;
            } else {
                *va_arg(*pap, u32 *) = px->nchar;
            }
            break;
        case 'p':
            px->v.ll = (s32)va_arg(*pap, void *);
            px->s = &ac[px->n0];
            _Litob(px, 'x');
            break;
        case 's':
            px->s = va_arg(*pap, u8 *);
            px->n1 = strlen(px->s);
            if (px->prec >= 0 && px->n1 > px->prec) {
                px->n1 = px->prec;
            }
            break;
        case '%':
            ac[px->n0++] = '%';
            break;
        default:
            ac[px->n0++] = code;
            break;
    }
}
