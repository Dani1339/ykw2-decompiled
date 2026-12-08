/**
 * @file func_0045755C.c
 * @brief Validated wrapper.
 * @address 0x0045755C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0055B488(s32 v);
s32 func_0045755C(s32 *p)
{
    s32 v = p[1];
    if (v != 0)
        return func_0055B488(v);
    return 0;
}
#else
#include "func_0045755C_gcc_fallback.inc"
#endif
