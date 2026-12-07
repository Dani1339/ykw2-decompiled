/**
 * @file func_004CB128.c
 * @brief Validated wrapper.
 * @address 0x004CB128
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00673560(s32 v);
s32 *func_004178CC(void);
s32 func_0066D14C(s32 *p, s32 a1, const char *s);
void func_00204494(s32 *self, s32 a1, s32 a2);
s32 func_004CB128(s32 *self, s32 a1, s32 a2)
{
    s32 *p;
    func_00673560(a2);
    p = func_004178CC();
    if (p == 0)
        return 0;
    func_00204494(self, a1, func_0066D14C(p, 0, ""));
    return 1;
}
#else
#include "func_004CB128_gcc_fallback.inc"
#endif
