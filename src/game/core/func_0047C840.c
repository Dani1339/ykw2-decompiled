/**
 * @file func_0047C840.c
 * @brief Validated wrapper.
 * @address 0x0047C840
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;
s32 func_00625698(s32 v);
s32 *func_003ADF08(s32 a0, s32 a1);
s32 func_00112D58(s32 *self, s32 v);
s32 func_0047C840(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00625698(a2);
    s32 *p = func_003ADF08((s32)0x008156D8, v);
    u32 w;
    if (p == 0)
        return 0;
    w = *(u32 *)((u8 *)p + 0x58);
    return func_00112D58(self, (w << 15) >> 29);
}
#else
#include "func_0047C840_gcc_fallback.inc"
#endif
