/**
 * @file func_002E00AC.c
 * @brief Validated wrapper.
 * @address 0x002E00AC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef void (*F)(s32 *);
void func_00300C38(s32 *p);
void func_002E00AC(s32 *p)
{
    F f;
    p -= 2;
    f = (F)p[0];
    if (f != 0)
        f(p);
    else
        func_00300C38(p);
}
#else
#include "func_002E00AC_gcc_fallback.inc"
#endif
