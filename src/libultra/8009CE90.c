#include "common.h"

#include "m2c_macros.h"
s32 __osPfsSelectBank(void *, s32);             /* extern */
s32 __osContRamRead(void *, s32, u16, u8 *);    /* extern */
s32 __osContRamWrite(s32, s32, u16, u8 *, s32); /* extern */
void bcopy(void *, void *, s32);                /* extern */
s32 bcmp(void *, u8 *, M2C_UNK);                /* extern */
s32 osGetCount();                               /* extern */
extern s32 __osPfsInodeCacheChannel;
extern u8 __osPfsInodeCacheBank;
extern u8 __osPfsInodeCache[];

s32 __osSumcalc(u8 *arg0, s32 arg1) {
    u8 pad[1];
    s32 i;
    s32 sum = 0;
    for (i = 0; i < arg1; i++) {
        sum += *arg0++;
    }
    return sum & 0xFFFF;
}

s32 __osIdCheckSum(u16 *arg0, u16 *arg1, u16 *arg2) {
    u16 *var_a0;
    u16 temp_v1;
    u16 *temp_a3;

    var_a0 = arg0;
    temp_a3 = var_a0 + 0xE;
    *arg2 = 0;
    *arg1 = 0;
    do {
        temp_v1 = *var_a0;
        *arg1 += temp_v1;
        var_a0 += 1;
        *arg2 += ~temp_v1;
    } while (var_a0 < temp_a3);
    return 0;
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
} OSPfsL;
static __inline__ void __osIdCheckSumI(u16 *ptr, u16 *csum, u16 *icsum) {
    u16 data;
    u32 j;
    *icsum = 0;
    *csum = 0;
    for (j = 0; j < 28; j += 2) {
        data = *(u16 *)((u8 *)ptr + j);
        *csum += data;
        *icsum += ~data;
    }
}
typedef struct {
    u32 repaired;
    u32 random;
    u64 serial_mid;
    u64 serial_low;
    u16 deviceid;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 inverted_checksum;
} OSPackIdL;
s32 __osRepairPackId(OSPfsL *pfs, OSPackIdL *badid, OSPackIdL *newid) {
    s32 ret = 0;
    u8 temp[32];
    u8 comp[32];
    u8 mask = 0;
    s32 i;
    s32 j = 0;
    u16 index[4];
    newid->repaired = -1;
    newid->random = osGetCount();
    newid->serial_mid = badid->serial_mid;
    newid->serial_low = badid->serial_low;
    if (pfs->activebank != 0) {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    do {
        ret = __osPfsSelectBank(pfs, (u8)j);
        if (ret != 0) {
            return ret;
        }
        ret = __osContRamRead(pfs->queue, pfs->channel, 0, temp);
        if (ret != 0) {
            return ret;
        }
        temp[0] = j | 0x80;
        for (i = 1; i < 32; i++) {
            temp[i] = ~temp[i];
        }
        ret = __osContRamWrite(pfs->queue, pfs->channel, 0, temp, 0);
        if (ret != 0) {
            return ret;
        }
        ret = __osContRamRead(pfs->queue, pfs->channel, 0, comp);
        if (ret != 0) {
            return ret;
        }
        for (i = 0; i < 32; i++) {
            if (comp[i] != temp[i]) {
                break;
            }
        }
        if (i != 32) {
            break;
        }
        if (j > 0) {
            ret = __osPfsSelectBank(pfs, 0);
            if (ret != 0) {
                return ret;
            }
            ret = __osContRamRead(pfs->queue, pfs->channel, 0, temp);
            if (ret != 0) {
                return ret;
            }
            if (temp[0] != 0x80) {
                break;
            }
        }
        j++;
    } while (j < 62);
    if (pfs->activebank != 0) {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    if (j > 0) {
        mask = 1;
    } else {
        mask = 0;
    }
    newid->deviceid = (badid->deviceid & (u16)~1) | mask;
    newid->banks = j;
    newid->version = badid->version;
    __osIdCheckSumI((u16 *)newid, &newid->checksum, &newid->inverted_checksum);
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (i = 0; i < 4; i++) {
        ret = __osContRamWrite(pfs->queue, pfs->channel, index[i], (u8 *)newid, 1);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osContRamRead(pfs->queue, pfs->channel, 1, temp);
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < 32; i++) {
        if (temp[i] != ((u8 *)newid)[i]) {
            return 11;
        }
    }
    return 0;
}

s32 __osCheckPackId(OSPfsL *pfs, OSPackIdL *temp) {
    u16 index[4];
    u16 sum;
    u16 isum;
    s32 i;
    s32 j;
    s32 ret = 0;
    if (pfs->activebank != 0) {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (i = 1; i < 4; i++) {
        ret = __osContRamRead(pfs->queue, pfs->channel, index[i], (u8 *)temp);
        if (ret != 0) {
            return ret;
        }
        __osIdCheckSumI((u16 *)temp, &sum, &isum);
        if (temp->checksum == sum && temp->inverted_checksum == isum) {
            break;
        }
    }
    if (i == 4) {
        return 10;
    }
    for (j = 0; j < 4; j++) {
        if (j != i) {
            ret = __osContRamWrite(pfs->queue, pfs->channel, index[j], (u8 *)temp, 1);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return 0;
}

s32 __osGetId(OSPfsL *pfs) {
    u16 sum;
    u16 isum;
    u8 temp[32];
    OSPackIdL newid;
    s32 ret;
    OSPackIdL *id;
    if (pfs->activebank != 0) {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osContRamRead(pfs->queue, pfs->channel, 1, temp);
    if (ret != 0) {
        return ret;
    }
    __osIdCheckSumI((u16 *)temp, &sum, &isum);
    id = (OSPackIdL *)temp;
    if (id->checksum != sum || id->inverted_checksum != isum) {
        ret = __osCheckPackId(pfs, id);
        if (ret == 10) {
            ret = __osRepairPackId(pfs, id, &newid);
            if (ret != 0) {
                return ret;
            }
            id = &newid;
        } else if (ret != 0) {
            return ret;
        }
    }
    if ((id->deviceid & 1) == 0) {
        ret = __osRepairPackId(pfs, id, &newid);
        if (ret != 0) {
            return ret;
        }
        id = &newid;
        if ((id->deviceid & 1) == 0) {
            return 11;
        }
    }
    bcopy(id, pfs->id, 32);
    pfs->version = id->version;
    pfs->banks = id->banks;
    pfs->inode_start_page = 1 + 2 + (2 * pfs->banks);
    pfs->dir_size = 2 * 8;
    pfs->inode_table = 1 * 8;
    pfs->minode_table = (1 + pfs->banks) * 8;
    pfs->dir_table = pfs->minode_table + (pfs->banks * 8);
    ret = __osContRamRead(pfs->queue, pfs->channel, 7, pfs->label);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

s32 __osCheckId(OSPfsL *pfs) {
    u8 temp[32];
    s32 ret;
    if (pfs->activebank != 0) {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret == 2) {
            ret = __osPfsSelectBank(pfs, 0);
        }
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osContRamRead(pfs->queue, pfs->channel, 1, temp);
    if (ret != 0) {
        if (ret != 2) {
            return ret;
        }
        ret = __osContRamRead(pfs->queue, pfs->channel, 1, temp);
        if (ret != 0) {
            return ret;
        }
    }
    if (bcmp(pfs->id, temp, 32) != 0) {
        return 2;
    }
    return 0;
}

static __inline__ u16 __osSumcalcI(u8 *ptr, s32 length) {
    s32 i;
    u32 sum = 0;
    u8 *tmp = ptr;
    for (i = 0; i < length; i++) {
        sum += *tmp++;
    }
    return sum;
}
typedef struct {
    u8 bank;
    u8 page;
} InodeT;
typedef union {
    InodeT inode_t;
    u16 ipage;
} InodeUnit;
typedef struct {
    InodeUnit inode_page[128];
} OSInodeL;
s32 __osPfsRWInode(OSPfsL *pfs, OSInodeL *inode, u8 flag, u8 bank) {
    u8 sum;
    s32 j;
    s32 ret;
    s32 offset;
    u8 *addr;
    if (flag == 0 && bank == __osPfsInodeCacheBank && pfs->channel == __osPfsInodeCacheChannel) {
        bcopy(__osPfsInodeCache, inode, 0x100);
        return 0;
    }
    if (pfs->activebank != 0) {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    if (bank > 0) {
        offset = 1;
    } else {
        offset = pfs->inode_start_page;
    }
    if (flag == 1) {
        inode->inode_page[0].inode_t.page = __osSumcalcI((u8 *)&inode->inode_page[offset], (128 - offset) * 2);
    }
    for (j = 0; j < 8; j++) {
        addr = (u8 *)inode->inode_page + j * 32;
        if (flag == 1) {
            ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + j, addr, 0);
            ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->minode_table + bank * 8 + j, addr, 0);
        } else {
            ret = __osContRamRead(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + j, addr);
        }
        if (ret != 0) {
            return ret;
        }
    }
    if (flag == 0) {
        sum = __osSumcalcI((u8 *)&inode->inode_page[offset], (128 - offset) * 2);
        if (sum != inode->inode_page[0].inode_t.page) {
            for (j = 0; j < 8; j++) {
                addr = (u8 *)inode->inode_page + j * 32;
                ret = __osContRamRead(pfs->queue, pfs->channel, pfs->minode_table + bank * 8 + j, addr);
            }
            sum = __osSumcalcI((u8 *)&inode->inode_page[offset], (128 - offset) * 2);
            if (sum != inode->inode_page[0].inode_t.page) {
                return 3;
            }
            for (j = 0; j < 8; j++) {
                addr = (u8 *)inode->inode_page + j * 32;
                ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + j, addr, 0);
            }
        }
    }
    __osPfsInodeCacheBank = bank;
    bcopy(inode, __osPfsInodeCache, 0x100);
    __osPfsInodeCacheChannel = pfs->channel;
    return 0;
}
