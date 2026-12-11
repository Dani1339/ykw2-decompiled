/**
 * @file func_0013CB24.c
 * @brief Extracts bit 8 of the halfword at +0x16.
 * @address 0x0013CB24
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

u32 func_0013CB24(EngineBitfield16 *self)
{
    return (self->flags_16 >> 8) & 1u;
}
#else
#include "func_0013CB24_gcc_fallback.inc"
#endif
