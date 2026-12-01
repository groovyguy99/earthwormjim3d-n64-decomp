"""Cross-compile and verify general-purpose C helpers against the local ROM."""

import argparse
import random
import struct
import subprocess
from pathlib import Path
from tempfile import TemporaryDirectory

from audit_rom import DEFAULT_ROM, Image, USA_ROM_SHA256, csv_file, hex_address, sha256, trace

ROOT = Path(__file__).resolve().parent
EXACT = {
    "advance_two_bytes": 0x8008E744,
    "advance_byte": 0x8008E7A0,
    "clear_word": 0x80094DA0,
    "platform_sqrt": 0x80095B30,
}
DOT_ENTRY = 0x80088E34
DOT_SIZE = 48


def object_helpers(object_path, names):
    from elftools.elf.elffile import ELFFile
    from elftools.elf.relocation import RelocationSection

    with object_path.open("rb") as stream:
        elf = ELFFile(stream)
        if elf.elfclass != 32 or elf.little_endian or elf["e_machine"] != "EM_MIPS":
            raise ValueError("expected a 32-bit big-endian MIPS object")
        symbols = elf.get_section_by_name(".symtab")
        helpers = {}
        for name in names:
            matches = symbols.get_symbol_by_name(name)
            if not matches or len(matches) != 1 or matches[0]["st_info"]["type"] != "STT_FUNC":
                raise ValueError(f"missing or ambiguous function symbol {name}")
            symbol = matches[0]
            section_index = symbol["st_shndx"]
            start, size = symbol["st_value"], symbol["st_size"]
            end = start + size
            for relocations in elf.iter_sections():
                if isinstance(relocations, RelocationSection) and relocations["sh_info"] == section_index:
                    if any(start <= entry["r_offset"] < end for entry in relocations.iter_relocations()):
                        raise ValueError(f"unresolved relocation in {name}")
            section = elf.get_section(section_index).data()
            if size <= 0 or end > len(section):
                raise ValueError(f"invalid object range for {name}")
            helpers[name] = section[start:end]
        return helpers


def compile_helpers(zig, object_path):
    subprocess.run(
        [zig, "cc", "-target", "mips-linux-gnu", "-march=mips32r2", "-mabi=32",
         "-g0", "-fomit-frame-pointer", "-fno-math-errno", "-O2", "-c",
         str(ROOT / "general_helpers.c"), "-o", str(object_path)],
        check=True,
    )
    return object_helpers(object_path, (*EXACT, "dot3"))


def float32(value):
    return struct.unpack(">f", struct.pack(">f", value))[0]


def dot_samples():
    yield (1, 2, 3, 4, 5, 6)
    yield (0.0, -0.0, 0.0, -3.0, 2.0, 9.0)
    yield (16777216.0, 1.0, -16777216.0, 1.0, 1.0, 1.0)
    yield (1.0, -1.0, 1.0e-20, 1.0, 1.0, 1.0)
    source = random.Random(83021)
    for _ in range(256):
        yield tuple(float32(source.uniform(-2, 2) * 2.0 ** source.randint(-30, 30)) for _ in range(6))


def dot_behavior(compiled, original):
    from unicorn import UC_ARCH_MIPS, UC_MODE_BIG_ENDIAN, UC_MODE_MIPS32, Uc
    from unicorn.mips_const import (
        UC_MIPS_REG_A0, UC_MIPS_REG_A1, UC_MIPS_REG_F0, UC_MIPS_REG_PC,
        UC_MIPS_REG_RA, UC_MIPS_REG_SP,
    )

    entry, finish, vectors, stack = 0x10000, 0x10400, 0x11000, 0x12FF0
    emulators = []
    for body in (compiled, original):
        machine = Uc(UC_ARCH_MIPS, UC_MODE_BIG_ENDIAN | UC_MODE_MIPS32)
        machine.mem_map(entry, 0x3000)
        machine.mem_write(entry, body)
        emulators.append(machine)
    sample_count = 0
    for sample in dot_samples():
        inputs = tuple(float32(value) for value in sample)
        x, y, z = (float32(inputs[i] * inputs[i + 3]) for i in range(3))
        expected = struct.pack(">f", float32(x + y) + z)
        for machine in emulators:
            machine.mem_write(vectors, struct.pack(">6f", *inputs))
            machine.reg_write(UC_MIPS_REG_A0, vectors)
            machine.reg_write(UC_MIPS_REG_A1, vectors + 12)
            machine.reg_write(UC_MIPS_REG_RA, finish)
            machine.reg_write(UC_MIPS_REG_SP, stack)
            machine.emu_start(entry, finish, count=128)
            if machine.reg_read(UC_MIPS_REG_PC) != finish:
                raise ValueError("a dot-product routine failed to return")
            bits = machine.reg_read(UC_MIPS_REG_F0) & 0xFFFFFFFF
            if bits.to_bytes(4, "big") != expected:
                raise ValueError(f"dot-product result mismatch for {inputs}")
        sample_count += 1
    return sample_count


def check(image, helpers, output):
    records = []
    for name, address in EXACT.items():
        offset = image.offset(address)
        reference = image.data[offset:offset + 8]
        code = helpers[name]
        traced = trace(image, address, set(EXACT.values()))[0]
        passed = len(code) == 8 and reference == code and traced == {address, address + 4}
        records.append((name, hex_address(address), "byte_exact", "pass" if passed else "fail",
                        len(code), len(reference), 0, sha256(code), sha256(reference)))

    original_start = image.offset(DOT_ENTRY)
    reference = image.data[original_start:original_start + DOT_SIZE]
    dot_trace = trace(image, DOT_ENTRY, {DOT_ENTRY})[0]
    if dot_trace != set(range(DOT_ENTRY, DOT_ENTRY + DOT_SIZE, 4)):
        raise ValueError("the dot-product trace does not cover the declared ROM range")
    code = helpers["dot3"]
    samples = dot_behavior(code, reference)
    records.append(("dot3", hex_address(DOT_ENTRY), "sampled_behavior", "pass", len(code),
                    len(reference), samples, sha256(code), sha256(reference)))
    output.mkdir(parents=True, exist_ok=True)
    csv_file(output, "c_helper_checks.csv",
             "symbol vram verification status compiled_bytes rom_bytes samples compiled_sha256 rom_sha256",
             records)
    passed = sum(row[3] == "pass" for row in records if row[2] == "byte_exact")
    print(f"{passed}/{len(EXACT)} C helper bodies matched byte-for-byte. Dot product passed {samples} behavior cases.")
    return 0 if passed == len(EXACT) else 1


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("rom", type=Path, nargs="?", default=DEFAULT_ROM)
    parser.add_argument("--zig", default="zig")
    parser.add_argument("--output", type=Path, default=ROOT / "reports")
    args = parser.parse_args()
    try:
        image = Image(args.rom.read_bytes())
        if sha256(image.data) != USA_ROM_SHA256:
            parser.exit(2, "The C helper address map requires the USA revision 0 ROM.\n")
        with TemporaryDirectory() as scratch:
            helpers = compile_helpers(args.zig, Path(scratch) / "general_helpers.o")
        return check(image, helpers, args.output)
    except ModuleNotFoundError as error:
        parser.exit(2, f"Missing dependency {error.name}. Install pyelftools and unicorn.\n")
    except (OSError, ValueError, subprocess.CalledProcessError) as error:
        parser.exit(2, f"{error}\n")


if __name__ == "__main__":
    raise SystemExit(main())
