#include "common.h"

#include "m2c_macros.h"
typedef struct {
    u32 type;
    u32 flags;
} SpYTask;
extern u32 __osSpGetStatus(void);

u32 osSpTaskYielded(SpYTask *tp) {
    u32 status;
    u32 result;
    status = __osSpGetStatus();
    result = status >> 8;
    result &= 1;
    if (status & 0x80) {
        tp->flags |= result;
        tp->flags &= ~2;
    }
    return result;
}
