/**
 * @file func_001DDB0C.c
 * @brief Bounds-checked byte-table getter.
 * @address 0x001DDB0C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef struct { s8 *p; u32 n; } S;
extern S data_00815E7C;
s32 func_001DDB0C(u32 i)
{
    if (i < data_00815E7C.n)
        return (s32)data_00815E7C.p[i];
    return -1;
}
#else
#include "func_001DDB0C_gcc_fallback.inc"
#endif
