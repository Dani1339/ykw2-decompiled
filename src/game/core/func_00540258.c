/**
 * @file func_00540258.c
 * @brief Call and success flag.
 * @address 0x00540258
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0053F054(s32 v);
s32 func_00540258(s32 p)
{
    func_0053F054(p + 0x4);
    return 1;
}
#else
#include "func_00540258_gcc_fallback.inc"
#endif
