"""Read the v0.6 display tables offline. Only the supplied ELF is required."""

import argparse
import hashlib
import json
from pathlib import Path
from struct import Struct, iter_unpack, unpack_from


EXPECTED = "c4024da2a8e6e1958fb61c83de31e1427ddce7d9740f81f20db515cd6a8dccf0"
OUTPUT = Path(__file__).resolve().parents[1] / "data" / "display.json"


def extract(elf):
    if hashlib.sha256(elf).hexdigest() != EXPECTED:
        raise ValueError("Expected the original LeonidaLoader_v0.6.elf (SHA-256 " + EXPECTED + ")")

    # The embedded ELF maps both display sections with the same file bias.
    # Keep the script's table coordinates local to this specific build.
    base = 0x4FE5D0 + 0x1000
    data = memoryview(elf)[base:base + 0x116BF8]

    def label(ptr):
        if ptr == 0:
            return None
        if not 0xD3600 <= ptr < len(data):
            raise ValueError("Display label falls outside the string section")
        end = elf.index(b"\0", base + ptr, base + len(data))
        return elf[base + ptr:end].decode("utf-8")

    def labels(start, count):
        return [label(p) for p in unpack_from(f"<{count}Q", data, start)]

    icons = {label(p): f"0x{value:08x}"
             for p, value in iter_unpack("<QQ", data[0xD2B00:0xD3070])}
    if len(icons) != 87 or any(len(h) != 10 for h in icons.values()):
        raise ValueError("Inconsistent label or icon table")

    # Preserve the original float32 values and unclassified fields. The final
    # two records have image references in place of named HUD classes.
    hud = []
    for row in iter_unpack("<QQQ4H5f4x", data[0xD2160:0xD2940]):
        name, cls, image, n, width, height, kind, value, x, y, w, h = row
        hud.append({
            "name": label(name), "class": label(cls), "image": label(image),
            "count": n, "image_width": width, "image_height": height,
            "kind": kind, "value": value, "bounds": [x, y, w, h],
        })

    filters = []
    record = Struct("<Q11dQ")
    for ptr, *args, count in record.iter_unpack(data[0xD31F0:0xD33F8]):
        if count > len(args) or any(args[count:]):
            raise ValueError("Unexpected filter argument layout")
        filters.append({"class": label(ptr), "args": args[:count]} if ptr else None)

    return {
        "source_sha256": EXPECTED,
        "notes": [
            "Static display metadata only. The labels, IDs, resource names and numbers are literal data.",
            "The two button groups start with R3 and D-pad Right. Their use as menu-opening choices is inferred.",
            "The icon interpretation is inferred from repeated IDs in menu rows. Matching is case-sensitive here.",
            "HUD bounds appear to be x, y, width and height. Count, kind and value retain numbers of uncertain meaning.",
            "Font slots retain nulls and repeats. Selection order, filter assignments and rendering are unverified.",
            "Resource references identify external content. This file contains no graphics or font binaries.",
        ],
        "button_choices": [labels(0xBCCF0, 5), labels(0xBCD20, 7)],
        "icon_hashes": icons,
        "hud": hud,
        "image_references": labels(0xD3110, 7),
        "color_transform_fields": labels(0xD3150, 8),
        "filter_slots": filters,
        "font_slots": labels(0xD3538, 24),
        "browser_controls": [labels(0xD34C0, 4), labels(0xD34E0, 4)],
        "player_labels": labels(0xD20F0, 9),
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
                parser.error("The display data differs from the supplied ELF")
        else:
            OUTPUT.parent.mkdir(parents=True, exist_ok=True)
            OUTPUT.write_bytes(content)
    except (ValueError, OSError) as error:
        parser.error(str(error))
    print(f"{'Verified' if args.check else 'Wrote'} {OUTPUT}")


if __name__ == "__main__":
    main()
