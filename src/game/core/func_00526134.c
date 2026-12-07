/**
 * @file func_00526134.c
 * @brief Validated wrapper.
 * @address 0x00526134
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00673560(s32 v);
extern s32 data_008151AC;
s32 func_0064903C(s32 a0, s32 a1);
void func_00112CB0(s32 *self, s32 v);
void func_00526134(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673560(a2);
    if (data_008151AC == 0)
        func_002FDB2C();
    func_00112CB0(self, func_0064903C(data_008151AC, v));
}
#else
#include "func_00526134_gcc_fallback.inc"
#endif
