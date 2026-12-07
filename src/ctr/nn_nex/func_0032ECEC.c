/**
 * @file func_0032ECEC.c
 * @brief Validated wrapper.
 * @address 0x0032ECEC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_00340888(void);
s32 *func_0032F580(s32 *p);
s32 func_0032ECEC(void)
{
    s32 *p = func_00340888();
    if (p != 0) {
        s32 *q = func_0032F580(p);
        if (q != 0)
            return (s32)q + 0x560;
    }
    return 0;
}
#else
#include "func_0032ECEC_gcc_fallback.inc"
#endif
