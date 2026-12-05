# Revisión de firmas y Doxygen del piloto C (822 funciones)

**Fecha:** 2026-12-05
**Estado:** 822/822 funciones revisadas; `make check` en 0 regresiones.
**Herramienta:** `tools/polish_signatures.py` (grupos `cecd`, `nex`, `engine`, `game`, `lxp`).

## Cobertura

| Grupo | Funciones |
| :--- | ---: |
| `src/game/core/` | 346 |
| `src/engine/core/` | 248 |
| `src/ctr/nn/nex/` | 108 |
| `src/engine/lxp/` | 66 |
| `src/ctr/nn/cecd/` | 54 |
| **Total** | **822** |

## Convenciones

| Nombre | Uso |
| :--- | :--- |
| `self` | Base del objeto (se mantiene `u8 *`/`u32 *` hasta reconstruir el struct). |
| `src` | Puntero de origen en copias. |
| `value` | Escalar de entrada. |
| `index` | Índice de array. |
| `a0`…`a3` | Argumentos ABI de thunks que reenvían `r0-r3`. |
| `buf` | Buffer de entrada en helpers de bytes. |
| `byteValue` | Segundo escalar cuando `value` ya está ocupado (p. ej. `func_00183FA8`). |

Cada archivo incluye `@brief` específico (offset, constante, vtable o callee),
`@param` por parámetro y `@return` cuando la función devuelve algo.

## Limpieza de headers

Los headers contenían **260 definiciones inline** (no solo prototipos) que
referenciaban globales no declarados y provocaban errores al recompilar los TUs.
Se convirtieron en declaraciones:

| Header | Definiciones convertidas |
| :--- | ---: |
| `include/game/core.h` | 136 |
| `include/engine/core.h` | 62 |
| `include/ctr/nex.h` | 24 |
| `include/ctr/cecd.h` | 14 |
| `include/engine/lxp.h` | 24 |
| **Total** | **260** |

Además se corrigieron dos prototipos con parámetros duplicados
(`func_0017D730`, `func_00183FA8`) y se declararon los tipos compartidos `Q` en `include/game/core.h` (44 wrappers)
y `T` en `include/engine/lxp.h` (4 thunks virtuales).

## Verificación

```text
Results: 18071 decompiled (C/C++), 1 assembly stubs verified, 0 regressed
Overlapping pairs: 3
Unique union: 4,677,335 B
RAW code blocks: 0
```

Los cambios son solo de nombres y documentación: las métricas de bytes no varían.

## Reproducción

```bash
python3 tools/polish_signatures.py <cecd|nex|engine|game|lxp> --apply
make check
```

La tabla de `@brief` y el tipo de parámetro por símbolo vive en
`tools/polish_signatures.py`. El detalle de vtables y familias de `nex`/`cecd`
está en `docs/modules/nex_cecd_signatures.md`.
