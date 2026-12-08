/**
 * @file func_001DADF4.c
 * @brief Validated wrapper.
 * @address 0x001DADF4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00112CB0(s32 *self, s32 v);
s32 func_0062549C(s32 v);
s32 *func_00671354(s32 a0, s32 a1);
s32 func_001DADF4(s32 *self, s32 *a1, s32 a2)
{
    s32 base = **(s32 ***)((u8 *)a1 + 4);
    s32 v = func_0062549C(a2);
    s32 *q = func_00671354(base, v);
    if (q == 0)
        return 0;
    s32 x = *(s32 *)((u8 *)q + 0x17C);
    func_00112CB0(self, 1 & ~x);
    return 1;
}
#else
#include "func_001DADF4_gcc_fallback.inc"
#endif
