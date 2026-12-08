/**
 * @file func_0015366C.c
 * @brief Bounds-checked byte-table getter.
 * @address 0x0015366C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef struct { s8 *p; u32 n; } S;
extern S data_00815EB4;
s32 func_0015366C(u32 i)
{
    if (i < data_00815EB4.n)
        return (s32)data_00815EB4.p[i];
    return -1;
}
#else
#include "func_0015366C_gcc_fallback.inc"
#endif
