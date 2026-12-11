/**
 * @file func_00486E84.c
 * @brief Bounds-checked access to a four-element array at +0x0C.
 * @address 0x00486E84
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
#include "game/core.h"

u32 func_00486E84(GameIndexedArray4 *self, s32 index)
{
    if (index < 4)
        return self->values[index];
    return 0;
}
#else
#include "func_00486E84_gcc_fallback.inc"
#endif
