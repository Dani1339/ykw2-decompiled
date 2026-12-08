/**
 * @file func_001D1CC0.c
 * @brief 64-bit global field getter.
 * @address 0x001D1CC0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed long long s64;
typedef unsigned char u8;
typedef struct { u8 pad[0x38]; s64 value; } S;
extern S data_00814CD8;
s64 func_001D1CC0(void)
{
    return data_00814CD8.value;
}
#else
#include "func_001D1CC0_gcc_fallback.inc"
#endif
