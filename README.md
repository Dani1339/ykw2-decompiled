# Yo-kai Watch 2: Psychic Specters — Decompilation

A work-in-progress matching decompilation of *Yo-kai Watch 2: Psychic Specters* (*Mentespectros / Shin'uchi*, Level-5, 2014–2017) for the Nintendo 3DS (CTR).

The goal is clean, readable C/C++ source code that recompiles to a binary byte-for-byte identical to the original retail game (`code.raw.bin`).

---

## Disclaimer

This repository does **NOT** contain the game ROM, any copyrighted game assets, or proprietary Nintendo SDK binaries. An existing, legally obtained copy of the game is required to extract and verify the matching code.

This project is a **matching decompilation only**. It does not produce a standalone or playable game build, nor does it distribute proprietary code.

All trademarks, characters, game assets, and the original game binary are property of Level-5 Inc. and Nintendo.

---

## Status & Progress

Exploratory matching passes targeting the European (`CTR-P-BYPP` / `00040000001B2900`) release.

Progress is split into categories so that extracted assembly stubs are never counted as C decompilation:

<!-- PROGRESS_STATS_START -->

| Category | Count | Progress | Meaning |
| :--- | :---: | :---: | :--- |
| **Decompiled C/C++ (Functions)** | **18136** / 22,028 (82.33%) | `████████████████░░░░` | Functions implemented in C/C++ and verified byte-exact |
| **Total Binary Code Covered** | **4,686,007 B** / 6,238,892 B (75.1096%) | `███████████████░░░░░` | Unique C/C++ bytes vs total executable `.text` (60.5635% of `7,737,344 B` binary) |
| **Assembly Stubs (`.s` extracted)** | **3892** / 22,028 (17.67%) | — | Split stubs for building & progressive replacement (874,024 B / 14.0093%) |
| **Build Coverage (C/C++ + ASM Stubs)** | **22028** / 22,028 (100.00%) | `████████████████████` | Combined unique C/C++ & assembly bytes matching `code.raw.bin` (5,560,031 B / 89.1189%) |
| **Overlapping catalog bytes (deduplicated)** | **20 B** | — | Shared by overlapping ranges; counted once in coverage |
| **Layer 1: Nintendo CTR-SDK (`src/ctr/`)** | **3648** C matched + **366** stubs | — | CRT startup, `svc`, `nn::os`, `nn::y2r`, `nn::nex`, `nn::dsp` |
| **Layer 2: Level-5 Engine (`src/engine/`)** | **6532** C matched + **824** stubs | — | `lfw` base classes, `lfwCLoop`, `lxp`, `gds` |
| **Layer 3: Yo-kai Watch 2 Game (`src/game/`)** | **7956** C matched + **2702** stubs | — | `ywCLoop*` state machines, battle, RPG entities |
| **Cataloged in Manifest** | **22028** / 22,028 | `████████████████████` | Functions actively tracked across `src/` and `scratches/` |
| **Executable Size (`.text`)** | 6,238,892 B | — | Exact code segment size from NCCH ExHeader (EU `00040000001B2900`) |
| **Full Binary Image (`code.raw.bin`)** | 7,737,344 B | — | Decompressed CXI `.code` image (`.text` + `.rodata` + `.data`) |
| **Architecture** | ARM11 MPCore (ARMv6K) | — | 32-bit Little Endian, VMA `0x00100000` |
| **Compiler** | ARMCC / RVCT 4.0 b821 | — | CTR-SDK 1.2.7 (`1.2.7.f-NINTENDO-CTR-SDK-v1`) |

> **Byte accounting:** coverage uses the union of function ranges; **20 B** of overlapping catalog entries are counted once.

### 📊 Progreso visual

```mermaid
pie showData
    title Funciones matched por capa
    "CTR" : 3648
    "Engine" : 6532
    "Game" : 7956
```

```mermaid
pie showData
    title Cobertura de bytes de .text
    "Cubierto" : 4686007
    "Pendiente" : 1552885
```

> Los gráficos y las barras se regeneran automáticamente con `make progress`.

<!-- PROGRESS_STATS_END -->

> 📊 **Manifest & Catalogs:**
> - The active function catalog is maintained in [`config/functions.csv`](config/functions.csv).
> - The complete database of 18,225 functions classified by layer and difficulty is in [`config/functions_classified.csv`](config/functions_classified.csv).
> - All identified C++ classes and structures with vtable mappings are tracked in [`config/classes_identified.csv`](config/classes_identified.csv).

---

## 🏛️ Architectural Layers & Methodology

The codebase is organized into **three distinct architectural layers**:

1. **Layer 1 — Nintendo CTR-SDK & ARM Runtime (`src/ctr/`, `include/nn/`, `include/ctr/`)**
   - Startup routines (`crt`), kernel supervisor call wrappers (`svc`), and official CTR-SDK middleware (`nn::os`, `nn::fs`, `nn::ndm`, `nn::nex`, `nn::dsp`, `nn::y2r`).
   - Types and headers reference community standards ([3dsdecomp/nnsdk](https://github.com/3dsdecomp/nnsdk), [libctru](https://github.com/devkitPro/libctru)).

2. **Layer 2 — Level-5 Proprietary Engine (`src/engine/`, `include/engine/`)**
   - Shared Level-5 middleware: **LFW** (*Level-5 Framework*: base classes, `lfwCLoop`, cameras, managers), **LXP** (*Level-5 Cross-Platform*: memory managers, containers, resources), and **GDS** (*Generic Data Script*: data-driven script parsers).

3. **Layer 3 — Yo-kai Watch 2 Game Logic (`src/game/`, `include/game/`)**
   - Game-specific state machines (`ywCLoopMain`, `ywCLoopRPG`, `ywCLoopBattle`, menus), Yo-kai entities (`C$obj_yokai`), battle mechanics, and UI.

---

## Repository Layout

```text
.
├── src/                # Decompiled C/C++ source code and modular assembly stubs (.s)
│   ├── ctr/            # Layer 1: Nintendo CTR-SDK (crt/, svc/, nn/os/, nn/dsp/, nn/y2r/, nn/nex/)
│   ├── engine/         # Layer 2: Level-5 Engine (lfw/, lxp/, gds/, core/)
│   └── game/           # Layer 3: Yo-kai Watch 2 Game Logic (loops/, core/)
├── include/            # C/C++ headers, structures, and system types
│   ├── nn/             # Nintendo CTR-SDK official types (Result.h, Handle.h, os/, fs/, srv/, etc.)
│   ├── ctr/            # CTR subsystem aggregated headers (svc.h, os.h, y2r.h, nex.h, dsp.h)
│   ├── engine/         # Level-5 engine headers (lfw.h, lxp.h, core.h)
│   └── game/           # Game logic headers (loops.h, core.h)
├── config/             # Memory map (memory_map.json), manifests (functions.csv, classes_identified.csv)
├── tools/              # Verification (check_match.py), progress auditor, dump, and armcc compiler
├── scratches/          # Isolated WIP function matching scratchpads organized by layer
├── docs/               # Technical notes and daily reverse engineering session logs
└── notes/              # Didactic learning roadmap (ROADMAP.md) and per-function analysis
```

---

## Credits & External References

- **Level-5 Inc.**: Developers of *Yo-kai Watch 2*.
- **[3dsdecomp/nnsdk](https://github.com/3dsdecomp/nnsdk)**: Community reverse-engineering of the Nintendo 3DS SDK (`nnsdk`), providing standard `nn::` namespace definitions.
- **[devkitPro / libctru](https://github.com/devkitPro/libctru)**: Open-source Nintendo 3DS user-space library and hardware documentation.
- **Yokimitsuro ([khdays-decomp](https://github.com/Yokimitsuro/khdays-decomp))**: Decompilation guidance, repository design, and the progress reporting methodology that inspired this structure.
- **Jack Price-Burns ([Decomp Academy](https://decomp-academy.dev/))**: Interactive matching decompilation foundations.
- **[pyctr](https://github.com/ihaveamac/pyctr)**: 3DS container parsing and LZSS decompression tooling.
- **[yw2-decompiled](https://github.com/ChaconMoon/yw2-decompiled)**: Original repo used to develop my own decompilation.
