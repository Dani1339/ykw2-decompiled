/**
 * @file func_006DC65C.c
 * @brief Validated wrapper.
 * @address 0x006DC65C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_004C987C(s32 v);
s32 func_002FF284(s32 v);
s32 func_006DC65C(s32 *p)
{
    if (p[3] == 0)
        return 0;
    return func_002FF284(func_004C987C(p[3]));
}
#else
#include "func_006DC65C_gcc_fallback.inc"
#endif
