/**
 * @file func_0060F568.c
 * @brief Validated wrapper.
 * @address 0x0060F568
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_0011EC18(s32 v);
s32 func_0060F568(s32 *self, float f)
{
    s32 *p = func_0011EC18(*(s32 *)((u8 *)self + 0x46C8));
    void (*fn)(s32 *, float);
    if (p == 0)
        return 0;
    fn = *(void (**)(s32 *, float))((u8 *)*(s32 **)p + 0x44);
    fn(p, f);
    return 1;
}
#else
#include "func_0060F568_gcc_fallback.inc"
#endif
