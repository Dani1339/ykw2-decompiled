/**
 * @file func_006B7F10.c
 * @brief Tags the node byte, stores a halfword argument and copies the source word.
 * @address 0x006B7F10
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

void func_006B7F10(EngineTaggedHalfwordNode *self, u32 *src, u16 value)
{
    self->field_04 = 2;
    self->field_06 = value;
    self->field_00 = *src;
}
#else
#include "func_006B7F10_gcc_fallback.inc"
#endif
