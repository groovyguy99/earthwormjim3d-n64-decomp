#include "common.h"

#include "m2c_macros.h"
extern u32 rdbSendBuf;
extern u32 rdbSendBufSize;
extern u32 rdbSendCount;
extern u32 rdbWriteIndex;
extern u32 D_800E0D98;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);

void __osRdbBufferInit(u32 buf, u32 size) {
    u32 mask;
    size >>= 2;
    if (buf & 3) {
        buf = (buf & 3) + 4;
        size--;
    }
    mask = __osDisableInt();
    rdbSendBuf = buf;
    rdbSendBufSize = size;
    rdbSendCount = 0;
    rdbWriteIndex = 0;
    D_800E0D98 = 0;
    __osRestoreInt(mask);
}
