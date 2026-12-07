/**
 * @file func_00435D80.c
 * @brief Small validated wrapper.
 * @address 0x00435D80
 *
 * Validated with ARMCC 4.1 b713 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
void func_00438A18(s32 a1, float f);

s32 func_00435D80(s32 a0, s32 a1, u32 *a2)
{
    func_00438A18(a1, (float)*a2);
    return 0;
}
#else
#include "func_00435D80_gcc_fallback.inc"
#endif
