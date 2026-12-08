/**
 * @file func_0052C75C.c
 * @brief Validated wrapper.
 * @address 0x0052C75C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00112D58(s32 *self, s32 v);
s32 func_0062549C(s32 v);
s32 func_00673560(s32 v);
extern s32 data_008152E4;
s32 *func_00644490(s32 *q, s32 v, s32 z);
s32 func_0052C75C(s32 *self, s32 a1, s32 a2)
{
    s32 *p = (s32 *)data_008152E4;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return 0;
    u8 *r = (u8 *)func_00644490(q, func_00673560(a2), 0);
    if (r == 0)
        return 0;
    func_00112CB0(self, r[0xD]);
    return 1;
}
#else
#include "func_0052C75C_gcc_fallback.inc"
#endif
