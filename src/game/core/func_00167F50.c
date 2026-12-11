/**
 * @file func_00167F50.c
 * @brief Releases the handle and clears the halfwords at +0x08/+0x0A.
 * @address 0x00167F50
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "game/core.h"

void func_00167F50(GameHandleNode *self)
{
    if (self->handle) {
        self->handle = 0;
        self->field_0A = 0;
        self->field_08 = 0;
    }
}
#else
#include "func_00167F50_gcc_fallback.inc"
#endif
