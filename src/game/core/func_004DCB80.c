/**
 * @file func_004DCB80.c
 * @brief Validated wrapper.
 * @address 0x004DCB80
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0049304C(s32 a0, s32 a1, s32 a2);
s32 func_004DCB80(s32 a0, s32 a1, s32 a2)
{
    s32 r = a2;
    if (r != 0) {
        func_0049304C(r, a0, a1);
        return 1;
    }
    return r;
}
#else
#include "func_004DCB80_gcc_fallback.inc"
#endif
