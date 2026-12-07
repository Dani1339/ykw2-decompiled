/**
 * @file func_0063F850.c
 * @brief Validated wrapper.
 * @address 0x0063F850
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0063ED50(s32 v);
s32 func_0063F010(s32 *p, s32 v);
s32 func_0063F850(s32 *self)
{
    s32 v;
    if (self[0x38 / 4] == 0)
        return 0;
    v = func_0063ED50(self[0x3C / 4]);
    if (v == -1)
        return 0;
    return func_0063F010((s32 *)self[0x38 / 4], v);
}
#else
#include "func_0063F850_gcc_fallback.inc"
#endif
