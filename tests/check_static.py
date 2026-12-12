"""Compare menu_probe output with the static v0.6 tables using only Python's stdlib."""

import argparse
import hashlib
import json
from pathlib import Path
import subprocess
import sys


SHA256 = "c4024da2a8e6e1958fb61c83de31e1427ddce7d9740f81f20db515cd6a8dccf0"
FIELDS = (
    "page", "row", "kind", "label", "target", "action", "argument", "decimals",
    "low", "high", "step", "icon", "info", "choices", "initial", "slot",
)
RODATA = (0xD3600, 0x116BF8)
DATA = (0x118000, 0x11A31C)
BSS = (0x11A340, 0x1914D8)


def read_tables(path):
    blob = path.read_bytes()
    if hashlib.sha256(blob).hexdigest() != SHA256:
        raise ValueError("Expected the original LeonidaLoader_v0.6.elf")
    base = 0x4FE5D0 + 0x1000
    data = blob[base:base + DATA[1]]

    def integer(at, width=8, signed=False):
        if not 0 <= at <= len(data) - width:
            raise ValueError("Field outside file-backed data")
        return int.from_bytes(data[at:at + width], "little", signed=signed)

    def signed32(at):
        return integer(at, 4, signed=True)

    def string(at, optional=False):
        for start, end in (RODATA, DATA):
            if start <= at < end:
                return data[at:data.index(0, at, end)].decode("utf-8")
        if optional:
            return ""
        raise ValueError("Missing static label")

    records = []
    for page in range(255):
        descriptor = 0xBE400 + page * 16
        first = integer(descriptor)
        if not first:
            continue
        count = signed32(descriptor + 8)
        if count < 0 or first < 0xBCCF0 or first + count * 64 > 0xD35F8:
            raise ValueError(f"Invalid static table on page {page}")
        for index in range(count):
            pos = first + 64 * index
            kind, target, action, decimals = data[pos:pos + 4]
            label = string(integer(pos + 8))
            low, high, step = (signed32(pos + offset) for offset in (24, 28, 32))
            choices = []
            if kind == 4:
                table = integer(pos + 40)
                choices = [string(integer(table + 8 * i)) for i in range(high + 1)]
            initial = None
            state = None
            if kind in (2, 3, 4):
                state = integer(pos + 16)
                if DATA[0] <= state <= DATA[1] - 4:
                    initial = signed32(state)
                elif BSS[0] <= state <= BSS[1] - 4:
                    initial = 0
            fields = [
                page, index, kind, label, target, action, signed32(pos + 4),
                decimals, low, high, step, integer(pos + 56, 4),
                string(integer(pos + 48), optional=True), choices, initial,
            ]
            records.append((fields, state))
    if len(records) != 1077:
        raise ValueError(f"Expected 1077 static rows, found {len(records)}")
    return records


def check(records, output):
    lines = output.splitlines()
    if len(lines) != len(records):
        raise ValueError(f"Expected {len(records)} probe lines, received {len(lines)}")
    state_slots, slot_states = {}, {}
    for line, (expected, state) in zip(lines, records):
        where = f"Page {expected[0]}, row {expected[1]}"
        try:
            actual = json.loads(line.decode("utf-8"))
        except (UnicodeDecodeError, json.JSONDecodeError) as exc:
            raise ValueError(f"{where}: invalid UTF-8 JSON") from exc
        if not isinstance(actual, list) or len(actual) != len(FIELDS):
            raise ValueError(f"{where}: expected a {len(FIELDS)}-field array")
        for name, want, got in zip(FIELDS, expected, actual[:-1]):
            if type(want) is not type(got) or want != got:
                raise ValueError(f"{where}: {name} differs from the ELF")
        slot = actual[-1]
        if type(slot) is not int or (slot != 0 if state is None else slot <= 0):
            raise ValueError(f"{where}: invalid slot for row kind")
        if state is not None:
            if state_slots.setdefault(state, slot) != slot:
                raise ValueError(f"{where}: one original field was split across slots")
            if slot_states.setdefault(slot, state) != state:
                raise ValueError(f"{where}: distinct original fields share a slot")
    print(f"Verified {len(records)} static rows and {len(state_slots)} distinct state slots")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("elf", type=Path)
    parser.add_argument("menu_probe", type=Path)
    args = parser.parse_args()
    try:
        records = read_tables(args.elf)
        probe = args.menu_probe.resolve(strict=True)
        if probe.samefile(args.elf):
            raise ValueError("The probe must be a separately compiled executable")
        result = subprocess.run([str(probe)], stdout=subprocess.PIPE, check=True, timeout=30)
        check(records, result.stdout)
    except (OSError, ValueError, subprocess.SubprocessError) as exc:
        print(f"FAIL: {exc}", file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
