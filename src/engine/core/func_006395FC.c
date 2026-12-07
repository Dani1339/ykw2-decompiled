/**
 * @file func_006395FC.c
 * @brief Validated wrapper.
 * @address 0x006395FC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002C5B30(void);
void func_0030A02C(s32 *p, s32 v);
void func_006395FC(void)
{
    s32 *p = func_002C5B30();
    if (p != 0)
        func_0030A02C(p, 0);
}
#else
#include "func_006395FC_gcc_fallback.inc"
#endif
