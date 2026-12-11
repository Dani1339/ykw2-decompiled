/**
 * @file func_003DE780.c
 * @brief Bounds-checked access to a four-element array at +0x0C.
 * @address 0x003DE780
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
#include "game/core.h"

u32 func_003DE780(GameIndexedArray4 *self, s32 index)
{
    if (index < 4)
        return self->values[index];
    return 0;
}
#else
#include "func_003DE780_gcc_fallback.inc"
#endif
