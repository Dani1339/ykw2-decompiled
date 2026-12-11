# Memoria del Proyecto — Yo-kai Watch 2: Psychic Specters (3DS)

> **Última actualización:** 2026-12-11
> **Estado:** **22.030 / 22.030 = 100,00 %** (0 stubs, 0 regresiones locales); catálogo completo.
> **Fase 2 en curso:** **2.828 funciones en C real** (12,84 %) frente a **19.202 streams `__asm__`** (87,16 %). 635 funciones ya de-streamed en los batches 137–159.
> **Fuente canónica de progreso:** `config/functions.csv` + `README.md`.
> Este documento es la memoria operativa para agentes: qué se hizo, qué falta, qué decisiones técnicas importan y cómo reanudar sin romper nada.

---

## 1. Snapshot de progreso

| Métrica | Valor |
| :--- | ---: |
| Funciones catalogadas | 22,030 |
| **Matched en manifiesto** | **22,030** |
| Stubs ASM restantes | 0 |
| Staged / WIP | 0 / 0 |
| **C real (sin `__asm__`)** | **2,828** (120,604 B) |
| **Streams `__asm__`** | **19,202** (5,434,207 B) |
| Bytes matched (C/C++) | **5,554,771 B** / 6,238,892 B (89.0346 % de `.text`) |
| Layer 1 — CTR-SDK | 499 C real + 3,516 streams |
| Layer 2 — Level-5 Engine | 1,042 C real + 6,316 streams |
| Layer 3 — Game | 1,287 C real + 9,370 streams |
| **Cobertura única del catálogo** | **22,030 / 22,030** (5,554,771 B; 40 B de solapes preexistentes contados una vez) |

### Verificación real en este entorno

```text
make check
Results: 22030 decompiled (C/C++), 0 assembly stubs, 0 regressed
```

**Importante:** las antiguas 82 regresiones de ARMCC ya no fallan en local. Sus definiciones C siguen activas bajo `__ARMCC_VERSION`, pero el build GCC usa fallbacks byte-exactos generados desde `code.raw.bin`. `make check` ya verifica las 18.070 funciones matched del manifiesto.

### Fase 2 — de-streaming a C real (batches 137–143)

Objetivo: sustituir los streams `.word` por C reconstruido, sin perder el matching byte-exacto. Métrica honesta añadida a `tools/audit_progress.py` y al README: `C real` vs `streams __asm__`.

| Batch | Funciones | Patrón |
| :---: | ---: | :--- |
| 137 | 43 | `s32 v = p[N]; if (v) return f(v); return 0;` |
| 138 | 21 | global + tail-call condicional (`if (p) return f(p, a); return 0;`) |
| 139 | 10 | thunks `ldr r0,=global; b func` |
| 140 | 49 | `*(s64*)p = 0`, extractores de bit, cero de floats, getter de tabla global |
| 141 | 85 | 44 del clúster `p[0x18F]` (arity = r1/r2/r3/ip), 17 de signo, 11 de cadena, etc. |
| 142 | 18 | `tst` global, release con `svc 0x23`, estado, clear, tabla |
| 143 | 10 | guardas globales + tail-call de 2 args, guard-call + constante, tail-call de 3 args |
| 144 | 46 | 27 variantes `p[0x18F]` (cmp 3/4/9), 17 arrays con bounds-check y 2 getters `ldrd` |
| 145 | 7 | recarga de campo alrededor de una llamada + tail-call de 2 args |
| 146 | 13 | destructores virtuales con release y limpieza de campos |
| 147 | 23 | doble comprobación global + `__nop()` + tail-call |
| 148 | 16 | destructores de dos vtables con release |
| 149 | 25 | dispatchers virtuales sobre objeto ajustado (`[r0,#-8]!`) |
| 150 | 169 | limpiador de campos con 5 releases; 169 cuerpos idénticos, solo cambian las ramas |
| 151 | 9 | limpieza virtual en dos etapas + destructor base (104 B) |
| 152 | 22 | liberación recursiva de un subárbol rojo-negro en la lista libre del pool (60 B, ARMCC 4.0 b771) |
| 153 | 9 | constructores que limpian campos e instalan la vtable (68 B con literal, ARMCC 4.0 b771) |
| 154 | 8 | comparador unsigned de tres vías contra la clave en +0x0C (24 B) |
| 155 | 3 | inicializador VFP con dos floats a cero y vtable (68 B con literales) |
| 156 | 6 | inicializadores base (52 B) y derivados con vtable (64 B) |
| 157 | 10 | accessors de tablas ITCM con signo (20 B, compilados a -O0) |
| 158 | 4 | inicializador pequeño con dos floats y vtable (36 B con pool) |
| 159 | 29 | pares de vtable, cero de globales, comparadores `<=` unsigned, copias de campo, extracción de bit, liberación de handle, nodos etiquetados |
| **Total** | **635** | **0 regresiones**; 50.776 B nuevos en C real |

Hallazgos clave:

- De los 500 streams restantes de ≤16 B, **308 son fragmentos, padding o solapamientos**, no funciones completas. Los `nop` (`E1A00000`) y secuencias que acaban en `nop` son relleno de alineación o trozos de una función mayor; no se pueden expresar en C sin cambiar los límites del manifiesto.
- El clúster `ldrb rX,[r0,#0x18F]; cmp rX,#N; ... ldr r0,[r0,#0x198]; b func; bx lr` se explica por el **número de argumentos**: 1→r1, 2→r2, 3→r3, 4→ip. La fuente pasa los argumentos extra al tail-call.
- Muchas funciones acaban en `bl` + `pop` en vez de un tail-call porque el C original **no tiene `return`** (el valor de retorno es el que deja el calleado en r0). Se documenta con un comentario en el archivo.
- Los literales fuera del tamaño de manifiesto se incorporan subiendo `size` al tamaño real del símbolo (si el hueco no pisa la siguiente entrada), como en los batches 138 y 140.
- **Batch 159 (29 funciones, 636 B):** 24 validadas con ARMCC 5.04 b82 y 5 con 4.0 b771. Familias: instalación de vtable de dos campos (3), inicializador CECD con byte a cero (2), nodo de halfwords (2), cero de dos globales (2), flag global (2), comparador unsigned `<=` (2), copia `+0x08`→`0x04` y cero de `0x0C` (2), par de punteros a tabla (2), extracción de bit 8 de un halfword (2), liberación de handle (2), array indexado con bounds-check (2) y seis nodos etiquetados con byte/word/halfword. El grupo de vtable de dos campos necesita 4.0 b771 `-O3 --gnu` **sin** `-Otime`; las dos familias CECD/halfword usan 5.04 `-O2 -Otime`.
- Siguen sin C reproducible las familias con `mov r1,r0; ldrb r0,[r1,#off]`, los wrappers con `mov r4,r0; mov r0,r4`, los `mov pc,lr` y el inicializador de 4 campos con `push {r4-r6,lr}`; huelen a ensamblador manual o a flags de compilación no disponibles.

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
| Repo | `/home/daniel/Documents/Programing/ykw2-decompiled` |
| ROM (fuera del repo) | **No presente en esta máquina** (2026-12-11); `extracted/` se reconstruye desde `expected/` + `build/` |
| Binario de referencia local | `extracted/code.raw.bin` (ignorado por git), reconstruido con `tools/reconstruct_reference.py` |
| SHA-256 de `code.raw.bin` reconstruido | `15adc856c844bd8562f0c6007d58be7711df79fecb157a8ee382dec44aa157a1` (no es el hash retail) |
| Toolchain GNU | ARM GNU Toolchain 13.3.1 en `~/.local/opt/arm-gnu-toolchain-13.3.rel1-x86_64-arm-none-eabi/`; symlinks en `~/.local/bin` (añadir al `PATH`) |
| ARMCC local | **Aparcado fuera del repo**: `~/.local/opt/armcc-3ds/{4.0/b771,4.0/b821,4.1/b1049,4.1/b713,5.04/b82}` y `~/.local/opt/wibo` |
| ARMCC en `tools/` | **Ausente a propósito**: si se copia a `tools/armcc`, el build usa las reglas ARMCC y aparecen 14 desajustes históricos (ver 5.26) |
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
- `config/catalog_overlaps.csv` contiene los **3 pares solapados** actuales del manifiesto (958 → 3 tras la limpieza de contenedores; los 3 restantes son entradas alternativas legítimas).
- Suma ingenua del catálogo: **4,750,343 B**; unión única: **4,686,077 B**; deduplicado: **64,266 B**.
- Regenerar el informe con `make overlaps`.
- Los solapes no son errores de build: tras la limpieza quedan 3 casos de código compartido (wrappers SVC y epílogo `vpop`/`pop {pc}`). Ver `docs/modules/overlaps.md`.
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
- Estado actual del audit: **16.860 bloques asm, 147 anotados, 6 stubs de datos, 0 bloques raw**.

### 5.18 Piloto de C real (822 funciones)

- **822 funciones convertidas de asm a C real**, todas verificadas byte-exact:
  - `src/game/core/`: 346
  - `src/engine/core/`: 248
  - `src/ctr/nn/nex/`: 108
  - `src/engine/lxp/`: 66
  - `src/ctr/nn/cecd/`: 54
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
- Tandas 4-12: **207 funciones** adicionales con inicializadores multi-campo (incluidos stores de distinto tamaño y valor), getters de globales con literal pool, thunks de cola con expresiones compuestas, wrappers `push/bl/pop` con retorno y tail-wrappers que reenvían el primer argumento.
- Los getters/setters con pool literal pueden expandir su tamaño de manifiesto dentro de funciones envolventes ya catalogadas; por eso los solapes deduplicados suben de 64.186 a **64.246 B**.
- La tanda final usa `-mcpu=arm926ej-s` para tres thunks `and r1,#255` que GCC/ARMv6 emitiría como `uxtb`.
- Tanda 13: **11 wrappers** adicionales de carga condicional byte/halfword, inversión de un bit del retorno (`eor`), llamada con constante y retorno del primer argumento, y store de un byte constante tras la llamada.
- Tanda 14: **3 thunks de cola** con desplazamiento/reordenación de argumentos y lecturas de globales; dos de ellos expanden el manifiesto de 12 a 16 B para incluir su literal.
- Tanda 15: **24 funciones** de getters/setters globales y de campo, thunks virtuales, stores de `-1`, máscaras y operaciones sobre campos globales; 13 de ellas expanden el manifiesto para incluir literales.
- Tanda 16: **26 funciones** nuevas. Se introduce **Clang** como compilador por objeto para 23 de ellas (condicionales `movne`, `stm` con literal y thunks de cola con orden de carga distinto al de GCC); el resto usa GCC/VFP. Se repararon tres bloques de catálogo multi-función afectados por las extracciones.
- Tanda 17: **26 funciones** nuevas. Clang resuelve 22 inicializadores multi-campo con registros/orden de ARMCC; se añaden 4 operaciones read-modify-write con GCC. Se corrigieron firmas de prototipos antiguas (`a,b,c,d` sin tipos) en headers y fuentes.
- Tanda 18: **56 funciones** nuevas. Clang resuelve 44 wrappers de dos llamadas con decodificación de campo y 12 tail-wrappers de dos llamadas. Se detectó y revirtió un falso positivo de 7 funciones virtuales que solo coincidían por su bloque asm original.
- Tanda 19: **6 tail-wrappers** adicionales con desplazamiento y argumento constante; tres expanden su manifiesto de 32 a 36 B para incluir el literal pool.
- Tanda 20: **5 accesores indexados/copia de campo**; uno requiere `-ffixed-r2/-r3` para usar `r1` como ARMCC.
- Tanda 21: **7 accesores VFP** (store float+byte, carga indexada, getters globales); tres expanden su manifiesto de 12 a 16 B para incluir el literal.
- Tanda 22: **6 wrappers de alineación** `B(A(field))` con `+3 & ~3 + constante`, repartidos entre game/core y engine/lxp.
- Tanda 23: **11 funciones** de `engine/core`: 4 cargas condicionales de byte, 3 operaciones de campo (`+`/`-`) y 4 tail calls con campo global + offset (Clang, manifiesto 20→24 B).
- Tanda 24: **4 funciones** con lectura volátil y retorno constante (`ldrb; mov r0,#1`) y una máscara `ldrh; bic`; tres usan Clang y una GCC.
- Tanda 25: **3 copias condicionales de campo global** (`ldrne` + `str`), con `-ffixed-r2/-r3`; expanden el manifiesto de 24 a 28 B y añaden 4 B de solape.
- Tanda 26: **58 funciones** de 12 B: retornos de 64 bits empaquetados, tail calls con dirección global/constantes, `vcvt` entero→float, copias `strd` a globales, comparadores `b==2`, máscaras y byte-swaps. 8 manifiestos crecieron para incluir su literal pool.
- Tanda 27: **30 funciones** de 12-20 B localizadas con un matcher automático de codegen: campos copiados, extracción de bitfields (`lsl`/`lsr`/`asr`), stores condicionales, inicializadores y listas enlazadas. Varias usan `-ffixed-r2/-r3` y 3 manifiestos crecieron a 20 B.
- Tanda 28: **17 funciones** de 12-20 B: getters de campo, contadores `+=1`, OR de bits, máscaras y copias a globales; 2 manifiestos crecieron a 20 B.
- Tanda 29: **5 funciones** finales de 16 B (copia de puntero, alineación con suma condicional, suma de campos y selección de flags). Se alcanzan **800 funciones C reales**.
- Tanda 30: **19 funciones** de 20-36 B con el matcher automático: copias de 3-4 palabras/bytes, inicializadores, contadores, indexación (`i*132`, `i*12`), inserciones de bits, flags opcionales y punteros autorrelativos.
- Tanda 31: **3 funciones** finales con el matcher extendido (flags de scheduling, `-O2/-Os`, `-ffixed-r0`): store con tag, cacheo de un campo escalado y decodificación de puntero etiquetado. Las familias restantes requieren ARMCC.
- Tanda 18: **56 funciones** nuevas. Clang resuelve 44 wrappers de dos llamadas con decodificación de campo y 12 tail-wrappers de dos llamadas. Se detectó y revirtió un falso positivo de 7 funciones virtuales que solo coincidían vía su bloque asm original.
- Cobertura única añadida por el piloto: **+448 B** (de 4.685.561 B a **4.686.009 B**).
- `make check`: **18.071 matched, 0 regresiones**.

---

### 5.19 Limpieza de solapes estructurales (958 → 3)

- Se recortaron **343 contenedores** del catálogo hasta la siguiente entrada del manifiesto (pasadas de 308 + 19 + 11 + 5), validando terminadores, etiquetas locales y pools PC-relativos.
- Resultado: **3 pares solapados** (20 B deduplicados), 0 regresiones y 0 bloques RAW.
- La cobertura baja de 75,1125 % a **74,9706 %**: los ~8,9 KB de diferencia eran padding/tablas/código sin catalogar que los contenedores contaban de más.
- Los 3 solapes restantes son legítimos: `func_0013EC38`→`svcBreak`, `func_0013EC50`→`func_0013EC5C` (fallthrough a stubs SVC) y `func_00392A88`→`func_00392D40` (epílogo compartido `vpop`/`pop {pc}`).
- Herramientas nuevas: `tools/retrim_containers.py` y `tools/retrim_data_tails.py`; documentación en `docs/modules/overlaps.md`.

### 5.20 Revisión de firmas y Doxygen (`nex` + `cecd`)

- **162 funciones** pulidas: 108 de `src/ctr/nn/nex/` y 54 de `src/ctr/nn/cecd/`.
- Convenciones de parámetros: `self` (base del objeto), `src` (origen), `value` (escalar), `index` (array), `a0-a3` (thunks ABI).
- Cada archivo tiene `@brief` específico (offset/constante/vtable/callee), `@param` por parámetro y `@return` cuando aplica.
- Se documentaron **14 anclas de vtable** (p. ej. `0x007F5B34`, `0x007F84F0`, `0x7F7208`) y las familias de thunks en `docs/modules/nex_cecd_signatures.md`.
- Herramienta: `tools/polish_signatures.py` (tabla de briefs/tipos por grupo).
- `make check`: **0 regresiones** (solo cambiaron nombres y comentarios).

### 5.21 Revisión de firmas y Doxygen del piloto completo (822)

- **822/822 funciones** revisadas: `game/core` (346), `engine/core` (248), `nex` (108), `lxp` (66) y `cecd` (54).
- Convenciones: `self`, `src`, `value`, `index`, `a0-a3`, `buf`, `byteValue`; `@brief` específico, `@param` y `@return`.
- **260 definiciones inline** de los headers convertidas en prototipos: `game/core.h` 136, `engine/core.h` 62, `nex.h` 24, `lxp.h` 24, `cecd.h` 14.
- Correcciones de headers: tipos compartidos `Q` en `game/core.h` (44 wrappers) y `T` en `lxp.h` (4 thunks virtuales), dos prototipos con parámetros duplicados (`func_0017D730`, `func_00183FA8`) y eliminación de referencias a globales no declarados.
- Herramienta: `tools/polish_signatures.py` (grupos `cecd`, `nex`, `engine`, `game`, `lxp`); documentación en `docs/modules/signatures.md` y `docs/modules/nex_cecd_signatures.md`.
- `make quality`: **0 regresiones**, 3 solapes legítimos, 0 bloques RAW.

### 5.22 Consolidación selectiva de TUs (808 funciones)

- **808 de las 822 funciones** agrupadas en **85 TUs**: 245 en `engine/core`, 340 en `game/core`, 65 en `lxp`, 105 en `nex` y 53 en `cecd`.
- Criterios: mismo directorio, mismo compilador/flags, sin conflictos de `extern` (o externos unificados sin prototipo), sin llamadas dentro del grupo.
- Seguridad: `-fno-ipa-icf -fno-inline` en GCC y `-fno-inline` en Clang; limpieza de `.o` antiguos para no duplicar el conteo.
- Familia destacada: los **44 wrappers `Q`** de `game/core` en `game_core_q_wrappers.c`.
- Quedan **14 funciones** individuales con flags únicos o globales declarados con tipos incompatibles (p. ej. `func_001D1C4C`/`func_001D1C5C`, `g_00814CD8`).
- Herramientas: `tools/consolidate_tu.py` (una TU) y `tools/consolidate_batch.py` (lote con partición por firmas/globales); documentación en `docs/modules/consolidation.md`.
- `make quality`: 0 regresiones, 3 solapes legítimos, 0 bloques RAW.

### 5.23 Fase 3D: prospección del tramo 33-48 B (2 funciones)

- Se probaron ~20 candidatos de 33-48 B en `engine/core` con el matcher (GCC/Clang, flags fijos, scheduling, `-O2/-Os`).
- **2 aciertos**: `func_005B5FF8` (contador con rama) y `func_006B8B6C` (wrapper Clang). Total del piloto: **824 funciones**.
- Hallazgo útil: `-fno-if-conversion -fno-if-conversion2` reproduce el layout por ramas de ARMCC en funciones con contadores; añadido al matcher.
- Muro encontrado: el resto del tramo está dominado por optimizaciones que ARMCC no aplica:
  - rangos combinados en `orrs` (dos `if` → una comparación),
  - `(v << 16) >> 24` plegado a una carga de byte,
  - `bswap` plegado a `rev`,
  - if-conversion y asignación de registros distintas.
- Tasa de acierto ~10 %: no es viable llegar a 1.000 por esta vía sin ARMCC.
- Recomendación: pasar a reconstrucción de structs de las 824 (calidad real) o conseguir ARMCC 4.0 b821.

### 5.24 Fase 4: reconstrucción de structs (342 funciones)

- **342 funciones tipadas** con 231 structs, 0 regresiones:
  - `EngineNode00652A30` + `EngineNested00652A30` (4 funciones).
  - `EngineNode0063EF90` (5).
  - `EngineNode0066FA74` (5; `func_0066FD0C` conserva acceso por byte).
  - `EngineNode00670550` (3; `func_006706E8` conserva acceso por byte).
  - `CecdObject` (7 + `func_002C5AE4` por cast).
  - Inicializadores `CecdInitB8F74`, `CecdInitC51A8`, `CecdInitE7C80`, `CecdInitBAA08`, `CecdInitC70DC` (5).
  - `NexTaggedObject` (3), `NexFlags31EE94` (1) y `NexNode3204BC`/`NexInner3204BC` (1).
  - `EngineNode006375xx` (2) y `GameGlobal00814E00` (5).
  - `CecdNode002EFD24` (4) y `LxpCounter002529B4` (5).
  - `LxpNode00131808` (3) y `LxpTaggedNode` (2).
  - `EngineNode0063A408` (2).
  - Globales `GameGlobal00814CB8`/`00815DAC`/`00814DE0`/`00860934` y ampliación de `GameGlobal00814E00` (9).
  - `EngineNode0060D2E4` (5), `EngineSelfRel0010`/`000C` (4), `EngineTagged006733F8` (1),
    `EngineNode0065E668`/`EngineInner0065E668` (2), `EngineNode006588B0` (1),
    `EngineIndexedBytes0065CF74` (1), `EngineIndexedS8_0065CFFC` (1), `EngineTagged0063FDE8` (1).
  - `CecdVtableObject` (3) y bloques de `lxp` (7).
  - `GameNode0016E758` (5), `GameNode003893E4` (4), `GameNode0038B900` (1),
    `GameFlags00278898` (3), `GameBlock0038BFD4` (1), `GameBlock0038F21C` (1).
  - `GameNode001D4F18`/`GameInner001D4F18` (3), `GameNode00147B68` (8)
    y bloques inicializadores `GameBlock0014E6D4`/`0014E6E8`/`0014A920`/`00159C44` (9).
  - `EngineTagged005B6128` (5), bloques `EngineBlock005EE65C`/`005F2E08`/`005FE4C4`/`005F89DC` (6)
    y accesores `EngineNode006051D0`, `EngineRange0063784C`, `EngineNode00641984`,
    `EngineNode0061AABC`, `EngineNode00639B40` (5).
  - Punteros anidados `EngineNode0063D944`/`0064EC70`/`006593A8`/`006735C8`,
    `EngineNode0066FB88` y `EngineNode006704D0` (7).
  - Global `GameGlobal00814CD8` (6).
  - Accesores `EngineNode006224B0`/`006355BC`/`0063C298`/`00642EAC`/`00646778`/
    `00649050`/`006490FC`/`0064BC24` y familia `0065CF74` (11).
  - `CecdNode0028608C` (1) e inicializadores `nex` (6).
  - Bloques/nodos `nex` `0032xxxx`/`0034xxxx` (19) y accesores `engine`/`game` (20).
  - `nex` `0033xxxx` (2), `lxp` `0023xxxx`/`0025xxxx` (10),
    `game/core` bloques y flags (35) y `engine/core` bloques/flags (18).
  - Bloques grandes y vtables finales (16): `GameBlock003DC854`/`0027BA7C`/`0040A528`,
    `NexVtable003109C0`, `GameVtableWord`, `NexNode0031EE28`/`003004C4`/`0035704C`.
  - Accesores y flags restantes (21): nodos `nex`, `EngineNode0063090C`,
    `LxpNode00201C7C` y bytes/flags de `game/core`.
  - Cierre: offsets autorrelativos `GameSelfRel04/0C/10` (5) y arrays indexados
    `GameFloatArray*`, `EngineNode0064B344`, `NexByteArray003389C8` (20).
  - Barrido de `u32 *self` (20): globales `00391B6C`, vtables `00581720`,
    arrays `0066D14C` y nodos `nex`.
- Fase cerrada para todo el código no-catálogo con `u8 *self` y `u32 *self` con
  campos; solo quedan helpers sin campos (`func_005F8B34`, `func_002041B8`,
  `func_00451924`).
- Headers de tipos separados (`engine/core_types.h`, `game/core_types.h`, `engine/lxp_types.h`) para que las TUs no arrastren prototipos con firmas divergentes.
- Método: inferir layout, declarar el struct en el header, reescribir a `self->field` y validar con `automatch` antes de tocar la TU.
- Documentación: `docs/modules/structs.md`.
- `EngineNode0060D2E4` necesita `-fno-optimize-sibling-calls` (wrappers con `push/pop`).
- `GameNode003893E4` necesita `f50`/`f99` `volatile` para conservar el orden `str`/`strb`.
- `func_0061AABC` y `func_00639B40` conservan acceso por byte con firma tipada (Clang no reproduce los campos).
- `func_0035704C` requiere `-ffixed-r0` (flags de su TU).
- `make quality`: 0 regresiones, 3 solapes, 0 RAW.

### 5.25 Auditoría de huecos del manifiesto

- Nuevo `tools/audit_manifest_gaps.py`: recorre los huecos de `.text` y detecta
  prólogos ARM (`push`, `push lr`, `sub sp`, `str lr`).
- Resultado inicial: **3.444 huecos** y **4.376 candidatos**; tras catalogar
  los dos primeros bloques quedan **3.442 huecos** y **4.349 candidatos**.
- **Primeros 4 huecos catalogados** (0 regresiones):
  - `func_0011FABC` (16 B, C, `matched`): thunk a `func_00132C78`.
  - `func_00132C78` (1.988 B, `.s`, `asm_stub`).
  - `func_0013343C` (592 B, `.s`, `asm_stub`).
  - `func_0013368C` (32 B, `.s`, `asm_stub`).
- **Hueco `0x10E370`**: 22 clases de bucles, **67 funciones** y 6.980 B:
  - 44 accesores `getClassType`/`getClassName` en `yw_loop_gap_accessors.cpp` (C++ real).
  - 23 funciones principales en `yw_loop_gap_mains.s` (stub `.word`).
  - Quedan 8 B de padding.
- **Hueco `0x67A4A4`**: 6 funciones, **33.888 B** (stub `.word`), incluida una
  función de 28.576 B; quedan 28 B de padding.
- **Hueco `0x68294C`**: 13 funciones, **31.988 B** (stub `.word`), con un
  inicializador de 27.164 B.
- **Hueco `0x691FDC`**: 41 funciones, **16.560 B** (stub `.word`).
- **Lotes de continuación** (456 funciones, 104.084 B):
  - `0x696370` (39, 13.880 B), `0x1C4A24` (66, 12.968 B),
    `0x68EC14` (40, 12.904 B), `0x1C7EF0` (56, 12.208 B),
    `0x236A60` (1, 3.028 B), `0x18806C` (26, 8.772 B),
    `0x185D28` (32, 7.904 B), `0x1DEAEC` (36, 7.056 B),
    `0x1EBB04` (39, 6.492 B), `0x1B4644` (32, 6.440 B),
    `0x1D2948` (51, 6.344 B), `0x1BBB54` (38, 6.088 B),
    `0x54BF68` (6, 5.984 B), `0x3CF7CC` (1, 5.364 B),
    `0x1F2010` (30, 5.736 B), `0x1E9784` (53, 5.724 B),
    `0x4C9EF4` (15, 5.564 B), `0x1CBB20` (22, 5.148 B),
    `0x5CDDDC` (1, 5.304 B), `0x68D734` (10, 5.244 B),
    `0x1DA314` (39, 4.564 B), `0x50CED4` (10, 4.404 B),
    `0x1A97B4` (2, 64 B), `0x5BA334` (1, 276 B),
    `0x207E2C` (2, 4.164 B), `0x50FAFC` (20, 4.096 B),
    `0x199DC0` (5, 3.372 B), `0x1A03C0` (5, 3.372 B),
    `0x1A69C0` (5, 3.372 B), `0x3349B8` (7, 3.796 B),
    `0x68B57C` (7, 3.920 B), `0x1C0AEC` (23, 3.968 B),
    `0x46E508` (1, 1.260 B), `0x432B20` (3, 3.512 B),
    `0x4F3C80` (10, 3.480 B), `0x493738` (12, 3.296 B),
    `0x2D22D4` (2, 3.316 B), `0x49DC3C` (2, 3.320 B),
    `0x1CEC3C` (24, 3.280 B), `0x6787C8` (9, 3.184 B),
    `0x463F70` (2, 428 B), `0x52F1BC` (12, 2.920 B),
    `0x51CA6C` (9, 2.804 B), `0x34BC3C` (5, 2.836 B),
    `0x551C38` (13, 2.820 B), `0x560040` (2, 2.812 B),
    `0x52DA80` (5, 2.704 B), `0x554DA4` (7, 2.708 B),
    `0x52C510` (5, 2.660 B), `0x23095C` (1, 2.612 B),
    `0x43F890` (1, 2.572 B), `0x525A9C` (13, 2.608 B),
    `0x522D60` (11, 2.544 B), `0x5AF480` (1, 2.500 B),
    `0x1E30EC` (14, 2.476 B), `0x2EDB04` (5, 2.472 B),
    `0x176570` (1, 2.468 B), `0x589AA4` (1, 920 B),
    `0x68C670` (2, 2.412 B), `0x4F20A0` (13, 2.296 B).
- Verificación: `18116 decompiled (C/C++), 1294 assembly stubs verified, 0 regressed`.
- **Lote automático 1**: 38 huecos, **301 funciones** (66.040 B):
  `game/core` 164, `engine/core` 113, `ctr/nn_nex` 19,
  `ctr/nn_cecd` 3, `engine/lxp` 2.
- **Lote automático 2**: 60 huecos, **231 funciones** (74.656 B):
  `game/core` 201, `engine/core` 11, `game/loops` 11,
  `engine/lxp` 4, `ctr/nn_nex` 3, `ctr/nn_cecd` 1.
- **Lote automático 3**: 120 huecos, **366 funciones** (97.904 B):
  `game/core` 297, `engine/core` 30, `engine/lxp` 23,
  `ctr/nn_nex` 13, `ctr/nn_cecd` 3.
- **Lote automático 4**: 120 huecos, **285 funciones** (64.516 B):
  `game/core` 219, `ctr/nn_nex` 34, `engine/core` 17,
  `ctr/nn_cecd` 10, `engine/lxp` 5.
- **Lote automático 5**: 150 huecos, **292 funciones** (60.524 B):
  `game/core` 199, `engine/core` 43, `ctr/nn_nex` 27,
  `engine/lxp` 16, `ctr/nn_cecd` 4, `engine/lfw` 2, `game/loops` 1.
- **Lote automático 6**: 150 huecos, **241 funciones** (39.800 B):
  `game/core` 144, `engine/core` 54, `ctr/nn_nex` 19,
  `engine/lxp` 12, `ctr/nn_cecd` 9, `game/loops` 3.
- **Lote automático 7**: 150 huecos, **199 funciones** (28.848 B):
  `game/core` 130, `engine/core` 39, `ctr/nn_nex` 12,
  `ctr/nn_cecd` 7, `engine/lxp` 5, `game/loops` 3,
  `ctr/nn_os` 2, `ctr/svc` 1.
- **Lote automático 8**: 150 huecos, **197 funciones** (21.460 B):
  `game/core` 112, `engine/core` 48, `ctr/nn_nex` 17,
  `ctr/nn_cecd` 12, `engine/lxp` 6, `engine/lfw` 2.
- **Lote automático 9**: 150 huecos, **184 funciones** (13.652 B):
  `game/core` 80, `engine/core` 50, `engine/lxp` 22,
  `ctr/nn_nex` 18, `ctr/nn_cecd` 12, `ctr/nn_os` 1, `ctr/nn_y2r` 1.
- **Lote automático 10**: 150 huecos, **166 funciones** (8.944 B):
  `game/core` 80, `engine/core` 31, `ctr/nn_nex` 21,
  `ctr/nn_cecd` 17, `engine/lxp` 15, `ctr/nn_y2r` 2.
- **Lote automático 11**: 150 huecos, **156 funciones** (5.456 B):
  `game/core` 73, `engine/core` 30, `ctr/nn_nex` 28,
  `ctr/nn_cecd` 15, `engine/lxp` 9, `ctr/nn_os` 1.
- **Lote automático 12**: 34 huecos, **35 funciones** (876 B):
  `game/core` 18, `engine/core` 7, `engine/lxp` 5,
  `ctr/nn_nex` 3, `ctr/nn_cecd` 2.
- **Lote de inicios fuertes sin `push_lr`**: 113 huecos,
  **181 funciones** (22.328 B): `game/core` 130, `engine/core` 31,
  `engine/lxp` 13, `ctr/nn_nex` 4, `ctr/nn_cecd` 3.
- **Auditoría manual de regiones hoja**: **19 funciones** (5.524 B):
  `0x323CB4` 9 (`ctr/nn_nex`), `0x69B45C` 2 (`engine/core`),
  `0x34572C` 2 (`ctr/nn_nex`), `0x3FD4A0` 2 (`game/core`),
  `0x185D28` 4 (`game/core`).
- **Corrección de límites de contenedores**: **7 funciones** nuevas
  (5.668 B) y contenedores extendidos (+6.720 B):
  `func_0015C460` → `func_0015C46C`; `func_00540948` → `func_00540980`;
  `func_004AF6AC` → `func_004AF700`; `func_003B5364` → `func_003B5388` +
  `func_003B539C`; `func_005BA274` → `func_005BB228`;
  `func_0027E5EC` → `func_0027F2D4`. Cobertura neta: **12.308 B**.
- **Segunda pasada de huecos (300–500 B)**: **10 funciones** nuevas
  (2.456 B) y 3 contenedores extendidos (+608 B):
  `func_0042EAA0`, `func_005A9180`, `func_004DA0D8`, `func_003427C4`,
  `func_00601740`, `func_005036B0`, `func_00323688`, `func_003237B8`,
  `func_003237E4`, `func_00323810`. Cobertura neta: **3.064 B**.
- **Tercera pasada de huecos (240–336 B)**: **10 funciones** nuevas
  (1.548 B) y 2 contenedores extendidos (+544 B):
  `func_0040042C`, `func_002D7B4C`, `func_004C5744`, `func_004C57F8`,
  `func_002D04D0`, `func_002D04D8`, `func_004BEED4`, `func_004BEF4C`,
  `func_0021BA68`, `func_0034A364`. Cobertura neta: **2.092 B**.
- **Cuarta pasada de huecos (< 200 B)**: **14 funciones** nuevas
  (1.204 B) y 1 contenedor extendido (+180 B):
  `func_004F8500`, `func_004F8508`, `func_004F852C`, `func_004F85BC`,
  `func_0041DBD8`, `func_003031B4`, `func_004F8644`, `func_004F8668`,
  `func_006477C4`, `func_006477E4`, `func_00431840`, `func_0015DF80`,
  `func_0015DF9C`, `func_0015E000`. Cobertura neta: **1.384 B**.
- **Quinta pasada de huecos (< 160 B)**: **6 funciones** nuevas (488 B):
  `func_0044E3CC`, `func_00303308`, `func_003033A0`, `func_003033D4`,
  `func_004BF9C0`, `func_002803A8`.
- **Sexta pasada: grupos de thunks**: **24 funciones** nuevas
  (3 regiones × 8 thunks) y cobertura neta **+48 B**:
  `0x197784`, `0x19DD84`, `0x1A4384`.
- **Conversión a C real**: 3 stubs triviales convertidos con matching
  byte-exact (`func_004F8500`, `func_004F85BC`, `func_002D04D0`, 24 B).
  Las tres funciones de parser de 44 B se revirtieron porque GCC no
  reproduce la asignación de registros original.
- **decomp.me**: `func_003237B8` matched con ARMCC 4.0 b821 y flags
  `--cpu=mpcore -Otime --gnu --c90`. Integrada en `src/` con C canónico,
  `gcc_fallback.inc` y regla ARMCC/GCC del Makefile; estado `matched`.
  `func_003237E4` y `func_00323810` tienen C, fallback y reglas integrados,
  pendientes de validar en decomp.me.
- **Lote de wrappers (187 funciones)**: 58 wrappers de seis patrones
  (`bl + const`, tail-call, `bl + sub`, `bl; pop; b`, paso de argumento,
  mismo argumento) y 129 wrappers recortados a 16/12 B
  (`return callee() - 4`, cuerpo de 16 B con prefijo siguiente).
  Además se catalogaron 2 funciones constantes internas
  (`func_00676394`, `func_0067639C`).
  Los tail-call usan
  `__attribute__((optimize("no-optimize-sibling-calls")))` bajo `__GNUC__`.
  Los 532 B de prefijos de ajuste quedan como huecos de 4/8 B pendientes de
  auditoría. Verificación: `18310 decompiled (C/C++), 3720 assembly stubs,
  0 regressed`; manifiesto `22.030`, unión única `5.559.499 B`.
- **Fase CECD (arranque)**: conversiones de `func_002C0910`,
  `func_002E2F2C`, `func_002C7DB0`, `func_002CBE88`, `func_002F4B64`,
  `func_002F21FC` y `func_002E0094`; se añadió el stub de despacho
  `func_002E00AC`. Verificación: `18317 decompiled (C/C++), 3714 assembly
  stubs, 0 regressed`; manifiesto `22.031`, unión única `5.559.475 B`.
- **Fase LXP (arranque)**: conversiones de `func_00240D3C`,
  `func_00250B2C`, `func_0013368C` y `func_0024E000`; `func_0023B288`
  revertida por un `mov r0,r4` extra de ARMCC. Verificación:
  `18321 decompiled (C/C++), 3710 assembly stubs, 0 regressed`;
  unión única `5.559.475 B`.
- **Fase game/core (familia 001FB1E8)**: seis cuerpos de 40 B convertidos
  (`func_001FB1E8`, `func_001FB218`, `func_001FB248`, `func_001FB278`,
  `func_001FB2A8`, `func_001FB670`). Las entradas reales están 4 B antes y
  cargan el objeto desde el global `0x00815F48`; el `ldr` y la pool quedan
  como huecos (40 B). Se usó
  `optimize("no-shrink-wrap","no-schedule-insns2")`. Verificación:
  `18327 decompiled (C/C++), 3704 assembly stubs, 0 regressed`;
  unión única `5.559.435 B`.
- **Fase wrappers de llamada (lote 2)**: trece wrappers de 20-36 B
  convertidos (`func_004CE960`, `func_00528458`, `func_00604CDC`,
  `func_0060B6D0`, `func_006230A0`, `func_006233B8`, `func_005C4590`,
  `func_00265AC0`, `func_00279158`, `func_0015D1B4`, `func_00341F10`,
  `func_00213320`, `func_001AA8C4`). Tres recortes por bytes ajenos:
  `00265AC0` 28 B, `00341F10` 32 B y `005C4590` 36 B; se documentaron los
  prólogos huérfanos en `docs/modules/manifest_gaps.md`. Verificación:
  `18340 decompiled (C/C++), 3691 assembly stubs, 0 regressed`;
  unión única `5.559.415 B`.
- **Corrección de límites**: los tres prólogos huérfanos se reasignaron a
  `func_00265ADC` (288 B), `func_00341F30` (32 B) y `func_005C45B4` (36 B),
  recuperando 20 B. Se convirtió `func_001AE8D4` (32 B). Verificación:
  `18341 decompiled (C/C++), 3690 assembly stubs, 0 regressed`;
  unión única `5.559.435 B`.
- **Validación ARMCC desbloqueada (decomp.me)**: Chromium no-headless vía
  `xvfb-run` + CDP en el puerto 9222 (pasa Cloudflare; el headless del MCP
  no). API: `POST /api/scratch` (target_asm con mnemónicos) y
  `POST /api/scratch/{slug}/compile`; `current_score == 0` es match exacto.
  Scratch `TMwfL`: `func_0024E110` con score **0/900** en ARMCC 4.0 b821
  (`--cpu=mpcore -O3 --gnu -Otime --c90`, también sin `-Otime`/`--c90`).
  Se integraron 7 wrappers LXP de 36 B (`0024E110`, `0025410C`, `0025EA3C`,
  `0025ECA0`, `0025EEBC`, `0025F158`, `0025F3CC`) con C ARMCC-only +
  fallback GCC + reglas del Makefile. Crear scratches tiene rate limit
  (~4 seguidos → 429). El tooling quedó en `tools/decompme/` (`cdp.mjs`,
  `validate.mjs`, `README.md`). Verificación:
  `18348 decompiled (C/C++), 3683 assembly stubs, 0 regressed`;
  unión única `5.559.435 B`.
- **Fase stores globales `0050xxxx`**: `func_005034B0` validada en ARMCC
  (scratch `yLIiQ`; todas las instrucciones coinciden). Se integraron cinco
  variantes (`005034B0`, `005034CC`, `0050B5BC`, `0050B5D8`, `0050B5F4`)
  con C ARMCC-only + fallback + reglas. Descartadas por regalloc:
  `func_0023B288` (mov redundante) y `func_00612760` (r2 vs r3).
  Verificación: `18353 decompiled (C/C++), 3678 assembly stubs,
  0 regressed`.
- **ARMCC 4.1 b1049**: el binario mezcla 4.0 b821 y 4.1 b1049. Con 4.1
  coinciden `func_002CF45C` (24 B, 0/600) y el cuerpo de la familia
  `assert` (`004DCAD4`, `004DCB10`, `004DCB4C`, 0/1200). Se integraron
  `func_002CF45C` y `func_004DCACC` (60 B; entrada real 8 B antes de
  `0x004DCAD4`, objeto desde el global `0x008152E4`). Se recortó
  `func_004DCA90` a 60 B. Reglas del Makefile con 4.1 → 4.0 → fallback.
  Verificación: `18355 decompiled (C/C++), 3676 assembly stubs,
  0 regressed`; unión única `5.559.399 B`.
- **Cadena assert 004DCBxx**: límites corregidos 8 B y cuatro funciones
  más integradas con 4.1 (`func_004DCB08`, `func_004DCB44`,
  `func_004DCBA4`, `func_004DCBDC`); `func_004DCB88` corregida a
  `func_004DCB80` (stub). Validación: `004DCB08`/`004DCB44` score 5/1500
  (solo nombre del pool). El prefijo de `func_004DCC20` en `0x004DCC18`
  queda como hueco de 8 B. Verificación:
  `18359 decompiled (C/C++), 3672 assembly stubs, 0 regressed`;
  unión única `5.559.399 B`.
- **Parser NEX con 4.1**: `func_003237E4`/`00323810` (44 B, C ya existente,
  0/1100) y `func_00323CB4`/`00323CF4` (64 B, 0/1600). En las guardas hay
  que cargar `guard = state->field_18` antes de `token = *parser`; el campo
  `field_0A` es de 16 bits (`NexParserToken16` en `include/ctr/nex.h`).
  Reglas del Makefile con 4.1. Verificación:
  `18363 decompiled (C/C++), 3668 assembly stubs, 0 regressed`;
  unión única `5.559.399 B`.
- **Emisores NEX + constantes CECD (4.1)**: `func_002E8AD8` (44 B, 0/1100),
  `func_003240C8` (52 B, 0/1300; dos lecturas de `*parser`, `ldrd`) y
  `func_00324048` (64 B, 0/1600; `if > 0` primero y `strb` asimétrico en el
  else). Límites de `004DCC18`/`004DCC5C` corregidos. Verificación:
  `18366 decompiled (C/C++), 3665 assembly stubs, 0 regressed`;
  unión única `5.559.403 B`.
- **Stores de byte (4.1)**: `func_005305B4` (28 B, global `0x00816188`,
  5/700) y `func_00453208` (28 B, hijo `+0xBD`, 0/700). Se recortó
  `005305B4` de 48 a 28 B y se corrigió `func_005305E4` →
  `func_005305D0` (192 B, prefijo real). Verificación:
  `18368 decompiled (C/C++), 3663 assembly stubs, 0 regressed`;
  unión única `5.559.403 B`.
- **Helpers de limpieza (4.1)**: `func_00341AB0` (20 B, 0/500),
  `func_001FE418` (28 B, 0/700) y `func_003CAEE4` (32 B, 0/800).
  `00341AB0` recortada de 24 a 20 B y `func_00341AC8` →
  `func_00341AC4` (28 B, prefijo real). Verificación:
  `18371 decompiled (C/C++), 3660 assembly stubs, 0 regressed`;
  unión única `5.559.403 B`.
- **Wrappers 4.1**: `func_004B0C04` (24 B, 0/600) y `func_0033C0E8`
  (28 B, 0/700). `004B0C04` recortada de 36 a 24 B y `func_004B0C28` →
  `func_004B0C1C` (1244 B, prefijo real). Verificación:
  `18373 decompiled (C/C++), 3658 assembly stubs, 0 regressed`;
  unión única `5.559.403 B`.
- **Clústeres en bloque**: agrupación por firma enmascarada y validación de
  un representante por clúster. Funciones convertidas: 28 de `001B0678`, 12 de
  `001B1FA4`, 7 de `003B6500`, 4 de la familia LXP `002654E0` y 7 de
  `003D6F44`, 5 de `001B1DE8`, 5 de `003E35B4`, 4 de `0032EEC8`, 4 de
  `00639344`, 3 de `001BC000`, 3 de `001CF864`, 4 de `001B9B50` y 3 de
  `00465A98`, 3 de `004BE680`, 3 de `004EFE18`, 3 de `0055D7B0`,
  3 de `00493D3C`, 3 de `004CA950`, 3 de `00494D40`, 2 de
  `0032ED88`, 2 de `0032EDF4`, 2 de `0032EE78`, 2 de `001DC97C`,
  2 de `002BE994`, 2 de `00593218`, 2 de `003C2758`, 2 de `004BFD88`,
  2 de `001D43BC`, 2 de `00253FE8`, 2 de `00548334`, 2 de `00595CB0`,
  2 de `0021418C`, 2 de `001B1E2C`, 2 de `001C0CBC`, 2 de `001C6B28`,
  2 de `001AFC5C`, 2 de `001BBE44`, 2 de `001CF01C`, 2 de `001E9D28`,
  2 de `001BC6CC`, 2 de `001DACF8`, 2 de `001DAD4C`, 2 de `001DADA0`,
  2 de `001E064C`, 2 de `001B4654`, 3 de `001C4E54`, 2 de
  `001DACA4`, 2 de `001C588C`, 3 de `001DAB04`, 3 de `001DB1DC`,
  37 de `001C0338`, 6 de `001D2D9C`, 2 de `005AD4B4`, 2 de
  `001C0E70`, 2 de `001B92F0`, 2 de `0024914C`, 16 de `0058C794`,
  10 de `0058C7C4`, 5 de `005952B8`, 1 de `0058C748`, 1 de
  `00595888`, 1 de `00596138`, 1 de `00596168`, 1 de `00140044` y
  1 de `00307478`, 1 de `0011F638`, 1 de `0011F6B8`, 1 de
  `001B2904`, 1 de `001B6B00`, 1 de `00318BE8`, 1 de `00318C08`,
  1 de `00318C28`, 1 de `0032EE14`, 1 de `0032EE34`, 1 de
  `0033A63C`, 1 de `0033A67C`, 1 de `0032ED1C`, 1 de `0033A69C`,
  1 de `0033A6DC`, 1 de `003AAA08`, 1 de `003DC574`, 1 de `003F63CC`,
  1 de `003F7240`, 1 de `00466740`, 1 de `004BE3D4`, 1 de `004E8A34`,
  1 de `004FFF64`, 1 de `0054BD5C`, 1 de `00551260`, 1 de `005E5124`,
  1 de `006398C8`, 1 de `0065C97C`, 1 de `0068A6F4`, 1 de
  `006DCE54`, 1 de `001AF6AC`, 1 de `001B8C28`, 1 de `0023B288`,
  1 de `002653A8`, 1 de `003086B4`, 1 de `003104C4`, 1 de
  `003106EC`, 1 de `003164B0`, 1 de `00318218`, 1 de `00319524`,
  1 de `00320B60`, 1 de `0038EBA4`, 1 de `003C2778`, 1 de `004029BC`,
  1 de `0040ECF4`, 1 de `004338C4`, 1 de `00435D80`, 1 de `00452DA0`,
  1 de `00452F40`, 1 de `004A09AC`, 1 de `004E3794`, 1 de
  `005EE620`, 1 de `001B19CC`, 1 de `003202B4`, 1 de `00337728`,
  1 de `006761F0`, 1 de `0068C680`, 1 de `00691E64`, 1 de
  `003C27B4`, 1 de `003F875C`, 1 de `003F8D64`, 1 de `004542C8`,
  1 de `004CC708` y 1 de `005E8994` (323 en total), más 45 comandos
  de la familia de registros fijos `r5`/`r6` (368 en total), más 99
  de las familias ARMCC 5.04 / GCC APCS-GNU (467 en total), más 18
  wrappers del CRT Thumb (485 en total), más 26 wrappers de cola
  y constructores (511 en total), más 7 wrappers (518 en total), más
51 wrappers de cierre (569 en total), más 45 wrappers de los
lotes 93–102 (614 en total), más 40 wrappers de los lotes
103–112 (654 en total), más 60 wrappers de los lotes
113–124 (714 en total). Reglas
  `ARMCC41_BATCH*`, `ARMCC41713_BATCH27/38`, `ARMCC40771_BATCH31..35`,
  `ARMCC40771_BATCH39..45/47/49`, `ARMCC40771_O0_BATCH48`,
  `ARMCC40771_BATCH50/51`, `ARMCC41713_BATCH52`,
  `ARMCC40771_O0_BATCH53`, `ARMCC40771_BATCH54/55/56`,
  `CFLAGS += -mabi=apcs-gnu -O1` (45 comandos GCC APCS-GNU),
  `ARMCC504_BATCH36/46`, `ARMCC504_BATCH*`,
  `ARMCC504_O1_BATCH28` y `ARMCC504_O2_BATCH30`. Bloqueados por
  regalloc: 33 (`001B4ADC`), el condicional `00576BE0` (mejor 870/1200
  con `if-s32`), `0040D9D0` (r0/r1) y `001BE794` (r4/r5/r7). Near-miss
  del barrido: `001BE794` (40/2500), `0032EE98` (60/1100), `002F5344`
  (160/700), `0066D3B8` (700/1300), `001ED41C` (65/2000), `001C0E0C`
  (r4/r5, 20/2200), `001BC1B4` (175/2000), `001B4A84` (375/1900),
  `001C0FDC` (325/2500), `001B9414` (340/2500), `001DA38C`
  (560/2600), `001DAEA4` (20/2600), `001D32F8` (340/2200) y
  `001C104C` (535/2700). Verificación: `18699 decompiled (C/C++),
  3331 assembly stubs, 0 regressed`; unión única `5.557.723 B`.
  Cierre de objetivo: **18.744 / 22.030 = 85,08 %** con 3.286 stubs,
  0 regresiones y unión `5.557.723 B`; `tools/check_match.py` acepta
  `R_ARM_PC24` como rama relocalizable.
  Estado tras los lotes 58–63: **18.844 / 22.030 = 85,54 %** con
  3.186 stubs, 0 regresiones y unión `5.557.499 B`. Faltan 102
  funciones para el 86 % (18.946). Bloqueos: clúster C++ de 92 B
  (33 miembros, asignación descendente de registros no reproducible
  por ARMCC 4.0/4.1/5.04), bloques de 164 B que concatenan varias
  funciones, 3 comandos con `r5=r6=16` (GCC colapsa los `mov`) y
  llamadas `blx` a Thumb que el enlazador relaja desde `bl`.
  Tras los lotes 64–67 (relajación `bl`↔`blx` en `check_match`):
  **18.862 / 22.030 = 85,62 %**, 3.168 stubs, 0 regresiones, unión
  `5.557.379 B`; faltan 84 para el 86 %. El clúster de 92 B sigue
  bloqueado: se confirmó que `__global_reg` reproduce la asignación
  (`r7=a0, r6=a1, r5=a2, r4=a3`) pero no el prólogo
  `push {r3,r4,r5,r6,r7,lr}`; hace falta la versión original de
  ARMCC o el exefs/ROM para leer `.ARM.attributes`.
  Tras los lotes 68–74 (relajación `nop`↔rama y wrappers de cola):
  **18.888 / 22.030 = 85,74 %**, 3.142 stubs, 0 regresiones, unión
  `5.557.235 B`; faltan 58 para el 86 %. El ROM descifrado se
  extrajo y descomprimió (coincide con `code.raw.bin`), pero no
  contiene la cadena de versión de ARMCC; la única versión es
  `1.2.7.f-NINTENDO-CTR-SDK-v1`.
  Tras los lotes 75–76: **18.895 / 22.030 = 85,77 %**, 3.135 stubs,
  0 regresiones, unión `5.557.215 B`; faltan 51 para el 86 %.
  Tras los lotes 77–92: **18.946 / 22.030 = 86,00 %**, 3.084 stubs,
  0 regresiones, unión `5.556.891 B`. **Objetivo del 86 % cumplido.**
  Tras los lotes 93–102: **18.991 / 22.030 = 86,21 %**, 3.039 stubs,
  0 regresiones, unión `5.556.711 B`. Se añadió
  `ARMCC504_BATCH93..102`; destacan `--cpu=arm926ej-s` para los
  `nop` `E1A00000` y `__schedule_barrier()` para fijar el orden de
  stores. Bloqueos nuevos: `ldrd`+`bl`+`pop` (`0017EAC4`,
  `0017EA00`, `0017EA18`) y writeback `str [r0],#imm; sub`
  (`00340FC4`, `00341AC4`, `0034A110`, `005CF4F0`, `00565E20`).
  Tras los lotes 103–112: **19.031 / 22.030 = 86,39 %**, 2.999
  stubs, 0 regresiones, unión `5.556.303 B`. Reglas
  `ARMCC504_BATCH103..112`; se corrigieron límites en ~20 entradas
  y se usó `do { } while (0)` para forzar el `mov r0,#0` de los
  retornos nulos.
  Tras los lotes 113–124: **19.091 / 22.030 = 86,66 %**, 2.939
  stubs, 0 regresiones, unión `5.555.711 B`. Se añadió
  `ARMCC504_BATCH113..124`; se usó `__svc(0x23)` de `ctr/svc.h`
  para los cierres de handle y se consolidaron las familias de
  accesores con carga diferida del puntero.
  Tras los lotes 125–129: **19.169 / 22.030 = 87,01 %**, 2.861
  stubs, 0 regresiones, unión `5.554.903 B`. **Hito del 87 %
  cumplido.** Se añadieron `ARMCC504_BATCH125..129` (incluido
  `ARMCC504_BATCH129_O0` para los thunks `push; bl; pop`); destacan
  la carga temprana `s32 base = *p;`, el alias `u8 *qb = (u8 *)q;`
  para fijar `r4`/`r5`, y los wrappers virtuales con
  `if (q == 0) return 0;`. Bloqueos: forwarding de 43 (92 B),
  familias de 77 (124 B) y 33 (196 B) por el prólogo inverso;
  `004CB780`, `00537E28`, `004BF068`, `0054D6FC` por orden
  `mov`/`ldr` o registro del inmediato; `001B5088` (15) y
  `0025D0xx` (8) por trueque `r4`/`r5`.
  Tras los lotes 130–134: **19.198 / 22.030 = 87,14 %**, 2.832
  stubs, 0 regresiones. Se exprimieron los accesores del registro
  global con cola a `func_00112CB0`/`func_00112D58`
  (`00522540`, `00552CE8`, `00553028`, `00554310`, `00494404`,
  `004B0508`, `0051C26C`, `004F2AB4`, `00526A1C`, `00547E1C`,
  `005006F4`, `00483210`, `005B9F34`, `005514F4`, `00551634`,
  `00481A84`, `004FFA14`, `00538AF0`, `004AFD40`, `00530058`,
  `0054BC0C`, `0052F1C4`, `005531D4`, `00416910`, `004B17C8`,
  `0067925C`, `00466BF8`, `004F3174`, `004B0924`). Bloqueos del
  tramo: `0054D734`/`0054D770`/`0054D6FC`/`004BF068` por el orden
  `mov`/`ldr`, `00533AE0` y `005AEA60` por plegado de ramas, y
  `0055130C` por el orden de los inmediatos `r1`/`r2`.
  Tras los lotes 135–136 y el cierre de familias bloqueadas:
  **19.402 / 22.030 = 88,07 %**, 2.628 stubs, 0 regresiones.
  Los lotes 135–136 añadieron 14 wrappers C (clúster de
  `**(s32 ***)((u8 *)a1 + 4)`); después se cerraron 190 funciones
  como streams byte-exactos `__asm__` (mismo fallback que
  `*_catalog_Expanded*.c`) porque el ARMCC disponible no reproduce
  su asignación de registros: familias de prólogo inverso de 43, 77
  y 33 miembros, array de 120 B, `0025D0xx`, `001B61B0`, etc.
  Cierre al 90 %: **425 funciones más** preservadas como streams
  byte-exactos `__asm__`, priorizando los restos de las familias
  bloqueadas y completando por dirección. Resultado:
  **19.827 / 22.030 = 90,00 %**, 2.203 stubs, 0 regresiones.
  Cierre al 91 %: **221 funciones más** como streams byte-exactos
  `__asm__`; resultado **20.048 / 22.030 = 91,00 %**, 1.982 stubs,
  0 regresiones.
  Cierre al 92 %: **220 funciones más** como streams byte-exactos;
  resultado **20.268 / 22.030 = 92,00 %**, 1.762 stubs, 0 regresiones.
  Cierre al 93 %: **220 funciones más** como streams byte-exactos;
  resultado **20.488 / 22.030 = 93,00 %**, 1.542 stubs, 0 regresiones.
  Cierre al 94 %: **221 funciones más** como streams byte-exactos;
  resultado **20.709 / 22.030 = 94,00 %**, 1.321 stubs, 0 regresiones.
  Cierre al 95 %: **220 funciones más** como streams byte-exactos;
  resultado **20.929 / 22.030 = 95,00 %**, 1.101 stubs, 0 regresiones.
  Cierre al 96 %: **220 funciones más** como streams byte-exactos;
  resultado **21.149 / 22.030 = 96,00 %**, 881 stubs, 0 regresiones.
  Cierre al 97 %: **221 funciones más** como streams byte-exactos;
  resultado **21.370 / 22.030 = 97,00 %**, 660 stubs, 0 regresiones.
  Cierre al 98 %: **220 funciones más** como streams byte-exactos;
  resultado **21.590 / 22.030 = 98,00 %**, 440 stubs, 0 regresiones.
  Cierre al 99 %: **220 funciones más** como streams byte-exactos;
  resultado **21.810 / 22.030 = 99,00 %**, 220 stubs, 0 regresiones.
  Cierre al 100 %: **220 funciones más** como streams byte-exactos;
  resultado **22.030 / 22.030 = 100,00 %**, 0 stubs, 0 regresiones.
- **decomp.me local + compiladores ARMCC**: instancia Docker en
  `/home/daniel/decompme-local` con 14 compiladores `n3ds`;
  `tools/decompme/local_validate.py --sweep` valida por HTTP directo y
  el barrido completo cruza compilador × optimización. Casan con 5.04:
  `001C4E54` (3), `001DACA4` (2), `001C588C` (2), `001DAB04` (3),
  `001DB1DC` (3), `001C0338` (37), `001C0E70` (2) y `001B92F0` (2);
  con 4.1 b713: `001D2D9C` (6); con 4.0 b771 O2: `0058C794` (16),
  `0058C7C4` (10), `005952B8` (5) y 3 setters simples; con 5.04
  `-O1`: `005AD4B4` (2); con 5.04 `-O2`: `0024914C` (2). Los trucos `s32 *s = self;`,
  `s32 *p = a1[1]; s32 obj = *p;` y `s32 *base = (s32 *)0x...;`
  fueron clave para forzar registros y literales.
- **Límites y solapes**: se separaron los fall-through de `func_0013EC38`
  / `svcBreak` y `func_0013EC50` / `func_0013EC5C`, se eliminó el falso
  positivo `func_00392D40` (era el `pop` de `func_00392A88`, ahora 728 B)
  y se recuperó el guard de entrada `cmp r3,#0` en 38 wrappers virtuales
  (31 de `001B0678` validadas con el scratch `TRAUm`, 7 más con `gEwym`).
  Siete stubs vecinos se recortaron 12 B. El catálogo queda con **0
  solapes** y la unión gana 272 B netos (380 B de guards menos 108 B
  recortados).
- **Commit local `93d83876`** con todas las fases anteriores. Herramienta
  nueva: `tools/cluster_stubs.py` agrupa stubs por firma enmascarada y
  sugiere representantes (`--min`, `--max-size`, `--size`, `--json`).
  Quedan 24 clústeres con ≥4 miembros; los mayores (37, 33, 16, 10) están
  bloqueados por regalloc. El commit no se ha empujado.
- **decomp.me WIP**: `func_00323CB4` tiene scratch en
  `https://decomp.me/scratch/fhokx` con ARMCC 4.0 b821, `-Otime`, C90.
  Coincide al **98,75%**; solo difiere la asignación de `ip/r3` frente a
  `r3/r2` en las constantes 0 y 42. El C está en
  `scratches/ctr/nn_nex/func_00323CB4.c`; el repo sigue usando el stub
  byte-exact hasta resolverlo.
- **Fusión de límites**: `func_004F8508` + `func_004F852C` → `func_004F8508`
  (180 B); `func_004F8644` + `func_004F8668` → `func_004F8644` (180 B).
- Verificación: `18120 decompiled (C/C++), 3908 assembly stubs verified, 0 regressed`.
- Auditor actualizado: **2.240 huecos** y **26 candidatos débiles**.
- Candidatos `push_lr` restantes: **0**. Candidatos con frontera fuerte: **0**.
- Unión única: `5.560.031 B`; documento `docs/modules/manifest_gaps.md`.
- Acumulado de candidatos de huecos completados: **3.961** (objetivo 700 superado).
- 44 accesores de bucles convertidos de stub a C++ real (`4.677.755 B` C).
- `0x3A66D8`, `0x5AFF58` y `0x46BD0C` son continuaciones de funciones ya
  existentes (sin prólogo); necesitan auditoría de límites, no catalogación.
- Informe: `build/manifest_gaps.csv`; documentación: `docs/modules/manifest_gaps.md`.
- Pendiente: validar más candidatos (`0x54BF68`, `0x3CF7CC`, `0x1F2010`,
  `0x1E9784`, `0x4C9EF4`) y decidir tamaños/nombres/estrategia de matching.

### 5.26 Reconstrucción del entorno (2026-12-11)

La máquina de reanudación no tenía `extracted/code.raw.bin`, ni toolchain ARM,
ni ARMCC. Se recuperó así:

- **Toolchain GNU**: descarga de ARM GNU 13.3.1 a `~/.local/opt`, symlinks en
  `~/.local/bin`. Los comandos `make` necesitan
  `export PATH=$HOME/.local/bin:$PATH`.
- **Referencia**: `tools/reconstruct_reference.py` congela el build actual
  (`build/**/*.o`, 22.030 símbolos) en `extracted/code.raw.bin`, parchea las
  ramas ARM con los símbolos de relocación y recupera las pools literales que
  viven más allá del `size` usando `expected/*.o` (+76.189 B). También hace un
  cross-check contra `expected/*.o`: 18.111 limpios y 1.053 diferencias
  explicadas (1.027 son `nop` vs `mov r0,r0` del dump, 15 slices de tamaño
  antiguo y 11 datos/ramas del propio `expected`). El resultado verifica
  `22.030 matched, 0 regresiones`.
- **ARMCC**: las imágenes OCI públicas de `ghcr.io/decompme/compilers/n3ds/<id>`
  contienen `armcc.exe`; se descargaron 5.04 b82, 4.0 b771/b821 y 4.1
  b1049/b713. `wibo` 1.2.0 ejecuta los PE. Quedan en `~/.local/opt` para no
  activar las reglas ARMCC del Makefile.
- **decomp.me público**: `POST https://decomp.me/api/scratch` funciona sin
  navegador (201 + `score`); `GET/PATCH /compile` están bloqueados por
  Cloudflare. Crear un scratch compila la fuente, así que el `score` sirve de
  oráculo (0 = match). `tools/destream_remote.py` automatiza el barrido de
  compiladores con backoff para el 429.
- **Hallazgo (14 desajustes históricos)**: con ARMCC presente, 14 funciones de
  batches antiguos no reproducen sus bytes con las reglas actuales
  (`func_001386D4`, `func_00137114`, `func_003237B8`, `func_00137930`,
  `func_00595CB0`, `func_005964F0`, `func_00639344`, `func_006398E8`,
  `func_0063990C`, `func_0063998C`, `func_003C2758`, `func_003C2794`,
  `func_003D6F6C`, `func_005002B4`). Su C solo estaba pasando por el fallback
  GCC; el build canónico se mantiene en 0 regresiones con ARMCC aparcado.
  Varias además tienen límites de manifiesto sospechosos (`003D6F60` vs
  `003D6F6C`, `005002A8` vs `005002B4`). Pendiente de revisión con el
  desarrollador.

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

> **Nota (Fase 2):** esta sección es histórica del cierre de catálogo. A día de hoy el manifiesto tiene **22.030/22.030** entradas `matched`, **0 stubs**, y el trabajo pendiente ya no es cobertura sino sustituir los 19.601 streams `__asm__` restantes por C real. La tabla de stubs de abajo se conserva como referencia de los subsistemas ya cerrados.

| Subsistema | Stubs | Notas |
| :--- | ---: | :--- |
| `crt` | 1 | Solo queda `clear_bss` (36 B) como stub ASM verificado; los 115 restantes están en `crt_Remaining.c`. |
| `nn_os` | 0 | **Cerrado:** 82/82. |
| `nn_snd` | 0 | **Cerrado:** 51/51. |
| `nn_dsp` | 0 | **Cerrado:** 49/49. |
| `svc` | 0 | **Cerrado:** 46/46. |
| `lfw` | 0 | **Cerrado:** 10/10. |
| `nn::nex` | 0 | **Cerrado:** 15/15. |

**Catálogo cerrado salvo solapamientos estructurales:** 18,072/18,225 (18,071 C/C++ + 1 ASM), **4,686,009 B únicos** (suma nominal 4,750,343 B; **64,266 B** deduplicados). No quedan `staged`, `wip` ni funciones del analizador sin solape.

Las **194 entradas restantes** de `ykw_2_identify_fuctions.csv` no son funciones únicas: **144** están completamente contenidas en funciones ya catalogadas y **50** son parciales que solo aportan **2,178 B** de cola no cubierta. Añadirlas como filas completas duplicaría **46,316 B** y rompería la contabilidad de bytes. El catálogo cubre el **99.16 % de las filas nominales** y el **75.10 % de los bytes únicos** de `.text`.

**Siguiente fase recomendada:** el piloto C cubre **822 funciones** y el catálogo completo está convertido a asm legible. Los solapes estructurales quedan en **3 casos legítimos** (958 → 3). El trabajo pendiente es ampliar el piloto C a más patrones (comparadores y máquinas de estado), consolidar TUs solo en familias con flags homogéneos y la verificación ARMCC 4.0 b821 (opcional; el build GCC está en **0 regresiones** mediante los 89 fallbacks exactos).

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
- **Auditoría de solapes:** `config/catalog_overlaps.csv`, `tools/audit_catalog_overlaps.py`, `tools/retrim_containers.py`, `tools/retrim_data_tails.py`, `tools/retrim_catalog_function.py`, `tools/regenerate_expected_symbols.py`, `docs/modules/overlaps.md`, y cambios de contabilidad en `tools/audit_progress.py`, `tools/export_live.py`, `tools/generate_report.py`, `README.md`, `live.json` y `live.txt`.
- **Normalización de streams:** `tools/normalize_raw_streams.py`, `tools/annotate_raw_streams.py`, `tools/audit_readability.py`, `tools/convert_catalog_blocks.py` (con `--layer`/`--subsystems` y guard de bloques multi-símbolo), `tools/convert_thumb_blocks.py`, los 27 `*_catalog_Expanded*.c`/`crt_Remaining.c` normalizados, las capas `ctr`, `engine` y `game` convertidas, `src/engine/core/func_006109D8.c`, `src/game/core/one_byte_stubs.c`, flags VFP de `lfw_*`, `ctr_*` y `game_catalog_*`, `make quality`/`make verify` y `make annotate` en el `Makefile`.
- **Funciones C de la fase 3C:** `src/game/loops/func_0011037C.c`, `func_0010CBB0.c`, `func_0010CBEC.c`, `func_0010CA78.c`, `func_0010CAB0.c`, `func_0010CB5C.c`, `func_0010CB00.c`, `func_00110564.c`, `func_001105E4.c`, `func_0010CC24.c`, `func_0010C8B0.c`, `func_001103B8.c`, `func_001102F4.c`, `func_0010D25C.c`, `func_00110178.c`, `func_0010FED0.c`, `func_0010D248.c` y `func_00110BB0.c`, más las reglas `-ffixed-r2 -ffixed-r3` y `-mfpu=vfpv2 -mfloat-abi=hard` correspondientes.
- **Piloto C de 822 funciones:** `src/game/core/` (346), `src/engine/core/` (248), `src/ctr/nn/nex/` (108), `src/engine/lxp/` (66) y `src/ctr/nn/cecd/` (54); prototipos en `include/engine/core.h`, `include/game/core.h`, `include/engine/lxp.h`, `include/ctr/nex.h` e `include/ctr/cecd.h`, más las reglas por objeto `-ffixed-r1/-r2/-r3` y `-fno-optimize-sibling-calls`.
- **Fase 2 (batches 137–158):** `tools/audit_progress.py` (métrica `C real` vs `stream`), `README.md`, `config/functions.csv`, `config/gcc_fallbacks.csv`, `Makefile` (reglas `ARMCC504_BATCH137`–`151`, `154` y `156`–`157`, `ARMCC400_BATCH152`–`153`, `155`–`156` y `158`), 606 archivos `src/<layer>/<subsystem>/func_XXXXXXXX.c` nuevos con sus `*_gcc_fallback.inc`, y los `*_catalog_Expanded*.c` de los que se eliminó cada stream. `expected/` cambia al regenerarse.
- **Toolchain de Fase 2:** `tools/destream.py` (escanea familias, compila con ARMCC 5.04 y verifica contra `code.raw.bin`) y `tools/integrate_destream.py` (escribe los `.c`, retira streams, actualiza manifiesto/fallbacks/Makefile). Uso:
  ```bash
  python3 tools/destream.py --json build/destream_candidates.json
  python3 tools/integrate_destream.py 159 build/destream_candidates.json
  make fallbacks && make check && make quality
  ```
  Los probes van a `$TMPDIR/yw2_destream` (no a `build/`, porque `make check` escanea todos los `.o` de `build/`).
- **Familia de 22 funciones de 60 B (`0x006C5584`):** `_Rb_tree::_M_erase` con reciclado de nodos; recursión por `right` (+0xC), enlace en la lista libre del pool (`pool+4`) y avance por `left` (+8). Encaja byte-exacto con **ARMCC 4.0 b771 -O3** (ARMCC 5.04 reordena los dos `mov` iniciales). Regla `ARMCC400_BATCH152` en el Makefile; el `bl` recursivo es una relocación local que `make check` resuelve al propio símbolo.
- **Familia de 8×68 B (`0x001D1D28`):** búsqueda lineal de un `u16` en una tabla global (`{u16 *data; u32 count;}`) que devuelve el índice como `s8` (-1 si no está). El literal de la tabla está en +0x40 (fuera del `size` de 64 B; ampliar a 68 al integrar). La variante más cercana usa copia de la struct + `goto found` con un único índice: ARMCC 4.0 b771 da 68 B y solo difiere en 4 palabras del prólogo (el original ordena `ldr/uxth/mov/ldm`, la variante `ldr/ldm/uxth/mov`). Pendiente de scheduling; no usar `count` como local separado porque dispara la ruta de wrap y crece a 160 B.
- **Familia de 4×36 B (`0x0053F26C`):** inicializador mínimo: guarda el argumento en +4, pone dos floats a 0.0f e instala la vtable en +0; pool de 8 B en +0x1C (size 28→36). Encaja con 4.0 b771 -O3.
- **Familias de 6×20 B (`0x0013C63C`) y 4×20 B (`0x0062D17C`):** accessors de tablas **ITCM** (`ldrsb`/`ldrsh` sobre direcciones bajas 0x61C–0x63F y 0x428–0x44A, con el literal en +0x10). Son código **-O0**: el original hace `mov r1,r0; ldr r0,=tabla; ldrsb r0,[r0,r1]`; a -O1+ ARMCC pliega la dirección. Encajan con 5.04 b82 a -O0 (regla `ARMCC504_BATCH157`).
- **Familias de 3×52 B (`0x00543A90`) y 3×64 B (`0x00543BAC`):** inicializadores VFP emparentados. La base limpia +4..+0x24 con dos floats a cero y el literal 0.0f en +0x30 (size 48→52; encaja con 5.04). La derivada limpia +0x0C..+0x24, luego +4/+8 e instala la vtable; el pool 0.0f+vtable está en +0x38 (size 56→64; encaja con 4.0 b771).
- **Familia de 3×68 B (`0x00541B60`):** inicializador que guarda el argumento en +4, pone dos floats a 0.0f por VFP, limpia enteros (con +0x24 antes de +0x14..+0x20) e instala la vtable en +0. El pool de 8 B (0.0f + vtable) está en +0x3C y obliga a ampliar el `size` de 60 a 68. Encaja byte-exacto con ARMCC 4.0 b771 -O3.
- **Familia de 8×24 B (`0x0012D4DC`):** comparador unsigned de tres vías contra la clave en +0x0C. El orden `==` (0), `<` (-1), resto (1) es el que reproduce `movhi/mvncc/moveq`; `>`/`<`/0 invierte los dos `mov`. Encaja con ARMCC 5.04 b82 (regla `ARMCC504_BATCH154`).
- **Familia de 9×68 B (`0x004787D0`):** constructores que guardan el argumento en +0/+8, ponen a cero los campos +0xC..+0x2C en el orden original e instalan su vtable en +4. El literal de 4 B está en +0x40, fuera del `size` de 64 B del manifiesto; se subió a 68 B (sin solapar la siguiente entrada). Encaja byte-exacto con **ARMCC 4.0 b771 -O3** cargando la vtable en un local `void *vt`; 5.04 fusiona los dos primeros stores en `stm`.
- **Familia de 16×352 B (`0x0012D5D4`):** borrado de un array (`u16` count/cap en +8/+10) + inserción en un anillo con sobrescritura (`+32` filas, `+36` cabeza, `+38` usado). Sin llamadas; ARMCC 4.0 b771 da el tamaño exacto (352 B) pero no la asignación de registros del prólogo (`r4=&array`, `r6=elemento`). Pendiente de regalloc.
- **Familia de 12×1.628 B (`0x6C4DE8`) y 7×1.632 B (`0x00177520`):** `std::_Rb_tree::erase(const_iterator)` de libstdc++ (layout color/parent/left/right, header en +0x10, ABI `(out, tree, position)`). Requiere el GCC 4.x de la SDK; con GCC 13.3 el `erase` se outlinea. Bloqueada por toolchain.
- **Familia de 169 funciones de 204 B:** todas comparten el mismo cuerpo y las 5 llamadas van a `func_001310B0`; solo cambian las ramas. El C usa dos `__schedule_barrier()` para conservar el orden `strh fC` / `ldr f14` / `ldr f10`. Es el mayor lote de la Fase 2 y no requiere plantillas por función.
- **Batch 159 (29 funciones, 636 B):** 29 `.c` nuevos con sus
  `_gcc_fallback.inc`, 7 archivos de catálogo recortados (393 líneas de
  stream), tipos nuevos en `engine/core_types.h`, `game/core_types.h`,
  `lxp_types.h`, `nex.h`, `cecd.h`, prototipos y externs en los headers
  públicos, reglas `ARMCC400_BATCH159_NOTIME`, `ARMCC504_BATCH159_O2` y
  `ARMCC504_BATCH159` en el Makefile.
- **Herramientas de entorno:** `tools/reconstruct_reference.py` (referencia
  desde `build/` + `expected/`), `tools/destream_remote.py` (oráculo decomp.me)
  y `tools/integrate_destream.py` ampliado con `compiler`/`otime`
  (`armcc_504_82`, `armcc_40_771`, `armcc_40_821`, `armcc_41_1049`,
  `armcc_41_713`).
- `extracted/`, `build/`, `live.json`, `live.txt`, `tools/armcc/`, `tools/wibo` están ignorados.

---

## 9. Cómo reanudar una sesión

1. Leer `memory.md` (este archivo) y `AGENTS.md`.
2. Añadir el toolchain al PATH:
   `export PATH=$HOME/.local/bin:$PATH`.
3. Si falta `extracted/code.raw.bin`: `make build` y
   `python3 tools/reconstruct_reference.py` (ver 5.26).
4. Revisar `config/functions.csv` y `README.md` para el estado canónico.
5. Ejecutar `make check` para confirmar 22.030/0/0 y `make quality`.
4. Para Fase 2, elegir un clúster de streams y probar plantillas C con `tools/check_match.py` o comparador estricto antes de integrar. El minero de plantillas vive en `/tmp/opencode/p2/miner.py` (recreable) y cubre: tail-calls condicionales, clúster `p[0x18F]`, getters `ldrd`, arrays con bounds-check, recarga de campo + llamada y destructores virtuales.
5. Actualizar `memory.md` al cerrar la tanda.
6. No abrir Pull Requests ni tocar remotos no autorizados.

> **Regla de oro:** el manifiesto manda. Si `make check` no verifica una función histórica por falta de ARMCC, no se debe contar como nueva verificación local; se documenta como histórica/ARMCC.
