/**
 * @file func_005F8FE4.c
 * @brief Initializes two table pointers and clears the flag byte at +0x08.
 * @address 0x005F8FE4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

void func_005F8FE4(EngineTablePair *self)
{
    u8 *base = data_0080252C;

    self->field_08 = 0;
    self->field_00 = base;
    self->field_04 = base + 32;
}
#else
#include "func_005F8FE4_gcc_fallback.inc"
#endif
