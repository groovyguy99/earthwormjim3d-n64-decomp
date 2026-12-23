#ifndef WEAPON_TYPE_H
#define WEAPON_TYPE_H

/* gWeaponTypes, one row per weapon or enemy shot, filled in by projectile_table_init */
typedef struct {
    /* 0x00 */ s32 kind;  /* 0 projectile, others see projectile_fire */
    /* 0x04 */ s32 objId;  /* object spawned for the shot, -1 none */
    /* 0x08 */ u16 life;  /* frames, 0 no limit */
    /* 0x0A */ u16 fireInterval;  /* frames between two shots */
    /* 0x0C */ u16 fireDelay;  /* frame of the interval on which the shot leaves */
    /* 0x0E */ s16 padE;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 speed;
    /* 0x18 */ f32 turnRate;  /* how fast the shot homes in */
    /* 0x1C */ s16 damage;
    /* 0x1E */ s16 pad1E;
} WeaponType;  /* size 0x20 */

extern WeaponType gWeaponTypes[];

#endif
