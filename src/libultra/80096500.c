#include "common.h"

#include "m2c_macros.h"
extern u32 D_800E9AC4;
extern u32 D_800DFB10;
extern u32 D_800EADF4;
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
    D_800E9AC4 = buf;
    D_800DFB10 = size;
    D_800EADF4 = 0;
    rdbWriteIndex = 0;
    D_800E0D98 = 0;
    __osRestoreInt(mask);
}
