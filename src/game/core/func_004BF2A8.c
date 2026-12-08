/**
 * @file func_004BF2A8.c
 * @brief Validated wrapper.
 * @address 0x004BF2A8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_005B6980(s32 *self, s32 v);
void func_004BF2A8(s32 *self, s32 *a1)
{
    s32 *p = *(s32 **)a1;
    if (p == 0)
        func_002FDB2C();
    s32 v = p[4];
    if (v != 0)
        v = (s32)*(s32 *)((u8 *)v + 0x160);
    func_005B6980(self, v);
}
#else
#include "func_004BF2A8_gcc_fallback.inc"
#endif
