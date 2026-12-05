# Fase 4 — Reconstrucción de structs

**Fecha:** 2026-12-05
**Estado:** 342 funciones tipadas con 231 structs (+`func_002C5AE4` por cast);
`make check` en 0 regresiones.

## Método

1. Elegir una familia de funciones que compartan base (`self`) y offsets.
2. Inferir el layout (campos, tamaños, padding) a partir de los offsets usados.
3. Declarar el struct en el header de tipos del subsistema con comentarios de offset.
4. Reescribir las funciones a `self->field` (o `array[index]`) manteniendo el flujo.
5. Validar cada función con `automatch` (GCC/Clang + flags) antes de tocar la TU.
6. `make check` por familia; si el codegen cambia, se conserva el acceso por byte
   con la firma tipada (documentado abajo).

## Primera tanda — engine/core y cecd

### `EngineNested00652A30` / `EngineNode00652A30`

```c
typedef struct EngineNested00652A30 {
    u8 pad_00[76];
    u32 field_4C; /* +0x4C */
    u32 field_50; /* +0x50 */
    u32 field_54; /* +0x54 */
} EngineNested00652A30;

typedef struct EngineNode00652A30 {
    EngineNested00652A30 *nested; /* +0x00 */
} EngineNode00652A30;
```

Funciones: `func_00652A30`, `func_00652A40`, `func_00652A50`, `func_00652A80` (4).

### `EngineNode0063EF90`

Campos de offset autorrelativo en `+0x14`, `+0x1C`, `+0x2C`, `+0x34`, `+0x3C`.
Funciones: `func_0063EF90`, `func_0063EF9C`, `func_0063EFA8`, `func_0063EFB4`,
`func_0063EFC0` (5). Devuelven `(u8 *)self + self->offset_N`.

### `EngineNode0066FA74`

```c
typedef struct EngineNode0066FA74 {
    u32 field_00;   /* +0x00: packed bitfield */
    u8 pad_04[8];
    u32 field_0C;   /* +0x0C */
    u32 array_10[]; /* +0x10: word table */
} EngineNode0066FA74;
```

Funciones: `func_0066FA74`, `func_0066FB94`, `func_0066FBA0`, `func_0066FD0C`,
`func_0066FD7C` (5). `func_0066FD0C` conserva el acceso por byte porque solo
Clang reproduce el `ldr [r0, r1, lsl #2]` con GCC en esa TU.

### `EngineNode00670550`

```c
typedef struct EngineNode00670550 {
    u8 pad_00[40];
    u32 field_28;   /* +0x28: packed bitfield */
    u32 field_2C;   /* +0x2C: packed bitfield */
    u32 array_30[]; /* +0x30: word table */
} EngineNode00670550;
```

Funciones: `func_00670550`, `func_006705B4`, `func_006706E8` (3).
`func_006706E8` conserva el acceso por byte por la misma razón.

### `CecdObject`

```c
typedef struct CecdObject {
    volatile void *vtable; /* +0x00 */
} CecdObject;
```

Funciones: `func_00280E10`, `func_00280E20`, `func_00280EB8`, `func_00281058`,
`func_002819EC`, `func_002BB960`, `func_002F4E14` (7). `func_002C5AE4` usa el
struct mediante cast sobre el objeto devuelto por `func_002E5888`.

## Segunda tanda — cecd y nex

### Inicializadores de `cecd` (`include/ctr/cecd.h`)

| Struct | Campos | Función |
| :--- | :--- | :--- |
| `CecdInitB8F74` | `+0x10..+0x38` (11 palabras) | `func_002B8F74` |
| `CecdInitC51A8` | `+0x00..+0x08` (3 palabras) + `+0x0C` (byte) | `func_002C51A8` |
| `CecdInitE7C80` | `+0x00..+0x0C` (4 palabras) | `func_002E7C80` |
| `CecdInitBAA08` | `+0x00/+0x04` (palabras), `+0x48/+0x4A` (halfwords) | `func_002BAA08` |
| `CecdInitC70DC` | byte en `+0x211` | `func_002C70DC` |

`CecdInitBAA08` conserva los campos `volatile` para reproducir el orden de stores.

### Tags y caché de `nex` (`include/ctr/nex.h`)

```c
typedef struct NexTaggedObject {
    union { double d; u8 bytes[8]; } data; /* +0x00 */
    u8 tag;                                /* +0x08 */
} NexTaggedObject;
```

Funciones: `func_0031E8E0` (tag 3), `func_0031E8F0` (double + tag 2),
`func_0031E900` (tag 0).

```c
typedef struct NexFlags31EE94 {
    u8 pad_00[528];
    u8 f210; /* +0x210 */
    u8 pad_211[2];
    u8 f213; /* +0x213 */
} NexFlags31EE94;

typedef struct NexInner3204BC { u8 pad_00[16]; u32 field_10; } NexInner3204BC;
typedef struct NexNode3204BC {
    u8 pad_00[8];
    NexInner3204BC *inner; /* +0x08 */
    u32 field_0C, field_10, field_14;
} NexNode3204BC;
```

Funciones: `func_0031EE94` (flags `+0x210/+0x213`) y `func_003204BC`
(caché `inner->field_10 << 3`).

## Tercera tanda — engine/core, game/core y headers de tipos

### `EngineNode006375xx` (`include/engine/core_types.h`)

```c
typedef struct EngineNode006375xx {
    u8 pad_00[6];
    u16 field_06; /* +0x06 */
    u32 field_08; /* +0x08 */
} EngineNode006375xx;
```

Funciones: `func_006375C4` (byte-swap `field_08`) y `func_00637628`
(byte-swap `field_06`).

### `GameGlobal00814E00` (`include/game/core_types.h`)

```c
typedef struct GameGlobal00814E00 {
    u8 pad_00[5];
    u8 field_05; /* +0x05 */
    u8 field_06; /* +0x06 */
    u8 pad_07[3];
    u8 field_0A; /* +0x0A */
} GameGlobal00814E00;

extern GameGlobal00814E00 g_00814E00;
```

Funciones: `func_0011893C`, `func_0011895C` (lecturas) y `func_00117AA0`,
`func_0011894C`, `func_0011896C` (escrituras) — 5.

### Separación de headers de tipos

Para evitar conflictos con prototipos antiguos de los headers completos, los
structs viven en headers de tipos que los TUs incluyen solos:

- `include/engine/core_types.h` (incluido por `engine/core.h`).
- `include/game/core_types.h` (incluido por `game/core.h`).
- `include/engine/lxp_types.h` (incluido por `engine/lxp.h`).

Así las TUs usan los structs sin arrastrar prototipos con firmas divergentes.

## Cuarta tanda — cecd, lxp y engine/core

### `CecdNode002EFD24` (`include/ctr/cecd.h`)

```c
typedef struct CecdNode002EFD24 {
    u8 pad_00[6];
    u16 f06;    /* +0x06: big-endian halfword */
    u32 f08;    /* +0x08: big-endian word */
    u8 pad_0C[44];
    u32 *array; /* +0x38 */
    u8 pad_3C[12];
    u32 f48;    /* +0x48 */
    u32 f4C;    /* +0x4C */
} CecdNode002EFD24;
```

Funciones: `func_002C7F10`, `func_002C7F44` (stores big-endian),
`func_002EFD24` (tabla indexada en `+0x38`) y `func_002F4344` (`+0x48/+0x4C`) — 4.

### `LxpCounter002529B4` (`include/engine/lxp_types.h`)

```c
typedef struct LxpCounter002529B4 {
    u8 pad_00[12];
    u16 f0C; /* +0x0C */
    s16 f0E; /* +0x0E */
    u16 f10; /* +0x10 */
    u16 f12; /* +0x12 */
} LxpCounter002529B4;
```

Funciones: `func_002529B4`, `func_002529C4`, `func_002529E4`, `func_00252A40`,
`func_00252A4C` (5).

### `LxpNode00131808` y `LxpTaggedNode`

```c
typedef struct LxpNode00131808 {
    volatile u32 f00; /* +0x00 */
    volatile u32 f04; /* +0x04 */
    volatile u16 f08; /* +0x08 */
    volatile u16 f0A; /* +0x0A */
} LxpNode00131808;

typedef struct LxpTaggedNode {
    u8 pad_00[399];
    u8 tag;     /* +0x18F */
    u8 pad_190[8];
    u8 *object; /* +0x198 */
} LxpTaggedNode;
```

`LxpNode00131808` usa campos `volatile` para conservar el orden de los stores.
Funciones: `func_0012BC78`, `func_00131428`, `func_00131808` (3) y
`func_002132FC`, `func_00213AD0` (2).

### `EngineNode0063A408` (`include/engine/core_types.h`)

```c
typedef struct EngineNode0063A408 {
    u8 pad_00[4];
    u8 *inner; /* +0x04 */
} EngineNode0063A408;
```

Funciones: `func_0063A408` (byte `inner[5]`) y `func_0063A3F8`
(palabra `inner + 8`).

## Quinta tanda — globales game/core y familias engine/lxp/cecd

### Globales de `game/core` (`include/game/core_types.h`)

```c
typedef struct GameGlobal00814CB8 {
    s8 field_00; /* +0x00 */
    u8 pad_01[15];
    u32 field_10; /* +0x10 */
} GameGlobal00814CB8;

typedef struct GameGlobal00815DAC {
    u8 pad_00;
    s8 field_01; /* +0x01 */
    s8 field_02; /* +0x02 */
    u8 pad_03[25];
    u32 field_1C; /* +0x1C */
} GameGlobal00815DAC;

typedef struct GameGlobal00814DE0 { u8 pad_00[2]; s8 field_02; } GameGlobal00814DE0;
typedef struct GameGlobal00860934 { u8 pad_00[8]; u32 field_08, field_0C; } GameGlobal00860934;
```

`GameGlobal00814E00` se amplió con `field_14` (`+0x14`).
Funciones: `func_0011F900`, `func_0011FD30`, `func_0011FD40`, `func_0011FD50`,
`func_00128660`, `func_00148918`, `func_00148928`, `func_00174390`,
`func_001799D4` (9).

### `engine/core` — nodos y accesores (`include/engine/core_types.h`)

| Struct | Layout | Funciones |
| :--- | :--- | :--- |
| `EngineNode0060D2E4` | punteros en `+0x22D4/+0x22D8` | `func_0060D2E4`, `00611A7C`, `00611C98`, `006716B4`, `00671870` (5) |
| `EngineSelfRel0010` | `+0x10` autorrelativo | `func_0063F140`, `0063F14C` (2) |
| `EngineSelfRel000C` | `+0x0C` autorrelativo | `func_006415F0`, `00641978` (2) |
| `EngineTagged006733F8` | tag `+0x00`, valor `+0x04` | `func_006733F8` (1) |
| `EngineInner0065E668` / `EngineNode0065E668` | puntero `+0x3A8`, bytes `+6/+7` | `func_0065E668`, `0065E8A4` (2) |
| `EngineNode006588B0` | array `float` en `+0x04` | `func_006588B0` (1) |
| `EngineIndexedBytes0065CF74` | array `u8` en `+0x38` | `func_0065CF74` (1) |
| `EngineIndexedS8_0065CFFC` | array `s8` en `+0x3A` | `func_0065CFFC` (1) |
| `EngineTagged0063FDE8` | tag `+0x00`, byte `+0x50` | `func_0063FDE8` (1) |

`EngineNode0060D2E4` exige `-fno-optimize-sibling-calls` para conservar el
`push {r4, lr}` / `pop {r4, pc}` de los wrappers.

### `cecd` — constructores de vtable (`include/ctr/cecd.h`)

```c
typedef struct CecdVtableObject {
    volatile u32 vtable;   /* +0x00 */
    volatile u32 field_04; /* +0x04 */
} CecdVtableObject;
```

Funciones: `func_002C5610` (limpia ambos), `func_002EBF50` y `func_002F1244`
(instalan `0x7F7208` y devuelven `self`) — 3.

### `lxp` — inicializadores de bloques (`include/engine/lxp_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `LxpBlock00130BBC` | 3 palabras | `func_00130BBC` |
| `LxpBlock0024DFD0` | 3 palabras | `func_0024DFD0` |
| `LxpBlock002130CC` | 5 palabras | `func_002130CC` |
| `LxpBlock0024EF34` | 13 palabras | `func_0024EF34` |
| `LxpBytes0023CC70` | 2 bytes `volatile` | `func_0023CC70` |
| `LxpNode0023B09C` | byte `+0x08` | `func_0023B09C` |
| `LxpNode00254BD8` | byte `+0x22` | `func_00254BD8` |

## Sexta tanda — game/core (nodos y bloques)

### `GameNode0016E758` — nodo etiquetado con offset autorrelativo

```c
typedef struct GameNode0016E758 {
    u16 tag;       /* +0x00 */
    u8 pad_02[2];
    u32 offset_04; /* +0x04: self-relative */
} GameNode0016E758;
```

Funciones: `func_0016E798` (activa bit 0), `func_0016F64C` (base + offset),
`func_00182894` (tag 768), `func_0016E758` (alinea y suma 24),
`func_0016E768` (persigue el puntero alineado) — 5.

### `GameNode003893E4` — nodo con campos volátiles

```c
typedef struct GameNode003893E4 {
    u8 pad_00[8];
    volatile u32 f08; /* +0x08 */
    volatile u32 f0C; /* +0x0C */
    u32 f10;          /* +0x10 */
    u8 pad_14[60];
    volatile u32 f50; /* +0x50 */
    u8 pad_54[69];
    volatile u8 f99;  /* +0x99 */
} GameNode003893E4;
```

`f50` y `f99` son `volatile` para conservar el orden `str`/`strb` de ARMCC.
Funciones: `func_003893E4`, `func_00389768`, `func_003897A8`,
`func_00389D30` (4). `func_0038B900` usa `GameNode0038B900`
(`vtable` + `field_04`).

### `GameFlags00278898` — bits de estado

```c
typedef struct GameFlags00278898 {
    u8 pad_00[492];
    volatile u32 flags; /* +0x1EC */
} GameFlags00278898;
```

Funciones: `func_00278898` (bit 2), `func_002788A8` (bit 1),
`func_00278B04` (bit 3).

### Bloques inicializadores

| Struct | Layout | Funciones |
| :--- | :--- | :--- |
| `GameBlock0038BFD4` | `+0x38..+0x40` | `func_0038BFD4` |
| `GameBlock0038F21C` | 4 palabras | `func_0038F21C` |
| `GameBlock0014E6D4` | 3 palabras `volatile` | `func_0014E6D4`, `0014920C`, `0014E6F8`, `00154ADC`, `001596C4`, `00159E78` |
| `GameBlock0014E6E8` | `u32 + u16` | `func_0014E6E8` |
| `GameBlock0014A920` | 2 palabras + byte | `func_0014A920` |
| `GameBlock00159C44` | 2 palabras + `u16` + 2 bytes | `func_00159C44` |

### Puntero anidado y campos `+0x18/+0x1C/+0x20`

```c
typedef struct GameInner001D4F18 {
    u8 pad_00[72];
    u32 f48; /* +0x48 */
    u8 pad_4C[160];
    u32 fEC; /* +0xEC */
    u32 fF0; /* +0xF0 */
} GameInner001D4F18;

typedef struct GameNode001D4F18 { GameInner001D4F18 *inner; } GameNode001D4F18;

typedef struct GameNode00147B68 {
    u8 pad_00[24];
    u32 f18; /* +0x18 */
    u32 f1C; /* +0x1C */
    u32 f20; /* +0x20 */
} GameNode00147B68;
```

Funciones del puntero anidado: `func_001D4F18`, `func_001FC5A0`,
`func_001FC5AC` (3). Funciones de `f18/f1C/f20`: `func_00147B68`, `0038979C`,
`00272E6C`, `00166790`, `00171AEC`, `004D8F48`, `002653C4`, `0027933C` (8).

## Séptima tanda — engine/core (setters etiquetados y bloques)

### `EngineTagged005B6128` — valor etiquetado con unión

```c
typedef struct EngineTagged005B6128 {
    volatile u8 tag; /* +0x00 */
    u8 pad_01[3];
    union {
        volatile u8 u8v;
        volatile u16 u16v;
        volatile u32 u32v;
    } value; /* +0x04 */
} EngineTagged005B6128;
```

Funciones: `func_005B6128` (tag 1, byte), `func_005B6218` (tag 3, halfword),
`func_005B61DC` (tag 4, palabra), `func_005B623C` (tag 5, palabra) y
`func_005B6648` (copia tag + palabra) — 5.

### Bloques de inicialización (`include/engine/core_types.h`)

| Struct | Layout | Funciones |
| :--- | :--- | :--- |
| `EngineBlock005EE65C` | 2 palabras + byte | `func_005EE65C` |
| `EngineBlock005F2E08` | 2 palabras | `func_005F2E08`, `005F30F0`, `005F8BC0` |
| `EngineBlock005FE4C4` | 4 palabras + halfword | `func_005FE4C4` |
| `EngineBlock005F89DC` | 4 palabras `volatile` | `func_005F89DC` |

### Accesores

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `EngineNode006051D0` | palabra en `+0x08` | `func_006051D0` |
| `EngineRange0063784C` | rango `+0x04/+0x0C` | `func_0063784C` |
| `EngineNode00641984` | palabra en `+0x04` | `func_00641984` |
| `EngineNode0061AABC` | copia `+0x00/+0x04/+0x08/+0x30` | `func_0061AABC` |
| `EngineNode00639B40` | par `lo/hi` en `+0x0C` | `func_00639B40` |

`func_0061AABC` y `func_00639B40` conservan el acceso por byte (`*(u32 *)` y
`*(u64 *)`) porque Clang no reproduce el mismo codegen con campos tipados;
mantienen la firma con struct.

## Octava tanda — engine/core (punteros anidados) y game/core (global)

### `engine/core` — punteros anidados y máscaras

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `EngineNode0063D944` + `EngineInner0063D944` | puntero `+0x2C` → campo `+0x15C` | `func_0063D944` |
| `EngineNode0064EC70` + `EngineInner0064EC70` | puntero `+0x00` → byte `+0x05` | `func_0064EC70` |
| `EngineNode006593A8` + `EngineInner006593A8` | puntero `+0x40` → halfword `+0x08` | `func_006593A8` |
| `EngineNode006735C8` + `EngineInner006735C8` | puntero `+0x00` → palabra `+0x18` | `func_006735C8` |
| `EngineNode0066FB88` | máscara `& 3` en `+0x04` | `func_0066FB88` |
| `EngineNode006704D0` | máscaras en `+0x28` (`& 1`) y `+0x2C` (`& 0x1F`) | `func_006704D0`, `006704DC` |

### `game/core` — global `g_00814CD8`

```c
typedef struct GameGlobal00814CD8 {
    s8 field_00; /* +0x00 */
    s8 field_01; /* +0x01 */
    s8 field_02; /* +0x02 */
    u8 pad_03[9];
    u32 field_0C; /* +0x0C */
    u8 pad_10[4];
    u32 field_14; /* +0x14 */
    u8 pad_18[8];
    u32 field_20; /* +0x20 */
} GameGlobal00814CD8;

extern GameGlobal00814CD8 g_00814CD8;
```

Funciones: `func_001C3D9C`, `func_001D1C5C`, `func_001C444C`,
`func_001D1CD0`, `func_001D1C4C`, `func_00171EE0` (6).

Se eliminó el `extern s8 g_00814E00` local de `game_core_00148EF4.c`: ahora usa
la declaración tipada de `game/core_types.h`.

## Novena tanda — accesores engine/cecd y inicializadores nex

### `engine/core` — accesores de campo (`include/engine/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `EngineNode006224B0` | palabra `+0x408` condicional | `func_006224B0` |
| `EngineNode006355BC` | byte `+0x10` (`& 1`) | `func_006355BC` |
| `EngineNode0063C298` | palabra `+0x104` − 20 | `func_0063C298` |
| `EngineNode00642EAC` | byte `+0x24` (`& 3`) | `func_00642EAC` |
| `EngineNode00646778` | palabra `+0x04` + 60 | `func_00646778` |
| `EngineNode00649050` | palabra `+0x00` + 280 | `func_00649050` |
| `EngineNode006490FC` + `EngineInner006490FC` | puntero `+0x08` → byte `+0x04` | `func_006490FC` |
| `EngineNode0064BC24` + `EngineInner0064BC24` | puntero `+0x18` → byte `+0x0C` | `func_0064BC24` |

### `engine/core` — `engine_core_0065CF74`

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `EngineNode0065F1B0` | bytes `+0x402`/`+0x43A` según índice | `func_0065F1B0` |
| `EngineNode0066F0DC` | `(f30 << 12) >> 24` | `func_0066F0DC` |
| `EngineNode00673AEC` | palabras `+0x04/+0x160` | `func_00673AEC` |

### `cecd` — bloque autorrelativo (`include/ctr/cecd.h`)

```c
typedef struct CecdNode0028608C {
    u8 pad_00[2160];
    u8 block_870[1080];
    u32 fCA8; /* +0xCA8 */
} CecdNode0028608C;
```

`func_0028608C` guarda `(u8 *)self + 2160` en `+0xCA8` y devuelve 0.

### `nex` — inicializadores (`include/ctr/nex.h`)

| Struct | Layout | Funciones |
| :--- | :--- | :--- |
| `NexNode003242F8` | 7 palabras `volatile` | `func_003242F8` |
| `NexNode00340A00` | byte, 3 palabras, byte | `func_00340A00`, `00340A28` |
| `NexBlock003659DC` | 7 palabras | `func_003659DC` |
| `NexNode003549A0` | campos `+0x0C..+0x24` | `func_003549A0` |
| `NexNode00321608` | vtable `+0x00`, bytes `+0x04/+0x05`, palabras `+0x08/+0x0C` | `func_00321608` |

## Décima tanda — nex, engine/core y game/core

### `nex` — bloques y nodos (`include/ctr/nex.h`)

| Struct | Layout | Funciones |
| :--- | :--- | :--- |
| `NexBlock00327F48` | 3 palabras | `func_00327F48`, `00341330`, `003247C0` |
| `NexNode00356D84` | palabras `+0x08/+0x0C` `volatile` | `func_00356D84` |
| `NexNode003691F4` | halfword `+0x06`, palabra `+0x08` | `func_003691F4` |
| `NexNode00360E9C` | byte `+0x04`, palabra `+0x08` | `func_00360E9C` |
| `NexNode00339960` | palabras `+0x4C/+0x50` | `func_00339960` |
| `NexNode003408F8` | bytes `+0x00/+0x10` | `func_003408F8` |
| `NexInner0035EDA4` + nodos | punteros `+0x0C/+0x10` → palabra `+0x5C` | `func_0035EDA4`, `0035ED98` |
| `NexNode00318EBC` | vtable `+0x00`, palabra `+0x04` | `func_00318EBC` |
| `NexSource00337564` / `NexNode00337564` | copia halfword `+0x0C` → `+0x10` | `func_00337564` |
| `NexNode0034F1F4` | palabra `+0xA8` | `func_0034F1F4`, `00350F44` |
| `NexByte0032EC28` | byte `+0x558` | `func_0032EC28`, `0032EC34` |
| `NexNode003438C0` | palabra `+0x38` → global | `func_003438C0` |
| `NexNode00352DA4` | palabra `+0x58` | `func_00352DA4` |

### `engine/core` — accesores y bloques (`include/engine/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `EngineBlock001410C8` | palabra `+0x00`, byte `+0x04` | `func_001410C8` |
| `EngineBlock005F89DC` | 4 palabras `volatile` (reutilizado) | `func_005E787C` |
| `EngineNode006B7ECC` | palabra `+0x00`, byte `+0x04` `volatile` | `func_006B7ECC` |
| `EngineNode005C3614` | palabra `+0x04` desde `*src` | `func_005C3614` |
| `EngineByte0058C454` | byte `+0x58` `volatile` | `func_0058C454` |

### `game/core` — bloques y flags (`include/game/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `GameBlock0038F21C` | 4 palabras (reutilizado) | `func_00145220` |
| `GameFlags003E0854` | bits en `+0x34` | `func_003E0854`, `003E0C1C` |
| `GameNode0038BFC8` | palabra `+0x38` = valor + 8 | `func_0038BFC8` |
| `GameByte0014C824` | byte `+0x58` `volatile` | `func_0014C824` |

## Undécima tanda — nex, lxp, game/core y engine/core

### `nex` (`include/ctr/nex.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `NexNode003378C8` | palabra `+0x20` + 8 | `func_003378C8` |
| `NexNode00369504` | byte `+0x07` | `func_00369504` |

### `lxp` (`include/engine/lxp_types.h`)

| Struct | Layout | Funciones |
| :--- | :--- | :--- |
| `LxpNode0025E900` | palabra `+0x20` | `func_0025E900`, `0025EB24`, `0025F288` |
| `LxpNode0023AC34` | byte `+0x00`, palabra `+0x04` | `func_0023AC34` |
| `LxpNode00133C38` | palabra `+0x00`, bytes `+0x04..+0x06` | `func_00133C38` |
| `LxpNode0024EFA8` | palabra `+0x2C`, byte `+0x30` | `func_0024EFA8` |
| `LxpBlock0023F90C` | 3 palabras `volatile` | `func_0023F90C` |

### `game/core` (`include/game/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `GameNode0015E734` | unión byte/palabra en `+0x00`, palabras `+0x04/+0x08` | `func_0015E734` |
| `GameBlock0014E6D4` | 3 palabras `volatile` (reutilizado) | `func_002732D8`, `002732EC`, `00180A00` |
| `GameBlock00184D54` | 2 palabras + halfword | `func_00184D54` |
| `GameBlock0038F21C` | 4 palabras (reutilizado) | `func_0038BF08` |
| `GameBlock001FBEFC` | palabra + 2 bytes + halfword | `func_001FBEFC` |
| `GameNode00277CA0` | palabras `+0x1EC/+0x1F4` | `func_00277CA0` |
| `GameBlock003F2E14` | 4 palabras en `+0xA0` | `func_003F2E14` |
| `GameNode0042366C` | palabras `+0x130/+0x134` | `func_0042366C` |
| `GameNode0053E8AC` | palabras `+0x38/+0x3C` `volatile` | `func_0053E8AC` |
| `GameBlock003E7960` | bytes `+0x04..+0x06` `volatile` | `func_003E7960` |
| `GameBlock003B2FF4` | palabras `+0x04..+0x0C` | `func_003B2FF4` |

### `engine/core` (`include/engine/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `EngineBlock006769C4` | palabra + byte | `func_006769C4` |
| `EngineBlock005EB2B8` | 5 palabras `volatile` | `func_005EB2B8` |

## Duodécima tanda — bloques y accesores engine/game

### `engine/core` (`include/engine/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `EngineBlock005804AC` | 5 palabras en `+0x308` | `func_005804AC` |
| `EngineNode005BE118` | 3 palabras en `+0x7C4` desde `src` | `func_005BE118` |
| `EngineNode005F89BC` | palabra `+0x48`, byte `+0x78` | `func_005F89BC` |
| `EngineBlock006769D4` | palabra + halfword + byte | `func_006769D4` |

### `game/core` (`include/game/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `GameBlock0038BFD4` | 3 palabras en `+0x38` (reutilizado) | `func_0016D2EC` |
| `GameBlock00274C94` | 10 palabras | `func_00274C94` |
| `GameBlock0027FC18` | 8 palabras | `func_0027FC18` |
| `GameBlock003D3160` | 8 palabras en `+0x7C` | `func_003D3160` |
| `GameByte003895A0` | byte `+0x94` | `func_003895A0` |
| `GameNode0038969C` | palabra `+0x14` | `func_0038969C` |
| `GameNode0038BFBC` | palabra `+0x3C` = valor + 8 | `func_0038BFBC` |
| `GameNode0041105C` | halfword `+0x64` | `func_0041105C` |
| `GameByte003C27CC` | bits en `+0xCC` | `func_003C27CC` |
| `GameByte00499BDC` | byte `+0x218` | `func_00499BDC` |
| `GameByte0049D664` | byte `+0x18A` | `func_0049D664` |
| `GameNode004D8EB0` + `GameInner004D8EB0` | puntero `+0x504` → byte `+0x90` | `func_004D8EB0` |
| `GameByte003E09A0` | byte `+0x6D` | `func_003E09A0` |

## Decimotercera tanda — flags, bloques mixtos y lxp

### `engine/core` (`include/engine/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `EngineNode005A2D78` | bytes `+0x41D/+0x41E` | `func_005A2D78`, `005A2D84` |
| `EngineNode005E32C4` | bytes `+0x130/+0x131` | `func_005E32C4`, `005E32D0` |
| `EngineNode0061C640` | halfword `+0xCA` | `func_0061C640` |
| `EngineNode0061DC50` | bytes `+0x1A/+0x1B` | `func_0061DC50`, `0061DDF4` |
| `EngineElement00629CC4` + `EngineNode00629CC4` | array de 132 B, campo `+0x34` | `func_00629CC4` |
| `EngineNode005900F0` | byte `+0x00`, retorno 1 | `func_005900F0`, `00590100`, `00590288` |

### `game/core` (`include/game/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `GameBlock00181F40` | palabras `+0x00..+0x14`, unión byte `+0x11` | `func_00181F40` |
| `GameBlock0037E454` | palabras `+0x08..+0x34`, bytes `+0x04..+0x06` | `func_0037E454` |
| `GameBlock0015E01C` | campos `+0x0C/+0x14..+0x17/+0x20/+0x58/+0x5C` | `func_0015E01C` |

### `lxp` (`include/engine/lxp_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `LxpVtable0020C81C` | palabra `+0x00` | `func_0020560C`, `0020C81C` |

## Decimocuarta tanda — bloques grandes, vtables y accesores

### `game/core` (`include/game/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `GameBlock003DC854` | 16 palabras en `+0x6F4` | `func_003DC854` |
| `GameBlock0027BA7C` | palabras `+0x00..+0x90`, bytes `+0x18/+0x50..+0x53` | `func_0027BA7C` |
| `GameBlock0040A528` | pares `u16` + `u32` en `+0x04..+0x8C` | `func_0040A528` |
| `GameNode00147234` | palabras `+0x00/+0x04`, halfwords `+0x08/+0x0A` | `func_00147234` |
| `GameVtableWord` | palabra `+0x00` `volatile` | `func_0016FE24`, `0038BFEC` |

### `lxp` y `engine/core`

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `LxpNode0025F5F0` | palabra `+0x00`, halfwords `+0x04/+0x06`, palabra `+0x08` | `func_0025F5F0` |
| `EngineNode006A2B0C` | palabras `+0x08/+0x0C` | `func_006A2B0C` |

### `nex` (`include/ctr/nex.h`)

| Struct | Layout | Funciones |
| :--- | :--- | :--- |
| `NexNode003134F0` | byte `+0x34`, halfword `+0x3C` | `func_003134F0` |
| `NexNode0031EE28` | 3 palabras (copia) | `func_0031EE28` |
| `NexNode003004C4` | puntero `+0x60` → array | `func_003004C4` |
| `NexVtable003109C0` | vtable `+0x00` `volatile` | `func_003109C0`, `0033A21C`, `0033A768`, `00342D80` |
| `NexNode0035704C` | byte `+0x18` | `func_0035704C` |

`func_0035704C` necesita `-ffixed-r0` (flags de su TU) para reproducir el `mov r0, r1`.

## Decimoquinta tanda — accesores y flags restantes

### `nex` (`include/ctr/nex.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `NexVtable003109C0` | vtable `+0x00` (reutilizado) | `func_00342760`, `0035F610` |
| `NexByte00359BC4` | byte `+0x00` | `func_00359BC4` |
| `NexNode003517A0` | byte `+0x4C` | `func_003517A0` |
| `NexNode00355CA0` | byte `+0x358` | `func_00355CA0` |
| `NexNode0035DAD0` | byte `+0x118` | `func_0035DAD0` |
| `NexNode0032EC1C` | palabra `+0x55C` | `func_0032EC1C` |
| `NexNode003335EC` | byte `+0x4F4` | `func_003335EC` |
| `NexNode00329A70` | palabra `+0x300` (low half) | `func_00329A70` |
| `NexNode003377C4` | byte `+0x25` (`& 1`) | `func_003377C4` |

### `engine/core` (`include/engine/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `EngineNode00141BA0` | halfword `+0x1E` | `func_00141BA0` |
| `EngineNode0063E458` | offset `+0x04` | `func_0063E458` |
| `EngineNode0063090C` + `EngineInner0063090C` | puntero `+0x00` → `+0x490` | `func_0063090C` |
| `EngineNode0013F1C4` | palabra `+0x00` >> 3 | `func_0013F1C4` |

### `lxp` y `game/core`

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `LxpNode00201C7C` | byte `+0x4D4` (`& 1`) | `func_00201C7C` |
| `GameByte0014CA18` | byte `+0x1F` | `func_0014CA18` |
| `GameByte00161DE4` | byte `+0x4E6` | `func_00161DE4` |
| `GameByte0016ED8C` | byte `+0xE2C` | `func_0016ED8C` |
| `GameByte0014CAD4` | byte `+0x4E9` | `func_0014CAD4` |
| `GameNode001578B8` | palabra `+0x23C` | `func_001578B8` |
| `GameNode001763A4` | tag `+0x00`, halfword `+0x02` | `func_001763A4` |

## Decimosexta tanda — offsets autorrelativos y arrays

### `game/core` — offsets autorrelativos (`include/game/core_types.h`)

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `GameSelfRel04` | offset `+0x04` | `func_0016FAF0` |
| `GameSelfRel0C` | offset `+0x0C` | `func_0017B188` |
| `GameSelfRel10` | offset `+0x10` | `func_001760F4`, `00176128`, `00182ABC` |

### `game/core` — arrays indexados

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `GameFloatArray004AF310` | `float[][7]` en `+0x20` | `func_004AF310` |
| `GameByteArray00561C1C` | `u8[]` en `+0x3A` | `func_00561C1C` |
| `GameFloatArray0017D73C` | `float[]` en `+0x38` | `func_0017D73C`, `00183FB4` |
| `GameU16Array0017EAB4` | `u16[]` en `+0xD0` | `func_0017EAB4` |

### `engine/core` — arrays y contadores

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `EngineNode006701E0` | halfword `+0x00` | `func_006701E0` |
| `EngineNode00647524` | palabra `+0x00` + 116 | `func_00647524` |
| `EngineNode0064B344` | `u32[][4]` en `+0x04` | `func_0064B344` |
| `EngineNode0065879C` | `u32[]` en `+0x04` | `func_0065879C` |
| `EngineByteZero` | byte `+0x00` | `func_00590298`, `00594014`, `00599624`, `005F9010` |
| `EngineNode005B5FF8` | contador `+0x200`, datos | `func_005B5FF8` |
| `EngineQuad0013AF6C` | 4 bytes | `func_0013AF6C` |

### `nex` y `lxp`

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `NexByteArray003389C8` | `u8[]` en `+0x14` | `func_003389C8`, `00338AE8` |
| `NexNode00340DBC` | 2 bytes big-endian | `func_00340DBC` |
| `NexNode00329BD4` | `u8[][20]` en `+0x2F8` | `func_00329BD4` |
| `LxpNode0012BDEC` | `u8[][12]` en `+0x50` | `func_0012BDEC` |

Solo quedan `func_005F8B34` y `func_002041B8`, que alinean el puntero
(`(u32)self + 7/3 & ~3`) y no acceden a campos; no requieren struct.

## Decimoséptima tanda — barrido de firmas `u32 *`

### `game/core` y `engine/core`

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `GameInner00391B6C` | campos `+0x2F0/+0x2F4/+0x300` | `func_00391B6C`, `00391CC8`, `00392150` |
| `GameNode0053E8C0` | palabra `+0x34` | `func_0053E8C0` |
| `GameNode0038A004` | palabras `+0x0C/+0x14` | `func_0038A004` |
| `EngineNode00595060` | palabra `+0x30` | `func_00595060` |
| `EngineNode0059AAE4` | byte `+0x2C` | `func_0059AAE4` |
| `EngineVtable00581720` | vtable `+0x00` | `func_00581720`, `005949D8`, `005FEC34` |
| `EngineTriple0014005C` | 3 palabras | `func_0014005C` |
| `EngineArray0066D14C` | array `u32` | `func_0066D14C` |
| `EngineWord0066D3A4` | palabra `+0x00` | `func_0066D3A4` |
| `EngineNode0069F3B8` | palabra `+0x08` | `func_0069F3B8` |

### `nex` y `lxp`

| Struct | Layout | Función |
| :--- | :--- | :--- |
| `NexNode0034157C` | byte `+0x30` | `func_0034157C` |
| `NexNode00358E60` | palabra `+0x7C` | `func_00358E60`, `0035EAD8` |
| `NexVtable0030D048` | vtable `+0x00`, palabra `+0x04` | `func_0030D048` |
| `LxpTriple00130BB0` | 3 palabras | `func_00130BB0` |
| `LxpWord00130D60` | palabra `+0x00` | `func_00130D60` |

Con esto queda cubierto el barrido de `u32 *self`/`u32 *p` con acceso a
campos, salvo `func_00451924` (avance de puntero sin struct).

## Total acumulado

| Header de tipos | Structs | Funciones |
| :--- | ---: | ---: |
| `engine/core_types.h` | 87 | 117 |
| `ctr/cecd.h` | 9 | 20 |
| `ctr/nex.h` | 46 | 58 |
| `game/core_types.h` | 68 | 116 |
| `engine/lxp_types.h` | 21 | 31 |
| **Total** | **231** | **342** |

Además, `func_002C5AE4` usa `CecdObject` mediante cast (sin parámetro `self`).

## Verificación

```text
Results: 18071 decompiled (C/C++), 1 assembly stubs verified, 0 regressed
Overlapping pairs: 3
Unique union: 4,677,335 B
RAW code blocks: 0
```

## Cierre de la fase en el código no-catálogo

Todas las funciones con acceso a campos mediante `u8 *self` y `u32 *self` en
`game/core`, `engine/core`, `engine/lxp` y `ctr/nn/{cecd,nex}` están tipadas.
Solo quedan helpers sin campos: `func_005F8B34`/`func_002041B8` (alineación de
puntero) y `func_00451924` (avance de puntero).

## Siguientes frentes

- `lxp` constructores con vtable (`func_001300E4`, `func_00131824`).
- Funciones con firmas especiales (`void *`, punteros a puntero).
- Conversión asm→C del catálogo (bloqueada por ARMCC 4.0 b821).
- Documentar la fase y actualizar `memory.md`/métricas.

La regla es la misma: el struct debe explicar los offsets; si el compilador no
reproduce el codegen con campos tipados, se conserva el acceso por byte.
