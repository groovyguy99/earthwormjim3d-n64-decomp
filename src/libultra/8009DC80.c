#include "common.h"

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
    s32 quot;
    s32 rem;
} ldiv_t;
extern ldiv_t ldiv(s32, s32);

#define FLAGS_MINUS 4
#define FLAGS_HASH 8
#define FLAGS_ZERO 16
#define BUFF_LEN 0x20
#define NDIG 0x13

static s16 _Ldunscale(s16 *pex, f64 *px);
static void _Genld(_Pft *px, u8 code, u8 *p, s16 nsig, s16 xexp);

const f64 pows[] = {10e0, 10e1, 10e3, 10e7, 10e15, 10e31, 10e63, 10e127, 10e255};

void _Ldtob(_Pft *px, u8 code) {
    u8 buff[BUFF_LEN];
    u8 *p;
    f64 ldval;
    s16 err;
    s16 nsig;
    s16 xexp;

    p = buff;
    ldval = px->v.ld;
    if (px->prec < 0) {
        px->prec = 6;
    } else if (px->prec == 0 && (code == 'g' || code == 'G')) {
        px->prec = 1;
    }
    if ((err = _Ldunscale(&xexp, &px->v.ld)) > 0) {
        __builtin_memcpy(px->s, err == 2 ? "NaN" : "Inf", px->n1 = 3);
        return;
    } else if (err == 0) {
        nsig = 0;
        xexp = 0;
    } else {
        {
            s32 i, n;
            if (ldval < 0) {
                ldval = -ldval;
            }
            if ((xexp = xexp * 30103 / 100000 - 4) < 0) {
                n = (-xexp + 3) & ~3, xexp = -n;
                for (i = 0; 0 < n; n >>= 1, ++i) {
                    if (n & 1) {
                        ldval *= pows[i];
                    }
                }
            } else if (0 < xexp) {
                f64 factor = 1;
                xexp &= ~3;
                for (n = xexp, i = 0; 0 < n; n >>= 1, ++i) {
                    if (n & 1) {
                        factor *= pows[i];
                    }
                }
                ldval /= factor;
            }
        }
        {
            s32 gen = px->prec + (code == 'f' ? xexp + 10 : 6);
            if (gen > NDIG) {
                gen = NDIG;
            }
            *p++ = '0';
            while (0 < gen && 0 < ldval) {
                s32 j;
                s32 lo = ldval;
                if (0 < (gen -= 8)) {
                    ldval = (ldval - lo) * 1e8;
                }
                for (p += 8, j = 8; 0 < lo && 0 <= --j;) {
                    ldiv_t qr = ldiv(lo, 10);
                    *--p = qr.rem + '0', lo = qr.quot;
                }
                while (0 <= --j) {
                    *--p = '0';
                }
                p += 8;
            }
            gen = p - &buff[1];
            for (p = &buff[1], xexp += 7; *p == '0'; ++p) {
                --gen, --xexp;
            }
            nsig = px->prec + (code == 'f' ? xexp + 1 : code == 'e' || code == 'E' ? 1 : 0);
            if (gen < nsig) {
                nsig = gen;
            }
            if (0 < nsig) {
                u8 drop = nsig < gen && '5' <= p[nsig] ? '9' : '0';
                s32 n;
                for (n = nsig; p[--n] == drop;) {
                    --nsig;
                }
                if (drop == '9') {
                    ++p[n];
                }
                if (n < 0) {
                    --p, ++nsig, ++xexp;
                }
            }
        }
    }
    _Genld(px, code, p, nsig, xexp);
}

static s16 _Ldunscale(s16 *pex, f64 *px) {
    u16 *ps = (u16 *)px;
    s16 xchar = (ps[0] & 0x7FF0) >> 4;
    if (xchar == 0x7FF) {
        *pex = 0;
        return (ps[0] & 0xF || ps[1] || ps[2] || ps[3]) ? 2 : 1;
    } else if (0 < xchar) {
        ps[0] = (ps[0] & ~0x7FF0) | (0x3FF << 4);
        *pex = xchar - (0x3FF - 1);
        return -1;
    }
    if (0 > xchar) {
        return 2;
    } else {
        *pex = 0;
        return 0;
    }
}

static void _Genld(_Pft *px, u8 code, u8 *p, s16 nsig, s16 xexp) {
    const u8 point = '.';
    if (nsig <= 0) {
        nsig = 1, p = (u8 *)"0";
    }
    if (code == 'f' || ((code == 'g' || code == 'G') && -4 <= xexp && xexp < px->prec)) {
        xexp++;
        if (code != 'f') {
            if (!(px->flags & FLAGS_HASH) && nsig < px->prec) {
                px->prec = nsig;
            }
            if ((px->prec -= xexp) < 0) {
                px->prec = 0;
            }
        }
        if (xexp <= 0) {
            px->s[px->n1++] = '0';
            if (0 < px->prec || px->flags & FLAGS_HASH) {
                px->s[px->n1++] = point;
            }
            if (px->prec < -xexp) {
                xexp = -px->prec;
            }
            px->nz1 = -xexp;
            px->prec += xexp;
            if (px->prec < nsig) {
                nsig = px->prec;
            }
            __builtin_memcpy(&px->s[px->n1], p, px->n2 = nsig);
            px->nz2 = px->prec - nsig;
        } else if (nsig < xexp) {
            __builtin_memcpy(&px->s[px->n1], p, nsig);
            px->n1 += nsig;
            px->nz1 = xexp - nsig;
            if (0 < px->prec || px->flags & FLAGS_HASH) {
                px->s[px->n1] = point, ++px->n2;
            }
            px->nz2 = px->prec;
        } else {
            __builtin_memcpy(&px->s[px->n1], p, xexp);
            px->n1 += xexp;
            nsig -= xexp;
            if (0 < px->prec || px->flags & FLAGS_HASH) {
                px->s[px->n1++] = point;
            }
            if (px->prec < nsig) {
                nsig = px->prec;
            }
            __builtin_memcpy(&px->s[px->n1], p + xexp, nsig);
            px->n1 += nsig;
            px->nz1 = px->prec - nsig;
        }
    } else {
        if (code == 'g' || code == 'G') {
            if (nsig < px->prec) {
                px->prec = nsig;
            }
            if (--px->prec < 0) {
                px->prec = 0;
            }
            code = code == 'g' ? 'e' : 'E';
        }
        px->s[px->n1++] = *p++;
        if (0 < px->prec || px->flags & FLAGS_HASH) {
            px->s[px->n1++] = point;
        }
        if (0 < px->prec) {
            if (px->prec < --nsig) {
                nsig = px->prec;
            }
            __builtin_memcpy(&px->s[px->n1], p, nsig);
            px->n1 += nsig;
            px->nz1 = px->prec - nsig;
        }
        p = &px->s[px->n1];
        *p++ = code;
        if (0 <= xexp) {
            *p++ = '+';
        } else {
            *p++ = '-';
            xexp = -xexp;
        }
        if (100 <= xexp) {
            if (1000 <= xexp) {
                *p++ = xexp / 1000 + '0', xexp %= 1000;
            }
            *p++ = xexp / 100 + '0', xexp %= 100;
        }
        *p++ = xexp / 10 + '0', xexp %= 10;
        *p++ = xexp + '0';
        px->n2 = p - &px->s[px->n1];
    }
    if ((px->flags & (FLAGS_ZERO | FLAGS_MINUS)) == FLAGS_ZERO) {
        s32 n = px->n0 + px->n1 + px->nz1 + px->n2 + px->nz2;
        if (n < px->width) {
            px->nz0 = px->width - n;
        }
    }
}
// clang-format off
__asm__(".section .rodata
.word 0,0,0
.section .text
");
// clang-format on
