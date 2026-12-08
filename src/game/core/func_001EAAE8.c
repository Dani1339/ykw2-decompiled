/**
 * @file func_001EAAE8.c
 * @brief Validated wrapper.
 * @address 0x001EAAE8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef signed char s8;
typedef unsigned char u8;
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00625698(s32 v);
s32 *func_0011EC0C(s32 a0, s32 a1);
s32 func_001EAAE8(s32 *self, s32 *a1, s32 a2)
{
    s32 base = **(s32 ***)((u8 *)a1 + 4);
    s32 v = (s8)func_00625698(a2);
    s32 *q = func_0011EC0C(base, v);
    if (q != 0) {
        s32 (*fp)(void *) = *(s32 (**)(void *))((u8 *)*(s32 **)q + 0xB8);
        func_00112CB0(self, fp((void *)q));
        return 1;
    }
    return 0;
}
#else
#include "func_001EAAE8_gcc_fallback.inc"
#endif
