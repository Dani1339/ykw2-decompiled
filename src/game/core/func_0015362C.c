/**
 * @file func_0015362C.c
 * @brief Bounds-checked byte-table getter.
 * @address 0x0015362C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef struct { s8 *p; u32 n; } S;
extern S data_00815EAC;
s32 func_0015362C(u32 i)
{
    if (i < data_00815EAC.n)
        return (s32)data_00815EAC.p[i];
    return -1;
}
#else
#include "func_0015362C_gcc_fallback.inc"
#endif
