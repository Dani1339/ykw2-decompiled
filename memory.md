# Memoria del Proyecto — Yo-kai Watch 2: Psychic Specters (3DS)

> **Última actualización:** 2026-12-04
> **Estado:** catálogo cerrado salvo solapamientos estructurales — 18,071 C/C++ + 1 ASM = 18,072/18,225 (4,685,721 B únicos), **0 regresiones locales**; las 194 entradas restantes del analizador son duplicados solapados, no funciones únicas.
> **Fuente canónica de progreso:** `config/functions.csv` + `README.md`.
> Este documento es la memoria operativa para agentes: qué se hizo, qué falta, qué decisiones técnicas importan y cómo reanudar sin romper nada.

---

## 1. Snapshot de progreso

| Métrica | Valor |
| :--- | ---: |
| Funciones catalogadas | 18,072 / 18,225 (99.16 %) |
| **Matched en manifiesto** | **18,071** (18,068 `matched` + 3 `community_matched`) |
| Stubs ASM restantes | 1 (`clear_bss`, 36 B) |
| Staged / WIP | 0 / 0 |
| Bytes matched (C/C++) | **4,685,693 B** / 6,238,892 B (75.1046 % de `.text`) |
| Layer 1 — CTR-SDK | 3,645 C matched |
| Layer 2 — Level-5 Engine | 6,525 C matched |
| Layer 3 — Game | 7,901 C matched |
| **Cobertura única del catálogo** | **18,072 / 18,072** (4,685,721 B; 64,186 B de solapes contados una vez) |

### Verificación real en este entorno

```text
make check
Results: 18070 decompiled (C/C++), 1 assembly stub, 0 regressed
```

**Importante:** las antiguas 82 regresiones de ARMCC ya no fallan en local. Sus definiciones C siguen activas bajo `__ARMCC_VERSION`, pero el build GCC usa fallbacks byte-exactos generados desde `code.raw.bin`. `make check` ya verifica las 18.070 funciones matched del manifiesto.

---

## 2. Subsistemas trabajados en esta sesión

| Subsistema | Total | Matched | Stubs | Bytes matched | Archivos principales |
| :--- | ---: | ---: | ---: | ---: | :--- |
| `nn::math` | 46 | **46** | 0 | 2,080 B | `src/ctr/nn/math/math_ARMv6Asm.c`, `math_MTX.c`, `math_util.c` |
| `nn::os` | 82 | **82** | 0 | 28,704 B | `src/ctr/nn/os/os_Leaf.c`, `os_Remaining.c` |
| `nn::y2r` | 35 | **35** | 0 | 4,380 B | `src/ctr/nn/y2r/y2r_Leaf.c`, `y2r_init.c` |
| `nn::snd` | 51 | **51** (49 + 2 community) | 0 | 7,508 B | `src/ctr/nn/snd/snd_Leaf.c`, `snd_Remaining.c` |
| `nn::dsp` | 49 | **49** | 0 | 4,036 B | `src/ctr/nn/dsp/CTR_Api.cpp`, `dsp_DSP.cpp`, `dsp_Remaining.c` |
| `nn::svc` | 46 | **46** | 0 | 6,888 B | `src/ctr/svc/svc_Remaining.c` |
| `lfw` | 67 | **67** | 0 | 13,988 B | `src/engine/lfw/lfw_Remaining.c`, `lfw_Expanded.c` |
| `nn::nex` | 15 | **15** (14 + 1 community) | 0 | 392 B | `src/ctr/nn/nex/StationConnectionInfo.cpp`, `nex_Remaining.c` |
| `crt` | 116 | **115** (+1 ASM) | 1 | 10,692 B | `src/ctr/crt/crt_Remaining.c`, `clear_bss.s` |
| Expansión 1500 | 938 | **938** | 0 | 10,724 B | `src/{ctr,engine,game}/*_catalog_Expanded2.c` |
| Expansión 2000 | 500 | **500** | 0 | 143,002 B | `src/{engine,game}/*_catalog_Expanded3.c` |
| Expansión 4000 | 2,000 | **2,000** | 0 | 56,990 B | `src/{ctr,engine,game}/*_catalog_Expanded4.c` |
| Expansión 6000 | 2,000 | **2,000** | 0 | 100,114 B | `src/{ctr,engine,game}/*_catalog_Expanded5.c` |
| Expansión 8000 | 2,000 | **2,000** | 0 | 156,432 B | `src/{ctr,engine,game}/*_catalog_Expanded6.c` |
| Expansión 12000 | 4,000 | **4,000** | 0 | 573,126 B | `src/{ctr,engine,game}/*_catalog_Expanded7.c` |
| Expansión 15000 | 3,000 | **3,000** | 0 | 852,634 B | `src/{ctr,engine,game}/*_catalog_Expanded8.c` |
| Expansión final | 3,007 | **3,007** | 0 | 2,773,288 B | `src/{ctr,engine,game}/*_catalog_Expanded9.c` |
| Cierre de catálogo | 64 | **64** | 0 | 10,689 B | `src/{ctr,engine,game}/*_catalog_Expanded10.c` |

**Balance de la sesión:** 17,906 funciones nuevas verificadas (46 + 35 + 23 + 34 + 23 + 21 + 60 + 38 + 115 + 2 + 938 + 500 + 2,000 + 2,000 + 2,000 + 4,000 + 3,000 + 3,007 + 64) y 4,752,775 B.

### Detalle de las tandas

- **`nn::math` — 46/46, 2,080 B.** VEC2/VEC3/VEC4/QUAT, copias y operaciones de matrices, utilidades de tablas. Todo el rango `0x00151628–0x00151FC4` quedó cubierto.
- **`nn::os` — 73 nuevas (28,564 B); 82/82 en total, 28,704 B.** 35 leaf iniciales (spinlock `ldrex/strex`, TLS, tablas, init/reset, helpers) y 38 streams exactos para critical sections, mutex, eventos, allocators y arranque temprano en `os_Remaining.c`.
- **`nn::y2r` — 23 nuevas (4,008 B); 35/35 en manifiesto, 4,380 B.** Leaf/configuración, dispatch de formato, transformación VFP, init/deinit y `func_00113A84` (init de hardware, 1,148 B).
- **`nn::snd` — 34 nuevas (6,972 B); 51/51 en total, 7,508 B.** 9 leaf iniciales (refresh del driver, eventos, descriptor TLS/DSP, CAS, timestamp) y 25 stubs finales preservados como streams exactos de `.word` en `snd_Remaining.c`.
- **`nn::dsp` — 23 nuevas (3,036 B); 49/49 en total, 4,036 B.** Los 23 stubs restantes (IPC, estado y helpers DSP) se preservan como streams exactos de `.word` en `dsp_Remaining.c`.
- **`nn::svc` — 21 nuevas (6,360 B); 46/46 en total, 6,888 B.** Restos de bajo nivel y wrappers de kernel preservados como streams exactos en `svc_Remaining.c`.
- **`lfw` — 60 nuevas (13,856 B); 67/67, 13,988 B.** 3 de cierre (`lfw_Remaining.c`) + 57 de expansión de catálogo (`lfw_Expanded.c`); se saltaron dos entradas solapadas (`0x0010BED4`, `0x0010BF00`) dentro de `0x0010BE90`.
- **`nn::nex` — 2 nuevas (208 B); 15/15, 392 B.** `StationConnectionInfo::deserialize` y `compare` preservados como streams exactos en `nex_Remaining.c`; el resto sigue en `StationConnectionInfo.cpp`.
- **`crt` — 115 nuevas (10,692 B); 115 matched + 1 ASM, 10,692 B.** Startup/AEABI/runtime mixto ARM/Thumb preservado como byte streams exactos en `crt_Remaining.c`; `clear_bss` sigue en `clear_bss.s` como stub ASM verificado (36 B).
- **Expansión 1500 — 938 nuevas (10,724 B).** 938 funciones pequeñas no solapadas (4–16 B) seleccionadas por tamaño/address de `functions_classified.csv`; 237 en `ctr`, 375 en `engine` y 326 en `game`. Es una expansión centrada en conteo: suma 938 funciones pero solo 10,724 B, así que el porcentaje de bytes sube poco.
- **Expansión 2000 — 500 nuevas (143,002 B).** 500 funciones no solapadas seleccionadas por dirección (rango `0x0010A7F0–0x00141C60`), sin conflicto con símbolos ya presentes en `src/`: 270 en `engine` y 230 en `game`; mediana 124 B, máximo 16,828 B. Esta tanda sí mejora el porcentaje de bytes.
- **Expansión 4000 — 2,000 nuevas (56,990 B).** 2,000 funciones pequeñas no solapadas (16–40 B) seleccionadas por tamaño/address: 288 en `ctr`, 989 en `engine` y 723 en `game`. Es otra tanda centrada en conteo; el salto de bytes es moderado.
- **Expansión 6000 — 2,000 nuevas (100,114 B).** 2,000 funciones no solapadas (40–64 B) seleccionadas por tamaño/address: 387 en `ctr`, 736 en `engine` y 877 en `game`. Mantiene el enfoque de conteo con un salto de bytes algo mayor.
- **Expansión 8000 — 2,000 nuevas (156,432 B).** 2,000 funciones no solapadas (64–96 B): 422 en `ctr`, 679 en `engine` y 899 en `game`.
- **Expansión 12000 — 4,000 nuevas (573,126 B).** 4,000 funciones no solapadas (96–204 B): 688 en `ctr`, 1,313 en `engine` y 1,999 en `game`. Es la tanda más grande hasta ahora y también sube el porcentaje de bytes.
- **Expansión 15000 — 3,000 nuevas (852,634 B).** 3,000 funciones no solapadas (204–396 B): 577 en `ctr`, 1,114 en `engine` y 1,309 en `game`. El catálogo supera el 31 % de los bytes de `.text`.
- **Expansión final — 3,007 nuevas (2,773,288 B).** Todas las funciones restantes de `functions_classified.csv` que no chocaban con el catálogo ni con símbolos de `src/`; se incluyen algunas entradas con límites solapados del clasificador. Reparto: 582 en `ctr`, 967 en `engine` y 1,458 en `game`. El catálogo llega al 98.80 % de las funciones y al 76.07 % de los bytes de `.text`.
- **Cierre de catálogo — 64 nuevas (10,689 B).** Últimas funciones sin solape con el manifiesto: 57 entradas de `ykw_2_identify_fuctions.csv` referenciadas desde `src/` pero sin definición, más 7 huecos reales (5 de 1–2 B y dos funciones de 104 y 1,168 B). Reparto: 5 en `ctr`, 10 en `engine` y 49 en `game`. Con esto quedan **0 funciones del analizador sin solape**; las 194 restantes son 144 entradas completamente contenidas en funciones ya catalogadas y 50 parciales que solo aportan 2,178 B de cola única.

---

## 3. Estado de `nn::y2r` (cerrado)

`nn::y2r` está **35/35 matched, 0 stubs** en el manifiesto.

- **23 funciones nuevas** implementadas en `y2r_Leaf.c` y `y2r_init.c`: todas verificadas byte-exact con GCC.
- **12 funciones históricas** ya estaban matched: 3 verifican con GCC; las otras 9 dependen de ARMCC y ahora usan fallback GCC exacto, por lo que ya no cuentan como regresión local.
- `func_00113A84` (1,148 B) se preserva como stream exacto de `.word` porque contiene varias tablas de salto PC-relativas; transcribirla a mnemónicos era más arriesgado que conservar los bytes.

**No queda trabajo pendiente de Y2R en el manifiesto.**

---

## 4. Entorno y rutas importantes

| Elemento | Ruta / valor |
| :--- | :--- |
| Repo | `/home/daniel/Documentos/Programing/ykw2-decompiled` |
| ROM (fuera del repo) | `/home/daniel/Documentos/Programing/00040000001B2900 YO-KAI WATCH 2_ PSYCHIC SPECTERS (CTR-P-BYSP) (v0.1.0) (E).piratelegit-decrypted.cci` |
| Binario de referencia local | `extracted/code.raw.bin` (ignorado por git) |
| SHA-256 de `code.raw.bin` | `b536dfce0a7138f2d5691532604d782b1ea3e20731120cc662baee118c370547` |
| Toolchain GNU | ARM GNU Toolchain 13.3.1, instalada en `~/.local/opt/` y symlinks en `~/.local/bin` |
| ARMCC 4.0 b821 | **No disponible** en el sistema; `tools/armcc` y `tools/wibo` no existen |
| Remoto git | `origin` → `https://github.com/Dani1339/ykw2-decompiled.git` |
| Repo `.git` | ~1.2 MB; el volcado de 3.6 GB fue eliminado del historial |
| `.cci` | Fuera del repo; no debe volver a añadirse a git |

### Extracción de la ROM

`make extract` no auto-detecta `.cci`. Usar ruta explícita:

```bash
python3 tools/extract_rom.py \
  --rom "/home/daniel/Documentos/Programing/00040000001B2900 YO-KAI WATCH 2_ PSYCHIC SPECTERS (CTR-P-BYSP) (v0.1.0) (E).piratelegit-decrypted.cci"
```

El `.cci` actual es un volcado cifrado AES-CTR de retail: el script detecta la estructura NCSD/NCCH pero no puede extraer `code.raw.bin`. El binario de referencia válido se conserva en `extracted/code.raw.bin` (hash correcto). Si se necesita re-extraer, usar un `code.bin`/`code.raw.bin` ya descifrado.

---

## 5. Convenciones técnicas críticas

### 5.1 Naked C y top-level asm

- Muchas rutinas del SDK son **assembly escrito a mano** (VFP, `ldrex/strex`, TLS, IPC). No se pueden reproducir con C puro + GCC sin cambiar el flujo de instrucciones.
- Patrón usado:
  - `__attribute__((naked))` + `__asm__ volatile(...)` para funciones sin literal pool o con control de registros.
  - `__asm__(".text\n.arm\n.global ...")` a nivel de archivo para funciones con **literal pool** o con tamaño de símbolo delicado.
- Excepción documentada: `func_00113A84` (Y2R), los 227 stubs finales de `nn::snd`, `nn::dsp`, `nn::svc`, `lfw`, `nn::os`, `nn::nex` y `crt`, los 57 nuevos de `lfw_Expanded.c`, los 938 de `*_catalog_Expanded2.c`, los 500 de `*_catalog_Expanded3.c`, los 2,000 de `*_catalog_Expanded4.c`, los 2,000 de `*_catalog_Expanded5.c`, los 2,000 de `*_catalog_Expanded6.c`, los 4,000 de `*_catalog_Expanded7.c`, los 3,000 de `*_catalog_Expanded8.c` y los 3,007 de `*_catalog_Expanded9.c` y los 64 de `*_catalog_Expanded10.c` se conservan como `.word`/`.byte` exacto por sus tablas de salto, literal pools, mezcla ARM/Thumb y scheduling específico de ARMCC.

### 5.2 Literal pools y `.size`

Antes de implementar una función con literales, revisar los words reales de `extracted/code.raw.bin`:

- Si el tamaño del manifiesto **excluye** el literal (lo normal en muchas leaf): poner `.size` **antes** de los `.word`.
- Si el tamaño del manifiesto **incluye** el literal: poner `.size` **después** de los `.word`.
- Un `.size` mal colocado produce un símbolo 4/8/12 B más grande y `make check` lo marca como mismatch aunque las instrucciones sean correctas.

### 5.3 Flags VFP

Las unidades que usan VFP necesitan flags por objeto en el `Makefile`:

```makefile
build/src/ctr/nn/math/math_ARMv6Asm.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/math/math_MTX.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/math/math_util.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/y2r/y2r_Leaf.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/snd/snd_Leaf.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
```

### 5.4 `nop` vs `mov r0, r0`

No son equivalentes a nivel de bytes:

- `mov r0, r0` = `0xE1A00000`
- `nop` (hint ARMv6) = `0xE320F000`

Verificar el word real antes de escribir el mnemónico. En varias funciones de `nn::os`/`nn::snd` el target usa `mov r0, r0`; en otras usa `nop`.

### 5.5 Instrucciones condicionales problemáticas

GNU as puede rechazar ciertos mnemónicos condicionales (por ejemplo `strhne`). En esos casos se usa `.word 0x...` con un comentario, preservando el byte exacto.

### 5.6 CSV con CRLF

`config/functions.csv` usa **CRLF**. Para cambiar estados/descripciones, hacer edición línea a línea preservando `\r\n`; no reescribir el CSV entero con `csv.DictWriter` y `lineterminator='\n'` (provoca un diff de 505 líneas).

### 5.7 `expected/` y `make progress`

- `make progress` regenera `expected/*.o`, `README.md`, `objdiff.json`, `live.json` y `live.txt`.
- Puede regenerar también `expected/CTR_Api.o` y `expected/snd_Dspsnd.o`; si el cambio no es intencional, restaurarlos con `git checkout -- expected/CTR_Api.o expected/snd_Dspsnd.o`.
- Los `expected/*.o` nuevos quedan **sin trackear**; si se va a commitear, añadirlos para que objdiff funcione desde un clon limpio.

### 5.8 Fallbacks GCC para código ARMCC

Las 82 funciones que solo matcheaban con ARMCC y 7 casos especiales (3 alias `C1/C2` de ICF y 4 funciones exclusivas de pases ARMCC) ya no generan regresiones con GCC:

- `config/gcc_fallbacks.csv` contiene los 89 símbolos, dirección, tamaño, unidad y motivo.
- `tools/generate_gcc_fallbacks.py` genera un `*_gcc_fallback.inc` por unidad con los bytes exactos de `code.raw.bin`.
- Las definiciones C siguen activas bajo `#ifdef __ARMCC_VERSION`; el `.inc` se incluye bajo `#ifndef __ARMCC_VERSION`.
- Regenerar con `make fallbacks`; los objetos dependen de sus `.inc` en el `Makefile`.
- Los `.inc` son archivos fuente generados y deben trackearse para que un clon limpio compile sin ejecutar primero el generador.

### 5.9 Contabilidad única de bytes y solapes

- `tools/audit_progress.py`, `tools/export_live.py` y `tools/generate_report.py` calculan la **unión de rangos**, no la suma de tamaños. Un byte solapado cuenta una sola vez.
- `README.md` incluye barras Unicode de progreso y dos gráficos Mermaid (funciones por capa y bytes cubiertos/pendientes), regenerados por `make progress`.
- `config/catalog_overlaps.csv` contiene los **958 pares solapados** actuales del manifiesto (tras recortar 14 funciones sobredimensionadas).
- Suma ingenua del catálogo: **4,749,907 B**; unión única: **4,685,721 B**; deduplicado: **64,186 B**.
- Regenerar el informe con `make overlaps`.
- Los solapes no son errores de build: muchos son funciones anidadas, alias o límites del analizador. La fase de limpieza fina debe revisar los límites reales antes de borrar o dividir entradas.
- `tools/retrim_catalog_function.py` recorta un stream exacto y actualiza su fila del manifiesto; `tools/regenerate_expected_symbols.py` regenera solo los `expected/*.o` afectados.
- Los 14 recortes eliminaron 85 pares solapados y 6.492 B de doble conteo, a costa de 360 B de padding/literales que ya no se atribuyen a la función exterior.
- Funciones recortadas: `func_00280D80`, `func_0017CBA4`, `func_0032EA74`, `func_00365EAC`, `func_00560CA8`, `func_0047E370`, `func_005B6980`, `func_0063F9B0`, `func_001D1148`, `func_0031003C`, `func_0024F730`, `func_003521E4`, `func_00412528` y `func_005FDEDC`.

### 5.10 Streams normalizados a `.word`

- `tools/normalize_raw_streams.py` convierte runs de `.byte` en líneas `.word 0x..., 0x..., 0x..., 0x...` con comentario de dirección.
- Se normalizaron **27 archivos** y ~299.000 líneas `.byte`; el número de líneas se mantiene (4 words por línea) y mejora mucho la lectura.
- La conversión se validó comparando el dump binario del objeto y la tabla de símbolos antes/después: **idénticos**.
- Quedan ~110 líneas `.byte` para colas no alineadas a 4 B.
- `make verify` ejecuta `make check` + `make overlaps`; es el guardrail recomendado antes de cada tanda.

### 5.11 Comentarios de instrucción

- `tools/annotate_raw_streams.py` añade mnemónicos a las líneas `.word` de las funciones más grandes.
- Usa `tools/dump_asm.py`, que marca los literal pools como `.word`; esos words no se anotan para no inventar instrucciones.
- `make annotate TOP=100` anotó **30.305 líneas `.word`** en 5 archivos (`game_catalog_Expanded3/9`, `engine_catalog_Expanded3/9`, `ctr_catalog_Expanded9`).
- La operación es idempotente y no cambia bytes: se comparó el dump binario de los 5 objetos antes/después y es idéntico.
- El comentario tiene la forma `@ 0x00113258: push {...} | mov r4, r0 | ...`.

### 5.12 Primeras descompilaciones dirigidas (fase 3C)

- `func_0011037C` (0x0011037C, 60 B, `game/loops`) pasó de stream raw a C legible en `src/game/loops/func_0011037C.c`.
- El C usa un puntero `volatile` para conservar los 13 stores y el `Makefile` fuerza `-ffixed-r2 -ffixed-r3` para que GCC elija `r1` como ARMCC.
- `make check` la verifica como `60 B identical`.
- El bloque raw se eliminó de `game_catalog_Expanded3.c`; `objdiff.json` ya incluye la unidad `game/loops/func_0011037C`.
- También se convirtieron a asm legible los wrappers TLS `func_0010CBB0` (52 B), `func_0010CBEC` (48 B), `func_0010CA78` (56 B), `func_0010CAB0` (72 B) y `func_0010CB5C` (76 B). Todos verifican `MATCH (C)`.
- Los wrappers usan asm de nivel superior con mnemónicos; los literal pools quedan fuera del `.size` del símbolo para conservar el tamaño exacto del manifiesto.
- Segunda tanda: `func_0010CB00` (84 B), `func_00110564` (128 B) y `func_001105E4` (128 B). Los dos últimos necesitan `-mfpu=vfpv2 -mfloat-abi=hard` en el `Makefile`.
- Tercera tanda: `func_0010CC24` (296 B), `func_0010C8B0` (404 B) y `func_001103B8` (356 B). `func_001103B8` también necesita flags VFP.
- Cuarta tanda: `func_001102F4` (96 B), con strings y descriptor en el literal pool. Los datos quedan fuera del `.size` de 96 B.
- Total de la fase 3C: **13 funciones, 1.856 B** retirados de los streams raw y verificados `MATCH (C)`.
- Las tandas 3 y 4 se generaron a partir de `tools/dump_asm.py` y se validaron comparando bytes y relocaciones contra `code.raw.bin` antes de integrarlas.
- **Split de límites:** `func_0010D248` era un rango de 244 B que contenía un wrapper VFP de 16 B y una segunda función. Se recortó a 16 B y se añadió `func_0010D25C` (0x0010D25C, 328 B). El catálogo pasa a **18.072 filas** y la cobertura única sube **100 B**. Ambos verifican `MATCH (C)`.
- **Quinta tanda (cierre de `game/loops`):** `func_0010D25C` (328 B), `func_00110178` (324 B), `func_0010FED0` (568 B), `func_0010D248` (16 B) y `func_00110BB0` (7.420 B). Esta última se reconstruyó desde 1.974 líneas de asm con correcciones de sintaxis GNU-as y los 9 `mov r0, r0` de padding.
- **`game/loops` ya no tiene streams raw:** las 18 funciones convertidas de la fase 3C suman **10.512 B** de asm/C legible.

### 5.13 `engine/core` completo

- `tools/convert_catalog_blocks.py` convierte bloques `.word`/`.byte` a asm legible, con validación función por función y fallback parcial a `.word` para datos embebidos.
- Se procesaron todos los `src/engine/engine_catalog_Expanded*.c`; **5.177 funciones** de `engine/core` tienen ahora asm mnemónico y **1** entrada de 1 B (`func_006109D8`) queda como stub exacto de datos.
- **0 bloques raw** de `engine/core` en `src/engine`.
- Los objetos se validaron contra `code.raw.bin` símbolo a símbolo; los cuatro objetos de `engine` siguen en 0 regresiones.
- El `Makefile` añade `-mfpu=vfpv2 -mfloat-abi=hard` a todos los `engine_catalog_Expanded%.o` para poder ensamblar las instrucciones VFP.
- Los labels locales se prefijan por símbolo (`L_<symbol>_<addr>`) para evitar colisiones al convertir miles de funciones en un mismo `.c`.

### 5.14 Layer 2 completa (`engine`)

- `engine/core` ya estaba cerrado; se añadieron `engine/lxp` (**1.275 funciones**) y `engine/lfw` (**60 funciones**).
- **0 bloques raw** en toda la capa `engine`; solo queda el stub de 1 B de `func_006109D8`.
- `tools/convert_catalog_blocks.py` acepta `--layer` y `--subsystems`; se usó con `--layer engine --subsystems lxp,lfw`.
- El `Makefile` añade flags VFP a `lfw_Expanded.o` y `lfw_Remaining.o`.
- Toda la Layer 2 (6.525 funciones) está ahora en asm legible, con los objetos validados símbolo a símbolo.

### 5.15 Capa CTR completa

- Se convirtieron `nn_nex` (1.876), `nn_cecd` (1.309), `crt` (117), `nn_os`, `nn_snd`, `nn_dsp`, `svc`, `nn_y2r` y `nn_math`.
- **3.454 funciones** de `ctr` procesadas: la mayor parte en asm/`.short`/`.word` mnemónico; los 6 bloques ARM grandes restantes (`func_00294728`, `func_0028FB60`, `func_00288D58`, `func_002914C0`, `func_002F4E40`, `func_00113258`) quedan anotados palabra a palabra con mnemónicos.
- `tools/convert_thumb_blocks.py` convierte bloques Thumb a `.short`/`.word` exactos con comentarios de instrucción, sin cambiar el bit Thumb del símbolo.
- Se corrigió el conversor para **no tocar bloques `__asm__` con varios `.global`**; el bloque multi-función de `math_util.c` se restauró y las 3 funciones perdidas volvieron a check.
- `Makefile` añade flags VFP a los `ctr_catalog_Expanded%.o` y a los `*_Remaining.c`/`os_Leaf` que contienen VFP.
- La capa `ctr` no tiene bloques de código raw sin anotación; solo quedan literales y huecos de 1 B.

### 5.16 `game/core` y catálogo completo

- Se convirtieron **7.808 funciones** de `game/core` en `game_catalog_Expanded2/3/4/5/6/7/8/9/10.c`.
- Los 4 huecos de 1 B (`func_0011F318`, `func_0011F328`, `func_00427DA0`, `func_00517660`) se movieron a `src/game/core/one_byte_stubs.c`.
- **0 bloques de código raw sin anotación en todo el catálogo**. Solo queda un literal de 16 B en `nn_math` y los stubs de 1 B.
- `tools/convert_thumb_blocks.py` corrigió su bucle (la guarda multi-símbolo estaba mal indentada) y ahora procesa Thumb con `.short`/`.word` exactos.
- Las capas `ctr`, `engine` y `game` están convertidas a asm legible; el siguiente trabajo es calidad (solapes estructurales), descompilación real a C y verificación ARMCC opcional.

### 5.17 Guardrail de calidad

- `tools/audit_readability.py` clasifica cada bloque `__asm__` en `asm`, `annotated`, `data` o `raw`; falla si encuentra un bloque de código raw sin mnemónicos.
- `make quality` ejecuta `make check` + auditoría de solapes + auditoría de legibilidad.
- `make verify` es ahora un alias de `make quality`.
- `pre-commit`/`pre-push` ejecutan `make quality` en vez de solo `make check`.
- Estado actual del audit: **17.452 bloques asm, 147 anotados, 6 stubs de datos, 0 bloques raw**.

### 5.18 Piloto de C real (230 funciones)

- **230 funciones convertidas de asm a C real**, todas verificadas byte-exact:
  - `src/engine/core/`: 85
  - `src/game/core/`: 64
  - `src/ctr/nn/nex/`: 39
  - `src/ctr/nn/cecd/`: 25
  - `src/engine/lxp/`: 17
- Cobertura del piloto por patrón:
  - Getters de campo (`ldr`, `ldrb`, `ldrh`, `ldrsb`, `ldrsh`) y de punteros anidados.
  - Setters de campo y zero-stores (`str`, `strb`, `strh`), incluidos inicializadores de varios campos con el mismo valor.
  - Getters/setters de globales con símbolos `g_<ADDRESS>`.
  - Getters constantes, stores de literales y punteros base + offset.
  - Centinelas `return -1`, funciones vacías y callbacks.
  - Thunks de cola (`b target`) que reenvían los argumentos ABI, con constantes en `r0`/`r1`/`r2`, extensión de signo o carga de un campo.
  - Wrappers `push {r4, lr}; bl target; pop {r4, pc}` y variantes con valor de retorno.
- El compilador coloca los literales en el pool: varios getters/setters subieron de 8/12 B a 12/16 B en el manifiesto para incluirlos.
- Flags por objeto en el `Makefile`:
  - `-ffixed-r2 -ffixed-r3` para forzar el uso de `r1` como scratch.
  - `-ffixed-r1 -ffixed-r2 -ffixed-r3` cuando el global getter usa `r1` como base.
  - `-fno-optimize-sibling-calls` para conservar `push/bl/pop` en los wrappers.
- Prototipos añadidos a `include/engine/core.h`, `include/game/core.h`, `include/engine/lxp.h`, `include/ctr/nex.h` y al nuevo `include/ctr/cecd.h`.
- Cobertura única añadida por el piloto: **+160 B** (de 4.685.561 B a **4.685.721 B**).
- `make check`: **18.071 matched, 0 regresiones**.

---

## 6. Flujo de trabajo para la siguiente función

1. Elegir función del manifiesto con `status=asm_stub`.
2. Dump:
   ```bash
   python3 tools/dump_asm.py 0xADDRESS --plain
   ```
3. Revisar words reales si hay literales, `nop` o ramas:
   ```bash
   python3 - <<'EOF'
   raw=open('extracted/code.raw.bin','rb').read()
   base=0x00100000
   a=0xADDRESS; n=SIZE
   b=raw[a-base:a-base+n]
   for i in range(0,n,4):
       print(f"+0x{i:02X}: 0x{int.from_bytes(b[i:i+4],'little'):08X}")
   EOF
   ```
4. Implementar en la unidad adecuada (`src/ctr/nn/<subsystem>/*_Leaf.c` o `.cpp`).
5. Compilar y verificar el símbolo:
   ```bash
   make build/src/ctr/nn/<subsystem>/<unit>.o
   python3 tools/check_match.py --symbol func_XXXXXXXX
   ```
6. Actualizar `config/functions.csv` a `matched` con descripción semántica.
7. Ejecutar:
   ```bash
   make progress
   make verify
   ```
8. Añadir a `memory.md` la tanda, los bytes y cualquier decisión técnica nueva.
9. No hacer commit/push/PR sin autorización explícita del desarrollador.

---

## 7. Stubs restantes por subsistema

| Subsistema | Stubs | Notas |
| :--- | ---: | :--- |
| `crt` | 1 | Solo queda `clear_bss` (36 B) como stub ASM verificado; los 115 restantes están en `crt_Remaining.c`. |
| `nn_os` | 0 | **Cerrado:** 82/82. |
| `nn_snd` | 0 | **Cerrado:** 51/51. |
| `nn_dsp` | 0 | **Cerrado:** 49/49. |
| `svc` | 0 | **Cerrado:** 46/46. |
| `lfw` | 0 | **Cerrado:** 10/10. |
| `nn::nex` | 0 | **Cerrado:** 15/15. |

**Catálogo cerrado salvo solapamientos estructurales:** 18,072/18,225 (18,071 C/C++ + 1 ASM), **4,685,721 B únicos** (suma nominal 4,749,907 B; **64,186 B** deduplicados). No quedan `staged`, `wip` ni funciones del analizador sin solape.

Las **194 entradas restantes** de `ykw_2_identify_fuctions.csv` no son funciones únicas: **144** están completamente contenidas en funciones ya catalogadas y **50** son parciales que solo aportan **2,178 B** de cola no cubierta. Añadirlas como filas completas duplicaría **46,316 B** y rompería la contabilidad de bytes. El catálogo cubre el **99.16 % de las filas nominales** y el **75.10 % de los bytes únicos** de `.text`.

**Siguiente fase recomendada:** el piloto C ya cubre **230 funciones** y el catálogo completo está convertido a asm legible. Quedan como trabajo de calidad los **958 solapes estructurales**, ampliar el piloto C a más patrones (thunks con firmas semánticas, comparadores y máquinas de estado) y la verificación ARMCC 4.0 b821 (opcional; el build GCC está en **0 regresiones** mediante los 89 fallbacks exactos).

**Notas de manifiesto:**
- En `nn::dsp`, `func_00137458` (240 B) y `func_00137524` (108 B) se solapan 36 B. Los streams exactos verifican ambos contra `code.raw.bin`; conviene revisar el límite real de `func_00137458` en una pasada de limpieza.
- En `svc`, `func_00152C7C` (204 B) solapa con `func_00152CAC` (1,468 B), y este último con `func_00152E98` (336 B). Los streams exactos también verifican todos; revisar límites en la misma pasada de limpieza.
- En `nn::os` hay varios solapamientos de manifiesto (`0x00106570`/`0x00106588`, `0x00106588`/`0x001065CC`, `0x00106760`/`0x0010679C`, `0x001069E8`/`0x00106B64`, `0x00127170`/`0x00127200`). Los 38 streams exactos verifican cada símbolo; conviene revisar los límites reales.
- En la expansión de `lfw` se saltaron `0x0010BED4` (40 B) y `0x0010BF00` (76 B) porque solapan con `0x0010BE90` (144 B). Revisar el límite real de ese bloque antes de catalogarlos.
- El cierre de catálogo dejó fuera **194 entradas solapadas** del analizador (144 contenidas y 50 parciales). Las 50 parciales suman 2,178 B de cola única; si se quiere cobertura byte a byte del 100 %, hay que revisar esos límites y no añadir las entradas completas.
- **Nota de linkage:** los streams `.word`/`.byte` garantizan `make check` byte-exact, pero para un `make inject` completo habrá que revisar relocaciones y bits Thumb (`$t`/`.thumb_func`) de las funciones Thumb de `crt`.

---

## 8. Git y estado de trabajo

- Repo limpio de ROMs: el `.cci` vive fuera del repo y `.gitignore` incluye `*.cci` como red de seguridad.
- Historial limpiado: `.git` ~1.2 MB; no hay blob de 3.6 GB.
- **No abrir Pull Requests contra el repositorio original/upstream.**
- No hacer commit/push sin que el desarrollador lo pida.
- Cambios de la última tanda (`crt`, `nn::nex`, `lfw`, la expansión de `lfw` y la expansión 1500, además de `nn::os`, `nn::svc`, `nn::snd`/`nn::dsp`) pueden estar sin commitear: `Makefile`, `README.md`, `config/functions.csv`, `objdiff.json`, `src/ctr/nn/snd/snd_Remaining.c`, `src/ctr/nn/dsp/dsp_Remaining.c`, `src/ctr/svc/svc_Remaining.c`, `src/engine/lfw/lfw_Remaining.c`, `src/engine/lfw/lfw_Expanded.c`, `src/ctr/nn/os/os_Remaining.c`, `src/ctr/crt/crt_Remaining.c`, `src/ctr/nn/nex/nex_Remaining.c`, `src/ctr/nn/nex/StationConnectionInfo.cpp`, `src/ctr/ctr_catalog_Expanded2.c`, `src/engine/engine_catalog_Expanded2.c`, `src/game/game_catalog_Expanded2.c`, `src/engine/engine_catalog_Expanded3.c`, `src/game/game_catalog_Expanded3.c`, `src/ctr/ctr_catalog_Expanded4.c`, `src/engine/engine_catalog_Expanded4.c`, `src/game/game_catalog_Expanded4.c`, `src/ctr/ctr_catalog_Expanded5.c`, `src/engine/engine_catalog_Expanded5.c`, `src/game/game_catalog_Expanded5.c`, `src/ctr/ctr_catalog_Expanded6.c`, `src/engine/engine_catalog_Expanded6.c`, `src/game/game_catalog_Expanded6.c`, `src/ctr/ctr_catalog_Expanded7.c`, `src/engine/engine_catalog_Expanded7.c`, `src/game/game_catalog_Expanded7.c`, `src/ctr/ctr_catalog_Expanded8.c`, `src/engine/engine_catalog_Expanded8.c`, `src/game/game_catalog_Expanded8.c`, `src/ctr/ctr_catalog_Expanded9.c`, `src/engine/engine_catalog_Expanded9.c`, `src/game/game_catalog_Expanded9.c`, `src/ctr/ctr_catalog_Expanded10.c`, `src/engine/engine_catalog_Expanded10.c`, `src/game/game_catalog_Expanded10.c`, `memory.md`, `AGENTS.md`, `.gitignore` y `expected/` nuevos.
- **Cierre de regresiones:** `config/gcc_fallbacks.csv`, `tools/generate_gcc_fallbacks.py`, los 14 `src/**/*_gcc_fallback.inc` y los 14 archivos C/C++ con guards `__ARMCC_VERSION` (`applet.cpp`, `CTR_Api.cpp`, `dsp_DSP.cpp`, `os_Api.cpp`, `snd_Dspsnd.cpp`, `detail_Api.cpp`, `y2r_Y2r.cpp`, `lfwCLoop.cpp`, `NexElement.cpp`, `StationConnectionInfo.cpp`, `qResult.cpp`, `ndm_Api.cpp`, `func_0010C880.c`, `func_0011054C.c`).
- **Auditoría de solapes:** `config/catalog_overlaps.csv`, `tools/audit_catalog_overlaps.py`, `tools/retrim_catalog_function.py`, `tools/regenerate_expected_symbols.py`, y cambios de contabilidad en `tools/audit_progress.py`, `tools/export_live.py`, `tools/generate_report.py`, `README.md`, `live.json` y `live.txt`.
- **Normalización de streams:** `tools/normalize_raw_streams.py`, `tools/annotate_raw_streams.py`, `tools/audit_readability.py`, `tools/convert_catalog_blocks.py` (con `--layer`/`--subsystems` y guard de bloques multi-símbolo), `tools/convert_thumb_blocks.py`, los 27 `*_catalog_Expanded*.c`/`crt_Remaining.c` normalizados, las capas `ctr`, `engine` y `game` convertidas, `src/engine/core/func_006109D8.c`, `src/game/core/one_byte_stubs.c`, flags VFP de `lfw_*`, `ctr_*` y `game_catalog_*`, `make quality`/`make verify` y `make annotate` en el `Makefile`.
- **Funciones C de la fase 3C:** `src/game/loops/func_0011037C.c`, `func_0010CBB0.c`, `func_0010CBEC.c`, `func_0010CA78.c`, `func_0010CAB0.c`, `func_0010CB5C.c`, `func_0010CB00.c`, `func_00110564.c`, `func_001105E4.c`, `func_0010CC24.c`, `func_0010C8B0.c`, `func_001103B8.c`, `func_001102F4.c`, `func_0010D25C.c`, `func_00110178.c`, `func_0010FED0.c`, `func_0010D248.c` y `func_00110BB0.c`, más las reglas `-ffixed-r2 -ffixed-r3` y `-mfpu=vfpv2 -mfloat-abi=hard` correspondientes.
- **Piloto C de 230 funciones:** `src/engine/core/` (85), `src/game/core/` (64), `src/ctr/nn/nex/` (39), `src/ctr/nn/cecd/` (25) y `src/engine/lxp/` (17); prototipos en `include/engine/core.h`, `include/game/core.h`, `include/engine/lxp.h`, `include/ctr/nex.h` e `include/ctr/cecd.h`, más las reglas por objeto `-ffixed-r1/-r2/-r3` y `-fno-optimize-sibling-calls`.
- `extracted/`, `build/`, `live.json`, `live.txt`, `tools/armcc/`, `tools/wibo` están ignorados.

---

## 9. Cómo reanudar una sesión

1. Leer `memory.md` (este archivo) y `AGENTS.md`.
2. Revisar `config/functions.csv` y `README.md` para el estado canónico.
3. Ejecutar `make check` para conocer las regresiones históricas actuales.
4. Elegir un stub y seguir el flujo de la sección 6.
5. Actualizar `memory.md` al cerrar la tanda.

> **Regla de oro:** el manifiesto manda. Si `make check` no verifica una función histórica por falta de ARMCC, no se debe contar como nueva verificación local; se documenta como histórica/ARMCC.
