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
} RamReadFmt;
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} MotPifRam;
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
} MotPfs;
extern MotPifRam osMotorPifRam[];
extern u8 __osContLastCmd;
extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern s32 __osSiRawStartDma(s32, void *);
extern s32 osRecvMesg(void *, void **, s32);

s32 __osMotorAccess(MotPfs *pfs, s32 flag) {
    s32 i;
    s32 ret;
    u8 *ptr = (u8 *)&osMotorPifRam[pfs->channel];
    if (!(pfs->status & 8)) {
        return 5;
    }
    __osSiGetAccess();
    osMotorPifRam[pfs->channel].pifstatus = 1;
    ptr += pfs->channel;
    for (i = 0; i < 32; i++) {
        ((RamReadFmt *)ptr)->data[i] = flag;
    }
    __osContLastCmd = 0xFE;
    __osSiRawStartDma(1, &osMotorPifRam[pfs->channel]);
    osRecvMesg(pfs->queue, 0, 1);
    ret = __osSiRawStartDma(0, &osMotorPifRam[pfs->channel]);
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

typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} MotPfsFull;
extern s32 __osPfsSelectBank(MotPfsFull *, u8);
extern s32 __osContRamRead(void *, s32, u16, u8 *);
extern u8 __osContAddressCrc(u16);
static __inline__ void _MakeMotorData(s32 channel, MotPifRam *mdata) {
    u8 *ptr = (u8 *)mdata->ramarray;
    RamReadFmt ramreadformat;
    s32 i;
    ramreadformat.dummy = 0xFF;
    ramreadformat.txsize = 35;
    ramreadformat.rxsize = 1;
    ramreadformat.cmd = 3;
    ramreadformat.addrh = 0x600 >> 3;
    ramreadformat.addrl = (u8)(__osContAddressCrc(0x600) | (0x600 << 5));
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *ptr++ = 0;
        }
    }
    *(RamReadFmt *)ptr = ramreadformat;
    ptr += sizeof(RamReadFmt);
    ptr[0] = 0xFE;
}
s32 osMotorInit(void *mq, MotPfsFull *pfs, s32 channel) {
    s32 ret;
    u8 temp[32];
    pfs->queue = mq;
    pfs->channel = channel;
    pfs->activebank = 0xFF;
    pfs->status = 0;
    ret = __osPfsSelectBank(pfs, 0xFE);
    if (ret == 2) {
        ret = __osPfsSelectBank(pfs, 0x80);
    }
    if (ret != 0) {
        return ret;
    }
    ret = __osContRamRead(mq, channel, 0x400, temp);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    if (temp[31] == 0xFE) {
        return 11;
    }
    ret = __osPfsSelectBank(pfs, 0x80);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    ret = __osContRamRead(mq, channel, 0x400, temp);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    if (temp[31] != 0x80) {
        return 11;
    }
    if (!(pfs->status & 8)) {
        _MakeMotorData(channel, &osMotorPifRam[channel]);
    }
    pfs->status = 8;
    return 0;
}
