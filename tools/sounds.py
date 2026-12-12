"""Recover the ordered sound selector labels from the original v0.6 ELF."""

import argparse
import hashlib
import json
from pathlib import Path
from struct import unpack_from


EXPECTED = "c4024da2a8e6e1958fb61c83de31e1427ddce7d9740f81f20db515cd6a8dccf0"
OUTPUT = Path(__file__).resolve().parents[1] / "data" / "sounds.json"


def joaat(label):
    """Jenkins one-at-a-time hash for a lowercase ASCII sound label."""
    h = 0
    for octet in label.encode("ascii"):
        h = ((h + octet) * 1025) & 0xFFFFFFFF
        h ^= h >> 6
    h = (h * 9) & 0xFFFFFFFF
    return ((h ^ (h >> 11)) * 32769) & 0xFFFFFFFF


def extract(elf):
    if hashlib.sha256(elf).hexdigest() != EXPECTED:
        raise ValueError("Expected the original LeonidaLoader_v0.6.elf (SHA-256 " + EXPECTED + ")")
    base = 0x4FE5D0 + 0x1000
    data = elf[base:base + 0x116BF8]

    def text(at):
        ptr = at + 7 + unpack_from("<i", data, at + 3)[0]
        if not 0xD3600 <= ptr < len(data):
            raise ValueError("Sound label outside the string section")
        return data[ptr:data.index(0, ptr)].decode("ascii")

    # The display order comes from the ID array. The label comparisons
    # appear in a different order and the final match uses fall-through.
    ids = unpack_from("<68I", data, 0x104D90)
    names = {}
    for case in range(0xA1D01, 0xA1F59, 12):
        key, delta = unpack_from("<2xI2xi", data, case)
        label = text(case + 12 if case == 0xA1F4D else case + 12 + delta)
        if joaat(label) != key or key not in ids:
            raise ValueError("Inconsistent sound label or ID")
        names[key] = label
    if len(names) != 50 or len(set(ids)) != 68:
        raise ValueError("Unexpected sound selector size")

    prefix, alphabet = text(0x5E7CE), text(0x5E7DD)
    if (prefix, alphabet) != ("0x", "0123456789ABCDEF"):
        raise ValueError("Unknown numeric label format")
    formats = [f"{prefix}{key:08X}" for key in ids]
    return {
        "source_sha256": EXPECTED,
        "notes": [
            "Page 3 selector order, without the separate row number prefix. No audio is embedded here.",
            "50 literal labels match their Jenkins one-at-a-time IDs. The other 18 use the hexadecimal display fallback.",
        ],
        "sounds": [names.get(key, number) for key, number in zip(ids, formats)],
        "sound_ids": formats,
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("elf", type=Path)
    parser.add_argument("--check", action="store_true", help="Compare with the saved JSON without writing")
    args = parser.parse_args()
    try:
        result = extract(args.elf.read_bytes())
        content = (json.dumps(result, indent=2) + "\n").encode("utf-8")
        if args.check:
            if OUTPUT.read_bytes() != content:
                parser.error("Saved sound labels differ from the supplied ELF")
        else:
            OUTPUT.parent.mkdir(parents=True, exist_ok=True)
            OUTPUT.write_bytes(content)
    except (ValueError, OSError) as error:
        parser.error(str(error))
    print(f"{'Verified' if args.check else 'Wrote'} {OUTPUT}")


if __name__ == "__main__":
    main()
