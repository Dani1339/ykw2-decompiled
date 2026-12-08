/**
 * @file func_001B720C.c
 * @brief Validated wrapper.
 * @address 0x001B720C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0062549C(s32 v);
s32 *func_00672154(s32 a0, s32 a1);
float func_0062D854(s32 *q);
void func_0061935C(s32 *self, float v);
s32 func_001B720C(s32 *self, s32 *a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 *q = func_00672154(base, func_0062549C(a2));
    float v;
    if (q == 0)
        v = 0.0f;
    else
        v = func_0062D854(q);
    func_0061935C(self, v);
    return 1;
}
#else
#include "func_001B720C_gcc_fallback.inc"
#endif
