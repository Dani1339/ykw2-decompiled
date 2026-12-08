/**
 * @file func_001DDAEC.c
 * @brief Bounds-checked byte-table getter.
 * @address 0x001DDAEC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef struct { s8 *p; u32 n; } S;
extern S data_00815E84;
s32 func_001DDAEC(u32 i)
{
    if (i < data_00815E84.n)
        return (s32)data_00815E84.p[i];
    return -1;
}
#else
#include "func_001DDAEC_gcc_fallback.inc"
#endif
