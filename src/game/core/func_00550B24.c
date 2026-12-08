/**
 * @file func_00550B24.c
 * @brief Validated wrapper.
 * @address 0x00550B24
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
extern s32 data_008151AC;
s32 func_0055F214(s32 *q, s32 v);
void func_00550B24(s32 *self, s32 a1, s32 a2)
{
    s32 *p = (s32 *)data_008151AC;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[3];
    if (q == 0) {
        func_00112CB0(self, 0);
        return;
    }
    func_0055F214(q, func_00673560(a2));
    func_00112D58(self, 0);
}
#else
#include "func_00550B24_gcc_fallback.inc"
#endif
