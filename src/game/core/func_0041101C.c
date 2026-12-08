/**
 * @file func_0041101C.c
 * @brief Table lookup and field access.
 * @address 0x0041101C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef short s16;
extern s16 data_008156D8[];
s32 *func_003AE398(const s16 *table, s32 a);
s32 func_0041101C(s32 a)
{
    s32 *p = func_003AE398(data_008156D8, a);
    return p ? p[1] : 0;
}
#else
#include "func_0041101C_gcc_fallback.inc"
#endif
