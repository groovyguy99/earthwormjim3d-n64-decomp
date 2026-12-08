#include "common.h"
typedef struct {
    u32 errStatus;
    void *dramAddr;
    void *C2Addr;
    u32 sectorSize;
    u32 C1ErrNum;
    u32 C1ErrSector[4];
} BlockInfoL;
typedef struct {
    u32 cmdType;
    u16 transferMode;
    u16 blockNum;
    s32 sectorNum;
    u32 devAddr;
    u32 bmCtlShadow;
    u32 seqCtlShadow;
    BlockInfoL block[2];
} TranxInfoL;
typedef struct PiHandleL {
    struct PiHandleL *next;
    u8 type, latency, pageSize, relDuration, pulse, domain;
    u32 baseAddress;
    u32 speed;
    TranxInfoL transferInfo;
} PiHandleL;
typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    void *retQueue;
} MesgHdrL;
typedef struct {
    MesgHdrL hdr;
    void *dramAddr;
    u32 devAddr;
    u32 size;
    PiHandleL *piHandle;
} IoMesgL;
typedef struct {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
    void *acsQueue;
    s32 (*dma)(s32, u32, void *, u32);
    s32 (*edma)(PiHandleL *, s32, u32, void *, u32);
} DevMgrL;
extern s32 osRecvMesg(void *, void *, s32);
extern s32 osSendMesg(void *, void *, s32);
extern void __osResetGlobalIntMask(u32);
extern void __osSetGlobalIntMask(u32);
extern s32 osEPiRawWriteIo(PiHandleL *, u32, u32);
extern s32 osEPiRawReadIo(PiHandleL *, u32, u32 *);
extern void osYieldThread(void);
void __osDevMgrMain(void *args) {
    IoMesgL *mb;
    void *em;
    void *dummy;
    s32 ret;
    DevMgrL *dm;
    s32 messageSend;
    messageSend = 0;
    mb = NULL;
    ret = 0;
    dm = (DevMgrL *)args;
    while (1) {
        osRecvMesg(dm->cmdQueue, &mb, 1);
        if (mb->piHandle != NULL && mb->piHandle->type == 2 &&
            (mb->piHandle->transferInfo.cmdType == 0 || mb->piHandle->transferInfo.cmdType == 1)) {
            BlockInfoL *blockInfo;
            TranxInfoL *info;
            info = &mb->piHandle->transferInfo;
            blockInfo = &info->block[info->blockNum];
            info->sectorNum = -1;
            if (info->transferMode != 3) {
                blockInfo->dramAddr = (void *)((u32)blockInfo->dramAddr - blockInfo->sectorSize);
            }
            if (info->transferMode == 2 && mb->piHandle->transferInfo.cmdType == 0) {
                messageSend = 1;
            } else {
                messageSend = 0;
            }
            osRecvMesg(dm->acsQueue, &dummy, 1);
            __osResetGlobalIntMask(0x100401);
            osEPiRawWriteIo(mb->piHandle, 0x05000510, info->bmCtlShadow | 0x80000000);
        readblock1:
            osRecvMesg(dm->evtQueue, &em, 1);
            info = &mb->piHandle->transferInfo;
            blockInfo = &info->block[info->blockNum];
            if (blockInfo->errStatus == 29) {
                u32 stat;
                osEPiRawWriteIo(mb->piHandle, 0x05000510, info->bmCtlShadow | 0x10000000);
                osEPiRawWriteIo(mb->piHandle, 0x05000510, info->bmCtlShadow);
                osEPiRawReadIo(mb->piHandle, 0x05000508, &stat);
                if (stat & 0x02000000) {
                    osEPiRawWriteIo(mb->piHandle, 0x05000510, info->bmCtlShadow | 0x01000000);
                }
                blockInfo->errStatus = 4;
                *(vu32 *)0xA4600010 = 2;
                __osSetGlobalIntMask(0x100C01);
            }
            osSendMesg(mb->hdr.retQueue, mb, 0);
            if (messageSend == 1 && mb->piHandle->transferInfo.block[0].errStatus == 0) {
                messageSend = 0;
                goto readblock1;
            }
            osSendMesg(dm->acsQueue, NULL, 0);
            if (mb->piHandle->transferInfo.blockNum == 1) {
                osYieldThread();
            }
        } else {
            switch (mb->hdr.type) {
                case 11:
                    osRecvMesg(dm->acsQueue, &dummy, 1);
                    ret = dm->dma(0, mb->devAddr, mb->dramAddr, mb->size);
                    break;
                case 12:
                    osRecvMesg(dm->acsQueue, &dummy, 1);
                    ret = dm->dma(1, mb->devAddr, mb->dramAddr, mb->size);
                    break;
                case 15:
                    osRecvMesg(dm->acsQueue, &dummy, 1);
                    ret = dm->edma(mb->piHandle, 0, mb->devAddr, mb->dramAddr, mb->size);
                    break;
                case 16:
                    osRecvMesg(dm->acsQueue, &dummy, 1);
                    ret = dm->edma(mb->piHandle, 1, mb->devAddr, mb->dramAddr, mb->size);
                    break;
                case 10:
                    osSendMesg(mb->hdr.retQueue, mb, 0);
                    ret = -1;
                    break;
                default:
                    ret = -1;
                    break;
            }
            if (ret == 0) {
                osRecvMesg(dm->evtQueue, &em, 1);
                osSendMesg(mb->hdr.retQueue, mb, 0);
                osSendMesg(dm->acsQueue, NULL, 0);
            }
        }
    }
}
