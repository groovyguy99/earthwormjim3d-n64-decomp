#include "common.h"

extern void seqop_reset();
extern void seqop_skip_varlen();
extern void seqop_glide_on();
extern void seqop_glide_off();
extern void seqop_tempo();
extern void seqop_volume();
extern void seqop_wait_long();
extern void seqop_wait_short();
extern void seqop_vibrato();
extern void seqop_tremolo();
extern void seqop_clear_sustain();
extern void seqop_read_varlen();
extern void seqop_tie_on();
extern void seqop_set_note();
extern void seqop_legato();
extern void seqop_pitch_bend();
extern void snd_read_varlen_float();
extern void seqop_mute_on();
extern void seqop_mute_off();
extern void seqop_hold_on();
extern void seqop_hold_off();
extern void seqop_loop_start();
extern void seqop_loop_end();
extern void seqop_set_vibrato_depth();
extern void seqop_clear_ce();
extern void seqop_echo_on();
extern void seqop_echo_off();
extern void seqop_echo_level();
extern void seqop_set_pan();
extern void seqop_nop();
extern void seqop_skip_varlen2();
extern void seqop_clear_84();
extern void seqop_nop2();
extern void seqop_jump();
extern void seqop_set_instrument();
extern void seqop_random_note();
extern void seqop_random_velocity();
extern void seqop_random_pan();
extern void seqop_set_velocity();
extern void seqop_play_sfx();
extern void seqop_set_detune();
extern void seqop_set_vibrato_rate();
extern void seqop_fx_change();
extern void seqop_callback();
extern void seqop_end();

u32 gHeapEnd = 0x0024F7AC;

s32 gActiveHeap = 0;

s32 gHeapReserved = 0;

u8 gHeapReserveEnabled[] = { 0x00, 0x00, 0x00, 0x00 };

void *D_800AF210[] = {
    seqop_reset, seqop_skip_varlen, seqop_glide_on, seqop_glide_off,
    seqop_tempo, seqop_volume, seqop_wait_long, seqop_wait_short,
    seqop_vibrato, seqop_tremolo, seqop_clear_sustain, seqop_read_varlen,
    seqop_tie_on, seqop_set_note, seqop_legato, seqop_pitch_bend,
    snd_read_varlen_float, seqop_mute_on, seqop_mute_off, seqop_hold_on,
    seqop_hold_off, seqop_loop_start, seqop_loop_end, seqop_set_vibrato_depth,
    seqop_clear_ce, seqop_echo_on, seqop_echo_off, seqop_echo_level,
    seqop_set_pan, seqop_nop, seqop_skip_varlen2, seqop_clear_84,
    seqop_nop2, seqop_jump, seqop_set_instrument, seqop_random_note,
    seqop_random_velocity, seqop_random_pan, seqop_set_velocity, seqop_play_sfx,
    seqop_set_detune, seqop_set_vibrato_rate, seqop_fx_change, seqop_callback,
    seqop_end, 0, 0, 0,
};
