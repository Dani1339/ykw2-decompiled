/**
 * @file func_001C2CBC.c
 * @brief Validated wrapper.
 * @address 0x001C2CBC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0062549C(s32 v);
s32 *func_00672154(s32 a0, s32 a1);
s32 func_0062D6FC(s32 *q);
void func_00112CB0(s32 *self, s32 v);
s32 func_001C2CBC(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_0062549C(a2);
    s32 *q = func_00672154(base, v);
    s32 r = (q != 0 && func_0062D6FC(q) == 0) ? 1 : 0;
    func_00112CB0(self, r);
    return 1;
}
#else
#include "func_001C2CBC_gcc_fallback.inc"
#endif
