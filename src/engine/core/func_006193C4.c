/**
 * @file func_006193C4.c
 * @brief Initializes two halfwords and stores the argument at +0x04.
 * @address 0x006193C4
 *
 * Validated with ARMCC 5.04 b82 -O2.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

void func_006193C4(EngineHalfwordNode *self, u32 value)
{
    u16 one = 1;
    u16 zero = 0;

    self->field_00 = one;
    self->field_02 = zero;
    self->field_04 = value;
}
#else
#include "func_006193C4_gcc_fallback.inc"
#endif
