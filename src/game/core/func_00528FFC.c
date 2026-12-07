/**
 * @file func_00528FFC.c
 * @brief Validated wrapper.
 * @address 0x00528FFC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef union { float f; s32 i; } U;
void func_00391E98(u32 v);
s32 func_00528FFC(s32 *self)
{
    U u;
    u.i = self[1];
    if (self[0] == 0)
        u.f = (float)u.i;
    func_00391E98((u32)u.f);
    return 1;
}
#else
#include "func_00528FFC_gcc_fallback.inc"
#endif
