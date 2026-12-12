"""Extract fixed and contextual menu titles from the original v0.6 file."""

import argparse
import hashlib
import json
from pathlib import Path
from struct import unpack_from


EXPECTED = "c4024da2a8e6e1958fb61c83de31e1427ddce7d9740f81f20db515cd6a8dccf0"
OUTPUT = Path(__file__).resolve().parents[1] / "data" / "titles.json"


def extract(elf):
    if hashlib.sha256(elf).hexdigest() != EXPECTED:
        raise ValueError("Expected the original LeonidaLoader_v0.6.elf (SHA-256 " + EXPECTED + ")")
    base = 0x4FE5D0 + 0x1000
    data = elf[base:base + 0x116BF8]

    def number(at, fmt="i"):
        return unpack_from("<" + fmt, data, at)[0]

    def string(at):
        if not 0xD3600 <= at < len(data):
            raise ValueError("Title outside string section")
        return data[at:data.index(0, at)].decode("utf-8")

    def relative(at):
        # Statically identified RIP-relative references to title literals.
        return at + 7 + number(at + 3)

    def literal(at):
        return string(relative(at))

    def pointers(at, count, stride=8):
        return [string(number(at + i * stride, "Q")) for i in range(count)]

    def indexed(pool, at, count, stride, fmt):
        return [string(pool + number(at + i * stride, fmt)) for i in range(count)]

    def consecutive(at, count):
        return [item.decode("utf-8") for item in data[at:].split(b"\0", count)[:count]]

    def cases(table, first, count):
        return {first + i: table + number(table + 4 * i) for i in range(count)}

    # The small settings switch and two individual comparisons precede
    # the main switch. A second switch handles the six Spooner pages.
    default = 0xB7208
    lookup = cases(0xD5848, 1, 254)
    lookup.update(cases(0xD5828, 52, 8))
    lookup.update(cases(0xD5C40, 72, 6))
    lookup.update({
        193: 0xB6A70, 224: 0xB6A64,
        95: 0xB753C, 98: 0xB6C2D, 105: 0xB6CC7, 108: 0xB6CBB,
        198: 0xB6CAF, 215: 0xB77AD, 253: 0xB6C78,
    })
    fallback = [k for k, v in lookup.items() if v == default]
    fixed = {0: literal(default)}
    for first, count, start in [(200, 5, 0xD2110), (205, 8, 0xD3190), (235, 4, 0xD31D0)]:
        fixed.update(enumerate(pointers(start, count), first))

    groups = indexed(0xF6260, 0x104090, 11, 4, "I")
    wardrobe = indexed(0xF6260, 0xF3A28, 515, 20, "I")
    parts = indexed(0x105830, 0xFA254, 117, 8, "H")
    colors = consecutive(relative(0xB6AE8), 37)
    animations = [string(at) for at in cases(0x116A94, 0, 5).values()]
    dynamic = {
        2: [literal(0xB75D9)] + consecutive(relative(0xB6EB4), 5),
        9: pointers(0xD0DF8, 54, 24),
        13: indexed(0x1035C0, 0x103BA0, 50, 2, "H"),
        15: indexed(0x1035C0, 0x103C10, 26, 2, "H"),
        18: indexed(0x1035C0, 0x1040C0, 17, 2, "H"),
        20: [literal(0xB7443), literal(0xB76A9)],
        22: [literal(0xB74C9), literal(0xB7843)],
        23: pointers(0xD18B0, 3) + [name for i, name in enumerate(wardrobe)
                                    if data[0xF3A33 + 20 * i] & 4],
        24: wardrobe,
        25: groups,
        35: pointers(0xD1800, 4, 24),
        39: indexed(0xF32A0, 0xFA134, 24, 12, "I"),
        41: [literal(0xB73E2), literal(0xB7736)] + parts,
        43: pointers(0xD2948, 7, 16),
        44: parts,
        48: [literal(0xB7646)] + indexed(0xF0180, 0x1034A4, 14, 12, "I"),
        55: [name for i, name in enumerate(colors) if not (0x100400841 >> i) & 1],
        70: [literal(0xB772A), literal(0xB6C60)] + animations,
        71: [],
        73: [literal(0xB75A9)],
        75: [],
        100: [literal(0xB75CD), literal(0xB6C0F), literal(0xB7742)],
        101: [literal(0xB75CD)],
        107: pointers(0xD1F40, 3),
        109: [literal(0xB75C1)],
        199: [literal(0xB761D)],
        214: groups,
        216: pointers(0xD1E10, 6),
        217: [literal(0xB77BC)],
        252: [literal(0xB7160), literal(0xB7843)],
        254: [literal(0xB7611)] + pointers(0xD1D70, 11),
    }

    for page, dest in lookup.items():
        if page in dynamic or page in fixed or page in fallback:
            continue
        if page != 242 and data[dest:dest + 3] != b"\x48\x8d\x3d":
            raise ValueError(f"Unexpected title reference for page {page}")
        fixed[page] = literal(dest)
    if set(fixed).union(dynamic, fallback) != set(range(255)) or len(fixed) + len(dynamic) + len(fallback) != 255:
        raise ValueError("Page classifications overlap or omit a case")

    return {
        "source_sha256": EXPECTED,
        "notes": [
            "The static title lookup covers IDs 1 through 254 and defaults to Main Menu. ID 0 uses that default.",
            "Titles are literal source labels before translation. Page 242 explicitly returns an empty string.",
            "Dynamic arrays list candidate labels or fallbacks inferred from referenced tables. They can include unused entries.",
            "An empty array means no fixed candidate was recovered. Selected names and composed text can vary at runtime.",
            "Fallback IDs share the default branch. Their presence does not establish separate pages or reachability.",
        ],
        "titles": dict(sorted(fixed.items())),
        "dynamic": dynamic,
        "fallback_ids": fallback,
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("elf", type=Path)
    parser.add_argument("--check", action="store_true", help="Check the saved JSON without writing")
    args = parser.parse_args()
    try:
        result = extract(args.elf.read_bytes())
        content = (json.dumps(result, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
        if args.check:
            if OUTPUT.read_bytes() != content:
                parser.error("Saved title data differs from the supplied ELF")
        else:
            OUTPUT.parent.mkdir(parents=True, exist_ok=True)
            OUTPUT.write_bytes(content)
    except (ValueError, OSError) as error:
        parser.error(str(error))
    print(f"{'Verified' if args.check else 'Wrote'} {OUTPUT}")


if __name__ == "__main__":
    main()
