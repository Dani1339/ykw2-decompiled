/**
 * @file func_00457700.c
 * @brief Validated wrapper.
 * @address 0x00457700
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00577050(s32 v);
s32 func_00457700(s32 *p)
{
    s32 v = p[2];
    if (v != 0)
        return func_00577050(v);
    return 0;
}
#else
#include "func_00457700_gcc_fallback.inc"
#endif
