/**
 * @file func_00318BE8.c
 * @brief Small validated wrapper.
 * @address 0x00318BE8
 *
 * Validated with ARMCC 4.0 b771 -O3. Trimmed to the real 24 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002E5DE8(void);

void func_00318BE8(void)
{
    *(s32 *)func_002E5DE8() = (s32)0x007F8948;
}

#else
#include "func_00318BE8_gcc_fallback.inc"
#endif
