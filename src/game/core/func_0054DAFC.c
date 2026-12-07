/**
 * @file func_0054DAFC.c
 * @brief Validated wrapper.
 * @address 0x0054DAFC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0062549C(s32 v);
s32 *func_003AE724(s32 a0, s32 a1);
s32 func_00112D58(s32 *self, s32 v);
s32 func_0054DAFC(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_0062549C(a2);
    s32 *q = func_003AE724((s32)0x008156D8, v);
    if (q == 0)
        return func_00112D58(self, 0);
    return func_00112D58(self, *(u8 *)((u8 *)q + 0x1E));
}
#else
#include "func_0054DAFC_gcc_fallback.inc"
#endif
