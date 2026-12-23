#include "common.h"

typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    void *handle;
} PiIoMsg;
extern s32 __osPiDevMgr;
extern void *osPiGetCmdQueue(void);
extern s32 osJamMesg(void *, void *, s32);
extern s32 osSendMesg(void *, void *, s32);

s32 osEPiStartDma(void *handle, PiIoMsg *mb, s32 direction) {
    register s32 ret;
    if (!__osPiDevMgr) {
        return -1;
    }
    mb->handle = handle;
    if (direction == 0) {
        mb->type = 15;
    } else {
        mb->type = 16;
    }
    if (mb->pri == 1) {
        ret = osJamMesg(osPiGetCmdQueue(), mb, 0);
    } else {
        ret = osSendMesg(osPiGetCmdQueue(), mb, 0);
    }
    return ret;
}
