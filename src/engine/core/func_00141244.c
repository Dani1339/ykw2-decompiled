/**
 * @file func_00141244.c
 * @brief Releases the handle and clears the halfwords at +0x08/+0x0A.
 * @address 0x00141244
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

void func_00141244(EngineHandleNode *self)
{
    if (self->handle) {
        self->handle = 0;
        self->field_0A = 0;
        self->field_08 = 0;
    }
}
#else
#include "func_00141244_gcc_fallback.inc"
#endif
