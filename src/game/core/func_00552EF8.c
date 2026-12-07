/**
 * @file func_00552EF8.c
 * @brief Validated wrapper.
 * @address 0x00552EF8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00673434(s32 v);
extern s32 *data_008151EC;
s32 func_004C2C38(s32 a0, s32 a1);
void func_00112CB0(s32 *self, s32 v);
void func_00552EF8(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673434(a2);
    s32 *p = data_008151EC;
    if (p == 0)
        func_002FDB2C();
    func_004C2C38((s32)p, v);
    func_00112CB0(self, 1);
}
#else
#include "func_00552EF8_gcc_fallback.inc"
#endif
