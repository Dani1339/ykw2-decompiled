/**
 * @file func_00529498.c
 * @brief Call and success flag.
 * @address 0x00529498
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006C0E2C(s32 v);
s32 func_00529498(s32 p)
{
    func_006C0E2C(p + 0x4);
    return 1;
}
#else
#include "func_00529498_gcc_fallback.inc"
#endif
