/**
 * @file func_0010AC24.c
 * @brief 64-bit global field getter.
 * @address 0x0010AC24
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed long long s64;
typedef unsigned char u8;
typedef struct { u8 pad[0x8]; s64 value; } S;
extern S data_00814F18;
s64 func_0010AC24(void)
{
    return data_00814F18.value;
}
#else
#include "func_0010AC24_gcc_fallback.inc"
#endif
