/**
 * @file func_0054BC0C.c
 * @brief Validated wrapper.
 * @address 0x0054BC0C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00673434(s32 v);
s32 func_0059B314(s32 *p, s32 v);
extern s32 *data_008151E4;
s32 func_0054BC0C(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673434(a2);
    s32 *p = data_008151E4;
    if (p == 0)
        func_002FDB2C();
    func_0059B314(p, v);
    return func_00112CB0(self, 1);
}
#else
#include "func_0054BC0C_gcc_fallback.inc"
#endif
