/**
 * @file func_00318C08.c
 * @brief Small validated wrapper.
 * @address 0x00318C08
 *
 * Validated with ARMCC 4.0 b771 -O3. Trimmed to the real 24 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002E5DE8(void);

void func_00318C08(void)
{
    *(s32 *)func_002E5DE8() = (s32)0x007F895C;
}

#else
#include "func_00318C08_gcc_fallback.inc"
#endif
