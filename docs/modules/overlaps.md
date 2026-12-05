# Limpieza de solapes estructurales del catálogo

**Fecha:** 2026-12-05
**Estado:** 958 → **3 solapes** (99,7 % resueltos), `make check` en 0 regresiones.

## Resumen

El manifiesto `config/functions.csv` arrastraba funciones "contenedor" cuyo tamaño se
había estimado hasta la siguiente entrada del catálogo, no hasta el final real de su
código. Eso hacía que una misma región se contase varias veces y que el byte coverage
estuviera inflado.

| Métrica | Antes | Después |
| :--- | ---: | ---: |
| Pares solapados | 958 | **3** |
| Bytes deduplicados | 64.282 B | **20 B** |
| Suma nominal | 4.750.471 B | **4.677.355 B** |
| Unión única | 4.686.189 B | **4.677.335 B** |
| Coverage C/C++ | 75,1125 % | **74,9706 %** |
| Bloques RAW | 0 | **0** |

La bajada de cobertura (~8,9 KB) es una **corrección**, no una pérdida: eran bytes de
padding, tablas y código no catalogado que se contaban como parte de los contenedores.

## Método

Para cada par `(A, B)` con `B.start` dentro de `[A.start, A.end)` se recorta `A` hasta
`B.start` solo si se cumple todo esto:

1. `A` es un bloque de catálogo (nunca una función C ya verificada).
2. El prefijo `[A.start, B.start)` termina en un terminador válido:
   `bx lr`, `pop {..., pc}`, `ldm sp!, {..., pc}`, `mov pc, ...`, `ldr pc, [...]`,
   `add/sub pc, ...`, `b`/`bl` a una dirección fuera del rango recortado, o un
   `nop`/`mov r0, r0` final (retorno parcheado por el linker).
3. No queda código incondicional alcanzable después del terminador (solo datos,
   instrucciones condicionales producto de tablas mal desensambladas o `nop`s).
4. Todas las etiquetas locales referenciadas por el prefijo están definidas dentro
   del prefijo. Si una rama apunta a la entrada siguiente, se reescribe como
   dirección absoluta (`b 0x...` / `bl 0x...`).
5. Todos los `ldr/ldrb/ldrh/ldrsb/ldrsh/vldr [pc, #N]` apuntan a un pool dentro del
   prefijo.

Se aplicaron cuatro pasadas:

| Pasada | Contenedores | Casos |
| :--- | ---: | :--- |
| 1 | 308 | prefijo con retorno + pool |
| 2 | 19 | retorno parcheado (`nop`), `bl` a `func_002FDB2C` (noreturn) |
| 3 | 11 | `b`/`bl` a la entrada siguiente (etiqueta → dirección absoluta) |
| 4 | 5 | colas de datos: tablas, jump tables y strings (`func_00113258`, `func_00198F04`, `func_0019F504`, `func_001A5B04`, `func_002BA4BC`) |

## Solapes restantes (legítimos)

Los 3 pares que quedan **no son errores de tamaño**, sino código compartido:

| Contenedor | Entrada | Bytes | Motivo |
| :--- | :--- | ---: | :--- |
| `func_0013EC38` | `svcBreak` | 8 | Wrapper que cae por fallthrough en el stub `svc 0x3C; bx lr`. `svcBreak` es la entrada alternativa del propio SVC. |
| `func_0013EC50` | `func_0013EC5C` | 8 | Mismo patrón con `svc 0x0A`. |
| `func_00392A88` | `func_00392D40` | 4 | La función termina en `vpop {d8}` y la entrada siguiente es el epílogo compartido `pop {r4-..., pc}` que ARMCC factorizó. |

Recortar cualquiera de los tres rompería el flujo real; fusionarlos eliminaría
entradas legítimas del manifiesto. Se dejan documentados y `make quality` los acepta.

## Reproducción

```bash
python3 tools/retrim_containers.py            # análisis (no modifica nada)
python3 tools/retrim_containers.py --apply    # recorte seguro
python3 tools/retrim_data_tails.py func_00113258=1016 ... --apply
python3 tools/regenerate_expected_symbols.py <símbolos>
make check
```
