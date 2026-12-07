/**
 * @file func_006399B0.c
 * @brief Validated wrapper.
 * @address 0x006399B0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002C5B30(void);
s32 *func_002DFF3C(s32 *p, s32 v);

void func_006399B0(void)
{
    s32 *p = func_002C5B30();
    if (p != 0) {
        s32 *q = func_002DFF3C(p, 1);
        q[0] = 0x007F87A8;
    }
}
#else
#include "func_006399B0_gcc_fallback.inc"
#endif
