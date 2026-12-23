# Earthworm Jim 3D (N64) decompilation

A byte-matching decompilation of Earthworm Jim 3D (USA, NJME rev 0). `make check` rebuilds a ROM identical to the original (`ewj3d.sha1`). Every compiled function and all initialized data are C. The only assembly left is the SDK's handwritten code (cache, TLB, interrupt and exception routines, `bcopy`/`bzero`/`bcmp`, KMC libgcc helpers), which was never C.

## Building

You need Docker and your own copy of the ROM. The ROM is not included.

1. Copy your dump into this folder as `baserom.z64`, `baserom.n64` or `baserom.v64`. Any byte order works; `make setup` converts it to big-endian `baserom.z64` and checks its SHA-256.
2. Build the toolchain image once: `docker build -t ewj3d-decomp tools/docker`
3. Run the build in the container:

```sh
docker run --rm -v "$PWD:/ewj3d" -w /ewj3d ewj3d-decomp bash -c "make setup && make -j8 check"
```

`make setup` normalizes the ROM, runs splat to extract assembly and assets, and patches three exception routines (`tools/fix_gp64.sh`). The compiler is KMC GCC 2.7.2 (`tools/compilers`) with `-O2`. After you re-run `make setup`, run `make clean`, because Make does not track the generated assembly.

Progress: `python3 tools/progress.py`.

Formatting: sources follow `.clang-format`. Run `python3 tools/fence_asm.py <files>` first, which fences the old-style multi-line `asm()` rodata blocks so clang-format leaves them alone. Then run `clang-format -i <files>`, then `make check`. Sources use LF line endings, because GCC 2.7's preprocessor does not join a `\` continuation followed by CRLF.

---

# ROM analysis (earlier phase)

This workspace takes its input from `Documents\Earthworm Jim 3D (USA).n64`. The header identifies the dump as NJME, revision 0. Its first four bytes indicate 16-bit byte swapping. The tools normalize the input in memory. [Nintendo 64 ROM byte orders](https://n64dev.org/romformats.html)

## Results

| Check | Result |
| --- | --- |
| Exact assembly matches for N64 platform helpers | 25 of 25 |
| Exact matches compiled from general-purpose C | 4 of 4 |
| Additional C dot-product behavior checks | 260 cases passed |
| Proposed function spans in the main CPU code range | 1,329 |
| Static function entry points | 801 |
| Unique traced instruction words | 128,656 |
| Resolved switch jump-table sites | 88 |
| Unresolved register-based call or jump sites | 36 |
| Untraced stack frames with compatible return sequences | 257 candidates |

The entry inventory starts at the header entry and follows immediate calls and branches, local constant register transfers, and the third argument to the identified N64 thread constructor. The analysis uses the boot-loaded address mapping and stops at the start of the zero-fill range identified from the game’s entry stub. Capstone 5.0.9 decoded every traced word and agreed on the encoded immediate jump and branch targets. [Nintendo boot documentation](https://ultra64.ca/files/documentation/online-manuals/man/pro-man/pro06/06-10.html) · [Thread constructor reference](https://ultra64.ca/files/documentation/online-manuals/man/n64man/os/osCreateThread.html)

The switch-table scan follows a register jump when it can tie the index to an unsigned bounds check and match the scaled word load to an in-ROM table. It accounts for a bounds check in a branch delay slot and for instructions scheduled between the check and branch that preserve the checked registers. Every table slot must point to an aligned local target. Case labels are traced as paths inside their enclosing function. Indirect jumps with a table base in a runtime register still need review.

The spimdisasm cross-check covers the main CPU code from `0x80000400` to `0x800A2FE0` exclusive, an aligned boundary just beyond the last boot-traced routine. Its 1,329 proposed spans include every traced entry and contain all words attributed to those entries. Of the 528 remaining spans, 415 have additional evidence from a call encoding, a contained stack frame and return, or an address reference. This count covers the selected main CPU range. It leaves overlays, embedded code, and RSP microcode outside the count. [spimdisasm](https://github.com/Decompollaborate/spimdisasm)

Six consecutive runs of at least three pointers into the function map were found in initialized data. Four indirect calls compute the base of two of those runs. The function-pointer indices come from runtime fields, so the report records the observed tables and the call sites without asserting which target runs.

Manual review found two likely local switch tables among the remaining indirect jumps.

| Jump | Candidate table | Observed evidence |
| --- | --- | --- |
| `0x80005BA4` | `0x800BF7B0` | The preceding block loads the base into `$t0` at `0x80005B48`–`0x80005B4C`. A guard at `0x80005B90` bounds the index below 5. |
| `0x8007F9F4` | `0x800C3060` | The routine loads the base into `$s6` at `0x8007F818`–`0x8007F81C`. A guard at `0x8007F9DC` bounds the index below 5. |

All five slots at each address point to aligned instructions inside the corresponding proposed span. Both jumps remain in the automated review queue pending a proof of base-register provenance along the incoming paths.

## Reproduce the checks

Run these commands in PowerShell from this directory with Python 3.10 or newer.

```powershell
python -B audit_rom.py
python -B audit_rom.py --check
```

The first command regenerates the inventory. The second builds it in a temporary directory and compares all six inventory reports byte for byte. Both accept an optional ROM path.

To check the platform helper assembly, install the assembler into a local virtual environment and run the matcher.

```powershell
python -m venv .venv
& .\.venv\Scripts\python.exe -m pip install keystone-engine==0.9.2
& .\.venv\Scripts\python.exe -B check_platform.py
```

The matcher requires the canonical USA revision 0 hash. Each helper must assemble to exactly the annotated size, its traced body must cover that full range, and every assembled byte must agree with the corresponding ROM byte. A failed helper returns a nonzero exit code. The comparison includes return delay slots and stops at the end of each helper body. A one-instruction mutation was checked and produced a byte mismatch. [Nintendo R4300 register definitions](https://ultra64.ca/files/documentation/online-manuals/man-v5-2/allman52/header/R4300.htm) · [Nintendo RCP register definitions](https://ultra64.ca/files/documentation/online-manuals/man/header/rcp.htm)

Use the same virtual environment for the boundary cross-check and the C helper verification.

```powershell
& .\.venv\Scripts\python.exe -m pip install spimdisasm==1.42.4 pyelftools==0.33 unicorn==2.1.4 ziglang==0.15.2
& .\.venv\Scripts\python.exe -B check_boundaries.py
& .\.venv\Scripts\python.exe -B check_boundaries.py --check
& .\.venv\Scripts\python.exe -B check_helpers_c.py --zig .\.venv\Lib\site-packages\ziglang\zig.exe
```

The C checker compiles `general_helpers.c` into a temporary big-endian MIPS object. The square-root helper, word clear, and two cursor-advance helpers match the corresponding ROM bodies. The dot product uses separate floating-point operations and has different compiled bytes. Both dot-product implementations ran in Unicorn and agreed with a single-precision reference on 260 finite input cases, including cancellation and signed zeros. [Zig cross-compiler](https://ziglang.org/learn/overview/)

## Reports

| File | Contents |
| --- | --- |
| `reports/summary.json` | Input identity, SHA-256 hashes, scan bounds, and totals |
| `reports/functions.csv` | Entry evidence, ROM offsets, trace size, and per-entry trace hashes |
| `reports/transfers.csv` | Transfer sites and known destinations. An empty target needs review |
| `reports/switch_tables.csv` | Switch-table jump locations, table offsets, slot counts, and distinct target counts |
| `reports/review.csv` | In-window address literals that point outside the traced instruction set |
| `reports/frame_review.csv` | Untraced stack frames with a saved return address and a compatible reachable epilogue |
| `reports/platform_matches.csv` | Exact assembly pass status and byte hashes for the platform helpers |
| `reports/boundary_crosscheck.csv` | Proposed spans and evidence from the boot trace, direct calls, stack frames, and data pointers |
| `reports/boundary_summary.json` | Main CPU code bounds and cross-check totals |
| `reports/function_pointer_runs.csv` | Runs of pointers into proposed function starts and their observed indirect-call references |
| `reports/indirect_review.csv` | Unresolved register transfers with nearby load or table-base evidence where available |
| `reports/c_helper_checks.csv` | Compiled C helper bytes, exact-match checks, and dot-product sample count |

The trace hashes cover sorted big-endian pairs of virtual instruction address and original instruction word. They describe the visited words and can omit code reached through unresolved indirect transfers. The review queue prioritizes entries supported by both an address reference and a stack frame. A reported frame address can be inside a function whose setup starts earlier. Function inventory totals measure static evidence. The 25 platform assembly passes and four general-purpose C passes are the byte-exact matches.
