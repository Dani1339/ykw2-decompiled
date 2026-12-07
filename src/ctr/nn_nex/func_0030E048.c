/**
 * @file func_0030E048.c
 * @brief Validated wrapper.
 * @address 0x0030E048
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002DFFC4(void);
void func_002C5B0C(s32 *p);
void func_0030E048(void)
{
    func_002C5B0C(func_002DFFC4());
}
#else
#include "func_0030E048_gcc_fallback.inc"
#endif
