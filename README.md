# LeonidaLoader v0.6 source recovery

This is an offline reconstruction of parts of `LeonidaLoader_v0.6.elf`. The supplied ELF was read as data. It was never run. The archive contains source, static data, and verification scripts. It does not contain the original binary, the PC server, or the release's companion files.

## Where to start

| Goal | File |
|---|---|
| Read or edit menu rows and choices | [src/menu_data.inc](src/menu_data.inc) |
| Inspect the menu model, navigation, formatting, and shared values | [src/menu.cpp](src/menu.cpp) and [src/menu.hpp](src/menu.hpp) |
| See the native row builder and title lookup as decompiled | [populate_row.c](decompiled/menu/populate_row.c) and [page_title.c](decompiled/menu/page_title.c) |
| Find any of the 3,940 exported functions | [decompiled/index.csv](decompiled/index.csv) |
| Read the recovered data formats | [config.cpp](src/config.cpp), [language.cpp](src/language.cpp), [places.cpp](src/places.cpp), [community.cpp](src/community.cpp) |
| Inspect stereo sample-rate conversion | [resample.cpp](src/resample.cpp) |
| Check the evidence and the assumptions | [Recovery notes](docs/recovery.md) |

## Build on Windows

CMake 3.16 or newer and a C++17 compiler are required. The following commands use Visual Studio 2022. Run them in this directory. The build needs neither the ELF nor a network connection.

```powershell
cmake -S . -B build -G "Visual Studio 17 2022" -A x64
cmake --build build --config Release --parallel
ctest --test-dir build -C Release --output-on-failure
.\build\Release\leonida.exe --browse
```

Enter a row number to open a page or change a toggle. Use `+N` or `-N` to adjust row N, `b` to go back, and `q` to quit. For example, `+5` increases the value on the fifth row. To print the catalog, use `--pages`. To start in the settings menu, use `52 --browse`. The optional `--config FILE` and `--language FILE` flags read local JSON into memory. No changes are saved.

## What the result can do

The C++ program lets you inspect menu definitions and exercise reconstructed data handling offline. It includes 1,077 independently checked table rows and 386 additional rows from other records, code paths and inferred groupings. Only the C++ in `src/` and the tests are built. Files under `decompiled/` are Ghidra pseudocode with unresolved types and dependencies.

The original source tree, developer comments, exact types, build system, and runtime state were unavailable. This project cannot produce a compatible PS5 loader. Game actions are displayed as labels and numeric identifiers. Process injection, privileged patching, live game operations, and online behavior are outside this reconstruction.

The bundled [nlohmann/json 3.11.3](vendor/nlohmann/json.hpp) header and [license](vendor/nlohmann/LICENSE.MIT) are a build dependency added for the translation reader and test probe. The header did not come from the ELF.
