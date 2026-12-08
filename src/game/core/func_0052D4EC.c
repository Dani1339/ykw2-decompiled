/**
 * @file func_0052D4EC.c
 * @brief Validated wrapper.
 * @address 0x0052D4EC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00112D58(s32 *self, s32 v);
extern s32 data_008154FC;
s32 func_00673560(s32 v);
s32 func_00643E64(s32 *q, s32 v, s32 z);
s32 func_00643DD8(s32 *q, s32 v, s32 z);
s32 func_00643C80(s32 *q, s32 v, s32 z);
s32 func_00643CC8(s32 *q, s32 v, s32 z);
s32 func_0052D4EC(s32 *self, s32 a1, s32 a2)
{
    s32 *p = (s32 *)data_008154FC;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return 0;
    s32 v = func_00673560(a2);
    if (func_00643E64(q, v, 0) != 0) {
        func_00112D58(self, 0);
        return 1;
    }
    if (func_00643DD8(q, v, 0) != 0) {
        func_00112D58(self, 1);
        return 1;
    }
    if (func_00643C80(q, v, 0) != 0) {
        func_00112D58(self, 2);
        return 1;
    }
    if (func_00643CC8(q, v, 0) == 0)
        return 0;
    func_00112D58(self, 3);
    return 1;
}
#else
#include "func_0052D4EC_gcc_fallback.inc"
#endif
