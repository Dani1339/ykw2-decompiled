/**
 * @file func_001141C4.c
 * @brief Call and success flag.
 * @address 0x001141C4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0012CB84(s32 v);
s32 func_001141C4(s32 p)
{
    func_0012CB84(p + 0x5D0);
    return 1;
}
#else
#include "func_001141C4_gcc_fallback.inc"
#endif
