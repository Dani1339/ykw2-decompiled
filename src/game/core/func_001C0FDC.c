/**
 * @file func_001C0FDC.c
 * @brief Validated wrapper.
 * @address 0x001C0FDC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef signed char s8;
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00112D58(s32 *self, s32 v);
s32 func_0062549C(s32 v);
s32 func_00625698(s32 a0, s32 a1);
s32 func_00625510(s32 a0, s32 a1);
s32 func_00673434(s32 a0, s32 a1);
s32 func_00673560(s32 a0, s32 a1);
s32 func_0067333C(s32 a0, s32 a1);
s32 *func_00671354(s32 a0, s32 a1);
s32 *func_00671418(s32 a0, s32 a1);
s32 *func_0060BD74(s32 a0, s32 a1);
s32 func_00200F84(s32 *p, s32 v);
s32 func_00130110(s32 *p, s32 v);
s32 func_002137B0(s32 *p, s32 v);
s32 func_00210F88(s32 *p, s32 v);
s32 func_006271A4(s32 *p);
s32 func_0025F674(s32 *p);
s32 func_001C0FDC(s32 *self, s32 *a1, s32 a2, s32 a3)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_0062549C(a2);
    s32 *q = func_00671354(base, v);
    if (q == 0)
        return 0;
    u8 *qb = (u8 *)q;
    func_00112CB0(self, func_00130110((s32 *)(qb + 0x1B0), (s8)func_00625698(a2 + 8, a1)));
    return 1;
}
#else
#include "func_001C0FDC_gcc_fallback.inc"
#endif
