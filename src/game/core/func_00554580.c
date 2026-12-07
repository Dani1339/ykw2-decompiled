/**
 * @file func_00554580.c
 * @brief Validated wrapper.
 * @address 0x00554580
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00673560(s32 v);
extern s32 data_008151AC;
s32 func_006492A0(s32 a0, s32 a1);
void func_0061935C(s32 *self);
void func_00554580(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673560(a2);
    if (data_008151AC == 0)
        func_002FDB2C();
    func_006492A0(data_008151AC, v & 0xFF);
    func_0061935C(self);
}
#else
#include "func_00554580_gcc_fallback.inc"
#endif
