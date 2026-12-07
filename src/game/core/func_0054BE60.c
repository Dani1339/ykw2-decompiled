/**
 * @file func_0054BE60.c
 * @brief Validated wrapper.
 * @address 0x0054BE60
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00625698(s32 v);
s32 func_003B41DC(s32 v);
void func_0061935C(s32 *self);

s32 func_0054BE60(s32 *self, s32 a1, s32 a2)
{
    u8 v = (u8)func_00625698(a2);
    func_003B41DC(v);
    func_0061935C(self);
    return 1;
}
#else
#include "func_0054BE60_gcc_fallback.inc"
#endif
