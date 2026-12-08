/**
 * @file func_004E2CA0.c
 * @brief Validated wrapper.
 * @address 0x004E2CA0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00673560(s32 v);
s32 *func_00649050(s32 p);
s32 func_005568D0(s32 *q, s32 a, s32 b, s32 c);
extern s32 *data_008151AC;
void func_004E2CA0(s32 *self, s32 a1, s32 a2)
{
    s32 *p = data_008151AC;
    if (p == 0)
        func_002FDB2C();
    s32 v = func_00673560(a2);
    s32 *q = func_00649050((s32)p);
    func_005568D0(q, 1, v, 0);
    func_00112CB0(self, 0);
}
#else
#include "func_004E2CA0_gcc_fallback.inc"
#endif
