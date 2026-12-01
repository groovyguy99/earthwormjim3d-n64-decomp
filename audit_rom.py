"""Inventory static entry-point evidence from a Nintendo 64 ROM."""

import argparse
import csv
import hashlib
import json
import struct
from array import array
from bisect import bisect_right
from collections import Counter, defaultdict, deque
from pathlib import Path
from tempfile import TemporaryDirectory

BOOT_OFFSET = 0x1000
BOOT_SIZE = 0x100000
DEFAULT_ROM = Path.home() / "Documents" / "Earthworm Jim 3D (USA).n64"
USA_ROM_SHA256 = "fb21478839ba3f73b200a6b305d3d888fc38bf841e85454d68e4e5c8987c9890"
THREAD_ROUTINE = 0x80097B50


def hex_address(value):
    return f"0x{value:08X}"


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def normalize(raw):
    magic = raw[:4]
    if magic == bytes.fromhex("80371240"):
        return raw, "big-endian"
    encoding = {
        bytes.fromhex("37804012"): ("H", "16-bit byte-swapped"),
        bytes.fromhex("40123780"): ("I", "32-bit word-reversed"),
    }.get(magic)
    if encoding is None:
        raise ValueError(f"unrecognized ROM magic {magic.hex()}")
    elements = array(encoding[0])
    if len(raw) % elements.itemsize:
        raise ValueError("ROM length is incompatible with its storage byte order")
    elements.frombytes(raw)
    elements.byteswap()
    return elements.tobytes(), encoding[1]


def signed16(word):
    immediate = word & 0xFFFF
    return immediate - 0x10000 if immediate & 0x8000 else immediate


def flow(pc, word):
    """Return the transfer kind and encoded target or source register."""
    opcode = word >> 26
    rs = (word >> 21) & 31
    rt = (word >> 16) & 31
    if opcode in (2, 3):
        destination = ((pc + 4) & 0xF0000000) | ((word & 0x03FFFFFF) << 2)
        return ("call" if opcode == 3 else "jump"), destination
    if opcode == 0 and word & 63 == 8:
        return ("return" if rs == 31 else "register_jump"), rs
    if opcode == 0 and word & 63 == 9:
        return ("register_jump" if (word >> 11) & 31 == 0 else "register_call"), rs
    if word == 0x42000018:
        return "exception_return", None
    destination = pc + 4 + signed16(word) * 4
    if opcode == 1 and rt in (16, 17, 18, 19):
        return "branch_call", destination
    if (
        (opcode == 1 and rt in (0, 1, 2, 3))
        or opcode in (4, 5, 6, 7, 20, 21, 22, 23)
        or (opcode in (16, 17, 18) and rs == 8)
    ):
        if opcode in (4, 20) and rs == rt:
            return "jump", destination
        return "branch", destination
    return "ordinary", None


def address_pair(high_word, low_word):
    """Recognize LUI followed by a same-register ADDIU or ORI."""
    register = (high_word >> 16) & 31
    if high_word >> 21 != 15 << 5 or register == 0:
        return None
    if (low_word >> 21) & 31 != register or (low_word >> 16) & 31 != register:
        return None
    opcode = low_word >> 26
    high = (high_word & 0xFFFF) << 16
    if opcode == 13:
        return high | (low_word & 0xFFFF)
    if opcode == 9:
        return (high + signed16(low_word)) & 0xFFFFFFFF
    return None


def preserves_register(word, register):
    """Recognize ordinary encodings whose destination is known."""
    opcode = word >> 26
    if opcode == 0 and word & 63 in (0, 2, 3, 33, 35, 36, 37, 38, 39, 42, 43):
        destination = (word >> 11) & 31
    elif opcode in (8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 32, 33, 35, 36, 37, 39, 55):
        destination = (word >> 16) & 31
    elif opcode in (40, 41, 43, 49, 53, 57, 61, 63):
        return True
    elif opcode == 17 and register_fields(word)[0] in (16, 17, 20, 21):
        return True
    else:
        return False
    return destination != register


def register_fields(word):
    return (word >> 21) & 31, (word >> 16) & 31, (word >> 11) & 31


def annuls_fallthrough_delay(word):
    opcode = word >> 26
    _, rt, _ = register_fields(word)
    return (
        opcode in (20, 21, 22, 23)
        or (opcode == 1 and rt in (2, 3))
        or (opcode in (16, 17, 18) and bool(rt & 2))
    )


class Image:
    def __init__(self, raw):
        self.data, self.byte_order = normalize(raw)
        if len(self.data) < BOOT_OFFSET + BOOT_SIZE:
            raise ValueError("ROM is smaller than the standard cartridge load window")
        self.entry = struct.unpack_from(">I", self.data, 8)[0]
        if self.entry % 4 or not 0x80000000 <= self.entry < 0x80800000:
            raise ValueError(f"unsupported boot address {hex_address(self.entry)}")
        self.limit = self.entry + BOOT_SIZE
        self.thread_routine = THREAD_ROUTINE if sha256(self.data) == USA_ROM_SHA256 else None
        self.bss = self.infer_bss()
        if self.bss is not None:
            self.limit = self.bss

    def offset(self, address):
        return BOOT_OFFSET + address - self.entry

    def has_word(self, address):
        return self.entry <= address < self.limit and address % 4 == 0

    def word(self, address):
        return struct.unpack_from(">I", self.data, self.offset(address))[0]

    def infer_bss(self):
        words = [self.word(self.entry + index * 4) for index in range(10)]
        start = address_pair(words[0], words[1])
        length = address_pair(words[2], words[3])
        if start is None or length is None:
            return None
        pointer = (words[0] >> 16) & 31
        count = (words[2] >> 16) & 31
        loop_address = self.entry + 32
        if (
            self.entry < start < self.limit and start % 4 == 0
            and 0 < length <= 0x800000 and length % 8 == 0
            and pointer != count
            and words[4:8] == [
                0xAC000000 | (pointer << 21),
                0xAC000004 | (pointer << 21),
                0x20000008 | (pointer << 21) | (pointer << 16),
                0x2000FFF8 | (count << 21) | (count << 16),
            ]
            and words[8] >> 16 == (0x1400 | (count << 5))
            and flow(loop_address, words[8]) == ("branch", self.entry + 16)
            and words[9] == 0
        ):
            return start
        return None

    def local_jump_target(self, register, prefix):
        # Only cross immediate loads into different registers. A branch target
        # starts a fresh prefix, so this never borrows values across an edge.
        while prefix:
            pc = prefix[-1]
            word = self.word(pc)
            if (word >> 21) == (15 << 5) and ((word >> 16) & 31) != register:
                prefix = prefix[:-1]
                continue
            if len(prefix) >= 2 and ((word >> 16) & 31) == register:
                return address_pair(self.word(prefix[-2]), word)
            break
        return None

    def thread_argument(self, prefix, delay):
        # osCreateThread takes its entry pointer as argument three ($a2).
        # Resolve the argument only along a contiguous, known path.
        words = [self.word(address) for address in prefix] + [delay]
        for index in range(len(words) - 1, 0, -1):
            low = words[index]
            high = words[index - 1]
            if (high >> 16) & 31 == 6:
                target = address_pair(high, low)
                if target is not None:
                    return target
            if not preserves_register(low, 6):
                break
        return None

    def guard_before_branch(self, word, prefix):
        predicate, _, _ = register_fields(word)
        if not predicate or word >> 16 != (0x1000 | (predicate << 5)):
            return None
        intervening = []
        for pc in reversed(prefix):
            candidate = self.word(pc)
            index, output, _ = register_fields(candidate)
            if candidate >> 26 == 11 and output == predicate:
                if index != predicate and all(preserves_register(op, index) for op in intervening):
                    return pc
                break
            if not preserves_register(candidate, predicate):
                break
            intervening.append(candidate)
        return None

    def switch_table(self, entry, register, prefix, known_entries):
        # Match a bounded index, its branch, scaling, and an absolute word load.
        # A taken guard edge never carries the instruction history used here.
        if len(prefix) < 6:
            return None
        for length in (6, 7):
            if len(prefix) < length:
                continue
            guard, branch, *setup = (self.word(pc) for pc in prefix[-length:])
            if len(setup) == 5:
                delay, *setup = setup
                if not preserves_register(delay, register_fields(guard)[0]):
                    continue
            scale, upper, add, load = setup
            index, predicate, _ = register_fields(guard)
            _, scale_source, scaled = register_fields(scale)
            left, right, base = register_fields(add)
            load_base, load_target, _ = register_fields(load)
            count = signed16(guard)
            if (
                guard >> 26 != 11 or not 2 <= count <= 1024
                or predicate in (0, index) or branch >> 16 != (0x1000 | (predicate << 5))
                or scale & 0xFFE007FF != 2 << 6 or scale_source != index or scaled == 0
                or upper >> 21 != 15 << 5 or register_fields(upper)[1] != base
                or base == 0 or base == scaled or add & 0xFC0007FF != 33
                or {left, right} != {base, scaled}
                or load >> 26 != 35 or load_base != base or load_target != register
            ):
                continue
            table = (((upper & 0xFFFF) << 16) + signed16(load)) & 0xFFFFFFFF
            if not self.has_word(table) or not self.has_word(table + (count - 1) * 4):
                continue
            sites = tuple(self.word(table + offset * 4) for offset in range(count))
            dispatch = prefix[-1] + 4
            if all(
                self.has_word(site) and entry < site < min(table, entry + 0x10000)
                and site not in known_entries and site not in prefix[-length:]
                and site not in (dispatch, dispatch + 4)
                for site in sites
            ):
                return table, sites
        return None


def trace(image, entry, known_entries, stop_before=None):
    pending = deque([(entry, ())])
    visited = set()
    instructions = set()
    transfers = set()
    terminals = set()
    references = set()
    established = set()
    tables = set()
    while pending:
        pc, prefix = pending.popleft()
        if not image.has_word(pc) or (stop_before is not None and not entry <= pc < stop_before):
            terminals.add((pc, "outside_window"))
            continue
        if pc != entry and pc in known_entries:
            terminals.add((pc, "other_entry"))
            continue
        if (pc, prefix) in visited:
            continue
        visited.add((pc, prefix))
        word = image.word(pc)
        instructions.add(pc)
        kind, target = flow(pc, word)
        if kind == "ordinary":
            if prefix:
                value = address_pair(image.word(prefix[-1]), word)
                if value is not None and image.has_word(value):
                    references.add((pc, value))
            pending.append((pc + 4, (*prefix[-31:], pc)))
            continue
        if kind == "exception_return":
            terminals.add((pc, kind))
            continue
        has_delay = image.has_word(pc + 4) and (stop_before is None or pc + 4 < stop_before)
        if has_delay:
            instructions.add(pc + 4)
            if prefix:
                value = address_pair(image.word(prefix[-1]), image.word(pc + 4))
                if value is not None and image.has_word(value):
                    references.add((pc + 4, value))
        if kind == "return":
            terminals.add((pc, kind))
        elif kind in ("register_call", "register_jump"):
            destination = image.local_jump_target(target, prefix)
            switch = None
            if destination is None and kind == "register_jump":
                switch = image.switch_table(entry, target, prefix, known_entries)
            if switch is not None:
                table, cases = switch
                tables.add((pc, table, len(cases), len(set(cases))))
                for destination in sorted(set(cases)):
                    transfers.add((pc, destination, "switch_case"))
                    pending.append((destination, ()))
            elif destination is None:
                transfers.add((pc, None, kind))
                terminals.add((pc, f"unresolved_{kind}"))
            else:
                transfers.add((pc, destination, kind))
                if image.has_word(destination):
                    established.add((destination, pc, kind))
            if kind == "register_call":
                pending.append((pc + 8, ()))
        elif kind in ("call", "branch_call"):
            transfers.add((pc, target, kind))
            if image.has_word(target):
                established.add((target, pc, kind))
            if kind == "call" and target == image.thread_routine and has_delay:
                callback = image.thread_argument(prefix, image.word(pc + 4))
                transfers.add((pc, callback, "thread_entry"))
                if callback is not None and image.has_word(callback):
                    established.add((callback, pc, "thread_entry"))
            pending.append((pc + 8, ()))
        else:
            if kind == "jump" and target in known_entries and target != entry:
                transfers.add((pc, target, "jump_to_entry"))
            delay_prefix = ()
            if has_delay and image.word(pc + 4) >> 26 == 11:
                delay_prefix = (pc + 4,)
            pending.append((target, delay_prefix))
            if kind == "branch":
                guard_prefix = () if annuls_fallthrough_delay(word) else delay_prefix
                guard = image.guard_before_branch(word, prefix)
                if guard is not None and has_delay:
                    guard_prefix = (guard, pc, pc + 4)
                pending.append((pc + 8, guard_prefix))
    return instructions, transfers, terminals, references, established, tables


def discover(image, seeds):
    entries = set(seeds)
    queue = deque(sorted(entries))
    while queue:
        entry = queue.popleft()
        evidence = trace(image, entry, entries)[4]
        for target, _, _ in sorted(evidence):
            if target not in entries:
                entries.add(target)
                queue.append(target)
    # Rewalk with all known entries to prevent linear fallthrough into a
    # separately identified entry and retain only currently attributed edges.
    return {entry: trace(image, entry, entries) for entry in sorted(entries)}


def csv_file(output, name, columns, rows):
    with (output / name).open("w", encoding="utf-8", newline="") as stream:
        writer = csv.writer(stream)
        writer.writerow(columns.split())
        writer.writerows(rows)


def stack_frame_size(word):
    if word >> 16 in (0x27BD, 0x67BD):
        amount = -signed16(word)
        if amount > 0 and amount % 8 == 0:
            return amount
    return 0


def find_frame_candidates(image, owners, entries, references):
    """Find untraced stack frames with a reachable and compatible epilogue."""
    candidates = {}
    for address in range(image.entry, image.limit - 48, 4):
        if address in owners:
            continue
        size = stack_frame_size(image.word(address))
        if not size:
            continue
        for pc in range(address + 4, address + 48, 4):
            word = image.word(pc)
            if word >> 16 in (0xAFBF, 0xFFBF) and 0 <= signed16(word) < size:
                load = (0x8FBF0000 if word >> 16 == 0xAFBF else 0xDFBF0000) | (word & 0xFFFF)
                candidates[address] = (size, pc, load)
                break
            if flow(pc, word)[0] != "ordinary":
                break

    boundaries = sorted(set(candidates) | set(entries))
    rows = []
    for address, (size, save, load) in candidates.items():
        next_index = bisect_right(boundaries, address)
        stop = min(image.limit, address + 0x4000)
        if next_index < len(boundaries):
            stop = min(stop, boundaries[next_index])
        if save >= stop:
            continue
        instructions, _, terminals, _, _, _ = trace(image, address, entries, stop_before=stop)
        if owners.keys() & instructions:
            continue
        for pc, kind in sorted(terminals):
            if kind != "return":
                continue
            nearby = {image.word(site) for site in range(pc - 48, pc + 8, 4) if site in instructions}
            if load not in nearby or not nearby.intersection({0x27BD0000 | size, 0x67BD0000 | size}):
                continue
            rows.append((
                hex_address(address), hex_address(image.offset(address)), size,
                hex_address(save), hex_address(pc), len(instructions), len(references.get(address, ())),
            ))
            break
    return sorted(rows, key=lambda row: (-row[-1], row[0]))


def inventory(raw, output):
    image = Image(raw)
    traces = discover(image, [image.entry])
    owners = Counter(address for trace_result in traces.values() for address in trace_result[0])
    incoming = defaultdict(set)
    references = defaultdict(set)
    transfer_rows = []
    table_rows = []
    for caller, (_, transfers, _, literals, established, tables) in traces.items():
        for target, site, kind in established:
            incoming[target].add((site, kind))
        for site, target in literals:
            references[target].add((caller, site))
        for site, target, kind in sorted(transfers, key=lambda edge: (edge[0], edge[2], edge[1] or 0)):
            transfer_rows.append((hex_address(caller), hex_address(site), kind,
                                  "" if target is None else hex_address(target)))
        for site, table, slots, unique in sorted(tables):
            table_rows.append((hex_address(caller), hex_address(site), hex_address(table),
                               hex_address(image.offset(table)), slots, unique))

    function_rows = []
    flags = Counter()
    for entry, (instructions, _, terminals, _, _, _) in traces.items():
        status = "header_entry"
        if entry != image.entry and incoming[entry]:
            kinds = {kind for _, kind in incoming[entry]}
            status = "thread_entry" if kinds == {"thread_entry"} else "static_transfer"
        elif entry != image.entry:
            status = "review_entry_evidence"
        flags[status] += 1
        checks = Counter(kind for _, kind in terminals)
        addresses = sorted(instructions)
        record_bytes = b"".join(struct.pack(">II", pc, image.word(pc)) for pc in addresses)
        function_rows.append((
            hex_address(entry), hex_address(image.offset(entry)), status,
            len(incoming[entry]), len(addresses), sum(owners[pc] > 1 for pc in addresses),
            checks["return"] + checks["exception_return"], checks["unresolved_register_jump"],
            checks["unresolved_register_call"], checks["outside_window"], sha256(record_bytes),
        ))

    candidate_rows = []
    for target, sites in sorted(references.items()):
        if target in owners:
            continue
        first = image.word(target)
        stack_frame = (first >> 16 in (0x27BD, 0x67BD)) and signed16(first) < 0
        candidate_rows.append((
            hex_address(target), hex_address(image.offset(target)), len(sites),
            "stack_frame" if stack_frame else "address_literal", hex_address(min(sites)[1]),
        ))
    candidate_rows.sort(key=lambda row: (row[3] != "stack_frame", -row[2], row[0]))
    frame_rows = find_frame_candidates(image, owners, traces, references)

    header = {
        "title": image.data[0x20:0x34].decode("ascii", errors="replace").rstrip(" \x00"),
        "product_code": image.data[0x3B:0x3F].decode("ascii", errors="replace"),
        "revision": image.data[0x3F],
        "size_bytes": len(raw),
        "storage_order": image.byte_order,
        "input_sha256": sha256(raw),
        "canonical_sha256": sha256(image.data),
        "entry": hex_address(image.entry),
        "rom_scan_start": hex_address(BOOT_OFFSET),
        "rom_scan_end_exclusive": hex_address(image.offset(image.limit)),
        "boot_zero_loop_start": None if image.bss is None else hex_address(image.bss),
        "entry_counts": dict(flags),
        "distinct_traced_words": len(owners),
        "transfer_rows": len(transfer_rows),
        "resolved_switch_sites": len({row[1] for row in table_rows}),
        "unresolved_register_sites": len({
            site for _, site, kind, target in transfer_rows
            if target == "" and kind in ("register_call", "register_jump")
        }),
        "address_literal_candidates": len(candidate_rows),
        "stack_frame_candidates": sum(row[3] == "stack_frame" for row in candidate_rows),
        "untraced_frames_with_epilogue": len(frame_rows),
    }
    output.mkdir(parents=True, exist_ok=True)
    csv_file(output, "functions.csv",
             "vram rom_offset evidence incoming_sites traced_words shared_words returns "
             "unresolved_jumps unresolved_calls outside_window trace_sha256", function_rows)
    csv_file(output, "transfers.csv", "entry site transfer target", transfer_rows)
    csv_file(output, "switch_tables.csv", "entry site table rom_offset slots unique_targets", table_rows)
    csv_file(output, "review.csv", "target rom_offset reference_sites evidence example_site",
             candidate_rows)
    csv_file(output, "frame_review.csv",
             "frame rom_offset stack_bytes save_site return_site traced_words reference_sites", frame_rows)
    (output / "summary.json").write_text(json.dumps(header, indent=2) + "\n", encoding="utf-8")
    return header


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("rom", type=Path, nargs="?", default=DEFAULT_ROM)
    parser.add_argument("--output", type=Path, default=Path(__file__).resolve().parent / "reports")
    parser.add_argument("--check", action="store_true", help="verify that saved inventory reports reproduce")
    args = parser.parse_args()
    raw = args.rom.read_bytes()
    if args.check:
        with TemporaryDirectory() as temporary:
            generated = Path(temporary)
            inventory(raw, generated)
            mismatches = [
                path.name for path in sorted(generated.iterdir())
                if not (args.output / path.name).is_file()
                or path.read_bytes() != (args.output / path.name).read_bytes()
            ]
            if mismatches:
                parser.exit(1, "Missing or changed reports: " + ", ".join(mismatches) + "\n")
            print(f"Verified {len(list(generated.iterdir()))} reproducible inventory reports.")
    else:
        print(json.dumps(inventory(raw, args.output), indent=2))


if __name__ == "__main__":
    main()
