/**
 * @file func_0040E6BC.c
 * @brief Table lookup and field access.
 * @address 0x0040E6BC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef short s16;
extern s16 data_008156DA[];
s32 *func_005E3E44(const s16 *table, s32 a);
s32 func_0040E6BC(s32 a)
{
    s32 *p = func_005E3E44(data_008156DA, a);
    return p ? p[1] : 0;
}
#else
#include "func_0040E6BC_gcc_fallback.inc"
#endif
