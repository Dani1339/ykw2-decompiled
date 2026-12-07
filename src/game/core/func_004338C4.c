/**
 * @file func_004338C4.c
 * @brief Small validated wrapper.
 * @address 0x004338C4
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00421CA4(s32 *p, s32 v);

s32 func_004338C4(s32 *self, s32 a1, s32 *a2)
{
    a2 = a2 + 1;
    func_00421CA4(a2, self[0]);
    return 0;
}
#else
#include "func_004338C4_gcc_fallback.inc"
#endif
