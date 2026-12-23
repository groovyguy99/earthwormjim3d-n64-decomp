#ifndef ULTRA_STUB_H
#define ULTRA_STUB_H

/* The libultra types used by the game and the library code (layouts from the N64 SDK). */

typedef s32 OSMesg;

typedef struct {
    /* 0x00 */ struct OSThread_s *mtqueue;
    /* 0x04 */ struct OSThread_s *fullqueue;
    /* 0x08 */ s32 validCount;
    /* 0x0C */ s32 first;
    /* 0x10 */ s32 msgCount;
    /* 0x14 */ OSMesg *msg;
} OSMesgQueue;  /* size 0x18 */

typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u8 pri;
    /* 0x03 */ u8 status;
    /* 0x04 */ OSMesgQueue *retQueue;
} OSIoMesgHdr;  /* size 0x8 */

typedef struct {
    /* 0x00 */ OSIoMesgHdr hdr;
    /* 0x08 */ void *dramAddr;
    /* 0x0C */ u32 devAddr;
    /* 0x10 */ u32 size;
    /* 0x14 */ void *piHandle;
} OSIoMesg;  /* size 0x18 */

typedef struct OSThread_s {
    /* 0x00 */ struct OSThread_s *next;
    /* 0x04 */ s32 priority;
    /* 0x08 */ struct OSThread_s **queue;
    /* 0x0C */ struct OSThread_s *tlnext;
    /* 0x10 */ u16 state;
    /* 0x12 */ u16 flags;
    /* 0x14 */ s32 id;
    /* 0x18 */ s32 fp;
    /* 0x1C */ s32 profile;
    /* 0x20 */ u32 context[100];  /* saved registers */
} OSThread;  /* size 0x1B0 */

typedef struct {
    /* 0x00 */ s32 status;
    /* 0x04 */ OSMesgQueue *queue;
    /* 0x08 */ s32 channel;
    /* 0x0C */ u8 id[0x20];
    /* 0x2C */ u8 label[0x20];
    /* 0x4C */ s32 version;
    /* 0x50 */ s32 dirSize;
    /* 0x54 */ s32 inodeTable;
    /* 0x58 */ s32 minodeTable;
    /* 0x5C */ s32 dirTable;
    /* 0x60 */ s32 inodeStartPage;
    /* 0x64 */ u8 banks;
    /* 0x65 */ u8 activebank;
} OSPfs;  /* size 0x68 */

typedef struct OSScClient_s {
    /* 0x00 */ struct OSScClient_s *next;
    /* 0x04 */ OSMesgQueue *msgQ;
} OSScClient;  /* size 0x8 */

typedef struct {
    /* 0x00 */ u32 type;
    /* 0x04 */ u32 flags;
    /* 0x08 */ u64 *ucode_boot;
    /* 0x0C */ u32 ucode_boot_size;
    /* 0x10 */ u64 *ucode;
    /* 0x14 */ u32 ucode_size;
    /* 0x18 */ u64 *ucode_data;
    /* 0x1C */ u32 ucode_data_size;
    /* 0x20 */ u64 *dram_stack;
    /* 0x24 */ u32 dram_stack_size;
    /* 0x28 */ u64 *output_buff;
    /* 0x2C */ u64 *output_buff_size;
    /* 0x30 */ u64 *data_ptr;
    /* 0x34 */ u32 data_size;
    /* 0x38 */ u64 *yield_data_ptr;
    /* 0x3C */ u32 yield_data_size;
} OSTask;  /* size 0x40 */

/* Fixed point matrix as the graphics chip reads it. */
typedef struct {
    s32 m[4][4];
} Mtx;  /* size 0x40 */

#endif
