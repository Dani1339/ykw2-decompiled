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
Gaps inspeccionados (>= 32 B) : 2.240
Candidatos encontrados        : 26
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
| `0x001DEAEC` | 36 | 7.056 | `game/core` |
| `0x001EBB04` | 39 | 6.492 | `game/core` |
| `0x001B4644` | 32 | 6.440 | `game/core` |
| `0x001D2948` | 51 | 6.344 | `game/core` |
| `0x001BBB54` | 38 | 6.088 | `game/core` |
| `0x0054BF68` | 6 | 5.984 | `game/core` |
| `0x003CF7CC` | 1 | 5.364 | `game/core`; el resto del hueco es un fragmento de contenedor |
| `0x001F2010` | 30 | 5.736 | `game/core` |
| `0x001E9784` | 53 | 5.724 | `game/core` |
| `0x004C9EF4` | 15 | 5.564 | `game/core` |
| `0x001CBB20` | 22 | 5.148 | `game/core` |
| `0x005CDDDC` | 1 | 5.304 | `engine/core` |
| `0x0068D734` | 10 | 5.244 | `engine/core` |
| `0x001DA314` | 39 | 4.564 | `game/core` |
| `0x0050CED4` | 10 | 4.404 | `game/core` |
| `0x001A97B4` | 2 | 64 | `game/core`; el resto es fragmento |
| `0x005BA334` | 1 | 276 | `engine/core`; el resto es fragmento |
| `0x00207E2C` | 2 | 4.164 | `engine/lxp` |
| `0x0050FAFC` | 20 | 4.096 | `game/core` |
| `0x00199DC0` | 5 | 3.372 | `game/core` |
| `0x001A03C0` | 5 | 3.372 | `game/core` |
| `0x001A69C0` | 5 | 3.372 | `game/core` |
| `0x003349B8` | 7 | 3.796 | `ctr/nn_nex` |
| `0x0068B57C` | 7 | 3.920 | `engine/core` |
| `0x001C0AEC` | 23 | 3.968 | `game/core` |
| `0x0046E508` | 1 | 1.260 | `game/core`; el resto es fragmento |
| `0x00432B20` | 3 | 3.512 | `game/core` |
| `0x004F3C80` | 10 | 3.480 | `game/core` |
| `0x00493738` | 12 | 3.296 | `game/core` |
| `0x002D22D4` | 2 | 3.316 | `ctr/nn_cecd` |
| `0x0049DC3C` | 2 | 3.320 | `game/core` |
| `0x001CEC3C` | 24 | 3.280 | `game/core` |
| `0x006787C8` | 9 | 3.184 | `engine/core` |
| `0x00463F70` | 2 | 428 | `game/core`; el resto es fragmento |
| `0x0052F1BC` | 12 | 2.920 | `game/core` |
| `0x0051CA6C` | 9 | 2.804 | `game/core` |
| `0x0034BC3C` | 5 | 2.836 | `ctr/nn_nex` |
| `0x00551C38` | 13 | 2.820 | `game/core` |
| `0x00560040` | 2 | 2.812 | `game/core` |
| `0x0052DA80` | 5 | 2.704 | `game/core` |
| `0x00554DA4` | 7 | 2.708 | `game/core` |
| `0x0052C510` | 5 | 2.660 | `game/core` |
| `0x0023095C` | 1 | 2.612 | `engine/lxp` |
| `0x0043F890` | 1 | 2.572 | `game/core` |
| `0x00525A9C` | 13 | 2.608 | `game/core` |
| `0x00522D60` | 11 | 2.544 | `game/core` |
| `0x005AF480` | 1 | 2.500 | `engine/core` |
| `0x001E30EC` | 14 | 2.476 | `game/core` |
| `0x002EDB04` | 5 | 2.472 | `ctr/nn_cecd` |
| `0x00176570` | 1 | 2.468 | `game/core` |
| `0x00589AA4` | 1 | 920 | `engine/core`; el resto es fragmento |
| `0x0068C670` | 2 | 2.412 | `engine/core` |
| `0x004F20A0` | 13 | 2.296 | `game/core` |

## Huecos sin prólogo (revisión de límites)

`0x003A66D8`, `0x005AFF58` y `0x0046BD0C` no tienen candidatos: el flujo
empieza en mitad de una función (`sp` ya ajustado, sin `push`). No son
funciones nuevas, sino continuaciones de contenedores cuyo tamaño parece
quedar corto. Quedan pendientes de una auditoría de límites de contenedor,
no de catalogación directa.


## Lote automático de 38 huecos (301 funciones)

Se procesaron automáticamente los 38 huecos más grandes con prólogos
`push_lr`, catalogando 301 funciones (66.040 B):

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 164 |
| `engine/core` | 113 |
| `ctr/nn_nex` | 19 |
| `ctr/nn_cecd` | 3 |
| `engine/lxp` | 2 |

Los stubs son `.word` autocontenidos, uno por hueco, bajo
`src/<layer>/<subsystem>/<layer>_<subsystem>_gap_<address>.s`.


### Segundo lote automático (60 huecos, 231 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 201 |
| `engine/core` | 11 |
| `game/loops` | 11 |
| `engine/lxp` | 4 |
| `ctr/nn_nex` | 3 |
| `ctr/nn_cecd` | 1 |

Total del segundo lote: **74.656 B**. Acumulado de ambos lotes:
**532 funciones, 140.696 B**.


### Tercer lote automático (120 huecos, 366 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 297 |
| `engine/core` | 30 |
| `engine/lxp` | 23 |
| `ctr/nn_nex` | 13 |
| `ctr/nn_cecd` | 3 |

Total del tercer lote: **97.904 B**. Acumulado de los tres lotes:
**898 funciones, 238.600 B**.


### Cuarto lote automático (120 huecos, 285 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 219 |
| `ctr/nn_nex` | 34 |
| `engine/core` | 17 |
| `ctr/nn_cecd` | 10 |
| `engine/lxp` | 5 |

Total del cuarto lote: **64.516 B**. Acumulado de los cuatro lotes:
**1.183 funciones, 303.116 B**.

### Quinto lote automático (150 huecos, 292 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 199 |
| `engine/core` | 43 |
| `ctr/nn_nex` | 27 |
| `engine/lxp` | 16 |
| `ctr/nn_cecd` | 4 |
| `engine/lfw` | 2 |
| `game/loops` | 1 |

Total del quinto lote: **60.524 B**.

### Sexto lote automático (150 huecos, 241 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 144 |
| `engine/core` | 54 |
| `ctr/nn_nex` | 19 |
| `engine/lxp` | 12 |
| `ctr/nn_cecd` | 9 |
| `game/loops` | 3 |

Total del sexto lote: **39.800 B**. Acumulado de los seis lotes:
**1.716 funciones, 403.440 B**.

### Séptimo lote automático (150 huecos, 199 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 130 |
| `engine/core` | 39 |
| `ctr/nn_nex` | 12 |
| `ctr/nn_cecd` | 7 |
| `engine/lxp` | 5 |
| `game/loops` | 3 |
| `ctr/nn_os` | 2 |
| `ctr/svc` | 1 |

Total del séptimo lote: **28.848 B**.

### Octavo lote automático (150 huecos, 197 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 112 |
| `engine/core` | 48 |
| `ctr/nn_nex` | 17 |
| `ctr/nn_cecd` | 12 |
| `engine/lxp` | 6 |
| `engine/lfw` | 2 |

Total del octavo lote: **21.460 B**.

### Noveno lote automático (150 huecos, 184 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 80 |
| `engine/core` | 50 |
| `engine/lxp` | 22 |
| `ctr/nn_nex` | 18 |
| `ctr/nn_cecd` | 12 |
| `ctr/nn_os` | 1 |
| `ctr/nn_y2r` | 1 |

Total del noveno lote: **13.652 B**. Acumulado de los nueve lotes:
**2.296 funciones, 467.400 B**.

### Décimo lote automático (150 huecos, 166 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 80 |
| `engine/core` | 31 |
| `ctr/nn_nex` | 21 |
| `ctr/nn_cecd` | 17 |
| `engine/lxp` | 15 |
| `ctr/nn_y2r` | 2 |

Total del décimo lote: **8.944 B**.

### Undécimo lote automático (150 huecos, 156 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 73 |
| `engine/core` | 30 |
| `ctr/nn_nex` | 28 |
| `ctr/nn_cecd` | 15 |
| `engine/lxp` | 9 |
| `ctr/nn_os` | 1 |

Total del undécimo lote: **5.456 B**.

### Duodécimo lote automático (34 huecos, 35 funciones)

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 18 |
| `engine/core` | 7 |
| `engine/lxp` | 5 |
| `ctr/nn_nex` | 3 |
| `ctr/nn_cecd` | 2 |

Total del duodécimo lote: **876 B**. Con esto se agotan los candidatos
`push_lr` del informe.

### Lote de inicios fuertes sin `push_lr` (113 huecos, 181 funciones)

Se catalogaron candidatos `str_lr`, `sub_sp` y `push` que cumplen una
condición de frontera verificable: estar al inicio del hueco o ir precedidos
de padding o de un retorno (`bx lr`, `pop {..., pc}`, `ldr pc, [sp], #4`).

| Capa | Funciones |
| :--- | ---: |
| `game/core` | 130 |
| `engine/core` | 31 |
| `engine/lxp` | 13 |
| `ctr/nn_nex` | 4 |
| `ctr/nn_cecd` | 3 |

Total del lote: **22.328 B**. Acumulado de los trece lotes:
**2.834 funciones, 505.004 B**.

### Auditoría manual de regiones hoja (19 funciones)

Se revisaron manualmente cinco huecos cuyo código no empieza con un prólogo
detectable. Los límites se validaron con retornos (`bx lr`), tablas de saltos,
pools de literales y ausencia de ramas cruzadas.

| Hueco | Funciones | Bytes | Capa | Observación |
| :--- | ---: | ---: | :--- | :--- |
| `0x00323CB4` | 9 | 1.104 | `ctr/nn_nex` | Funciones hoja separadas por `bx lr`. |
| `0x0069B45C` | 2 | 2.928 | `engine/core` | Dos funciones tras 24 B de datos. |
| `0x0034572C` | 2 | 524 | `ctr/nn_nex` | Quedan 44 B de datos/strings. |
| `0x003FD4A0` | 2 | 504 | `game/core` | Dos funciones contiguas. |
| `0x00185D28` | 4 | 464 | `game/core` | Quedan 12 B de datos. |

Total: **19 funciones, 5.524 B**. Acumulado: **2.853 funciones, 510.528 B**.

### Corrección de límites de contenedores (7 funciones)

Se auditaron seis funciones cuyo tamaño declarado cortaba una tabla de saltos o
dejaba fuera el prólogo real de la función siguiente. Se corrigió el tamaño de
los contenedores y se separaron las funciones internas:

| Contenedor | Antes | Después | Funciones nuevas |
| :--- | ---: | ---: | :--- |
| `func_0015C460` | 16 B | 12 B | `func_0015C46C` (684 B) |
| `func_00540948` | 60 B | 56 B | `func_00540980` (3.272 B) |
| `func_004AF6AC` | 100 B | 84 B | `func_004AF700` (632 B) |
| `func_003B5364` | 92 B | 36 B | `func_003B5388` (20 B), `func_003B539C` (796 B) |
| `func_005BA274` | 192 B | 4.000 B | `func_005BB228` (192 B) |
| `func_0027E5EC` | 392 B | 3.304 B | `func_0027F2D4` (72 B) |

Resultado: **7 funciones nuevas** y **12.308 B** adicionales cubiertos.
Acumulado: **2.860 funciones, 522.836 B**.

### Segunda pasada: huecos de 300–500 B (10 funciones)

Se auditaron los ocho huecos mayores restantes. Tres eran colas de funciones
ya catalogadas y el resto combinaciones de datos más funciones hoja:

| Hueco / función | Bytes | Capa | Observación |
| :--- | ---: | :--- | :--- |
| `func_0042EAA0` | 336 | `game/core` | `func_0042E904` extendida +148 B. |
| `func_005A9180` | 132 | `engine/core` | `func_005A8654` extendida +120 B. |
| `func_004DA0D8` | 392 | `game/core` | Función hoja tras retorno. |
| `func_003427C4` | 380 | `ctr/nn_nex` | Tras un word de datos. |
| `func_00601740` | 420 | `engine/core` | Tras un word de datos. |
| `func_005036B0` | 360 | `game/core` | Función con `push` en ruta lenta. |
| `func_00323688` | 304 | `ctr/nn_nex` | Tras un word de datos. |
| `func_003237B8` | 44 | `ctr/nn_nex` | Función hoja. |
| `func_003237E4` | 44 | `ctr/nn_nex` | Función hoja. |
| `func_00323810` | 44 | `ctr/nn_nex` | Función hoja. |

Resultado: **10 funciones nuevas** (2.456 B) y **608 B** de extensiones.
Acumulado: **2.870 funciones, 525.900 B**.

### Tercera pasada: franja 240–336 B (10 funciones)

| Hueco / función | Bytes | Capa | Observación |
| :--- | ---: | :--- | :--- |
| `func_0040042C` | 284 | `game/core` | Tras 36 B de datos. |
| `func_002D7B4C` | 100 | `ctr/nn_cecd` | `func_002D797C` extendida +208 B (tabla de datos). |
| `func_004C5744` | 172 | `game/core` | Tras 8 B de datos. |
| `func_004C57F8` | 120 | `game/core` | Segunda función del mismo hueco. |
| `func_002D04D0` | 8 | `ctr/nn_cecd` | Thunk que devuelve 2. |
| `func_002D04D8` | 252 | `ctr/nn_cecd` | Función tras el thunk. |
| `func_004BEED4` | 120 | `game/core` | Función tras `func_004BEE90`. |
| `func_004BEF4C` | 120 | `game/core` | Segunda función del mismo hueco. |
| `func_0021BA68` | 220 | `engine/lxp` | Tras 16 B de datos. |
| `func_0034A364` | 152 | `ctr/nn_nex` | Antes de datos de strings. |

`func_002134C0` se extendió +336 B. Resultado: **10 funciones nuevas**
(1.548 B) y **544 B** de extensiones. Acumulado: **2.880 funciones, 527.992 B**.

### Cuarta pasada: franja menor de 200 B (14 funciones)

| Hueco / función | Bytes | Capa | Observación |
| :--- | ---: | :--- | :--- |
| `func_004F8500` | 8 | `game/core` | Retorno 1. |
| `func_004F8508` | 36 | `game/core` | Función hoja pequeña. |
| `func_004F852C` | 144 | `game/core` | Tras el retorno 1; incluye constante. |
| `func_004F85BC` | 8 | `game/core` | Retorno 1. |
| `func_0041DBD8` | 176 | `game/core` | Tras 12 B de datos. |
| `func_003031B4` | 168 | `ctr/nn_nex` | Tras 16 B de datos. |
| `func_004F8644` | 36 | `game/core` | Función hoja pequeña. |
| `func_004F8668` | 144 | `game/core` | Función con `push` tras carga previa. |
| `func_006477C4` | 32 | `engine/core` | Función hoja pequeña. |
| `func_006477E4` | 144 | `engine/core` | Retorno condicional temprano. |
| `func_00431840` | 156 | `game/core` | Tras 16 B de datos. |
| `func_0015DF80` | 28 | `game/core` | Comparación float. |
| `func_0015DF9C` | 96 | `game/core` | Aritmética float. |
| `func_0015E000` | 28 | `game/core` | Thunk de conversión float. |

`func_004C2C38` se extendió +180 B. Resultado: **14 funciones nuevas**
(1.204 B) y **180 B** de extensión. Acumulado: **2.894 funciones, 529.376 B**.

### Quinta pasada: funciones ARM sueltas (6 funciones)

| Hueco / función | Bytes | Capa | Observación |
| :--- | ---: | :--- | :--- |
| `func_0044E3CC` | 112 | `game/core` | Tras tabla de floats. |
| `func_00303308` | 52 | `ctr/nn_nex` | ARM antes de región Thumb. |
| `func_003033A0` | 52 | `ctr/nn_nex` | ARM antes de helper de despacho. |
| `func_003033D4` | 80 | `ctr/nn_nex` | Helper de despacho virtual. |
| `func_004BF9C0` | 120 | `game/core` | Tras 8 B de datos. |
| `func_002803A8` | 72 | `ctr/nn_cecd` | Tras 48 B de datos. |

Resultado: **6 funciones, 488 B**. Acumulado: **2.900 funciones, 529.864 B**.

### Sexta pasada: grupos de thunks (24 funciones)

Las tres regiones idénticas de 132 B (`0x197784`, `0x19DD84`, `0x1A4384`)
contenían un thunk especial de 40 B y siete thunks pequeños de 24–28 B. Se
sustituyeron los tres stubs consolidados de 200 B por 8 funciones correctas
en cada región:

| Región | Funciones | Bytes |
| :--- | ---: | ---: |
| `0x00197784` | 8 | 216 |
| `0x0019DD84` | 8 | 216 |
| `0x001A4384` | 8 | 216 |

Resultado: **24 funciones** nuevas; cobertura neta **+48 B** porque el resto
ya estaba cubierto por los stubs consolidados. Las tablas de 116 B previas
quedan como datos. Acumulado: **2.924 funciones, 529.912 B**.

### Inicio de conversión a C real

Se convirtieron tres stubs triviales a C con matching byte-exact usando
`arm-none-eabi-gcc -O3`:

| Función | Bytes | C |
| :--- | ---: | :--- |
| `func_004F8500` | 8 | `s32 func_004F8500(void) { return 1; }` |
| `func_004F85BC` | 8 | `s32 func_004F85BC(void) { return 1; }` |
| `func_002D04D0` | 8 | `s32 func_002D04D0(void) { return 2; }` |

Resultado: **24 B** pasan de stub a C real. Total C/C++: **18.119**.

También se intentaron las tres funciones de parser de 44 B
(`func_003237B8`, `func_003237E4`, `func_00323810`), pero GCC genera una
asignación de registros distinta (`push {lr}` / `pop {pc}` y reutilización de
`r2`), por lo que se revirtieron a `.s` hasta disponer de ARMCC 4.0 b821.

**Actualización:** `func_003237B8` está **integrada en `src/`** con el patrón
`*_gcc_fallback.inc`:

- C canónico en `src/ctr/nn/nex/func_003237B8.c` bajo `#ifdef __ARMCC_VERSION`.
- Fallback byte-exact en `func_003237B8_gcc_fallback.inc`, generado desde
  `config/gcc_fallbacks.csv`.
- Regla del Makefile: compila con ARMCC 4.0 b821 y `-Otime` si está
  disponible; si no, usa el fallback GCC.
- Estado en el manifiesto: `matched` (44 B).

`func_003237E4` y `func_00323810` tienen el mismo C, fallback y reglas ya
integrados, pero siguen como `asm_stub` hasta validarlas en decomp.me.
Flags confirmadas: `--cpu=mpcore -Otime --gnu --c90`.

### Lote de wrappers (58 funciones)

Se convirtieron a C seis patrones de wrapper que GCC reproduce byte-exact:

| Patrón | Funciones | Ejemplo |
| :--- | ---: | :--- |
| `push {r4,lr}; bl; mov r0,#N; pop {r4,pc}` | 6 | `func_001D468C` |
| `push {r4,lr}; bl; pop {r4,pc}` | 9 | `func_00251314` |
| `push {r4,lr}; bl; sub r0,r0,#N; pop {r4,pc}` | 5 | `func_002D07EC` |
| `push {r4,lr}; bl; pop {r4,lr}; b` | 17 | `func_002E7A98` |
| `push {r4,lr}; mov r4,r0; bl; mov r1,r0; mov r0,r4; pop {r4,lr}; b` | 15 | `func_004B0550` |
| `push {r4,lr}; mov r4,r0; bl; mov r0,r4; pop {r4,lr}; b` | 6 | `func_001201D4` |

Los wrappers de retorno de llamada usan
`__attribute__((optimize("no-optimize-sibling-calls")))` bajo `__GNUC__`
para impedir que GCC los convierta en un `b` (tail call). En ARMCC el
atributo no se aplica y el C coincide directamente.

Resultado: **58 funciones nuevas en C**, con relocaciones de llamada
resueltas por `make check`.

### Lote boundary-trimmed (129 funciones)

Se detectaron 119 wrappers de 20 B con la forma:

```arm
push {r4, lr}
bl callee
sub r0, r0, #4
pop {r4, pc}
<word>              ; prefijo de ajuste del wrapper siguiente
```

El cuerpo real del wrapper son 16 B; el word final es el prefijo de ajuste
del wrapper contiguo. Se recortó cada función a 16 B, se convirtió a C
(`return callee() - 4;`) y se dejó el word final como hueco de 4 B. Los
huecos son menores que el umbral de 32 B del auditor.

Resultado: **119 funciones nuevas en C**. La unión única baja de
`5.560.031 B` a `5.559.555 B` por los 476 B no asignados; quedan pendientes
de una auditoría de límites fina.

Se añadieron **5 casos más** con el prefijo del siguiente wrapper claramente
identificable (`func_0022EE6C`, `func_0022EFD8`, `func_0022EFF0`,
`func_00319510`, `func_00676370`), recortados de 20/24 B a 16 B. Después se
auditaron dos regiones con colas:

- `func_001B28EC`: recortada a 16 B; el zero + `vldr` queda como hueco.
- `func_00676384`: recortada a 16 B; se catalogaron las dos funciones
  constantes internas `func_00676394` (`return 0`) y `func_0067639C`
  (`return 16`); el prefijo de 8 B queda como hueco.

Total boundary-trimmed: **126 funciones**. C/C++ total: **18.307**.

Se cerraron además tres recortes más (`func_0022F004`, `func_0055ECAC`,
`func_0062238C`) cuyo siguiente word es un prefijo identificable. Total
boundary-trimmed: **129 funciones**. C/C++ total: **18.310**.

### Fusión de límites mal partidos

Durante la conversión a C se detectaron dos parejas que se habían separado
como funciones distintas pero eran una sola, porque el bloque "frío" era
destino de una rama condicional:

| Función | Antes | Después |
| :--- | ---: | ---: |
| `func_004F8508` | 36 B + `func_004F852C` 144 B | **180 B** |
| `func_004F8644` | 36 B + `func_004F8668` 144 B | **180 B** |

Las ramas `bcs` a `0x4F852C` y `0x4F8668` demostraron que esos bloques
pertenecen a la misma función. Se eliminaron los dos stubs falsos.

## Candidatos restantes

Quedan **26 candidatos débiles** en el informe: 11 `push`, 12 `str_lr` y
3 `sub_sp`. Ninguno cumple la condición de frontera, por lo que parecen
fragmentos internos de funciones ya catalogadas o secuencias de restauración.

Tampoco quedan candidatos `push_lr`. Los huecos mayores restantes son:

- `0x004479AC` — 124 B.
- `0x004BF7AC` — 124 B.
- `0x004BF1D4` — 120 B.
- `0x0046B654` — 116 B.
- `0x00301F92` — 110 B.
- `0x0025751C` — 108 B.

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
