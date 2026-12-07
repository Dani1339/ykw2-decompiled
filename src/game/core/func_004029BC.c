/**
 * @file func_004029BC.c
 * @brief Small validated wrapper.
 * @address 0x004029BC
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_005DC234(void);

s32 func_004029BC(void)
{
    func_005DC234();
    return 1;
}
#else
#include "func_004029BC_gcc_fallback.inc"
#endif
