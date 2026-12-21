# EWJ3D matching decomp — status

Goal: **byte-matching** decompilation of Earthworm Jim 3D (USA, NJME rev 0) in clean, readable C
that rebuilds the identical ROM. Build instructions are in `README.md`.

## Current state (2026-12-21)
- `make check` → `build/ewj3d.z64: OK`.
- `python3 tools/progress.py`: 1,233 / 1,330 functions (game 871/967 → 96 left, libultra 362/363 →
  only amDmaNew left). 63.2% of bytes.
- Technique notes: `register T x asm("reg")` pins (block-scoped temps work best) fix most
  regalloc-only diffs; then run the permuter on the pinned draft. work/realdiff.sh fixed to not treat
  $f2x regs as hex and to ignore addiu reloc-immediate noise.
- Handwritten SDK asm (osInvalDCache/ICache, exceptasm, TLB, interrupt, get/set cop0 regs, bzero, bcopy,
  bcmp, rmonrcp, KMC libgcc DI helpers) is now `hasm` subsegments in `ewj3d.yaml` (splat writes
  asm/libultra/*.s; Makefile assembles them). These were never C in the original SDK.
- Handover: work/tried.txt has per-function notes (latest attempt + best draft path + remaining diff);
  work/permfix.sh FN applies best permuter output with draft header; work/realdiff.sh counts real diffs;
  permuter queues work/q, q2, q3, q4 (drop FN.c in; logs in work/qN/log).
- All functions have descriptive names in `symbol_addrs.txt`.
- Toolchain: KMC GCC 2.7.2 `-O2 -G0 -mips3 -mgp32 -mfp32` (some libultra units `-O1`/`-g`,
  see `flags.mk`); Docker image from `tools/docker/Dockerfile`; splat 0.50.1.

## Layout notes
- `.text` 0x80000400–0x800A2FE0, `.data` –0x800BEDA0, `.rodata` –0x800C4290, `.bss` 0x800C4290
  size 0x3C4E0. 34 game units + 140 libultra units (boundaries from 16-byte text padding).
- `ewj3d.yaml` is hand-maintained now (do not regenerate with `tools/gen_splat.py`).
- Hand-added symbols go in `libc_syms.txt`; splat regenerates `undefined_syms_auto.txt`.
- `symbol_addrs.txt` only uses `// type:func` and `// type:u32` (splat 0.50.1 rejects `type:data`).
- `tools/fix_gp64.sh` must run after every split (`make setup` does it).

## Matching workflow
- Draft → `DN=60 bash tools/trysrc.sh FN draft.c` (installs on exact match) or `tools/ndiff.sh`.
- `tools/showasm.sh FN` shows target asm; `tools/permq2.sh` runs decomp-permuter on a queue;
  `tools/applyperm.sh` installs permuter matches.
- Every match is committed only after a full `make check`.

## History
- 2026-12-01: compiler identified (KMC GCC 2.7.2 beat EGCS 72 vs 43 exact draft matches).
- 2026-12-08: fresh-clone build fixed (missing yaml units, hand symbols, `type:data`, split
  `__rmonSetComm` out of `__rmonPanic`, rmon rodata strings, gp64 fix in `make setup`).
