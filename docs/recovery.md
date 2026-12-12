# Recovery notes

## Target and method

The only target for this reconstruction was `LeonidaLoader_v0.6.elf`, 15,808,504 bytes, SHA-256 `c4024da2a8e6e1958fb61c83de31e1427ddce7d9740f81f20db515cd6a8dccf0`.

An offline ELF reader identified an x86-64 outer image with 32 sections and an embedded x86-64 image with 14 sections. The outer symbol table retains 4,251 nonempty function records in the text section. Its debug line strings identify libpng files and headers. The embedded image has no ordinary symbol table or DWARF debug sections. There was no complete source tree in the supplied ELF.

The REA provider was unavailable in this session. Evidence here comes from direct ELF parsing, static instruction inspection, and local Ghidra 12.1.3 headless decompilation. No console was contacted and no runtime behavior was observed.

## How to read the files

The 3,940 C files under `decompiled/` are reference pseudocode. The [index](../decompiled/index.csv) records the image, name origin, output path, warning count and line count. For outer functions it includes each original symbol's byte count and SHA-256. These hashes identify the native input bytes, not the compiled output of the reconstructed C++.

| Group | Files | Evidence and limits |
|---|---:|---|
| [Menu](../decompiled/menu/) | 59 | Selected embedded UI and settings routines. Names are assigned during analysis. Unidentified helpers retain neutral names. |
| [Files](../decompiled/files/) | 27 | Translation, configuration, saved locations and community data. Names survive in the outer symbol table. |
| [Text](../decompiled/text/) | 16 | Character conversion, text and markup processing. |
| [Media](../decompiled/media/) | 29 | Audio, image, tag and stream helpers. |
| [Libraries](../decompiled/libraries/) | 3,809 | Predominantly bundled codecs, scaling, resampling and compression. Group boundaries are inferred from symbol names and link order. |

The 3,881 exported outer functions account for 3,640,335 bytes by symbol size. This is not a percentage of recovered application logic. The bulk is library code, and the embedded menu has no comparable function inventory. Ghidra reported warnings in 1,709 files. Keep those warnings in mind especially for indirect calls, jump tables, overlapping globals, argument lists and vector math. Absence of a warning cannot establish equivalence. Quoted inline comments are possible read-only literal matches added during analysis. They are not developer comments.

## Decoded records and inferred behavior

The labels in the last column of [menu_data.inc](../src/menu_data.inc) describe the origin of each row.

| Evidence | Rows | Meaning |
|---|---:|---|
| Table | 1,077 | Base rows in 89 nonempty pointer tables. The independent probe compares the extracted fields to the ELF. |
| Header | 20 | Additional fixed row records for file-backed pages. The assignment to pages is inferred from labels and grouping. No saved file list is fabricated. |
| Builder | 192 | Rows reconstructed from display code, literal pools and index tables. They include settings, theme, handling, and radio choices. Some action arguments, ordering and visibility remain inferred. |
| Variant | 174 | Context-dependent controls or candidate rows assembled from ordered labels. The running menu can filter, rename or replace them. |

The resulting catalog has 116 populated page IDs and 470 local state slots. The 255 descriptor positions include unused slots. A descriptor count may represent a category size or a runtime limit. It is not a reliable count of visible options. The original table order is preserved even where an item could be hidden at runtime.

- The [title index](../data/titles.json) records 145 fixed results including the root and one empty title, 31 contextual cases and 79 default cases. For contextual pages the offline browser uses the incoming row label when available.
- The [sound index](../data/sounds.json) preserves 68 IDs in order. Fifty names matched their label hashes. Eighteen remain hexadecimal. Sound playback and contextual actions are unresolved.
- [Categories](../data/categories.json) contains 491 indexed labels. The links to generated map, collectible and model submenus are inferred. The [display tables](../data/display.json) include 87 label-to-ID pairs, 12 button labels, 36 HUD entries, and font and filter information. Actual rendering, external fonts and textures were not recovered.
- The native settings visitor appears to skip certain pages, bindings and action rows. The generator uses those tables, 21 literal key names, the word-selection routine and a special loading option. Its 249 distinct keys are candidates. A running configuration can differ because override paths replace rows. Numeric values from the data section and zero-initialized storage are captured before runtime initialization. Unknown bindings are marked with `initial_known = false`. Offline controls use zero clamped to the row range when no initial value is known.
- Rows sharing original value storage share a local slot. The CLI uses inferred list wrapping, slider clamping, decimal formatting, and a history stack. The color editor uses the original flag-dependent control sequence. It has no live theme renderer. Empty pages and unimplemented actions are intentional.
- The native-style parsers use owning C++ values, standard containers and exceptions. Translation uses a replacement JSON parser, FNV-1a keys, sorted offsets, size checks and name guards. The configuration parser retains raw fields and the first 512 entries. The local menu adapter applies recognized integers and booleans. File discovery and save operations are represented in memory. The community module covers the flat outfit, garage and favorites formats and selected scalar helpers. Full attachment graphs and file management are unresolved.
- The resampler uses a 32-tap filter and up to 256 phases. The implementation and test vectors come from the coefficients and instructions, with no reference recording from a live console.

## Verification

The Release build was tested with MSVC 19.44 on Windows x64. The six CTest suites cover menu data and navigation, translation, configuration, saved locations, community records and stereo resampling. Synthetic fixtures check edge cases and the packed translation format. All passed. These are offline checks.

For the additional ELF comparisons, use Python 3.10 or later with the standard library. Run from the project root after building. Set the input path to your existing ELF. The only executable run by the comparison script is the newly built C++ test probe.

```powershell
$elf = Read-Host 'Path to LeonidaLoader_v0.6.elf'
python -B tests/check_static.py $elf .\build\Release\menu_probe.exe
python -B tests/check_symbols.py $elf
foreach ($name in 'menu','titles','display','categories','sounds') {
    python -B "tools/$name.py" $elf --check
    if ($LASTEXITCODE) { throw "Verification failed for $name" }
}
```

The compiled probe matched the 1,077 directly represented records on page and row order, kind, text, destination, action, signed argument, precision, range, step, icon, initial info, all 721 list strings and recoverable initial values. The alias check matched all 443 distinct original editable bindings in this subset. It compares identities without retaining native pointers in the program. The second check matched the 3,881 function fingerprints and all 3,940 indexed filenames. All five generators reproduced their saved output.

Running a generator without `--check` rewrites its own output. Keep local edits separately. The generators are restricted to the target SHA-256 and reject a different build.
