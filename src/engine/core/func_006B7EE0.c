/**
 * @file func_006B7EE0.c
 * @brief Tags the node byte, stores a byte argument and copies the source word.
 * @address 0x006B7EE0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

void func_006B7EE0(EngineTaggedByteNode *self, u32 *src, u8 value)
{
    self->field_04 = 4;
    self->field_06 = value;
    self->field_00 = *src;
}
#else
#include "func_006B7EE0_gcc_fallback.inc"
#endif
