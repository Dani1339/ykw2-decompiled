/**
 * @file func_005F8E40.c
 * @brief Initializes two table pointers and clears the flag byte at +0x08.
 * @address 0x005F8E40
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

void func_005F8E40(EngineTablePair *self)
{
    u8 *base = data_008024D4;

    self->field_08 = 0;
    self->field_00 = base;
    self->field_04 = base + 32;
}
#else
#include "func_005F8E40_gcc_fallback.inc"
#endif
