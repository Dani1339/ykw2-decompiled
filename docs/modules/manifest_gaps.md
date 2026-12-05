# Auditoría de huecos del manifiesto

**Fecha:** 2026-12-05
**Herramienta:** `tools/audit_manifest_gaps.py`
**Informe:** `build/manifest_gaps.csv`

## Motivo

`config/functions.csv` cubre 18.072 entradas, pero `.text` llega hasta
`0x006F32AC`. Entre las funciones catalogadas quedan huecos de pools literales,
alineación y funciones que no fueron descubiertas/catalogadas. El auditor
recorre esos huecos y marca los inicios que parecen prólogos ARM:

- `push {..., lr}` (`0xE92D4xxx`)
- `push {...}` sin `lr` (`0xE92Dxxxx`)
- `sub sp, sp, #imm` (`0xE24DDxxx`)
- `str lr, [sp, #-4]!` (`0xE52DE004`)

## Resultados

```text
Gaps inspeccionados (>= 32 B) : 3.440
Candidatos encontrados        : 3.972
```

Los huecos grandes concentran la mayoría de candidatos:

| Hueco | Tamaño | Funciones anteriores/siguientes |
| :--- | ---: | :--- |
| `0x0067A4A4` | 33.916 B | `func_0067A3FC` → `func_00682920` |
| `0x0068294C` | 32.200 B | `func_00682920` → `func_0068A714` |
| `0x00691FDC` | 16.648 B | `func_00691E90` → `func_006960E4` |
| `0x00696370` | 14.196 B | `func_006960E4` → `func_00699AE4` |
| `0x001C4A24` | 13.372 B | `func_001C49C0` → `func_001C7E60` |
| `0x0068EC14` | 12.924 B | `func_0068A714` → `func_00691E90` |
| `0x001C7EF0` | 12.524 B | `func_001C7E60` → `func_001CAFDC` |
| `0x00234B80` | 10.932 B | `func_00234B2C` → `func_00237634` |
| `0x003A66D8` | 9.024 B | `func_003A65A4` → `func_003A8A18` |
| `0x0018806C` | 9.004 B | `func_00187FF0` → `func_0018A398` |

## Primeros huecos catalogados

Se validaron los límites con `dump_asm.py` y se añadieron al manifiesto:

| Dirección | Símbolo | Tamaño | Estado | Implementación |
| :--- | :--- | ---: | :--- | :--- |
| `0x0011FABC` | `func_0011FABC` | 16 B | `matched` | C (thunk) |
| `0x00132C78` | `func_00132C78` | 1.988 B | `asm_stub` | `.s` exacto |
| `0x0013343C` | `func_0013343C` | 592 B | `asm_stub` | `.s` exacto |
| `0x0013368C` | `func_0013368C` | 32 B | `asm_stub` | `.s` exacto |

Los tres stubs se generaron desde `code.raw.bin` y se verificaron byte-exact
(con relocaciones enmascaradas). El thunk se implementó en C:

```c
void func_0011FABC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00132C78(0x00867CF8, a0, a2, a3);
}
```

Verificación:

```text
Results: 18072 decompiled (C/C++), 4 assembly stubs verified, 0 regressed
```

## Hueco `0x0010E370` — 22 clases de bucles

El hueco entre `_ZN16ywCLoopYokaispot12getClassNameEv` y
`_ZN9ywCLoopQR12getClassTypeEv` (6.988 B) contenía 22 clases completas:

- `ywCLoopEnenTunnel`, `ywCLoopFaceDetect`,
  `ywCLoopMenuMember`, `ywCLoopMenuWanted`, `ywCLoopMenuCombine`,
  `ywCLoopMenuFilmApp`, `ywCLoopMenuLinkage`, `ywCLoopMenuLottery`,
  `ywCLoopMenuObserve`, `ywCLoopMenuScratch`, `ywCLoopMenuDownload`,
  `ywCLoopMenuMatching`, `ywCLoopMenuMovieApp`, `ywCLoopMenuMusicApp`,
  `ywCLoopMenuQuestSub`, `ywCLoopMenuEcommerce`, `ywCLoopMenuMapScroll`,
  `ywCLoopMenuScrollList`, `ywCLoopMenuDataMigration`,
  `ywCLoopMenuTrueOrgeMatching`, `ywCLoopMenuFriendBookRanking`,
  `ywCLoopMenuFriendBookFriendList`.

Cada clase aporta:

- `getClassType()` (8 B) y `getClassName()` (12 B): 44 accesores con nombres
  C++ manglados, implementados en `src/game/loops/yw_loop_gap_accessors.s`.
- Una función principal (228–400 B, la última de 260 B): 23 stubs en
  `src/game/loops/yw_loop_gap_mains.s`, con `.incbin` exacto del binario.

Total: **67 funciones**, 6.980 B. Quedan 8 B de padding sin catalogar antes de
`0x0010FEBC`.

## Hueco `0x0067A4A4` — 6 funciones de `engine/core`

El hueco de 33.916 B entre `func_0067A3FC` y `func_00682920` contiene 6
funciones, catalogadas con `.incbin` exacto:

| Dirección | Tamaño | Descripción |
| :--- | ---: | :--- |
| `0x0067A4C0` | 308 B | función de inicialización |
| `0x0067A5F4` | 140 B | función de inicialización |
| `0x0067A680` | 28.576 B | gran inicializador de tabla |
| `0x00681620` | 4.768 B | función de inicialización |
| `0x006828C0` | 40 B | tail call a `0x00302ABC` |
| `0x006828E8` | 56 B | tail call a `0x00302ABC` |

Total: **33.888 B**; quedan 28 B de padding al inicio del hueco.

## Hueco `0x0068294C` — 13 funciones de `engine/core`

Entre `func_00682920` y `func_0068A714` (32.200 B) se catalogaron 13 funciones
con `.incbin` exacto. Destaca un inicializador de tabla de 27.164 B
(`func_00682B14`) y un bloque de 2.928 B (`func_00689868`).

Total: **31.988 B**; quedan 212 B de padding/datos al inicio del hueco.

## Hueco `0x00691FDC` — 41 funciones de `engine/core`

Entre `func_00691E90` y `func_006960E4` (16.648 B) se catalogaron 41 funciones
con `.incbin` exacto, todas con prólogo `push {..., lr}`.

Total: **16.560 B**; quedan 88 B de padding al inicio del hueco.

## Lotes de continuación

| Hueco | Funciones | Bytes | Notas |
| :--- | ---: | ---: | :--- |
| `0x00696370` | 39 | 13.880 | `engine/core`, todas `push_lr` |
| `0x001C4A24` | 66 | 12.968 | `game/core`, 66 `push_lr`; los `sub_sp` eran prólogos anidados |
| `0x0068EC14` | 40 | 12.904 | `engine/core`, todas `push_lr` |
| `0x001C7EF0` | 56 | 12.208 | `game/core`, todas `push_lr` |
| `0x00236A60` | 1 | 3.028 | `engine/lxp`; el resto del hueco (7.904 B) parece una continuación mal delimitada del contenedor anterior |
| `0x0018806C` | 26 | 8.772 | `game/core`, todas `push_lr` |
| `0x00185D28` | 32 | 7.904 | `game/core`, todas `push_lr` |

## Huecos sin prólogo (revisión de límites)

`0x003A66D8`, `0x005AFF58` y `0x0046BD0C` no tienen candidatos: el flujo
empieza en mitad de una función (`sp` ya ajustado, sin `push`). No son
funciones nuevas, sino continuaciones de contenedores cuyo tamaño parece
quedar corto. Quedan pendientes de una auditoría de límites de contenedor,
no de catalogación directa.

## Candidatos restantes

Siguen sin catalogar, entre otros:

- `0x001DEAEC` — región de 7.080 B.
- `0x001EBB04` — región de 6.504 B.
- `0x001B4644` — región de 6.456 B.
- `0x001D2948` — región de 6.368 B.
- `0x001BBB54` — región de 6.112 B.

## Interpretación

- Un `push_lr` aislado puede ser un falso positivo dentro de un pool de
  literales; hay que validar el flujo y el final de la función antes de
  catalogarla.
- Los huecos de `0x67xxxx`/`0x68xxxx` parecen regiones de código completas no
  descubiertas por el clasificador, no solo pools.
- Añadir estos candidatos al manifiesto requiere decidir su tamaño, nombre,
  capa/subsistema y estrategia de matching (C o bloque `__asm__`).

## Uso

```bash
python3 tools/audit_manifest_gaps.py --min-gap 64 --limit 60
```

El CSV resultante tiene: `address`, `gap_start`, `gap_size`, `pattern`,
`words`, `previous_symbol`, `next_symbol`.
