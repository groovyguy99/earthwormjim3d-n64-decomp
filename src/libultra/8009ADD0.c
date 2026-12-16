#include "common.h"

typedef struct {
    u32 type : 6;
    u32 length : 2;
    u8 buf[3];
} rdbPacketK;

extern u32 D_800AF830; /* __osRdbWriteOK */
u32 __osGetCause(void);

static inline void rdb_wait_ack(void) {
    while (!(__osGetCause() & 0x2000)) {
    }
    *(volatile u32 *)0xC000000C = 0;
    while (__osGetCause() & 0x2000) {
    }
}

static inline void send_packet(u8 *s, u32 n) {
    rdbPacketK packet;
    u32 i;

    packet.type = 12;
    packet.length = n;
    for (i = 0; i < n; i++) {
        packet.buf[i] = s[i];
    }
    *(volatile u32 *)0xC0000000 = *(u32 *)&packet;
}

void __osRdbWriteBuffer(u8 *buf, u32 len) {
    u32 i = 0;
    u32 n;
    s32 needClear;

    if (!D_800AF830) {
        rdb_wait_ack();
        needClear = 0;
    } else {
        needClear = 1;
    }
    while (len != 0) {
        n = (len < 4) ? len : 3;
        send_packet(&buf[i], n);
        len -= n;
        i += n;
        if (len != 0) {
            rdb_wait_ack();
        }
    }
    if (needClear) {
        rdb_wait_ack();
    }
}

extern u32 D_800B0AC0; /* numChars */
extern u8 D_800CDF30[]; /* buffer */
extern u8 *D_800AF890; /* __osRunningThread */

static inline u32 string_to_u32(u8 *s) {
    u32 k;

    k = ((s[0] & 0xFF) << 0x18);
    k |= ((s[1] & 0xFF) << 0x10);
    k |= ((s[2] & 0xFF) << 0x8);
    k |= (s[3] & 0xFF);
    return k;
}

void __osRdbPutChar(rdbPacketK packet) {
    u32 i;
    u32 length;
    u8 *addr;

    for (i = 0; i < 3; i++) {
        D_800CDF30[D_800B0AC0++] = packet.buf[i];
    }
    if (D_800CDF30[0] == 2) {
        __osRdbWriteBuffer(D_800AF890 + 0x20, 0x190);
        D_800B0AC0 = 0;
    } else if (D_800B0AC0 >= 9 && D_800CDF30[0] == 1) {
        addr = (u8 *)string_to_u32(&D_800CDF30[1]);
        length = string_to_u32(&D_800CDF30[5]);
        __osRdbWriteBuffer(addr, length);
        D_800B0AC0 = 0;
    }
}
