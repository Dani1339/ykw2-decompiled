/**
 * @file func_004AFD40.c
 * @brief Validated wrapper.
 * @address 0x004AFD40
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00625698(s32 a0, s32 a1);
s32 func_0067333C(s32 a0, s32 a1);
s32 func_005E884C(s32 *p, s32 v);
extern s32 *data_00815184;
s32 func_004AFD40(s32 *self, s32 *a1, s32 a2)
{
    s32 v = func_00625698(a2, a1);
    func_0067333C(a2 + 8, a1);
    s32 *p = data_00815184;
    if (p == 0)
        func_002FDB2C();
    func_005E884C(p, v);
    return 1;
}
#else
#include "func_004AFD40_gcc_fallback.inc"
#endif
