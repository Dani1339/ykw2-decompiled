/**
 * @file func_00318C48.c
 * @brief Validated wrapper.
 * @address 0x00318C48
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002E5DE8(void);

void func_00318C48(void)
{
    s32 *p = func_002E5DE8();
    *p = 0x007F8984;
}
#else
#include "func_00318C48_gcc_fallback.inc"
#endif
