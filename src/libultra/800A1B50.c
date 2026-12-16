#include "common.h"

void __qsort_swap(s32 arg0, u8 *arg1, u8 *arg2) {
    s32 var_a0;
    u8 *var_a1;
    u8 *var_a2;
    u8 temp_v1;
    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    if (var_a0 != 0) {
        do {
            temp_v1 = *var_a1;
            do {
                *var_a1 = *var_a2;
            } while (0);
            *var_a2 = temp_v1;
            var_a1 += 1;
            var_a0 -= 1;
            var_a2 += 1;
        } while (var_a0 != 0);
    }
}

void qsort(u8 *b, u32 n, u32 size, s32 (*cmp)(const void *, const void *)) {
    u32 gap;
    u32 step;
    u8 *end;
    u8 *p;
    u8 *q;
    u32 t;

    if (n < 2) {
        return;
    }
    if (n == 2) {
        if (cmp(b, b + size) > 0) {
            __qsort_swap(size, b, b + size);
        }
        return;
    }
    for (gap = 1; gap < n; gap = gap * 2 + 1) {
    }
    end = b + n * size;
    gap >>= 1;
    if (gap != 0) {
        do {
        step = gap * size;
        for (p = b + step; p < end; p += size) {
            for (q = p - step; q >= b && q < end; q -= step) {
                if (cmp(q, q + step) <= 0) {
                    break;
                }
                __qsort_swap(size, q, q + step);
            }
        }
        } while ((t = gap >> 1) != 0 ? (gap = t, 1) : 0);
    }
}
