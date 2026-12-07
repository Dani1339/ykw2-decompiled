/**
 * @file func_00612790.c
 * @brief Validated wrapper.
 * @address 0x00612790
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_0011EC18(s32 v);
s32 func_00612790(s32 *self, s32 a1, s32 a2, float f)
{
    s32 *p = func_0011EC18(*(s32 *)((u8 *)self + 0x46C8));
    void (*fn)(s32 *, s32, float);
    if (p == 0)
        return 0;
    fn = *(void (**)(s32 *, s32, float))((u8 *)*(s32 **)p + 0xBC);
    fn(p, a2, f);
    return 1;
}
#else
#include "func_00612790_gcc_fallback.inc"
#endif
