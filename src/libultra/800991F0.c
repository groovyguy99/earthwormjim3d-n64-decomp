#include "common.h"
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 addrh;
    u8 addrl;
    u8 data[32];
    u8 datacrc;
} RamFmt;
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} PifRamL;
extern PifRamL __osPfsPifRam;
extern u8 __osContLastCmd;
extern s32 __osPfsLastChannel;
extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern s32 __osSiRawStartDma(s32, void *);
extern s32 osRecvMesg(void *, void *, s32);
extern u8 __osContAddressCrc(u16);
extern u8 __osContDataCrc(u8 *);
extern s32 __osPfsGetStatus(void *, s32);
extern void bcopy(void *, void *, s32);
s32 __osContRamRead(void *mq, s32 channel, u16 address, u8 *buffer) {
    s32 ret;
    s32 i;
    u8 *ptr;
    s32 retry = 2;
    __osSiGetAccess();
    do {
        ptr = (u8 *)&__osPfsPifRam;
        if (__osContLastCmd != 2 || __osPfsLastChannel != channel) {
            __osContLastCmd = 2;
            __osPfsLastChannel = channel;
            for (i = 0; i < channel; i++) {
                *ptr++ = 0;
            }
            __osPfsPifRam.pifstatus = 1;
            ((RamFmt *)ptr)->dummy = 0xFF;
            ((RamFmt *)ptr)->txsize = 3;
            ((RamFmt *)ptr)->rxsize = 0x21;
            ((RamFmt *)ptr)->cmd = 2;
            ((RamFmt *)ptr)->datacrc = 0xFF;
            ptr[sizeof(RamFmt)] = 0xFE;
        } else {
            ptr += channel;
        }
        ((RamFmt *)ptr)->addrh = address >> 3;
        ((RamFmt *)ptr)->addrl = (u8)((address << 5) | __osContAddressCrc(address));
        __osSiRawStartDma(1, &__osPfsPifRam);
        osRecvMesg(mq, 0, 1);
        __osSiRawStartDma(0, &__osPfsPifRam);
        osRecvMesg(mq, 0, 1);
        ret = (((RamFmt *)ptr)->rxsize & 0xC0) >> 4;
        if (!ret) {
            if (__osContDataCrc(ptr + 6) != ((RamFmt *)ptr)->datacrc) {
                ret = __osPfsGetStatus(mq, channel);
                if (ret) {
                    break;
                }
                ret = 4;
            } else {
                bcopy(ptr + 6, buffer, 32);
            }
        } else {
            ret = 1;
        }
    } while (ret == 4 && retry-- >= 0);
    __osSiRelAccess();
    return ret;
}
