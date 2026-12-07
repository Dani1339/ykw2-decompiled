/**
 * @file func_00445E00.c
 * @brief Chained call wrapper.
 * @address 0x00445E00
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00120828(s32 p);
s32 func_00167F50(s32 p);

s32 func_00445E00(s32 p)
{
    s32 r = func_00120828(p) - 0x0C;
    r = func_00167F50(r) - 8;
    r = func_00120828(r) - 0x0C;
    r = func_00167F50(r) - 0x124;
    return r;
}
#else
#include "func_00445E00_gcc_fallback.inc"
#endif
