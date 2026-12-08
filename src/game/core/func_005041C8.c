/**
 * @file func_005041C8.c
 * @brief Call and success flag.
 * @address 0x005041C8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006BF2DC(s32 v);
s32 func_005041C8(s32 p)
{
    func_006BF2DC(p + 0x4);
    return 1;
}
#else
#include "func_005041C8_gcc_fallback.inc"
#endif
