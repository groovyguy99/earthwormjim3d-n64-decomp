#include "common.h"

struct exception {
    s32 type;
    char *name;
    f64 arg1;
    f64 arg2;
    f64 retval;
};
extern s32 matherr(struct exception *);
extern s32 errno;
f64 __math_error(s32 type, char *name, f64 a1, f64 a2, f64 ret) {
    struct exception e;
    e.type = type;
    e.name = name;
    e.arg1 = a1;
    e.arg2 = a2;
    e.retval = ret;
    if (!matherr(&e)) {
        errno = (type == 3 || type == 4) ? 34 : 33;
    }
    return e.retval;
}
