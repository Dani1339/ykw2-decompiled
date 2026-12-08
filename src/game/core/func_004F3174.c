/**
 * @file func_004F3174.c
 * @brief Validated wrapper.
 * @address 0x004F3174
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_0067333C(s32 v);
s32 func_004C2B10(s32 *p);
extern s32 *data_008151EC;
s32 func_004F3174(s32 *self, s32 a1, s32 a2)
{
    func_0067333C(a2);
    s32 *p = data_008151EC;
    if (p == 0)
        func_002FDB2C();
    func_004C2B10(p);
    return func_00112CB0(self, 1);
}
#else
#include "func_004F3174_gcc_fallback.inc"
#endif
