/**
 * @file func_006DBF58.c
 * @brief Validated wrapper.
 * @address 0x006DBF58
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_003E759C(s32 v);
s32 func_002FF284(s32 v);
s32 func_006DBF58(s32 *p)
{
    if (p[3] == 0)
        return 0;
    return func_002FF284(func_003E759C(p[3]));
}
#else
#include "func_006DBF58_gcc_fallback.inc"
#endif
