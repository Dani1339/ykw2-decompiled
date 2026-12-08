/**
 * @file func_00502FEC.c
 * @brief Call and success flag.
 * @address 0x00502FEC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006C1228(s32 v);
s32 func_00502FEC(s32 p)
{
    func_006C1228(p + 0x4);
    return 1;
}
#else
#include "func_00502FEC_gcc_fallback.inc"
#endif
