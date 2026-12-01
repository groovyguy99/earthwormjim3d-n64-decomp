"""Assemble platform helpers and verify their exact ROM byte ranges."""

import argparse
import re
from pathlib import Path

from audit_rom import DEFAULT_ROM, Image, USA_ROM_SHA256, csv_file, discover, hex_address, sha256

ROOT = Path(__file__).resolve().parent
ANNOTATION = re.compile(r"^# ([0-9A-F]{8}) ([1-9][0-9]*)\n([A-Za-z_]\w*):\n", re.MULTILINE)


def match_helpers(assembler, image, source):
    entries = list(ANNOTATION.finditer(source))
    labels = re.findall(r"^[A-Za-z_]\w*:", source, re.MULTILINE)
    if not entries or len(entries) != len(labels):
        raise ValueError("every assembly label must have one address and size annotation")
    traces = discover(image, [image.entry])
    addresses = set()
    names = set()
    for index, entry in enumerate(entries):
        address, size = int(entry[1], 16), int(entry[2])
        name = entry[3]
        if name in names or address in addresses:
            raise ValueError(f"duplicate helper {name} at {hex_address(address)}")
        names.add(name)
        addresses.add(address)
        stop = entries[index + 1].start() if index + 1 < len(entries) else len(source)
        code = ".set noreorder\n.set noat\n" + source[entry.end():stop]
        assembled, _ = assembler.asm(code, addr=address, as_bytes=True)
        offset = image.offset(address)
        expected = image.data[offset:offset + size]
        trace = traces.get(address)
        if trace is None or trace[0] != set(range(address, address + size, 4)):
            status = "trace_range_mismatch"
        elif len(assembled) != size:
            status = "size_mismatch"
        elif assembled != expected:
            status = "byte_mismatch"
        else:
            status = "pass"
        yield name, hex_address(address), hex_address(offset), size, status, sha256(assembled), sha256(expected)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("rom", type=Path, nargs="?", default=DEFAULT_ROM)
    parser.add_argument("--output", type=Path, default=ROOT / "reports")
    args = parser.parse_args()
    try:
        from keystone import Ks, KS_ARCH_MIPS, KS_MODE_BIG_ENDIAN, KS_MODE_MIPS32
    except ModuleNotFoundError:
        parser.exit(2, "The platform check requires keystone-engine==0.9.2.\n")
    image = Image(args.rom.read_bytes())
    if sha256(image.data) != USA_ROM_SHA256:
        parser.exit(2, "The platform address map requires the USA revision 0 ROM.\n")
    assembler = Ks(KS_ARCH_MIPS, KS_MODE_MIPS32 | KS_MODE_BIG_ENDIAN)
    source = (ROOT / "platform_helpers.s").read_text("utf-8")
    rows = sorted(match_helpers(assembler, image, source), key=lambda row: row[1])
    args.output.mkdir(parents=True, exist_ok=True)
    csv_file(args.output, "platform_matches.csv",
             "symbol vram rom_offset body_bytes status assembled_sha256 rom_sha256", rows)
    passed = sum(row[4] == "pass" for row in rows)
    print(f"{passed}/{len(rows)} platform helper bodies matched byte-for-byte.")
    for name, _, _, _, status, _, _ in rows:
        if status != "pass":
            print(f"{name} {status}")
    return 0 if passed == len(rows) else 1


if __name__ == "__main__":
    raise SystemExit(main())
