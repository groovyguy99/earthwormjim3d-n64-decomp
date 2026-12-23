#include "common.h"

typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    void *hdr2;
    void *dramAddr;
    u32 devAddr;
    u32 size;
    void *piHandle;
} EIoMsg;
extern s32 __osPiDevMgr;
extern void *osPiGetCmdQueue(void);
extern s32 osJamMesg(void *, void *, s32);
extern s32 osSendMesg(void *, void *, s32);

s32 osPiStartDma(EIoMsg *mb, s32 pri, s32 direction, u32 devAddr, void *dramAddr, u32 size, void *hdr2) {
    register s32 ret;
    if (!__osPiDevMgr) {
        return -1;
    }
    if (direction == 0) {
        mb->type = 11;
    } else {
        mb->type = 12;
    }
    mb->pri = pri;
    mb->hdr2 = hdr2;
    mb->dramAddr = dramAddr;
    mb->devAddr = devAddr;
    mb->size = size;
    mb->piHandle = 0;
    if (pri == 1) {
        ret = osJamMesg(osPiGetCmdQueue(), mb, 0);
    } else {
        ret = osSendMesg(osPiGetCmdQueue(), mb, 0);
    }
    return ret;
}
