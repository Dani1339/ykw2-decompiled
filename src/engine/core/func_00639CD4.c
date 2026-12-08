/**
 * @file func_00639CD4.c
 * @brief Validated wrapper.
 * @address 0x00639CD4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_001002E8(s32 v);
s32 func_00639CD4(s32 *p)
{
    s32 v = p[1];
    if (v != 0)
        return func_001002E8(v);
    return 0;
}
#else
#include "func_00639CD4_gcc_fallback.inc"
#endif
