/**
 * @file func_004586F4.c
 * @brief Validated wrapper.
 * @address 0x004586F4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0055BC00(s32 v);
s32 func_004586F4(s32 *p)
{
    s32 v = p[1];
    if (v != 0)
        return func_0055BC00(v);
    return 0;
}
#else
#include "func_004586F4_gcc_fallback.inc"
#endif
