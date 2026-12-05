# Consolidación selectiva de unidades de traducción

**Fecha:** 2026-12-05
**Resultado:** **808 de las 822 funciones** del piloto agrupadas en **85 TUs**, con `make check` en 0 regresiones. Quedan 14 individuales con flags únicos o conflictos de globales.
**Herramienta:** `tools/consolidate_tu.py`.

## Criterios

Solo se fusionan funciones que cumplen todo esto:

1. Están en el mismo directorio y subsistema.
2. Usan el **mismo compilador y los mismos flags por objeto** (GCC/Clang, `-ffixed-rN`, VFP, `arm926ej-s`…).
3. No hay **conflictos de `extern`**: un mismo símbolo no puede declararse con prototipos distintos. Si el conflicto es solo entre declaraciones externas (no hay definición en la TU), se unifica con `extern RET name();`.
4. No hay llamadas entre funciones del mismo grupo (para evitar que GCC/Clang inline o especialicen el caller).
5. El grupo es pequeño (≤8 funciones) o una familia semántica clara (los 44 wrappers `Q`).

## Seguridad de codegen

- TUs GCC: `-fno-ipa-icf -fno-inline` para reproducir la compilación separada (evita plegado de funciones idénticas e inlining).
- TUs Clang: `-fno-inline`.
- La herramienta borra los `.o` antiguos de los símbolos fusionados para no duplicar el conteo.
- Cada símbolo se sigue verificando individualmente contra `code.raw.bin`; la TU solo cambia el agrupamiento del código fuente.

## Estado final

| Directorio | Individuales | TUs | Funciones en TU |
| :--- | ---: | ---: | ---: |
| `engine/core` | 3 | 29 | 245 |
| `game/core` | 6 | 34 | 340 |
| `engine/lxp` | 1 | 7 | 65 |
| `ctr/nn/nex` | 3 | 9 | 105 |
| `ctr/nn/cecd` | 1 | 6 | 53 |
| **Total** | **14** | **85** | **808** |

Las 14 funciones que siguen en archivo individual tienen un grupo de flags propio
(no comparten TU con nadie) o declaran el mismo global con tipos incompatibles
(p. ej. `func_001D1C4C`/`func_001D1C5C` y `g_00814CD8`).


### Funciones que permanecen individuales (14)

| Función | Dirección | Motivo |
| :--- | :--- | :--- |
| `func_00117B54` | `0x00117B54` | grupo de flags propio |
| `func_0012F1D4` | `0x0012F1D4` | `-fno-optimize-sibling-calls` sin pareja |
| `func_0013F1C4` | `0x0013F1C4` | GCC plano sin pareja compatible |
| `func_0014005C` | `0x0014005C` | `-ffixed-r3 -r2` sin pareja |
| `func_001D1C4C` | `0x001D1C4C` | conflicto de tipo en `g_00814CD8` |
| `func_001D1C5C` | `0x001D1C5C` | conflicto de tipo en `g_00814CD8` |
| `func_002FEF8C` | `0x002FEF8C` | flags propios |
| `func_0031E8F0` | `0x0031E8F0` | VFP + flags propios |
| `func_00342D80` | `0x00342D80` | flags propios |
| `func_0035704C` | `0x0035704C` | `-ffixed-r0` único |
| `func_00365E9C` | `0x00365E9C` | Clang sin pareja compatible |
| `func_003DC854` | `0x003DC854` | flags propios |
| `func_004AF310` | `0x004AF310` | VFP único |
| `func_0051EB84` | `0x0051EB84` | `-ffixed-r2 -r3` sin pareja compatible |

## Primeras TUs manuales (17)

La tabla siguiente documenta el primer lote, hecho a mano antes del modo batch.

| TU | Funciones | Rango |
| :--- | ---: | :--- |
| `cecd_00280E10.c` | 4 | `0x00280E10..0x00281058` |
| `cecd_00280EAC.c` | 5 | `0x00280EAC..0x002812DC` |
| `engine_core_005B60F8.c` | 7 | `0x005B60F8..0x005B61C4` |
| `engine_core_005B6138.c` | 3 | `0x005B6138..0x005B6148` |
| `engine_core_005B616C.c` | 3 | `0x005B616C..0x005B6184` |
| `engine_core_005B6190.c` | 10 | `0x005B6190..0x005B624C` |
| `engine_core_00637324.c` | 4 | `0x00637324..0x00637544` |
| `engine_core_0063EF90.c` | 5 | `0x0063EF90..0x0063EFC0` |
| `engine_core_00652A30.c` | 4 | `0x00652A30..0x00652A80` |
| `engine_core_0066FA74.c` | 5 | `0x0066FA74..0x0066FD7C` |
| `engine_core_00670550.c` | 5 | `0x00670550..0x00670864` |
| `engine_core_00673D90.c` | 5 | `0x00673D90..0x00673E68` |
| `engine_core_00699AE4.c` | 4 | `0x00699AE4..0x00699AFC` |
| `engine_lxp_002529B4.c` | 5 | `0x002529B4..0x00252A4C` |
| `game_core_004BFC98.c` | 4 | `0x004BFC98..0x004BFD04` |
| `game_core_q_wrappers.c` | 44 | familia `Q` (varios rangos) |
| `nex_00318C78.c` | 4 | `0x00318C78..0x00318E14` |
| **Total** | **121** | |

El resto se generó con `tools/consolidate_batch.py`, que particiona cada grupo por
compatibilidad de firmas de funciones y tipos de globales, y aplica
`tools/consolidate_tu.py` por cada chunk.

## Verificación

```text
Results: 18071 decompiled (C/C++), 1 assembly stubs verified, 0 regressed
Overlapping pairs: 3
Unique union: 4,677,335 B
RAW code blocks: 0
```

## Uso

```bash
# dry-run (muestra la TU y los conflictos)
python3 tools/consolidate_tu.py <tu_name> <symbol> [<symbol> ...]

# aplicar
python3 tools/consolidate_tu.py <tu_name> <symbol> ... --apply

# unificar externos con aridades distintas
python3 tools/consolidate_tu.py <tu_name> <symbol> ... --unify-externs --apply

# lote automático (grupos sin llamadas internas)
python3 tools/consolidate_batch.py --apply

# lote permitiendo llamadas internas (con -fno-inline)
python3 tools/consolidate_batch.py --allow-cross --apply

make check
```

La herramienta infiere directorio, compilador y flags del `Makefile`, comprueba
conflictos, emite los `typedef` compartidos, elimina las fuentes y objetos
individuales y añade la regla de la TU con los flags equivalentes.
