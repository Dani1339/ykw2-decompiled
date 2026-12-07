/**
 * @file func_006730F4.c
 * @brief Validated wrapper.
 * @address 0x006730F4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_0011EC18(s32 v);
void func_006730F4(s32 *self, s32 a1, s32 a2)
{
    s32 *p = func_0011EC18(self[0x6C8 / 4]);
    void (*fn)(s32 *, s32);
    if (p == 0)
        return;
    fn = *(void (**)(s32 *, s32))((u8 *)*(s32 **)p + 0xE8);
    fn(p, a2);
}
#else
#include "func_006730F4_gcc_fallback.inc"
#endif
