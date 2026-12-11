/**
 * @file func_006B7D2C.c
 * @brief Tags the node byte, stores a word argument and copies the source word.
 * @address 0x006B7D2C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

void func_006B7D2C(EngineTaggedWordNode *self, u32 *src, u32 value)
{
    self->field_04 = 3;
    self->field_10 = value;
    self->field_00 = *src;
}
#else
#include "func_006B7D2C_gcc_fallback.inc"
#endif
