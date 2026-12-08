/**
 * @file func_00540244.c
 * @brief Call and success flag.
 * @address 0x00540244
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00542070(s32 v);
s32 func_00540244(s32 p)
{
    func_00542070(p + 0x4);
    return 1;
}
#else
#include "func_00540244_gcc_fallback.inc"
#endif
