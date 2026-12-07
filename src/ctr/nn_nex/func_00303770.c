/**
 * @file func_00303770.c
 * @brief Validated wrapper.
 * @address 0x00303770
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef void (*F)(s32 *);
s32 *func_003037A0(void);
void func_00300C38(s32 *p);
void func_00303770(void)
{
    s32 *p = func_003037A0();
    F f;
    if (p == 0)
        return;
    p -= 2;
    f = (F)*p;
    if (f != 0)
        f(p);
    else
        func_00300C38(p);
}
#else
#include "func_00303770_gcc_fallback.inc"
#endif
