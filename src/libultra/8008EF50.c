#include "common.h"

#include "m2c_macros.h"
s32 amMalloc(M2C_UNK);                        /* extern */
M2C_UNK osCreateMesgQueue(s32, s32, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(s32, s16 **, M2C_UNK);     /* extern */
M2C_UNK osSendMesg(s32, s32 *, M2C_UNK);      /* extern */
M2C_UNK osScAddClient(s32, s32, s32);         /* extern */
s32 osScGetCmdQ(s32, void *, M2C_UNK, s32);   /* extern */
extern M2C_UNK rspbootTextStart;
extern M2C_UNK rspbootTextEnd;
extern s32 gAmSched;
extern s32 gAudioSched;

void amGetOutputRate(s32 arg0) {
    gAmSched = arg0;
}

void amSchedInit(void) {
    s32 temp_v0;

    temp_v0 = amMalloc(0x58);
    gAudioSched = temp_v0;
    osCreateMesgQueue(temp_v0 + 8, temp_v0 + 0x20, 4);
    osCreateMesgQueue(gAudioSched + 0x30, gAudioSched + 0x48, 4);
    osScAddClient(gAmSched, gAudioSched, gAudioSched + 8);
}

void amWaitFrame(void) {
    s16 *sp10;

    do {
        osRecvMesg(gAudioSched + 8, &sp10, 1);
        osRecvMesg(gAudioSched + 8, NULL, 0);
    } while (*sp10 != 1);
}

typedef struct {
    u32 type, flags;
    void *ucode_boot;
    u32 ucode_boot_size;
    void *ucode;
    u32 ucode_size;
    void *ucode_data;
    u32 ucode_data_size;
    void *dram_stack;
    u32 dram_stack_size;
    void *output_buff;
    void *output_buff_size;
    void *data_ptr;
    u32 data_size;
    void *yield_data_ptr;
    u32 yield_data_size;
} OSTaskL;
typedef struct {
    void *next;
    u32 state;
    u32 flags;
    void *fb;
    OSTaskL t;
    void *msgQ;
    void *msg;
    u64 startTime;
    u64 totalTime;
} ScTaskL;
typedef struct {
    void *data_ptr;
    u32 data_size;
    void *ucode;
    void *ucode_data;
} AmTaskArg;
void amSendTask(AmTaskArg *a) {
    ScTaskL task;
    int new_var;
    u8 msg[0x20];
    task.next = 0;
    task.msg = msg;
    task.flags = 2;
    task.msgQ = (void *)(gAudioSched + 0x30);
    task.t.data_ptr = a->data_ptr;
    new_var = a->data_size;
    task.t.type = 2;
    task.t.ucode_boot = &rspbootTextStart;
    task.t.ucode_boot_size = ((u8 *)(&rspbootTextEnd)) - ((u8 *)(&rspbootTextStart));
    task.t.flags = 0;
    task.t.data_size = new_var;
    task.t.ucode = a->ucode;
    task.t.ucode_data = a->ucode_data;
    task.t.ucode_size = 0x1000;
    task.t.ucode_data_size = 0x800;
    task.t.dram_stack = 0;
    task.t.dram_stack_size = 0;
    task.t.output_buff = 0;
    task.t.output_buff_size = 0;
    task.t.yield_data_ptr = 0;
    task.t.yield_data_size = 0;
    osSendMesg(((s32 (*)(s32))osScGetCmdQ)(gAmSched), (s32 *)(&task), 1);
    osRecvMesg(gAudioSched + 0x30, 0, 1);
}
