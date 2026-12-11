/**
 * @file func_003548A4.c
 * @brief Copies +0x08 to +0x04 and clears +0x0C.
 * @address 0x003548A4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "ctr/nex.h"

void func_003548A4(NexQuadNode *self)
{
    u32 value = self->field_08;

    self->field_04 = value;
    self->field_0C = 0;
}
#else
#include "func_003548A4_gcc_fallback.inc"
#endif
