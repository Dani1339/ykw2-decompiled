/**
 * @file func_00497644.c
 * @brief Validated wrapper.
 * @address 0x00497644
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
void func_003927C0(u32 v);
s32 func_00497644(s32 *self)
{
    s32 v = self[0];
    union { float f; s32 i; } u;
    u.i = self[1];
    if (v == 0)
        u.f = (float)u.i;
    func_003927C0((u32)u.f);
    return 1;
}
#else
#include "func_00497644_gcc_fallback.inc"
#endif
