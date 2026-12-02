#include "common.h"

typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u8 addrh; u8 addrl; u8 data[32]; u8 datacrc; } RamReadFmt;
typedef struct { u32 ramarray[15]; u32 pifstatus; } MotPifRam;
typedef struct { s32 status; void *queue; s32 channel; } MotPfs;
extern MotPifRam D_800CDE30[];
extern u8 D_800E0D68;
extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern s32 __osSiRawStartDma(s32, void *);
extern s32 osRecvMesg(void *, void **, s32);

s32 __osMotorAccess(MotPfs *pfs, s32 flag) {
    s32 i;
    s32 ret;
    u8 *ptr = (u8 *)&D_800CDE30[pfs->channel];
    if (!(pfs->status & 8)) {
        return 5;
    }
    __osSiGetAccess();
    D_800CDE30[pfs->channel].pifstatus = 1;
    ptr += pfs->channel;
    for (i = 0; i < 32; i++) {
        ((RamReadFmt *)ptr)->data[i] = flag;
    }
    D_800E0D68 = 0xFE;
    __osSiRawStartDma(1, &D_800CDE30[pfs->channel]);
    osRecvMesg(pfs->queue, 0, 1);
    ret = __osSiRawStartDma(0, &D_800CDE30[pfs->channel]);
    osRecvMesg(pfs->queue, 0, 1);
    ret = ((RamReadFmt *)ptr)->rxsize & 0xC0;
    if (!ret) {
        if (!flag) {
            if (((RamReadFmt *)ptr)->datacrc != 0) {
                ret = 4;
            }
        } else {
            if (((RamReadFmt *)ptr)->datacrc != 0xEB) {
                ret = 4;
            }
        }
    }
    __osSiRelAccess();
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80098DF0", __osPfsRWInode);
