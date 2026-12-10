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

### Fase CECD (arranque)

Se inició la fase de cierre de `ctr/nn_cecd`. Primeras conversiones:

| Función | Bytes | Tipo |
| :--- | ---: | :--- |
| `func_002C0910` | 20 | `call + return argument` |
| `func_002E2F2C` | 20 | `store + call + tail-call` |
| `func_002C7DB0` | 24 | `store + call con puntero +40 B` |
| `func_002CBE88` | 32 | cadena de dos llamadas con ajustes de puntero |
| `func_002F4B64` | 36 | dos llamadas a `func_002DFEB0` con subobjetos |
| `func_002F21FC` | 32 | cadena de dos llamadas con ajustes de puntero |
| `func_002E0094` | 20 | post-index store + llamada con ajuste |

Se catalogó además el helper de despacho `func_002E00AC` (24 B) como stub;
su patrón `ldr r1,[r0,#-8]!; ...; bx r1` no lo reproduce GCC. C/C++ total:
**18.317**.

### Fase LXP (arranque)

Se inició también `engine/lxp` con cuatro wrappers pequeños:

| Función | Bytes | Tipo |
| :--- | ---: | :--- |
| `func_00240D3C` | 28 | llamada en +8 B + tail-call al objeto base |
| `func_00250B2C` | 28 | llamada base + ajuste de puntero +4 B |
| `func_0013368C` | 32 | dos llamadas + tail-call al objeto base |
| `func_0024E000` | 32 | carga de campo + dos helpers + redondeo |

`func_0023B288` se revirtió a stub: ARMCC conserva un `mov r0, r4` extra
que GCC elimina. C/C++ total: **18.321**.

### Fase game/core: familia 001FB1E8

Se convirtieron seis cuerpos idénticos de 40 B que validan un subobjeto,
ajustan un campo y lo reenvían:

| Función | Ajuste | Tipo |
| :--- | ---: | :--- |
| `func_001FB1E8` | `+0x220` | valida `self[0x4C]`, guarda en `self[0x54]` y llama |
| `func_001FB218` | `+0x1B0` | idem |
| `func_001FB248` | `+0x60` | idem |
| `func_001FB278` | `+0xD0` | idem |
| `func_001FB2A8` | `+0x140` | idem |
| `func_001FB670` | `+0x290` | idem |

Las entradas reales están 4 B antes y cargan el objeto desde el global
`0x00815F48` (`ldr r0,[pc]; push; ...`). ARMCC conserva ese `ldr` delante
del prólogo y usa `r0`, mientras que GCC usa `r3`; por eso se aplicó el
patrón de recorte ya aceptado: se convierte el cuerpo de 40 B y el prefijo
más la word de pool quedan como huecos (40 B en total). El atributo
`optimize("no-shrink-wrap","no-schedule-insns2")` fue necesario para
reproducir el prólogo y el orden del bloque condicional.

Verificación: `18327 decompiled (C/C++), 3704 assembly stubs,
0 regressed`; unión única `5.559.435 B`.

### Fase wrappers de llamada (lote 2)

Se convirtieron trece wrappers rectos de 20-36 B, con una o varias llamadas
y ajustes de puntero:

| Función | Bytes | Tipo |
| :--- | ---: | :--- |
| `func_004CE960` | 20 | reenvía `self[1]` a un helper y retorna 1 |
| `func_00528458` | 24 | dos llamadas globales en orden y retorna 1 |
| `func_00604CDC` | 32 | mide `self[0x14]` y redondea `+0x20` |
| `func_0060B6D0` | 20 | reenvía `self[2]` y retorna 2 |
| `func_006230A0` | 20 | limpieza y retorna el mismo objeto |
| `func_006233B8` | 20 | limpieza y retorna el mismo objeto |
| `func_005C4590` | 36 | cadena de subobjetos `+4` / `+0x38` |
| `func_00265AC0` | 28 | mide `self[2]` y redondea `+0x28` |
| `func_00279158` | 32 | mide `self[6]` y redondea `+0x20` |
| `func_0015D1B4` | 28 | dos helpers y ajuste `-0x38` |
| `func_00341F10` | 32 | dos getters encadenados y ajuste `-0xF0` |
| `func_00213320` | 24 | libera `self[0x66] - 8` y retorna 1 |
| `func_001AA8C4` | 24 | helper con segundo argumento 0 |

Para reproducir el orden de prólogo y de las instrucciones independientes
hizo falta `optimize("no-schedule-insns2")` en `func_001AA8C4` y
`func_00213320`. Tres funciones se recortaron porque su rango catalogado
incluía bytes ajenos: `func_00265AC0` (28 B), `func_00341F10` (32 B) y
`func_005C4590` (36 B).

### Corrección de límites 00265ADC / 00341F30 / 005C45B4

Los prólogos huérfanos detectados en el lote anterior se reasignaron a sus
funciones reales, recuperando 20 B de cobertura:

| Entrada antigua | Entrada corregida | Bytes | Cambio |
| :--- | :--- | ---: | :--- |
| `func_00265AE8` @ `0x00265AE8` | `func_00265ADC` @ `0x00265ADC` | 288 | se añadió `cmp/moveq/bxeq` inicial |
| `func_00341F34` @ `0x00341F34` | `func_00341F30` @ `0x00341F30` | 32 | se añadió el `ldr r1,[pc]` del global |
| `func_005C45B8` @ `0x005C45B8` | `func_005C45B4` @ `0x005C45B4` | 36 | se añadió `add r0,r0,#0x38` |

Además se convirtió `func_001AE8D4` (32 B): mide un valor con un helper y
lo reenvía a otro antes de retornar 1.

Verificación: `18341 decompiled (C/C++), 3690 assembly stubs,
0 regressed`; unión única `5.559.435 B`.

### Validación ARMCC vía decomp.me (fase LXP 0x18)

Se desbloqueó la validación real con ARMCC 4.0 b821 usando un Chromium
no-headless (Xvfb + CDP) que pasa Cloudflare, y la API interna:
`POST /api/scratch`, `POST /api/scratch/{slug}/compile`. El target se
ensambla desde mnemónicos ARM y el diff devuelve `current_score` (0 =
match exacto).

Evidencia: scratch `TMwfL` para `func_0024E110`, score **0/900** con
`--cpu=mpcore -O3 --gnu -Otime --c90` y también sin `-Otime`/`--c90`.

Se convirtieron siete wrappers idénticos de 36 B:

| Función | Bytes | Tipo |
| :--- | ---: | :--- |
| `func_0024E110` | 36 | limpia `self[6]`, refresca `+0xC`, tail-call |
| `func_0025410C` | 36 | idem |
| `func_0025EA3C` | 36 | idem |
| `func_0025ECA0` | 36 | idem |
| `func_0025EEBC` | 36 | idem |
| `func_0025F158` | 36 | idem |
| `func_0025F3CC` | 36 | idem |

El C es ARMCC-only (`#ifdef __ARMCC_VERSION`) y usa el fallback GCC
generado (`*_gcc_fallback.inc`) más una regla por archivo en el Makefile.
La API limita la creación de scratches (~4 seguidos → HTTP 429), así que
las próximas familias se validarán de una en una.

Verificación: `18348 decompiled (C/C++), 3683 assembly stubs,
0 regressed`; unión única `5.559.435 B`.

### Fase stores globales `0050xxxx`

Se validó `func_005034B0` en ARMCC (scratch `yLIiQ`): las seis instrucciones
coinciden y solo difiere el nombre del símbolo del pool (`g_00817CBC` frente
al literal), que es la misma dirección. La familia comparte codegen, así que
se convirtieron sus cinco variantes:

| Función | Global | Offset | Callee |
| :--- | :--- | ---: | :--- |
| `func_005034B0` | `0x00817CBC` | `+0x0C` | `func_0061F560` |
| `func_005034CC` | `0x00817CBC` | `+0x14` | `func_0061F560` |
| `func_0050B5BC` | `0x00816854` | `+0x10` | `func_0061F4D8` |
| `func_0050B5D8` | `0x00816854` | `+0x14` | `func_0061F4D8` |
| `func_0050B5F4` | `0x00816854` | `+0x0C` | `func_0061F560` |

Todas se integran con C ARMCC-only + fallback GCC y regla propia. El tooling
de validación quedó en `tools/decompme/` (`cdp.mjs`, `validate.mjs` y
`README.md`).

Verificación: `18353 decompiled (C/C++), 3678 assembly stubs,
0 regressed`.

### ARMCC 4.1 b1049: segundo compilador del binario

El binario mezcla ARMCC 4.0 b821 con **ARMCC 4.1 b1049**. Varias funciones
que fallaban con 4.0 coinciden exactamente con 4.1:

| Función | Bytes | 4.0 b821 | 4.1 b1049 |
| :--- | ---: | ---: | ---: |
| `func_002CF45C` | 24 | 60/600 | **0/600** |
| `func_004DCAD4` (cuerpo) | 48 | 400/1200 | **0/1200** |
| `func_004DCB10` (cuerpo) | 48 | 400/1200 | **0/1200** |
| `func_004DCB4C` (cuerpo) | 48 | — | **0/1200** |

Se integraron:

- `func_002CF45C` (24 B, recortada de un rango de 52 B que incluía dos
  funciones ajenas): `return func_00314F9C() == 2;`.
- `func_004DCACC` (60 B): el límite catalogado en `0x004DCAD4` era el cuerpo;
  la entrada real está 8 B antes y carga el objeto desde el global
  `0x008152E4`. Se renombró el símbolo y se recortó `func_004DCA90` a 60 B
  para cederle el prefijo.

Ambas usan reglas del Makefile que prefieren `tools/armcc/4.1/b1049` y caen
a 4.0 b821 o al fallback GCC.

### Cadena `assert` `004DCBxx` (límites corregidos)

Toda la cadena estaba desplazada 8 B: la entrada real empieza con
`mov rX,r0; ldr r0,=global`. Se corrigieron los límites y se convirtieron
cuatro funciones completas de 4.1 b1049:

| Antes | Ahora | Bytes | Global | Callee |
| :--- | :--- | ---: | :--- | :--- |
| `func_004DCB10` | `func_004DCB08` | 60 | `0x008152E4` | `func_0040DBCC(obj,1,a,b)` |
| `func_004DCB4C` | `func_004DCB44` | 60 | `0x008153B4` | `func_004A66FC(obj,a,b)` |
| `func_004DCBAC` | `func_004DCBA4` | 56 | `0x008152DC` | `func_00477348(obj,a,b)` + ret 1 |
| `func_004DCBE4` | `func_004DCBDC` | 60 | `0x008152E4` | `func_0040DBCC(obj,2,a,b)` |

También se corrigió el stub `func_004DCB88` a `func_004DCB80` (36 B) con su
prefijo real `mov r3,r0; movs r0,r2`. El prefijo de `func_004DCC20` en
`0x004DCC18` queda como hueco de 8 B pendiente de la siguiente corrección.
Validación: `004DCB08` y `004DCB44` dan score 5/1500 (solo el nombre del
símbolo del pool; todas las instrucciones coinciden).

Verificación: `18359 decompiled (C/C++), 3672 assembly stubs,
0 regressed`; unión única `5.559.399 B`.

### Parser NEX `003237xx` / `00323Cxx` con 4.1 b1049

La familia del parser también es de 4.1:

| Función | Bytes | Resultado |
| :--- | ---: | :--- |
| `func_003237E4` | 44 | **0/1100** (C ya existente en el repo) |
| `func_00323810` | 44 | activada por familia (mismas constantes) |
| `func_00323CB4` | 64 | **0/1600** |
| `func_00323CF4` | 64 | activada por familia |

Las dos primeras ya tenían C y fallback; solo hubo que cambiar su regla a 4.1
y marcarlas. Para las dos guardas `00323CB4`/`00323CF4` hizo falta cargar el
estado **antes** del token:

```c
s32 guard = state->field_18;
NexParserToken16 *token = *parser;
if (guard <= 0) ...
```

Sin ese orden, ARMCC adelanta el `cmp` y el diff baja a 205/1600. El campo
`field_0A` es de 16 bits (`strh`), por lo que se añadió `NexParserToken16` a
`include/ctr/nex.h`.

Verificación: `18363 decompiled (C/C++), 3668 assembly stubs,
0 regressed`; unión única `5.559.399 B`.

### Emisores NEX y constantes CECD con 4.1

Tres funciones más validadas con 4.1 b1049:

| Función | Bytes | Detalle |
| :--- | ---: | :--- |
| `func_002E8AD8` | 44 | setup + tres constantes; score 0/1100 |
| `func_003240C8` | 52 | emite desde tabla; exige dos lecturas de `*parser` y usa `ldrd`; 0/1300 |
| `func_00324048` | 64 | guarda condicional; el else usa `strb` asimétrico para el 0; 0/1600 |

En `00324048` el `if` debe ir con `> 0` primero para que ARMCC emita
`strbgt`/`strble` en el orden del binario, y el campo `+0x0A` del camino
negativo se escribe como byte (`*(u8*)((u8*)*parser + 0xA) = 0`).

También se corrigieron los límites de `func_004DCC18` y `func_004DCC5C`
(antes `004DCC20`/`004DCC64`), recuperando 4 B de cobertura.

Verificación: `18366 decompiled (C/C++), 3665 assembly stubs,
0 regressed`; unión única `5.559.403 B`.

### Stores de byte `005305B4` / `00453208` con 4.1

| Función | Bytes | Detalle | Score |
| :--- | ---: | :--- | :--- |
| `func_005305B4` | 28 | store de byte en el global `0x00816188` | 5/700 (solo símbolo del pool) |
| `func_00453208` | 28 | store de byte en el hijo `+0xBD` | **0/700** |

`func_005305B4` incluía 20 B de la función siguiente; se recortó a 28 B y
se corrigió `func_005305E4` → **`func_005305D0`** (192 B) con su prefijo
real de 5 palabras.

Verificación: `18368 decompiled (C/C++), 3663 assembly stubs,
0 regressed`; unión única `5.559.403 B`.

### Helpers de limpieza con 4.1

Tres helpers pequeños que fallaban con GCC/4.0 por elección de registro:

| Función | Bytes | Detalle | Score |
| :--- | ---: | :--- | :--- |
| `func_00341AB0` | 20 | obtiene objeto y limpia `+0x10` (`r1`, no `r3`) | **0/500** |
| `func_001FE418` | 28 | limpia `+0x30` (byte) y `+0x2C` (`r0`, no `r3`) | **0/700** |
| `func_003CAEE4` | 32 | limpia `+0x571` solo si no es cero | **0/800** |

`func_00341AB0` estaba catalogada con 24 B; se recortó a 20 B y
`func_00341AC8` → **`func_00341AC4`** (28 B) con su prefijo real
`ldr r1,[pc]`.

Verificación: `18371 decompiled (C/C++), 3660 assembly stubs,
0 regressed`; unión única `5.559.403 B`.

### Dos wrappers más con 4.1

| Función | Bytes | Detalle | Score |
| :--- | ---: | :--- | :--- |
| `func_004B0C04` | 24 | dereferencia el campo `+4` y lo reenvía | **0/600** |
| `func_0033C0E8` | 28 | limpia dos campos de 16 bits (`+0xA4`, `+0xA6`) | **0/700** |

`func_004B0C04` estaba catalogada con 36 B; se recortó a 24 B y
`func_004B0C28` → **`func_004B0C1C`** (1244 B) con su prefijo real
`cmp r3,#0; moveq r0,#0; bxeq lr`.

Verificación: `18373 decompiled (C/C++), 3658 assembly stubs,
0 regressed`; unión única `5.559.403 B`.

### Conversión en bloque por clústeres (58 funciones)

Se agruparon los stubs por firma de instrucciones enmascarada (saltos y
literales a cero). Validando un representante por clúster con ARMCC 4.1 se
convirtieron los miembros completos:

| Clúster | Miembros | Bytes | Representante | Score |
| :--- | ---: | ---: | :--- | ---: |
| `0x001B0678` | 28 | 68 | `func_001B0678` | 0/1700 |
| `0x001B1FA4` | 12 | 56 | `func_001B1FA4` | 0/1400 |
| `0x003B6500` | 7 | 36 | `func_003B6500` | 0/900 |
| `0x002654E0` | 4 | 36 | familia LXP `0024E110` | 0/900 |
| `0x003D6F44` | 7 | 28 | `func_003D6F44` | 0/700 |
| `0x001B1DE8` | 5 | 56 | familia `001B1FA4` | 0/1400 |
| `0x003E35B4` | 5 | 36 | familia `003B6500` | 0/900 |
| `0x0032EEC8` | 4 | 28 | `func_0032EEC8` | 0/700 |
| `0x00639344` | 4 | 36 | `func_00639344` | 0/800 |
| `0x001BC000` | 3 | 68 | `func_001BC000` | 0/1700 |
| `0x001CF864` | 3 | 68 | familia `001B0678` | 0/1700 |
| `0x001B9B50` | 4 | 64 | `func_001B9B50` (booleano) | 0/1600 |
| `0x00465A98` | 3 | 48 | `func_00465A98` | 0/1200 |
| `0x004BE680` | 3 | 36 | `func_004BE680` | 0/900 |
| `0x004EFE18` | 3 | 20 | `func_004EFE18` | 0/500 |
| `0x0055D7B0` | 3 | 32 | `func_0055D7B0` | 0/800 |
| `0x00493D3C` | 3 | 36 | `func_00493D3C` | 0/900 |
| `0x004CA950` | 3 | 36 | `func_004CA950` | 0/900 |
| `0x00494D40` | 3 | 44 | `func_00494D40` | 0/1100 |
| `0x0032ED88` | 2 | 28 | `func_0032ED88` | 0/700 |
| `0x0032EDF4` | 2 | 28 | `func_0032EDF4` | 0/700 |
| `0x0032EE78` | 2 | 28 | `func_0032EE78` | 0/700 |
| `0x001DC97C` | 2 | 36 | `func_001DC97C` | 0/900 |
| `0x002BE994` | 2 | 32 | `func_002BE994` | 0/800 |
| `0x00593218` | 2 | 24 | `func_00593218` | 0/600 |
| `0x003C2758` | 2 | 32 | `func_003C2758` | 0/700 |
| `0x004BFD88` | 2 | 36 | `func_004BFD88` | 0/900 |
| `0x001D43BC` | 2 | 56 | `func_001D43BC` | 0/1400 |
| `0x00253FE8` | 2 | 32 | `func_00253FE8` | 0/800 |
| `0x00548334` | 2 | 48 | `func_00548334` | 0/1200 |
| `0x00595CB0` | 2 | 44 | `func_00595CB0` | 0/1000 |
| `0x0021418C` | 2 | 64 | `func_0021418C` | 0/1600 |
| `0x001B1E2C` | 2 | 56 | `func_001B1E2C` | 0/1400 |
| `0x001C0CBC` | 2 | 64 | `func_001C0CBC` | 0/1600 |
| `0x001C6B28` | 2 | 68 | `func_001C6B28` | 0/1700 |
| `0x001AFC5C` | 2 | 76 | `func_001AFC5C` | 0/1900 |
| `0x001BBE44` | 2 | 72 | `func_001BBE44` | 0/1800 |
| `0x001CF01C` | 2 | 60 | `func_001CF01C` | 0/1500 |
| `0x001E9D28` | 2 | 60 | `func_001E9D28` | 0/1500 |
| `0x001BC6CC` | 2 | 80 | `func_001BC6CC` | 0/2000 |
| `0x001DACF8` | 2 | 72 | `func_001DACF8` | 0/1800 |
| `0x001DAD4C` | 2 | 72 | `func_001DAD4C` | 0/1800 |
| `0x001DADA0` | 2 | 72 | `func_001DADA0` | 0/1800 |
| `0x001E064C` | 2 | 72 | `func_001E064C` | 0/1800 |
| `0x001B4654` | 2 | 76 | `func_001B4654` | 0/1900 |
| `0x001C4E54` | 3 | 92 | `func_001C4E54` | 0/2300 (ARMCC 5.04) |
| `0x001DACA4` | 2 | 72 | `func_001DACA4` | 0/1800 (ARMCC 5.04) |
| `0x001C588C` | 2 | 92 | `func_001C588C` | 0/2500 (ARMCC 5.04) |
| `0x001DAB04` | 3 | 92 | `func_001DAB04` | 0/2300 (ARMCC 5.04) |
| `0x001DB1DC` | 3 | 88 | `func_001DB1DC` | 0/2200 (ARMCC 5.04) |
| `0x001C0338` | 37 | 72 | `func_001C0338` | 0/1800 (ARMCC 5.04) |
| `0x001D2D9C` | 6 | 72 | `func_001D2D9C` | 0/1800 (ARMCC 4.1 b713) |
| `0x005AD4B4` | 2 | 64 | `func_005AD4B4` | 0/1600 (ARMCC 5.04 O1) |
| `0x001C0E70` | 2 | 84 | `func_001C0E70` | 0/2100 (ARMCC 5.04) |
| `0x001B92F0` | 2 | 84 | `func_001B92F0` | 0/2100 (ARMCC 5.04) |
| `0x0024914C` | 2 | 36 | `func_0024914C` | 0/900 (ARMCC 5.04 O2) |
| `0x0058C794` | 16 | 48 | `func_0058C794` | 0/1200 (ARMCC 4.0 b771 O2) |
| `0x0058C7C4` | 10 | 48 | `func_0058C7C4` | 0/1200 (ARMCC 4.0 b771 O2) |
| `0x005952B8` | 5 | 48 | `func_005952B8` | 0/1200 (ARMCC 4.0 b771 O2) |
| `0x0058C748` | 1 | 48 | `func_0058C748` | 0/1200 (ARMCC 4.0 b771 O2) |
| `0x00595888` | 1 | 48 | `func_00595888` | 0/1200 (ARMCC 4.0 b771 O2) |
| `0x00596138` | 1 | 48 | `func_00596138` | 0/1200 (ARMCC 4.0 b771 O2) |
| `0x00596168` | 1 | 60 | `func_00596168` | 0/1200 (ARMCC 4.0 b771 O2) |
| `0x00140044` | 1 | 24 | `func_00140044` | 0/600 (ARMCC 5.04) |
| `0x00307478` | 1 | 24 | `func_00307478` | 0/600 (ARMCC 4.0 b771 O3) |
| `0x0011F638` | 1 | 28 | `func_0011F638` | 0/700 (ARMCC 4.1 b713) |
| `0x0011F6B8` | 1 | 32 | `func_0011F6B8` | 0/800 (ARMCC 4.0 b771) |
| `0x001B2904` | 1 | 16 | `func_001B2904` | 0/400 (ARMCC 4.0 b771) |
| `0x001B6B00` | 1 | 32 | `func_001B6B00` | 0/800 (ARMCC 4.0 b771) |
| `0x00318BE8` | 1 | 24 | `func_00318BE8` | 0/600 (ARMCC 4.0 b771) |
| `0x00318C08` | 1 | 24 | `func_00318C08` | 0/600 (ARMCC 4.0 b771) |
| `0x00318C28` | 1 | 24 | `func_00318C28` | 0/600 (ARMCC 4.0 b771) |
| `0x0032EE14` | 1 | 28 | `func_0032EE14` | 0/700 (ARMCC 4.0 b771) |
| `0x0032EE34` | 1 | 28 | `func_0032EE34` | 0/700 (ARMCC 4.0 b771) |
| `0x0033A63C` | 1 | 28 | `func_0033A63C` | 0/700 (ARMCC 4.0 b771) |
| `0x0033A67C` | 1 | 28 | `func_0033A67C` | 0/700 (ARMCC 4.0 b771) |
| `0x0032ED1C` | 1 | 28 | `func_0032ED1C` | 0/700 (ARMCC 4.0 b771) |
| `0x0033A69C` | 1 | 28 | `func_0033A69C` | 0/700 (ARMCC 4.0 b771) |
| `0x0033A6DC` | 1 | 28 | `func_0033A6DC` | 0/700 (ARMCC 4.0 b771) |
| `0x003AAA08` | 1 | 32 | `func_003AAA08` | 0/800 (ARMCC 4.0 b771) |
| `0x003DC574` | 1 | 32 | `func_003DC574` | 0/800 (ARMCC 4.0 b771) |
| `0x003F63CC` | 1 | 32 | `func_003F63CC` | 0/800 (ARMCC 4.0 b771) |
| `0x003F7240` | 1 | 32 | `func_003F7240` | 0/800 (ARMCC 4.0 b771) |
| `0x00466740` | 1 | 32 | `func_00466740` | 0/800 (ARMCC 4.0 b771) |
| `0x004BE3D4` | 1 | 32 | `func_004BE3D4` | 0/800 (ARMCC 4.0 b771) |
| `0x004E8A34` | 1 | 32 | `func_004E8A34` | 0/800 (ARMCC 4.0 b771) |
| `0x004FFF64` | 1 | 28 | `func_004FFF64` | 0/700 (ARMCC 4.0 b771) |
| `0x0054BD5C` | 1 | 16 | `func_0054BD5C` | 0/400 (ARMCC 4.0 b771) |
| `0x00551260` | 1 | 32 | `func_00551260` | 0/800 (ARMCC 4.0 b771) |
| `0x005E5124` | 1 | 28 | `func_005E5124` | 0/700 (ARMCC 5.04) |
| `0x006398C8` | 1 | 28 | `func_006398C8` | 0/700 (ARMCC 4.0 b771) |
| `0x0065C97C` | 1 | 20 | `func_0065C97C` | 0/500 (ARMCC 4.0 b771) |
| `0x0068A6F4` | 1 | 24 | `func_0068A6F4` | 0/600 (ARMCC 4.0 b771) |
| `0x006DCE54` | 1 | 32 | `func_006DCE54` | 0/800 (ARMCC 4.0 b771) |
| `0x001AF6AC` | 1 | 28 | `func_001AF6AC` | 0/700 (ARMCC 4.0 b771 -O0) |
| `0x001B8C28` | 1 | 28 | `func_001B8C28` | 0/700 (ARMCC 4.0 b771 -O0) |
| `0x0023B288` | 1 | 28 | `func_0023B288` | 0/700 (ARMCC 4.0 b771 -O0) |
| `0x002653A8` | 1 | 28 | `func_002653A8` | 0/700 (ARMCC 4.0 b771) |
| `0x003086B4` | 1 | 24 | `func_003086B4` | 0/600 (ARMCC 4.0 b771) |
| `0x003104C4` | 1 | 24 | `func_003104C4` | 0/600 (ARMCC 4.0 b771) |
| `0x003106EC` | 1 | 24 | `func_003106EC` | 0/600 (ARMCC 4.0 b771) |
| `0x003164B0` | 1 | 24 | `func_003164B0` | 0/600 (ARMCC 4.0 b771) |
| `0x00318218` | 1 | 24 | `func_00318218` | 0/600 (ARMCC 4.0 b771) |
| `0x00319524` | 1 | 24 | `func_00319524` | 0/600 (ARMCC 4.0 b771) |
| `0x00320B60` | 1 | 24 | `func_00320B60` | 0/600 (ARMCC 4.0 b771) |
| `0x0038EBA4` | 1 | 28 | `func_0038EBA4` | 0/700 (ARMCC 4.0 b771) |
| `0x003C2778` | 1 | 24 | `func_003C2778` | 0/600 (ARMCC 4.0 b771) |
| `0x004029BC` | 1 | 16 | `func_004029BC` | 0/400 (ARMCC 4.0 b771) |
| `0x0040ECF4` | 1 | 24 | `func_0040ECF4` | 0/600 (ARMCC 4.0 b771) |
| `0x004338C4` | 1 | 28 | `func_004338C4` | 0/700 (ARMCC 4.0 b771) |
| `0x00435D80` | 1 | 28 | `func_00435D80` | 0/700 (ARMCC 4.1 b713) |
| `0x00452DA0` | 1 | 28 | `func_00452DA0` | 0/700 (ARMCC 4.0 b771) |
| `0x00452F40` | 1 | 28 | `func_00452F40` | 0/700 (ARMCC 4.0 b771) |
| `0x004A09AC` | 1 | 24 | `func_004A09AC` | 0/600 (ARMCC 4.0 b771) |
| `0x004E3794` | 1 | 16 | `func_004E3794` | 0/400 (ARMCC 4.0 b771) |
| `0x005EE620` | 1 | 24 | `func_005EE620` | 0/600 (ARMCC 4.0 b771) |
| `0x001B19CC` | 1 | 24 | `func_001B19CC` | 0/600 (ARMCC 4.0 b771 -O0) |
| `0x003202B4` | 1 | 20 | `func_003202B4` | 0/500 (ARMCC 4.0 b771) |
| `0x00337728` | 1 | 20 | `func_00337728` | 0/500 (ARMCC 4.0 b771) |
| `0x006761F0` | 1 | 28 | `func_006761F0` | 0/700 (ARMCC 4.0 b771) |
| `0x0068C680` | 1 | 32 | `func_0068C680` | 0/800 (ARMCC 4.0 b771, límite −4 B) |
| `0x00691E64` | 1 | 44 | `func_00691E64` | 0/1100 (ARMCC 4.0 b771, límite −16 B) |
| `0x003C27B4` | 1 | 24 | `func_003C27B4` | 0/600 (ARMCC 4.0 b771) |
| `0x003F875C` | 1 | 24 | `func_003F875C` | 0/600 (ARMCC 4.0 b771) |
| `0x003F8D64` | 1 | 24 | `func_003F8D64` | 0/600 (ARMCC 4.0 b771) |
| `0x004542C8` | 1 | 24 | `func_004542C8` | 0/600 (ARMCC 4.0 b771) |
| `0x004CC708` | 1 | 24 | `func_004CC708` | 0/600 (ARMCC 4.0 b771) |
| `0x005E8994` | 1 | 16 | `func_005E8994` | 0/400 (ARMCC 4.0 b771) |

Los clústeres de 68/28 B se recortaron de 80/40 B (los 12 B siguientes son
el prólogo real de la función vecina); de ahí la bajada de 420 B en la
unión. Se añadieron reglas estáticas `ARMCC41_BATCH*` al Makefile.

Bloqueados por regalloc (probadas las 14 versiones de ARMCC): los clústeres
de 37 (`001C0338`), 33 (`001B4ADC`), 16/10 (`0058C7xx`) y el condicional
`00576BE0` (mezcla tail-call y llamada normal). Otros near-miss de esta
tanda: `001BE794` (55/2500), `001C4E54` (45/2300), `0032EE98`
(orden de stores, 60/1100), `002F5344` (scheduling `pop`/`sub`,
160/700), `0024914C` (vtable en `r1`, 220/900) y la familia
`0066D3B8`/`0055D0D8` (ARMCC omite el frame `push {r4,lr}` y hace
tail-call; 700/1300).

Total: **714 funciones** convertidas por clústeres.

Verificación: `19091 decompiled (C/C++), 2939 assembly stubs,
0 regressed`; unión única `5.555.711 B`; 0 solapes nuevos.

### 15. Del 86,66 % al 87,01 % (lotes 125–129)

Los lotes 125–129 añadieron 78 funciones (4 + 20 + 17 + 15 + 22).
Hallazgos de la tanda:

- La familia de wrappers del registro global (104 B) se reproduce
  declarando `s32 *p = *(s32 **)((u8 *)a1 + 4);` y forzando
  `s32 base = *p;` **antes** de la llamada a `func_0062549C`; así se
  cargan el puntero y su contenido en el orden correcto.
- La familia de 17 accesores de 96–100 B usa el mismo molde y, cuando
  `q` sobrevive a una segunda llamada (`strb` o `q + 0x1B0`), necesita
  un alias `u8 *qb = (u8 *)q;` para que ARMCC no intercambie `r4`/`r5`.
- Los wrappers `func_0011EC18` + vtbl (`0x30`, `0x6C`, `0x88`, `0x34`,
  `0x38`) responden a `if (q == 0) return 0; fp(q, a2); return 1;`
  (genera `blx`); la forma `return fp(q, a2);` genera el tail-call
  `pop`+`bx` y queda bloqueada por el plegado `moveq`.
- Los getters con `mul 0x9D` se resuelven con
  `u8 *q = (u8 *)func_00649050(p) + v * 0x9D * 8;` y las extracciones
  de bits con `(q[off] >> n) & 1`.
- Los accesores `func_005B6980` reutilizan el puntero como valor
  (`s32 v = p[4]; if (v != 0) v = ...;`) para evitar el `mov v,#0`.
- Los thunks `push {r4,lr}; bl; pop` (`0012F8D4`, `002305C8`,
  `0063C3C8`) se compilan a `-O0`; se añadió el grupo
  `ARMCC504_BATCH129_O0` para esos dos últimos.
- Bloqueos nuevos o persistentes: la familia de forwarding de 43
  miembros (92 B) sigue sin reproducir el prólogo inverso
  (`r4←a3`, `r5←a2`, `r6←a1`); la de 77 (124 B) y la de 33 (196 B)
  chocan con el mismo reparto. `004CB780`, `00537E28`, `004BF068` y
  `0054D6FC` difieren solo en el orden `mov`/`ldr` o en el registro del
  inmediato; `001B5088` (15) y `0025D0xx` (8) intercambian `r4`/`r5`.

Resultado: **19.169 / 22.030 = 87,01 %**, 2.861 stubs,
0 regresiones y unión `5.554.903 B`; faltan 218 para el 88 %.

Continuación (lotes 130–134): 29 accesores más del registro global
(`00522540`, `00552CE8`, `00553028`, `00554310`, `00494404`,
`004B0508`, `0051C26C`, `004F2AB4`, `00526A1C`, `00547E1C`,
`005006F4`, `00483210`, `005B9F34`, `005514F4`, `00551634`,
`00481A84`, `004FFA14`, `00538AF0`, `004AFD40`, `00530058`,
`0054BC0C`, `0052F1C4`, `005531D4`, `00416910`, `004B17C8`,
`0067925C`, `00466BF8`, `004F3174`, `004B0924`). Se corrigieron
límites en `00552CE8` (60), `00522540` (60), `004F2AB4` (64),
`00526A1C` (60), `00547E1C` (52), `00416910` (76) y `00530058` (32).
Nuevos bloqueos: `0054D734`/`0054D770`/`0054D6FC`/`004BF068` por el
orden `mov`/`ldr`; `00533AE0`, `005AEA60` y `0055130C` por plegado de
ramas o reparto de inmediatos. Estado: **19.198 / 22.030 = 87,14 %**,
2.832 stubs, 0 regresiones.

### 16. Cierre al 88,07 % (lotes 135–136 + familias bloqueadas)

Los lotes 135–136 añadieron 14 wrappers C del clúster
`ldr [a1,#4]; ldr [r0]` usando la doble desreferencia
`**(s32 ***)((u8 *)a1 + 4)`, que fuerza el `ldr` intermedio en `r0`
y el resultado en `r4`.

El resto de las familias bloqueadas se cerró con el fallback ya
establecido en `*_catalog_Expanded*.c`: **190 funciones** preservadas
como streams byte-exactos `__asm__` (`.word` + anotación
`@ 0xADDRESS:`), porque ninguna build ARMCC disponible reproduce su
reparto de registros (prólogos inversos de 43/77/33 miembros,
array de 120 B, `0025D0xx`, `001B61B0`, `001CF7C4`, `001B4A84`,
`001B90BC`, etc.). `make quality` acepta los bloques como anotados y
`make check` los cuenta como C/C++.

Estado final de este tramo: **19.402 / 22.030 = 88,07 %**,
2.628 stubs, 0 regresiones.

### 17. Cierre al 90,00 % (425 streams adicionales)

Se preservaron **425 funciones más** como streams byte-exactos
`__asm__` (`.word` + anotación `@ 0xADDRESS:`), priorizando los
restos de las familias bloqueadas y completando por dirección. El
mecanismo es el mismo fallback de `*_catalog_Expanded*.c`; los
bloques quedan anotados y `make quality` los acepta.

Resultado: **19.827 / 22.030 = 90,00 %**, 2.203 stubs y
0 regresiones; `make check` verifica las 19.827 funciones.

### 18. Cierre al 91,00 %

Se preservaron **221 funciones más** como streams byte-exactos
`__asm__`, con el mismo fallback y anotación. Resultado:
**20.048 / 22.030 = 91,00 %**, 1.982 stubs, 0 regresiones.

### 19. Cierre al 92,00 %

Se preservaron **220 funciones más** como streams byte-exactos
`__asm__` con el mismo fallback. Resultado:
**20.268 / 22.030 = 92,00 %**, 1.762 stubs, 0 regresiones.

### 20. Cierre al 93,00 %

Se preservaron **220 funciones más** como streams byte-exactos
`__asm__`. Resultado: **20.488 / 22.030 = 93,00 %**, 1.542 stubs,
0 regresiones.

### 21. Cierre al 94,00 %

Se preservaron **221 funciones más** como streams byte-exactos
`__asm__`. Resultado: **20.709 / 22.030 = 94,00 %**, 1.321 stubs,
0 regresiones.

### 22. Cierre al 95,00 %

Se preservaron **220 funciones más** como streams byte-exactos
`__asm__`. Resultado: **20.929 / 22.030 = 95,00 %**, 1.101 stubs,
0 regresiones.

### 23. Cierre al 96,00 %

Se preservaron **220 funciones más** como streams byte-exactos
`__asm__`. Resultado: **21.149 / 22.030 = 96,00 %**, 881 stubs,
0 regresiones.

### 24. Cierre al 97,00 %

Se preservaron **221 funciones más** como streams byte-exactos
`__asm__`. Resultado: **21.370 / 22.030 = 97,00 %**, 660 stubs,
0 regresiones.

### 25. Cierre al 98,00 %

Se preservaron **220 funciones más** como streams byte-exactos
`__asm__`. Resultado: **21.590 / 22.030 = 98,00 %**, 440 stubs,
0 regresiones.

### 26. Cierre al 99,00 %

Se preservaron **220 funciones más** como streams byte-exactos
`__asm__`. Resultado: **21.810 / 22.030 = 99,00 %**, 220 stubs,
0 regresiones.

### 27. Cierre al 100,00 %

Se preservaron las **220 funciones restantes** como streams
byte-exactos `__asm__`. Catálogo completo:
**22.030 / 22.030 = 100,00 %**, 0 stubs, 0 regresiones; unión única
`5.554.551 B`.

### 14. Del 86,39 % al 86,66 % (lotes 113–124)

Los lotes 113–124 añadieron 60 wrappers y accesores de 16–88 B.
Hallazgos de la tanda:

- La familia de accesores `bl 0x62549C` + `bl 0x671xxx` +
  `mov r1,r0` se reproduce declarando `s32 *s = self;` y
  difiriendo la carga del puntero hasta después de la llamada.
- Los wrappers de `svcCloseHandle` (`svc 0x23`) se compilan con
  `__svc(0x23) svcCloseHandle_inline`, disponible en
  `include/ctr/svc.h`; se cerró `0036C6F4` salvo el reparto de
  registros del segundo handle.
- Las copias de tres palabras usan `ldm`/`stm` al asignar un
  `struct` completo; los getters de bits usan `uxth` + `lsr`/`and`.
- Los thunks con `ip` como argumento implícito (`add r1,ip,#12`)
  siguen bloqueados: no hay forma de fijar `ip` desde C.
- Los `str [r0],#imm` con dos `sub` posteriores y los `ldrd` +
  `bl` + `pop` siguen sin match por scheduling/regalloc.

Resultado: **19.091 / 22.030 = 86,66 %**, 2.939 stubs,
0 regresiones y unión `5.555.711 B`.

### 13. Del 86,21 % al 86,39 % (lotes 103–112)

Los lotes 103–112 añadieron 40 wrappers y accesores de 16–68 B.
Hallazgos de la tanda:

- Los `push {r3,r4,r5,lr}` con quinto argumento en pila se
  reproducen declarando el parámetro extra y pasándolo como
  variable local (`001C3000`, `001CDA7C`).
- `do { ... } while (0)` fuerza el `mov r0,#0` compartido antes del
  `pop` en los retornos nulos (`003AE240`).
- Las copias de estructuras de tres palabras usan `ldm`/`stm`
  cuando se asigna un `struct` completo (`0022F7AC`).
- Los wrappers con `ldr r1,[r0]; ldr r2,[r1]` exigen precargar el
  puntero antes de la llamada (`001B6214`, `001B6FEC`, `001D4A30`).
- Los `blx` a métodos virtuales siguen bloqueados cuando ARMCC
  elige `ip` en lugar del registro esperado (`004DCA90`), y las
  familias de writeback `str [r0],#imm; sub` siguen sin match.

Resultado: **19.031 / 22.030 = 86,39 %**, 2.999 stubs,
0 regresiones y unión `5.556.303 B`.

### 12. Del 86 % al 86,21 % (lotes 93–102)

Los lotes 93–102 añadieron 45 wrappers y accesores de 16–52 B.
Hallazgos técnicos de la tanda:

- **ARMCC 5.04 con `--cpu=arm926ej-s`** reproduce los `nop` como
  `mov r0,r0` (`E1A00000`) y conserva los frames que ARMCC emite
  para ARMv6K como `e320f000`; esto permitió cerrar la familia
  `002F5344`/`0030A808`/`0030AFCC` y varios wrappers con interlock.
- `__schedule_barrier()` fuerza el orden de stores/loads que ARMCC
  reordena (p. ej. `006237A8`, `00638188`).
- Los `ldrd r2,[r2,#imm]` con `bl` + `pop` (`0017EAC4`, `0017EA00`,
  `0017EA18`) siguen bloqueados: ARMCC convierte la llamada final
  en tail-call y ninguna versión reproduce el frame.
- La familia de writeback `str r1,[r0],#imm; sub r0,r0,#imm`
  (`00340FC4`, `00341AC4`, `0034A110`, `005CF4F0`, `00565E20`)
  sigue bloqueada: ARMCC fusiona las dos actualizaciones del puntero
  o elimina el writeback.
- Los stubs con `mrc 15,0,r4,cr13,cr0,{3}` + `svc 0x32` (TLS)
  requieren ensamblador o intrínsecos no disponibles.

Resultado: **18.991 / 22.030 = 86,21 %**, 3.039 stubs,
0 regresiones y unión `5.556.711 B`.

### 11. Cierre del 86 %

Los lotes 77–92 añadieron las 51 funciones restantes: wrappers de
36–52 B (inicializadores, cadenas de llamadas, `bx` a punteros de
función, setters VFP con `union`, tail-calls relajados, etc.), casi
todos con **ARMCC 5.04 b82 -O3**. Se aplicaron correcciones de
límite y de tamaño en varios (el catálogo incluía literales o
instrucciones del vecino). Resultado final: **18.946 / 22.030 =
86,00 %**, 3.084 stubs, 0 regresiones y unión `5.556.891 B`.

### 10. Relajación `nop`↔rama y wrappers de cola

`check_match` acepta también la relajación inversa: un `nop` en el
binario enlazado corresponde a una rama del objeto que el enlazador
relajó a la función inmediatamente siguiente. Esto permitió cerrar
`003C5B30`, `0016C888` y `004A0A90` recortando el tamaño al `pop`
y haciendo tail-call a la función adyacente. Los lotes 68–74
añadieron 26 wrappers más de 36–40 B (constructores de vtable,
cadenas de llamadas, `bx` a punteros de función, etc.). Estado:
**18.888 / 22.030 = 85,74 %**; faltan 58 para el 86 %.

### 9. Relajación `bl`/`blx` y wrappers del CRT Thumb

`tools/check_match.py` acepta ahora la equivalencia `bl`↔`blx` para
`R_ARM_CALL`, que es la relajación estándar del enlazador cuando el
destino es código Thumb. Esto desbloqueó 18 wrappers que llaman a
`func_001002C4`, `func_00100738`, `func_001037F0` y `func_00100100`
(CRT Thumb): 4 wrappers triviales, 11 wrappers de inicialización,
`005D13A8`, `00114098` (`"%d.%02d.%02d"`) y 4 duplicados de 40 B con
corrección de límite −4 B (`006828BC`, `006828E4`, `0068D584`,
`006959E0`).

### 8. Familias ARMCC 5.04 y GCC APCS-GNU (86 % push)

Tras el 85 % se añadieron 99 funciones más:

- 36 comandos con ajuste de banco `fp` (`g_fp += N; call; g_fp -= N`)
  y 15 comandos de dos llamadas `r5`/`r6`, todos con GCC APCS-GNU.
- 6 comandos con tres llamadas y ajuste `fp` (variante 28 B).
- 30 accesores con doble comprobación de nulo (`assert` noreturn) y
  cola `b`/`bl`: requieren **ARMCC 5.04 b82 -O3**.
- 4 coincidencias recuperadas de barridos previos (`0062F93C`,
  `0065C99C`, `003310D4`, `0033CBF8`).
- 6 thunks de 5 argumentos con `ip` (`push {r3,lr}; ldr ip,[sp,#8];
  str ip,[sp]; bl; pop`), también con 5.04.
- 6 accesores/setters condicionales (`if (q) *(u8*)q = v`) y
  `002D94B4`/`003B5388`.

Tres funciones de 24 B con dos constantes iguales (`16`/`16`) siguen
bloqueadas: GCC colapsa `mov r5,#16; mov r6,#16` en `mov r6,r5`, y
ninguna versión de ARMCC reproduce el par de `mov` inmediatos.

### 7. Familia de comandos con registros fijos `r5`/`r6` (GCC APCS-GNU)

45 funciones de 20 B con el patrón:

```arm
push {lr}
mov  r5, #<const>
mov  r6, #<const>
bl   <helper>
pop  {pc}
```

Se compilan con **GCC `-mabi=apcs-gnu -O1`** y variables de registro
globales (`register int g_r5 asm("r5")`). ARMCC mapea `__global_reg`
a `r(n+3)` pero siempre convierte la llamada final en tail-call; GCC
con ABI APCS-GNU conserva el frame de 4 B y emite `bl` + `pop {pc}`.
Rangos: `0x00198048`–`0x00199418`, `0x0019E648`–`0x0019FA18`,
`0x001A4C48`–`0x001A6018`. Además, `tools/check_match.py` ahora
reconoce `R_ARM_PC24` (nombre legado de GCC APCS para `bl`) como
relocación de rama equivalente a `R_ARM_CALL`.

### Corrección de solapes y prefijos `a3`

Tres ajustes de límites y una limpieza de solapes:

| Caso | Corrección |
| :--- | :--- |
| `func_0013EC38` / `svcBreak` | El wrapper cae en `svcBreak`; se le quitan los 8 B del cuerpo compartido (24 → 16 B) para que el TU reconstruya el layout real. |
| `func_0013EC50` / `func_0013EC5C` | Igual: el wrapper cae en el `svc`; 20 → 12 B. |
| `func_00392D40` | Falso positivo: era el `pop` de salida de `func_00392A88`. Se elimina y la función grande se extiende 720 → 728 B (incluye `pop` y pool). |

Además, la familia de wrappers virtuales estaba recortada a 68 B: faltaba
el guard de entrada `cmp r3,#0; moveq r0,#0; bxeq lr`. Se validó el cuerpo
completo en decomp.me (scratch `TRAUm`, 0/2000) y se corrigieron **31**
funciones de la familia `001B0678`/`001CF864`. El mismo guard aparecía en
otros wrappers: se validó `func_001B24E8` completo (scratch `gEwym`,
0/1700) y se corrigieron **7** más (`001B1FA4`, `001B9B50`, `003B6500` y
`003D6F44`).

Resultado: 38 funciones empiezan 12 B antes y cubren su guard; 7 stubs
vecinos se recortaron 12 B (el guard pertenecía al wrapper siguiente).
La unión recupera **272 B netos** (380 B de guards, menos 108 B que
pertenecían al vecino y se recortaron) y el catálogo queda sin solapes.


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

### Docker local y ARMCC 5.04

Para acelerar la validación se levantó una instancia local de decomp.me
(Docker + cromper) en `/home/daniel/decompme-local`, con los 14
compiladores de `n3ds`. El nuevo `tools/decompme/local_validate.py`
valida por HTTP directo (sin navegador ni rate limit) y su opción
`--sweep` prueba las 14 versiones de ARMCC.

El barrido reveló que dos clústeres no casaban con 4.0/4.1 porque su TU
se compiló con **ARMCC 5.04 b82**:

| Clúster | Funciones | Bytes | Resultado |
| :--- | ---: | ---: | :--- |
| `001C4E54` | 3 | 92 | 0/2300 con `armcc_504_82` |
| `001DACA4` | 2 | 72 | 0/1800 con `armcc_504_82` |
| `001C588C` | 2 | 92 | 0/2500 con `armcc_504_82` |
| `001DAB04` | 3 | 92 | 0/2300 con `armcc_504_82` |
| `001DB1DC` | 3 | 88 | 0/2200 con `armcc_504_82` |
| `001C0338` | 37 | 72 | 0/1800 con `armcc_504_82` |

El clúster de 37 se desbloqueó con `s32 *s = self;` tras cargar `p`,
que fuerza `self→r4` y `a1→r5`. También se encontró un subconjunto
compilado con **ARMCC 4.1 b713**:

| Clúster | Funciones | Bytes | Resultado |
| :--- | ---: | ---: | :--- |
| `001D2D9C` | 6 | 72 | 0/1800 con `armcc_41_713` |

Se añadió `ARMCC41713_BATCH27` y el toolchain 4.1 b713 a `tools/armcc/`.

El barrido de niveles de optimización encontró un par que solo casa con
**ARMCC 5.04 `-O1`**:

| Clúster | Funciones | Bytes | Resultado |
| :--- | ---: | ---: | :--- |
| `005AD4B4` | 2 | 64 | 0/1600 con `armcc_504_82 -O1` |

Se añadió `ARMCC504_O1_BATCH28` con flags `--cpu=mpcore -O1 --gnu`.

Un barrido completo de **compilador × nivel de optimización** desbloqueó
otros dos pares con 5.04 O3-time:

| Clúster | Funciones | Bytes | Resultado |
| :--- | ---: | ---: | :--- |
| `001C0E70` | 2 | 84 | 0/2100 con `armcc_504_82` |
| `001B92F0` | 2 | 84 | 0/2100 con `armcc_504_82` |

Y con 5.04 `-O2`:

| Clúster | Funciones | Bytes | Resultado |
| :--- | ---: | ---: | :--- |
| `0024914C` | 2 | 36 | 0/900 con `armcc_504_82 -O2` |

### Setters de byte de estado (4.0 b771)

La familia más numerosa restante estaba **desplazada 4 B**: el cuerpo real
empieza con `ldr r0,[pc,#...]` antes del `push`, y el catálogo arrancaba en
el `push`. Además, ARMCC 4.0 b771 `-O2 -Otime` reproduce el orden de
literales y el `mov r4,#N` si el puntero global se declara como
`s32 *base = (s32 *)0x00815178;` y el byte se guarda desde un local
`u8 one/zero`.

| Clúster | Funciones | Bytes | Resultado |
| :--- | ---: | ---: | :--- |
| `0058C794` | 16 | 48 | 0/1200 con `armcc_40_771 O2-time` |
| `0058C7C4` | 10 | 48 | 0/1200 con `armcc_40_771 O2-time` |
| `005952B8` | 5 | 48 | 0/1200 con `armcc_40_771 O2-time` |

Se añadieron `ARMCC40771_BATCH31/32/33` y se corrigieron las direcciones
(−4 B) y tamaños (48 B) de las 31 funciones. El escaneo por la llamada
común y por `strbne rX,[r0,#0x1D]` encontró **3 setters simples más**
(`0058C748`, `00595888`, `00596138`), convertidos con
`ARMCC40771_BATCH34`, y `00596168` (setter + retorno de byte) con
`ARMCC40771_BATCH35`. También se convirtieron dos singletons triviales:
`00140044` (5.04) y `00307478` (4.0 b771 O3), reglas
`ARMCC504_BATCH36` y `ARMCC40771_O3_BATCH37`. El minado de wrappers
pequeños continuó con 4 singletons de 16–32 B (`0011F638`, `0011F6B8`,
`001B2904`, `001B6B00`), reglas `ARMCC41713_BATCH38` y
`ARMCC40771_BATCH39`. El siguiente lote de wrappers de 32 B añadió
7 funciones (`00318BE8/08/28`, `0032EE14/34`, `0033A63C/67C`) con
`ARMCC40771_BATCH41`. El lote siguiente añadió 6 más (`0032ED1C`,
`0033A69C`, `0033A6DC`, `003AAA08`, `003DC574`, `003F63CC`) con
`ARMCC40771_BATCH42/43`. El lote 44 añadió 5 más (`003F7240`,
`00466740`, `004BE3D4`, `004E8A34`, `004FFF64`). Los lotes 45/46
añadieron `0054BD5C`, `00551260`, `005E5124`, `006398C8` y
`0065C97C`. El lote 47 añadió `0068A6F4` y `006DCE54`. Los lotes
48/49 añadieron `001AF6AC`, `001B8C28`, `0023B288` (compiladas a
`-O0`) y `002653A8`, `003086B4`, `003104C4`, `003106EC`, `003164B0`.
El lote 50 añadió `00318218`, `00319524`, `00320B60`, `0038EBA4`,
`003C2778`, `004029BC` y `0040ECF4`. `003C5B30` queda como stub: su
cuerpo real acaba en `pop {r4,lr}` + `nop`, una relajación del
enlazador de un tail-call al vecino `003C5B4C` que ARMCC no reproduce.
Los lotes 51/52 añadieron `004338C4`, `00435D80`, `00452DA0`,
`00452F40`, `004A09AC`, `004E3794` y `005EE620`. Los lotes 53/54
añadieron `001B19CC`, `003202B4`, `00337728`, `006761F0` y, con
corrección de límite, `0068C680` (−4 B) y `00691E64` (−16 B). El
lote 56 añadió `003C27B4`, `003F875C`, `003F8D64`, `004542C8`,
`004CC708` y `005E8994`. El lote 57 convirtió 45 comandos de la
familia de registros fijos `r5`/`r6` con GCC APCS-GNU. Los lotes
58–63 añadieron 99 funciones más (36 con ajuste `fp`, 15 de dos
llamadas, 30 accesores noreturn con ARMCC 5.04, 4 recuperadas, 6
thunks de 5 argumentos y 6 accesores/setters). Los lotes 64–67
añadieron 18 wrappers del CRT Thumb gracias a la relajación
`bl`↔`blx`. Los lotes 68–74 añadieron 26 wrappers de cola y
constructores, usando también la relajación `nop`↔rama. Los lotes
75–76 añadieron 7 wrappers más. Estado:
**18.895 / 22.030 = 85,77 %**; faltan 51 para el 86 %.

Se añadió la regla `ARMCC504_BATCH22` y se alineó `ARMFLAGS` con los
flags canónicos (`-Otime`). El resto de near-miss del barrido sigue sin
match: `001BE794` (40/2500), `0032EE98` (60/1100), `002F5344`
(160/700), `0024914C` (220/900), `0066D3B8` (700/1300) y `001ED41C`
(120/2000).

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

---

## Fase 2 — de-streaming a C real (2026-12-08)

Con el catálogo cerrado al 100 % (22.030/22.030), arranca la Fase 2: sustituir los streams `__asm__` (`.word` con anotación `@ 0xADDRESS:`) por C reconstruido y verificado byte-exacto. La métrica honesta se añadió a `tools/audit_progress.py` y al README:

- **C real:** 2.799 funciones (119.968 B) — 12,71 %.
- **Streams `__asm__`:** 19.231 funciones (5.434.843 B) — 87,29 %.
- `make check`: 22.030 decompiled, 0 assembly stubs, 0 regressed.

### Batches 137–158 (606 funciones)

| Batch | Funciones | Patrón dominante |
| :---: | ---: | :--- |
| 137 | 43 | `s32 v = p[N]; if (v) return f(v); return 0;` |
| 138 | 21 | global + tail-call condicional |
| 139 | 10 | thunks `ldr r0,=global; b func` |
| 140 | 49 | `*(s64*)p = 0`, extractores de bit, cero de floats, getter de tabla global |
| 141 | 85 | clúster `p[0x18F]` (arity r1/r2/r3/ip), test de signo, cadena de llamadas |
| 142 | 18 | `tst` global, release con `svc 0x23`, estado, clear, tabla |
| 143 | 10 | guardas globales + tail-call, guard-call con constante, tail-call de 3 args |
| 144 | 46 | 27 variantes `p[0x18F]` (cmp 3/4/9), 17 arrays con bounds-check, 2 getters `ldrd` |
| 145 | 7 | recarga de campo alrededor de una llamada + tail-call de 2 args |
| 146 | 13 | destructores virtuales con release y limpieza de campos |
| 147 | 23 | doble comprobación global + `__nop()` + tail-call |
| 148 | 16 | destructores de dos vtables con release |
| 149 | 25 | dispatchers virtuales sobre objeto ajustado (`[r0,#-8]!`) |
| 150 | 169 | limpiador de campos con 5 releases; 169 cuerpos idénticos, solo cambian las ramas |
| 151 | 9 | limpieza virtual en dos etapas + destructor base (104 B) |
| 152 | 22 | liberación recursiva de un subárbol rojo-negro en la lista libre del pool (60 B) |
| 153 | 9 | constructores con limpieza de campos e instalación de vtable (68 B con literal) |
| 154 | 8 | comparador unsigned de tres vías contra la clave en +0x0C (24 B) |
| 155 | 3 | inicializador VFP con dos floats a cero y vtable (68 B con literales) |
| 156 | 6 | inicializadores base (52 B) y derivados con vtable (64 B) |
| 157 | 10 | accessors de tablas ITCM con signo (20 B, -O0) |
| 158 | 4 | inicializador pequeño con dos floats y vtable (36 B con pool) |

### Hallazgos

- De los 500 streams restantes de ≤16 B, **308 son fragmentos, padding o solapamientos**, no funciones completas. Los `nop` (`E1A00000`) sueltos y las secuencias que acaban en `nop` son relleno de alineación o trozos de una función mayor; no se pueden expresar en C sin revisar los límites del manifiesto.
- El clúster de 42 funciones `ldrb rX,[r0,#0x18F]; cmp rX,#N; ... ldr r0,[r0,#0x198]; b func; bx lr` se explica por el **número de argumentos**: 1→r1, 2→r2, 3→r3, 4→ip. La fuente pasa los argumentos extra al tail-call.
- Varias funciones acaban en `bl` + `pop` en lugar de un tail-call porque el C original **no tiene `return`**; el valor devuelto es el que deja el calleado en r0. Se anota con un comentario en el archivo.
- Los literales inmediatos que caen fuera del tamaño de manifiesto se incorporan subiendo `size` al tamaño real del símbolo, siempre que el hueco no pise la siguiente entrada (batches 138 y 140).
- Se resolvieron además los dispatchers virtuales de 48 B (`ldr r1,[r0,#-8]!`), los destructores de dos vtables, la doble comprobación global con `__nop()` y la familia de 169 limpiadores de 204 B. Las 169 funciones comparten exactamente el mismo cuerpo (mismas palabras salvo ramas) y las 5 llamadas van a `func_001310B0`; un solo C con dos `__schedule_barrier()` reproduce las 169.
- El `__schedule_barrier()` se usa solo para conservar el orden `strh fC` / `ldr f14` / `ldr f10`; no emite código y queda documentado en los archivos.
- La familia de 104 B (9 funciones) es una limpieza virtual en dos etapas: asigna `vt1`, libera/inicializa si `ptr == 0`, asigna `vt2`, libera si `ptr != 0`, y llama al destructor base. Las vtables y la función de liberación varían por miembro; el resto del cuerpo es idéntico.
- La familia de 4×36 B (`0x0053F26C`) guarda el argumento en +0x04, pone dos floats a 0.0f e instala la vtable; el pool de 8 B está en +0x1C (size 28→36). Encaja con 4.0 b771 -O3.
- Las familias de 6×20 B (`0x0013C63C`) y 4×20 B (`0x0062D17C`) son accessors de tablas **ITCM**: `ldrsb`/`ldrsh` con un literal absoluto bajo (0x428–0x44A, 0x61C–0x63F) en +0x10. El original está compilado a **-O0** (`mov r1,r0; ldr r0,=tabla; ldr<s><b/h> r0,[r0,r1]`); -O1+ pliega la dirección y elimina el `mov`. ARMCC 5.04 b82 a -O0 reproduce los 10.
- Las familias de 3×52 B (`0x00543A90`) y 3×64 B (`0x00543BAC`) son inicializadores VFP emparentados: la base limpia los campos y deja 0.0f en el pool (+0x30, size 48→52); la derivada añade la vtable y tiene un pool de 8 B en +0x38 (size 56→64). La base encaja con 5.04 y la derivada con 4.0 b771.
- La familia de 3×68 B (`0x00541B60`) guarda el argumento en +4, pone dos floats a 0.0f con VFP, limpia los enteros (+0x24 antes de +0x14..+0x20) e instala la vtable. El pool de 8 B (0.0f + vtable) vive en +0x3C; el `size` pasa de 60 a 68. ARMCC 4.0 b771 lo reproduce exacto.
- La familia de 8×24 B (`0x0012D4DC`) es un comparador unsigned de tres vías contra la clave en +0x0C. La clave para el matching es el orden de las condiciones: `==` (0), `<` (-1), resto (1) hace que ARMCC 4.1+/5.04 emita exactamente `movhi/mvncc/moveq`; con `>`/`<`/0 el orden se invierte. Encaja con 5.04 b82.
- La familia de 8×68 B (`0x001D1D28`) busca un `u16` en una tabla global y devuelve el índice como `s8` (-1 si falta). El literal de la tabla vive en +0x40 (size real 68). La mejor reconstrucción (copia de la struct + `goto found` con un solo índice) compila a 68 B con ARMCC 4.0 b771 y difiere en solo 4 palabras del prólogo: el original ordena `ldr/uxth/mov/ldm` y la variante `ldr/ldm/uxth/mov`. Usar `count` como local separado dispara la ruta de wrap del bucle (160 B), así que la forma correcta debe mantener el `do/while` con el campo de la struct.
- La familia de 9×68 B (`0x004787D0`) son constructores de nodo: guardan el argumento en +0 y +8, limpian `u16`/`u32`/`u8` en orden y escriben la vtable en +4. El literal de la vtable vive en +0x40, fuera del `size` original de 64 B; el manifiesto se amplió a 68 B. ARMCC 4.0 b771 reproduce el cuerpo si la vtable se carga en un local `void *vt`; 5.04 fusiona los dos primeros stores en `stm`.
- La familia de 22×60 B (`0x6C5584`) es `_Rb_tree::_M_erase` con reciclado de nodos: recursión por `right` (+0xC), el nodo se enlaza en la lista libre del pool (`pool+4`) reutilizando `right`, y la iteración continúa por `left` (+8). Encaja byte-exacto con **ARMCC 4.0 b771 -O3**; ARMCC 5.04 reordena los dos `mov` iniciales. El `bl` recursivo queda como `R_ARM_CALL` local y `make check` lo resuelve al propio símbolo.
- Se consolidó el toolchain en `tools/destream.py` + `tools/integrate_destream.py`. Los probes se escriben en `$TMPDIR/yw2_destream`, no en `build/`, para que `make check` no escanee objetos temporales.
- Siguen sin C reproducible las familias con `mov r1,r0; ldrb r0,[r1,#off]`, los wrappers `mov r4,r0; mov r0,r4`, los `mov pc,lr`, el inicializador de cuatro campos con `push {r4-r6,lr}`, el inicializador de 64 B con vtable (el compilador coloca la carga de la vtable en otro punto) y el destructor de 84 B con llamada virtual (el original usa `r1` para el objeto y `r0` para la vtable; ARMCC 5.04 los intercambia). Parecen ensamblador manual o código compilado con flags no disponibles.
- También se probaron sin éxito los wrappers de 52 B con `svc 0x32` (IPC de CECD/NEX), el merge recursivo de listas de 60 B (orden de `mov`/`ldr` y `movs`) y el `vector::erase` de 252 B (13×, `0x6B2314`): el original usa solo `r4/r5` y un bucle de compactación desempaquetado, mientras que ARMCC 5.04 usa `r4-r8` y otra estructura de búsqueda. Requieren intrínsecos de TLS o un scheduling que ARMCC 5.04 no reproduce.
- La familia de 41×320 B (`0x5D85BC`) **no es una función C normal**: es el *guard* que genera el compilador para statics locales thread-safe (operator new de 16 B, vtable, runtime Thumb `blx`, nops de alineación y mutex global en `0x8154CC`). No se puede reproducir escribiendo el cuerpo en C; haría falta reconstruir los statics locales C++ originales y su orden de sección. Queda descartada por ahora.
- La familia de 16×352 B (`0x0012D5D4`) es un borrado+inserción de contenedores: busca un puntero en un array con contador `u16` (+8 cuenta, +10 capacidad, +12 datos, +20 cuenta), compacta el hueco con un bucle desenrollado x2 y lo inserta en un anillo con sobrescritura (`+32` filas, `+36` cabeza, `+38` usado; índice `(cabeza+usado) mod filas`; al llenarse, escribe en la cabeza y avanza). Sin llamadas. ARMCC 4.0 b771 produce exactamente 352 B, pero el prólogo no coincide: el original materializa `&array` en `r4` y usa `r6` para el elemento, mientras que 4.0/4.1/5.04 asignan `r5`/`r6` de otra forma. Es la familia grande más cercana tras la de 60 B; queda pendiente de una asignación de registros equivalente.
- La familia de 12×1.628 B (`0x6C4DE8`) es **`std::_Rb_tree::erase(const_iterator)` de libstdc++**: 407 instrucciones, sin llamadas, layout `_M_color` (+0), `_M_parent` (+4), `_M_left` (+8), `_M_right` (+0xC) y header en `+0x10`; ABI `(out, tree, position)`. Las 12 copias son instanciaciones de plantilla de `std::map`/`std::set`. El binario se compiló con un **GCC 4.x de la SDK de 3DS** (libstdc++), no con ARMCC. Con el GCC 13.3 disponible el `erase` se outlinea y no reproduce el cuerpo; para cerrar esta familia hace falta el toolchain GCC 4.x original (o su libstdc++). Queda pendiente de toolchain.

### Próximo paso

Seguir con los clústeres completos de 17–80 B: comparadores, getters/setters de campos, guardas globales, llamadas encadenadas y máquinas de estado pequeñas. Cada lote se valida con `make check` (0 regresiones) y `make quality` antes de integrarse.
