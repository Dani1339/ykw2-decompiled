/**
 * @file func_00534264.c
 * @brief Validated wrapper.
 * @address 0x00534264
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00625698(s32 v);
extern s32 data_008151E4;
s32 func_00669080(s32 a0, s32 a1);
void func_00112D58(s32 *self, s32 v);
void func_00534264(s32 *self, s32 a1, s32 a2)
{
    s32 *p = (s32 *)data_008151E4;
    s32 v;
    if (p == 0)
        func_002FDB2C();
    v = func_00625698(a2);
    func_00112D58(self, func_00669080((s32)p, v & 0xFF));
}
#else
#include "func_00534264_gcc_fallback.inc"
#endif
