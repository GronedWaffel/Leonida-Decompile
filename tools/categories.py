"""Recover the indexed category and customization labels in the v0.6 ELF."""

import argparse
import hashlib
import json
from pathlib import Path
from struct import Struct


EXPECTED = "c4024da2a8e6e1958fb61c83de31e1427ddce7d9740f81f20db515cd6a8dccf0"
OUTPUT = Path(__file__).resolve().parents[1] / "data" / "categories.json"


def extract(elf):
    if hashlib.sha256(elf).hexdigest() != EXPECTED:
        raise ValueError("Expected LeonidaLoader_v0.6.elf with SHA-256 " + EXPECTED)

    # Only read the embedded image's read-only label pools and index records.
    base = 0x4FE5D0 + 0x1000
    data = elf[base:base + 0x116BF8]

    def labels(pool, start, end, index, count, record=Struct("<H")):
        rows = []
        cursor = start
        for offset, *tags in record.iter_unpack(data[index:index + count * record.size]):
            if pool + offset != cursor:
                raise ValueError("Label index disagrees with the next string boundary")
            stop = data.index(b"\0", cursor, end)
            text = data[cursor:stop].decode("utf-8")
            if not text or not text.isprintable():
                raise ValueError("Expected a nonempty printable category label")
            if tags:
                rows.append({"label": text, "group": tags[0], "flags": tags[1]})
            else:
                rows.append(text)
            cursor = stop + 1
        if cursor != end or len(rows) != count:
            raise ValueError("Incomplete category table")
        return rows

    return {
        "source_sha256": EXPECTED,
        "notes": [
            "Table names are inferred from the contents. Index order, repeated names, spelling and HTML entities are preserved.",
            "Each vehicle part includes the two bytes after its label index. The group and flags interpretations are inferred.",
            "The final pool mixes pattern and material labels. Their assignment to individual models or menus is unknown.",
        ],
        "map_categories": labels(0x1035C0, 0x1035C1, 0x103811, 0x103BA0, 50),
        "collectible_categories": labels(0x1035C0, 0x103811, 0x103A55, 0x103C10, 26),
        "model_categories": labels(0x1035C0, 0x103A55, 0x103B9F, 0x1040C0, 17),
        "vehicle_parts": labels(0x105830, 0x105830, 0x105DC3, 0xFA250, 117, Struct("<4xHBB")),
        "patterns_and_materials": labels(0x106250, 0x106250, 0x107821, 0x106018, 281),
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("elf", type=Path)
    parser.add_argument("--check", action="store_true", help="Compare with the saved JSON without writing")
    args = parser.parse_args()
    try:
        result = extract(args.elf.read_bytes())
        content = (json.dumps(result, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
        if args.check:
            if OUTPUT.read_bytes() != content:
                parser.error("Category data differs from the supplied ELF")
        else:
            OUTPUT.parent.mkdir(parents=True, exist_ok=True)
            OUTPUT.write_bytes(content)
    except (ValueError, OSError) as error:
        parser.error(str(error))
    print(f"{'Verified' if args.check else 'Wrote'} {OUTPUT}")


if __name__ == "__main__":
    main()
