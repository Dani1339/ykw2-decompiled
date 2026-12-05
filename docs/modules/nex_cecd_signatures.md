# Revisión de firmas y Doxygen — `ctr/nn/nex` y `ctr/nn/cecd`

**Fecha:** 2026-12-05
**Alcance:** 162 funciones del piloto C (108 `nex`, 54 `cecd`).
**Verificación:** `make check` en 0 regresiones; solo cambiaron nombres de parámetros y documentación.

## Convenciones aplicadas

| Nombre | Uso |
| :--- | :--- |
| `self` | Base del objeto (se mantiene `u8 *`/`u32 *` hasta reconstruir el struct real). |
| `src` | Puntero de origen en copias. |
| `value` | Valor escalar de entrada. |
| `index` | Índice de array. |
| `a0`…`a3` | Argumentos ABI de thunks que reenvían `r0-r3`. |
| `buf` | Buffer de entrada en helpers de bytes. |

Cada archivo lleva ahora `@brief`, `@param` por parámetro y `@return` cuando aplica.
Los `@brief` describen la operación real (offset, constante, vtable o callee), no el
codegen.

## Anclas de vtables

Los constructores almacenan un puntero a vtable en `+0x00`. No hay puntero RTTI en
`vtable-4` (ARMCC emite vtables compactas), así que el nombre de la clase debe
inferirse de los call sites. Estas direcciones quedan como anclas:

| Vtable | Función | Capa |
| :--- | :--- | :--- |
| `0x007F5B34` | `func_00280E10` | cecd |
| `0x007F5B58` | `func_00280E20` | cecd |
| `0x007F5C08` | `func_002819EC` | cecd |
| `0x007F61C4` | `func_002C5AE4` (singleton de `func_002E5888`) | cecd |
| `0x007F73A4` | `func_002F4E14` | cecd |
| `0x7F7208` | `func_002EBF50`, `func_002F1244`, `func_00318EBC` | cecd/nex |
| `0x007F8158` | `func_0030D048` | nex |
| `0x007F84F0` | `func_003109C0` | nex |
| `0x007F92B8` | `func_00336AE0` (singleton de `func_00351A50`) | nex |
| `0x007F93A0` | `func_0033A21C` | nex |
| `0x007F947C` | `func_0033A768` | nex |
| `0x007F96DC` | `func_00342760` | nex |
| `0x007F9B14` | `func_0035F610` | nex |
| `0x007F9D84` | `func_003697BC` (singleton de `func_00368F80`) | nex |

## Familias de thunks

- **Reenvío puro de `a0-a3`:** `func_00280EAC`, `func_0028104C`, `func_002810DC`,
  `func_002811F8`, `func_002812DC`, `func_002B99B8`, `func_002C5B30`,
  `func_002FDB2C`, `func_002FEF8C`, `func_002FF284`, `func_00318C78` (constante 4),
  `func_00319DEC`, `func_0031A920`, `func_0031A9AC`, `func_00334584`,
  `func_00349B08`, `func_0034E2D4`, `func_00351AB8`, `func_00359B4C`,
  `func_0035EB30`, `func_0035F4B0`, `func_00365EAC`.
- **Con primer argumento desplazado:** `func_002D0820` (`a0 + 4`),
  `func_002EC4D4` (`a0 + 12`), `func_0035794C` (offset variable).
- **Con dirección global/constante:** `func_002B8F5C`, `func_002C0F3C`,
  `func_002F4A38`, `func_00318C78`, `func_00323010`.

## Reproducción

```bash
python3 tools/polish_signatures.py cecd --apply
python3 tools/polish_signatures.py nex --apply
make check
```

La tabla de `@brief`/tipo de parámetro vive en `tools/polish_signatures.py`; para una
nueva tanda basta añadir su grupo y sus entradas.
