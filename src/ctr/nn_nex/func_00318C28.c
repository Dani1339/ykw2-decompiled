/**
 * @file func_00318C28.c
 * @brief Small validated wrapper.
 * @address 0x00318C28
 *
 * Validated with ARMCC 4.0 b771 -O3. Trimmed to the real 24 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002E5DE8(void);

void func_00318C28(void)
{
    *(s32 *)func_002E5DE8() = (s32)0x007F8970;
}

#else
#include "func_00318C28_gcc_fallback.inc"
#endif
