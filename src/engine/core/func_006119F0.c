/**
 * @file func_006119F0.c
 * @brief Validated wrapper.
 * @address 0x006119F0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_0011EC18(s32 v);
s32 func_0011652C(s32 *p, s32 v);
s32 func_006119F0(s32 *self, s32 a1, s32 a2)
{
    s32 *p = func_0011EC18(self[0x6C8 / 4]);
    if (p != 0) {
        func_0011652C(p, a2);
        return 1;
    }
    return 0;
}
#else
#include "func_006119F0_gcc_fallback.inc"
#endif
