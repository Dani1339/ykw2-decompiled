/**
 * @file func_0012011C.c
 * @brief Call and success flag.
 * @address 0x0012011C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0014E648(s32 v);
s32 func_0012011C(s32 p)
{
    func_0014E648(p + 0x5D0);
    return 1;
}
#else
#include "func_0012011C_gcc_fallback.inc"
#endif
