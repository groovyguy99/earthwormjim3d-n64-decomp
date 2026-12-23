#include "common.h"

typedef struct {
    u32 x0;
    u32 *data;
    u8 w, h;
} AsuA;
typedef struct {
    u16 id;
    u16 pad;
    s32 dur;
} AsuF;
typedef struct {
    u32 x0;
    u32 n;
    u32 cur;
    s32 timer;
    AsuF *fr;
    u8 swap;
} AsuS;
typedef struct {
    u32 count;
    AsuS *s;
} AsuL;
extern AsuL *gCurLevel;
AsuA *asset_table_lookup(u16);
void asset_load(u16, s32);

#define ASU_SWAP(A, B)                                                                                                 \
    {                                                                                                                  \
        AsuA *pa, *pb;                                                                                                 \
        u16 sz;                                                                                                        \
        pa = asset_table_lookup(A);                                                                                    \
        pb = asset_table_lookup(B);                                                                                    \
        if (pa != NULL && (pa->w == pb->w || pa->h == pb->h)) {                                                        \
            u32 *x, *y;                                                                                                \
            s32 n;                                                                                                     \
            sz = ((pa->w << 1) * (pa->h << 1)) << 1;                                                                   \
            if (pa->data == NULL)                                                                                      \
                asset_load(A, 0);                                                                                      \
            if (pb->data == NULL)                                                                                      \
                asset_load(B, 0);                                                                                      \
            x = pa->data;                                                                                              \
            y = pb->data;                                                                                              \
            for (n = sz >> 2; n > 0; n--) {                                                                            \
                u32 t = *x;                                                                                            \
                *x++ = *y;                                                                                             \
                *y++ = t;                                                                                              \
            }                                                                                                          \
        }                                                                                                              \
    }

void asset_stream_update(void) {
    u32 i;
    int new_var;
    AsuS *s;
    u32 j;
    u16 a;
    u16 b;
    if ((gCurLevel == 0) || (((AsuL *)gCurLevel)->count == 0)) {
        return;
    }
    for (i = 0; i < ((AsuL *)gCurLevel)->count; i++) {
        s = &((AsuL *)gCurLevel)->s[i];
        if (s->timer == 0) {
            if (s->swap) {
                if ((++s->cur) == s->n) {
                    s->cur = 0;
                }
                for (j = 1; j < s->n; j++) {
                    a = s->fr[j].id;
                    b = s->fr[0].id;
                    {
                        AsuA *pa;
                        AsuA *pb;
                        u16 sz;
                        new_var = b;
                        pa = asset_table_lookup(a);
                        pb = asset_table_lookup(new_var);
                        if ((pa != 0) && ((pa->w == pb->w) || (pa->h == pb->h))) {
                            u32 *x;
                            u32 *y;
                            s32 n;
                            sz = ((pa->w << 1) * (pa->h << 1)) << 1;
                            if (pa->data == 0) {
                                asset_load(a, 0);
                            }
                            if (pb->data == 0) {
                                asset_load(new_var, 0);
                            }
                            x = pa->data;
                            y = pb->data;
                            for (n = sz >> 2; n > 0; n--) {
                                u32 t = *x;
                                *(x++) = *y;
                                *(y++) = t;
                            }
                        }
                    };
                }

                s->timer = s->fr[s->cur].dur - 1;
            } else {
                a = s->fr[s->cur].id;
                b = s->fr[0].id;
                if (a != b) {
                    AsuA *pa;
                    AsuA *pb;
                    u16 sz;
                    pa = asset_table_lookup(a);
                    pb = asset_table_lookup(b);
                    if ((pa != 0) && ((pa->w == pb->w) || (pa->h == pb->h))) {
                        u32 *x;
                        u32 *y;
                        s32 n;
                        sz = ((pa->w << 1) * (pa->h << 1)) << 1;
                        if (pa->data == 0) {
                            asset_load(a, 0);
                        }
                        if (pb->data == 0) {
                            asset_load(b, 0);
                        }
                        x = pa->data;
                        y = pb->data;
                        for (n = sz >> 2; n > 0; n--) {
                            u32 t = *x;
                            *(x++) = *y;
                            *(y++) = t;
                        }
                    }
                };
                if ((++s->cur) == s->n) {
                    s->cur = 0;
                }
                s->timer = s->fr[s->cur].dur - 1;
                a = s->fr[s->cur].id;
                b = s->fr[0].id;
                if (a != b) {
                    AsuA *pa;
                    AsuA *pb;
                    u16 sz;
                    pa = asset_table_lookup(a);
                    pb = asset_table_lookup(b);
                    if ((pa != 0) && ((pa->w == pb->w) || (pa->h == pb->h))) {
                        u32 *x;
                        u32 *y;
                        s32 n;
                        sz = ((pa->w << 1) * (pa->h << 1)) << 1;
                        if (pa->data == 0) {
                            asset_load(a, 0);
                        }
                        if (pb->data == 0) {
                            asset_load(b, 0);
                        }
                        x = pa->data;
                        y = pb->data;
                        for (n = sz >> 2; n > 0; n--) {
                            u32 t = *x;
                            *(x++) = *y;
                            *(y++) = t;
                        }
                    }
                };
            }
        } else {
            s->timer--;
        }
    }
}
