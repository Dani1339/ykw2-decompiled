/**
 * @file func_00639960.c
 * @brief Validated wrapper.
 * @address 0x00639960
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002C5B30(void);
s32 *func_002DFF3C(s32 *p, s32 v);

void func_00639960(void)
{
    s32 *p = func_002C5B30();
    if (p != 0) {
        s32 *q = func_002DFF3C(p, 1);
        q[0] = 0x007F8524;
    }
}
#else
#include "func_00639960_gcc_fallback.inc"
#endif
