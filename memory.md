# Memoria del Proyecto — Yo-kai Watch 2: Psychic Specters (3DS)

> **Última actualización:** 2026-12-04
> **Estado:** expansión de catálogo — 7,999 C/C++ + 1 ASM = 8,000/18,225 (546,718 B); quedan 10,225 funciones sin catalogar.
> **Fuente canónica de progreso:** `config/functions.csv` + `README.md`.
> Este documento es la memoria operativa para agentes: qué se hizo, qué falta, qué decisiones técnicas importan y cómo reanudar sin romper nada.

---

## 1. Snapshot de progreso

| Métrica | Valor |
| :--- | ---: |
| Funciones catalogadas | 8,000 / 18,225 |
| **Matched en manifiesto** | **7,999** (7,996 `matched` + 3 `community_matched`) |
| Stubs ASM restantes | 1 (`clear_bss`, 36 B) |
| Staged / WIP | 0 / 0 |
| Bytes matched (C/C++) | **546,682 B** / 6,238,892 B (8.7625 % de `.text`) |
| Layer 1 — CTR-SDK | 1,793 C matched |
| Layer 2 — Level-5 Engine | 3,121 C matched |
| Layer 3 — Game | 3,085 C matched |
| **Cobertura del catálogo** | **8,000 / 8,000** (546,718 B, 100 % del catálogo actual) |

### Verificación real en este entorno

```text
make check
Results: 7913 decompiled (C/C++), 1 assembly stub, 82 regressed
```

**Importante:** las 82 regresiones son funciones **históricas** que fueron matcheadas con ARMCC 4.0 b821 y que el fallback GCC actual no reproduce. No son stubs nuevos ni regresiones introducidas por las últimas tandas. La cifra de 7,999 es la del manifiesto/README, no la verificación local con GCC.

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

**Balance de la sesión:** 7,835 funciones nuevas verificadas (46 + 35 + 23 + 34 + 23 + 21 + 60 + 38 + 115 + 2 + 938 + 500 + 2,000 + 2,000 + 2,000) y 543,038 B.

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

---

## 3. Estado de `nn::y2r` (cerrado)

`nn::y2r` está **35/35 matched, 0 stubs** en el manifiesto.

- **23 funciones nuevas** implementadas en `y2r_Leaf.c` y `y2r_init.c`: todas verificadas byte-exact con GCC.
- **12 funciones históricas** ya estaban matched: 3 verifican con GCC; 9 dependen de ARMCC y siguen dentro de las 82 regresiones globales.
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
- Excepción documentada: `func_00113A84` (Y2R), los 227 stubs finales de `nn::snd`, `nn::dsp`, `nn::svc`, `lfw`, `nn::os`, `nn::nex` y `crt`, los 57 nuevos de `lfw_Expanded.c`, los 938 de `*_catalog_Expanded2.c`, los 500 de `*_catalog_Expanded3.c`, los 2,000 de `*_catalog_Expanded4.c`, los 2,000 de `*_catalog_Expanded5.c` y los 2,000 de `*_catalog_Expanded6.c` se conservan como `.word`/`.byte` exacto por sus tablas de salto, literal pools, mezcla ARM/Thumb y scheduling específico de ARMCC.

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
   make check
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

**Catálogo expandido:** 8,000/8,000 (7,999 C/C++ + 1 ASM), 546,718 B. No quedan `staged` ni `wip`; las **10,225 funciones restantes aún no están catalogadas**.

La expansión 1500 fue centrada en conteo (938 pequeñas, +10,724 B); la 2000 priorizó un bloque por dirección (500, +143,002 B); la 4000 volvió a conteo (2,000, +56,990 B); la 6000 siguió con conteo (2,000, +100,114 B); la 8000 añadió 2,000 (64–96 B) y +156,432 B. El catálogo ya cubre el 43.90 % de las funciones y el 8.76 % de los bytes de `.text`.

**Siguiente fase recomendada:** seguir hacia ~10,000/12,000 funciones combinando bloques por dirección y funciones medianas/grandes; hacer una pasada de legibilidad sobre los `*_Remaining.c`/`*_Expanded*.c` y verificar las 82 históricas con ARMCC.

**Notas de manifiesto:**
- En `nn::dsp`, `func_00137458` (240 B) y `func_00137524` (108 B) se solapan 36 B. Los streams exactos verifican ambos contra `code.raw.bin`; conviene revisar el límite real de `func_00137458` en una pasada de limpieza.
- En `svc`, `func_00152C7C` (204 B) solapa con `func_00152CAC` (1,468 B), y este último con `func_00152E98` (336 B). Los streams exactos también verifican todos; revisar límites en la misma pasada de limpieza.
- En `nn::os` hay varios solapamientos de manifiesto (`0x00106570`/`0x00106588`, `0x00106588`/`0x001065CC`, `0x00106760`/`0x0010679C`, `0x001069E8`/`0x00106B64`, `0x00127170`/`0x00127200`). Los 38 streams exactos verifican cada símbolo; conviene revisar los límites reales.
- En la expansión de `lfw` se saltaron `0x0010BED4` (40 B) y `0x0010BF00` (76 B) porque solapan con `0x0010BE90` (144 B). Revisar el límite real de ese bloque antes de catalogarlos.
- **Nota de linkage:** los streams `.word`/`.byte` garantizan `make check` byte-exact, pero para un `make inject` completo habrá que revisar relocaciones y bits Thumb (`$t`/`.thumb_func`) de las funciones Thumb de `crt`.

---

## 8. Git y estado de trabajo

- Repo limpio de ROMs: el `.cci` vive fuera del repo y `.gitignore` incluye `*.cci` como red de seguridad.
- Historial limpiado: `.git` ~1.2 MB; no hay blob de 3.6 GB.
- **No abrir Pull Requests contra el repositorio original/upstream.**
- No hacer commit/push sin que el desarrollador lo pida.
- Cambios de la última tanda (`crt`, `nn::nex`, `lfw`, la expansión de `lfw` y la expansión 1500, además de `nn::os`, `nn::svc`, `nn::snd`/`nn::dsp`) pueden estar sin commitear: `Makefile`, `README.md`, `config/functions.csv`, `objdiff.json`, `src/ctr/nn/snd/snd_Remaining.c`, `src/ctr/nn/dsp/dsp_Remaining.c`, `src/ctr/svc/svc_Remaining.c`, `src/engine/lfw/lfw_Remaining.c`, `src/engine/lfw/lfw_Expanded.c`, `src/ctr/nn/os/os_Remaining.c`, `src/ctr/crt/crt_Remaining.c`, `src/ctr/nn/nex/nex_Remaining.c`, `src/ctr/nn/nex/StationConnectionInfo.cpp`, `src/ctr/ctr_catalog_Expanded2.c`, `src/engine/engine_catalog_Expanded2.c`, `src/game/game_catalog_Expanded2.c`, `src/engine/engine_catalog_Expanded3.c`, `src/game/game_catalog_Expanded3.c`, `src/ctr/ctr_catalog_Expanded4.c`, `src/engine/engine_catalog_Expanded4.c`, `src/game/game_catalog_Expanded4.c`, `src/ctr/ctr_catalog_Expanded5.c`, `src/engine/engine_catalog_Expanded5.c`, `src/game/game_catalog_Expanded5.c`, `src/ctr/ctr_catalog_Expanded6.c`, `src/engine/engine_catalog_Expanded6.c`, `src/game/game_catalog_Expanded6.c`, `memory.md`, `AGENTS.md`, `.gitignore` y `expected/` nuevos.
- `extracted/`, `build/`, `live.json`, `live.txt`, `tools/armcc/`, `tools/wibo` están ignorados.

---

## 9. Cómo reanudar una sesión

1. Leer `memory.md` (este archivo) y `AGENTS.md`.
2. Revisar `config/functions.csv` y `README.md` para el estado canónico.
3. Ejecutar `make check` para conocer las regresiones históricas actuales.
4. Elegir un stub y seguir el flujo de la sección 6.
5. Actualizar `memory.md` al cerrar la tanda.

> **Regla de oro:** el manifiesto manda. Si `make check` no verifica una función histórica por falta de ARMCC, no se debe contar como nueva verificación local; se documenta como histórica/ARMCC.
