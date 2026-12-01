"""Generate ewj3d.yaml (splat config) from reports/file_boundaries.json.

Game translation units are named src/game/<vram>.c and libultra units
src/libultra/<vram>.c until they are identified and renamed. Re-running this
script is safe; it never touches src/ files, only the yaml.
"""
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
LIBULTRA_START = 0x8008EB30
TEXT_END = 0x800A2FE0
VRAM_BASE, ROM_BASE = 0x80000400, 0x1000
DATA_ROM_END = 0xC4E90
BSS_VRAM, BSS_SIZE = 0x800C4290, 0x3C4E0


def rom(v):
    return v - VRAM_BASE + ROM_BASE


RODATA_START = 0x800BEDA0  # "**end**" string owned by the first game unit
REF_RE = re.compile(r"%(?:hi|lo)\(((?:D|jtbl|STR|FLT|DBL)_(800[A-C][0-9A-F]{4}))\)")


def rodata_starts(units):
    """Map unit name -> first rodata address it references, kept only while
    addresses increase in unit (= link) order. Requires an existing split."""
    nonmatch = ROOT / "asm" / "nonmatchings"
    if not nonmatch.exists():
        return {}
    owned = {}
    for u in units:
        d = next((nonmatch / a / u for a in ("game", "libultra") if (nonmatch / a / u).exists()), None)
        if d is None:
            continue
        addrs = [int(m.group(2), 16) for s in d.glob("*.s") for m in REF_RE.finditer(s.read_text())]
        addrs = [a for a in addrs if RODATA_START <= a < BSS_VRAM]
        if addrs:
            owned[u] = min(addrs)
    starts, last = {}, RODATA_START - 1
    first = units[0] if units else None
    for u in units:
        a = owned.get(u)
        if a is None:
            continue
        if not starts:
            a = RODATA_START  # rodata section begins with the first owner
        if a > last:
            starts[u] = a
            last = a
        else:
            print(f"  note: {u} rodata at {a:08X} out of order; left in previous unit")
    return starts


def main():
    files = json.loads((ROOT / "reports" / "file_boundaries.json").read_text())["files"]
    units = []
    sub = [f"      - [0x{ROM_BASE:X}, hasm, entry]"]
    for f in files:
        s = int(f["start"], 16)
        if s == VRAM_BASE:
            continue
        folder = "libultra" if s >= LIBULTRA_START else "game"
        units.append((f"{s:08X}", folder))
        sub.append(f"      - [0x{rom(s):X}, c, {folder}/{s:08X}]")
    sub.append(f"      - [0x{rom(TEXT_END):X}, data, main_data]")
    ro = rodata_starts([u for u, _ in units])
    for u, folder in units:
        if u in ro:
            sub.append(f"      - [0x{rom(ro[u]):X}, .rodata, {folder}/{u}]")
    sub.append(f"      - {{ start: 0x{DATA_ROM_END:X}, type: bss, vram: 0x{BSS_VRAM:08X} }}")

    yaml = f"""name: Earthworm Jim 3D (USA)
sha1: {__import__('hashlib').sha1((ROOT / 'baserom.z64').read_bytes()).hexdigest()}
options:
  basename: ewj3d
  target_path: baserom.z64
  elf_path: build/ewj3d.elf
  base_path: .
  platform: n64
  compiler: GCC

  asm_path: asm
  src_path: src
  build_path: build
  ld_script_path: ewj3d.ld
  cache_path: .splat_cache

  symbol_addrs_path: [symbol_addrs.txt]
  undefined_funcs_auto_path: undefined_funcs_auto.txt
  undefined_syms_auto_path: undefined_syms_auto.txt

  find_file_boundaries: False
  create_undefined_funcs_auto: True
  create_undefined_syms_auto: True
  mips_abi_float_regs: o32
  o_as_suffix: True
  use_legacy_include_asm: False
  asm_function_macro: glabel
  asm_jtbl_label_macro: jlabel
  asm_data_macro: dlabel
  gp_value: 0x00000000
  ld_bss_is_noload: True
  section_order: [".text", ".data", ".rodata", ".bss"]
  string_encoding: ASCII
  rodata_string_guesser_level: 2
  data_string_guesser_level: 2
  migrate_rodata_to_functions: True

segments:
  - name: header
    type: header
    start: 0x0
  - name: boot
    type: bin
    start: 0x40
  - name: main
    type: code
    start: 0x{ROM_BASE:X}
    vram: 0x{VRAM_BASE:08X}
    bss_size: 0x{BSS_SIZE:X}
    subsegments:
{chr(10).join(sub)}
  - name: assets
    type: bin
    start: 0x{DATA_ROM_END:X}
  - [0x1000000]
"""
    (ROOT / "ewj3d.yaml").write_text(yaml)
    print(f"ewj3d.yaml: {len(sub)} subsegments")


if __name__ == "__main__":
    main()
