"""Cross-check the main ROM code range with spimdisasm and the boot trace."""

import argparse
import json
from bisect import bisect_left
from collections import Counter, defaultdict
from pathlib import Path
from tempfile import TemporaryDirectory

from audit_rom import (
    BOOT_OFFSET, DEFAULT_ROM, Image, USA_ROM_SHA256, csv_file, discover,
    find_frame_candidates, flow, hex_address, preserves_register, register_fields, sha256, signed16,
)

ROOT = Path(__file__).resolve().parent
MAIN_TEXT_END = 0x800A2FE0


def pointer_runs(image, entries):
    runs = {}
    start = None
    targets = []
    for pc in range(MAIN_TEXT_END, image.limit, 4):
        target = image.word(pc)
        if target in entries:
            if start is None:
                start = pc
            targets.append(target)
        else:
            if len(targets) >= 3:
                runs[start] = tuple(targets)
            start, targets = None, []
    if len(targets) >= 3:
        runs[start] = tuple(targets)
    return runs


def nearby_pointer_load(image, site, instructions, code_targets):
    """Locate an unclobbered load on the linear lead-in to an indirect transfer."""
    _, target = flow(site, image.word(site))
    for pc in range(site - 4, site - 24, -4):
        if pc not in instructions or pc + 4 in code_targets:
            return None
        word = image.word(pc)
        _, destination, _ = register_fields(word)
        if word >> 26 == 35 and destination == target:
            return pc
        if not preserves_register(word, target):
            return None
    return None


def table_before_load(image, site, instructions, code_targets, runs):
    vicinity = tuple(range(site - 12, site + 4, 4))
    if any(pc not in instructions or pc in code_targets for pc in vicinity[1:]):
        return None
    if vicinity[0] not in instructions:
        return None
    shift, upper, add, load = (image.word(pc) for pc in vicinity)
    _, _, scaled = register_fields(shift)
    _, high_reg, _ = register_fields(upper)
    left, right, result = register_fields(add)
    load_base, _, _ = register_fields(load)
    if (
        shift & 0xFFE007FF != 2 << 6 or upper >> 21 != 15 << 5
        or scaled == 0 or high_reg in (0, scaled) or add & 0xFC0007FF != 33
        or result == 0 or result != load_base
        or {left, right} != {high_reg, scaled}
    ):
        return None
    base = (((upper & 0xFFFF) << 16) + signed16(load)) & 0xFFFFFFFF
    return base if base in runs else None


def review_indirects(image, traces, pointer_tables):
    rows = []
    table_sites = defaultdict(set)
    for entry, (instructions, edges, _, _, _, _) in traces.items():
        unresolved = sorted((site, kind) for site, target, kind in edges
                            if target is None and kind in ("register_call", "register_jump"))
        if not unresolved:
            continue
        code_targets = {target for _, target, kind in edges if kind == "switch_case"}
        for pc in instructions:
            kind, target = flow(pc, image.word(pc))
            if kind in ("branch", "jump", "call", "branch_call"):
                code_targets.add(target)
        for site, kind in unresolved:
            load = nearby_pointer_load(image, site, instructions, code_targets)
            table = None if load is None else table_before_load(image, load, instructions, code_targets, pointer_tables)
            if table is not None:
                table_sites[table].add(site)
            evidence = "runtime_register"
            if table is not None:
                evidence = "in_image_table_base"
            elif load is not None:
                evidence = "nearby_pointer_load"
            rows.append((
                hex_address(entry), hex_address(site), kind, evidence,
                "" if load is None else hex_address(load),
                "" if table is None else hex_address(table),
            ))
    return rows, table_sites


def cross_check(raw, output):
    from spimdisasm import common, mips

    image = Image(raw)
    if sha256(image.data) != USA_ROM_SHA256:
        raise ValueError("the main code range is defined for the USA revision 0 ROM")
    traces = discover(image, [image.entry])
    context = common.Context()
    context.changeGlobalSegmentRanges(BOOT_OFFSET, image.offset(image.limit), image.entry, image.limit)
    section = mips.sections.SectionText(
        context, BOOT_OFFSET, image.offset(MAIN_TEXT_END), image.entry, "main_text",
        image.data, 0, None,
    )
    section.analyze()
    spans = [
        (symbol.vram, symbol.vram + symbol.vromEnd - symbol.vromStart, symbol.vromStart)
        for symbol in section.symbolList
    ]
    if not spans or spans[0][0] != image.entry or spans[-1][1] != MAIN_TEXT_END:
        raise ValueError("the partition does not span the declared code range")
    starts = {start for start, _, _ in spans}
    if len(starts) != len(spans) or any(
        start >= end or image.offset(start) != offset
        for start, end, offset in spans
    ):
        raise ValueError("the partition contains invalid or duplicate ranges")
    if any(end != following[0] for (_, end, _), following in zip(spans, spans[1:])):
        raise ValueError("the partition contains an overlap or gap")

    pointer_tables = pointer_runs(image, starts)
    pointer_slots = Counter(target for slots in pointer_tables.values() for target in slots)
    indirect_rows, table_sites = review_indirects(image, traces, pointer_tables)
    owners = Counter(pc for result in traces.values() for pc in result[0])
    references = defaultdict(set)
    for entry, result in traces.items():
        for site, value in result[3]:
            references[value].add((entry, site))
    frame_rows = find_frame_candidates(image, owners, traces, references)
    frames = sorted((int(row[0], 16), int(row[4], 16)) for row in frame_rows)
    frame_starts = [start for start, _ in frames]
    incoming = Counter()
    for start, end, _ in spans:
        for pc in range(start, end, 4):
            kind, target = flow(pc, image.word(pc))
            if kind in ("call", "branch_call") and target in starts:
                incoming[target] += 1

    records = []
    totals = Counter()
    for start, end, offset in spans:
        traced = start in traces
        covered = traces[start][0] if traced else ()
        outside = sum(not start <= pc < end for pc in covered)
        first = bisect_left(frame_starts, start)
        last = bisect_left(frame_starts, end)
        frame_count = sum(return_site < end for _, return_site in frames[first:last])
        status = "boot_trace" if traced else "partition_candidate"
        totals[status] += 1
        totals["trace_exceeds_span"] += bool(outside)
        totals["candidate_with_direct_call"] += not traced and bool(incoming[start])
        totals["candidate_with_contained_frame"] += not traced and bool(frame_count)
        totals["candidate_in_pointer_run"] += not traced and bool(pointer_slots[start])
        totals["candidate_with_additional_evidence"] += not traced and bool(
            incoming[start] or frame_count or pointer_slots[start] or references[start]
        )
        records.append((
            hex_address(start), hex_address(end), hex_address(offset), end - start,
            status, incoming[start], len(references[start]), frame_count, pointer_slots[start],
            len(covered), outside,
        ))
    output.mkdir(parents=True, exist_ok=True)
    csv_file(output, "boundary_crosscheck.csv",
             "vram end_exclusive rom_offset span_bytes evidence direct_call_sites "
             "traced_address_references contained_frames pointer_slots traced_words traced_words_outside_span",
             records)
    csv_file(output, "function_pointer_runs.csv",
             "table rom_offset slots unique_targets linked_indirect_sites",
             ((hex_address(base), hex_address(image.offset(base)), len(targets),
               len(set(targets)), len(table_sites[base])) for base, targets in pointer_tables.items()))
    csv_file(output, "indirect_review.csv", "entry site transfer evidence load_site table", indirect_rows)
    summary = {
        "start": hex_address(image.entry),
        "end_exclusive": hex_address(MAIN_TEXT_END),
        "partition_entries": len(records),
        **totals,
        "boot_trace_entries_outside_partition": len(set(traces) - starts),
        "pointer_runs": len(pointer_tables),
        "indirect_sites_with_in_image_table_base": len({site for sites in table_sites.values() for site in sites}),
    }
    (output / "boundary_summary.json").write_text(json.dumps(summary, indent=2) + "\n", encoding="utf-8")
    return summary


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("rom", type=Path, nargs="?", default=DEFAULT_ROM)
    parser.add_argument("--output", type=Path, default=ROOT / "reports")
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args()
    try:
        raw = args.rom.read_bytes()
        if not args.check:
            print(json.dumps(cross_check(raw, args.output), indent=2))
            return
        with TemporaryDirectory() as scratch:
            generated = Path(scratch)
            cross_check(raw, generated)
            for path in sorted(generated.iterdir()):
                saved = args.output / path.name
                if not saved.is_file() or saved.read_bytes() != path.read_bytes():
                    parser.exit(1, f"Missing or changed report: {path.name}\n")
        print("Verified all four boundary cross-check reports.")
    except ModuleNotFoundError as error:
        parser.exit(2, f"Missing dependency {error.name}. Install spimdisasm==1.42.4.\n")
    except (OSError, ValueError) as error:
        parser.exit(2, f"{error}\n")


if __name__ == "__main__":
    main()
