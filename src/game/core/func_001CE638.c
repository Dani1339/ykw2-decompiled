/**
 * @file func_001CE638.c
 * @brief Bounds-checked byte-table getter.
 * @address 0x001CE638
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef struct { s8 *p; u32 n; } S;
extern S data_00815E8C;
s32 func_001CE638(u32 i)
{
    if (i < data_00815E8C.n)
        return (s32)data_00815E8C.p[i];
    return -1;
}
#else
#include "func_001CE638_gcc_fallback.inc"
#endif
