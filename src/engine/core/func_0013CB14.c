/**
 * @file func_0013CB14.c
 * @brief Extracts bit 8 of the halfword at +0x16.
 * @address 0x0013CB14
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

u32 func_0013CB14(EngineBitfield16 *self)
{
    return (self->flags_16 >> 8) & 1u;
}
#else
#include "func_0013CB14_gcc_fallback.inc"
#endif
