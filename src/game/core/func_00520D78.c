/**
 * @file func_00520D78.c
 * @brief Validated wrapper.
 * @address 0x00520D78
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
s32 func_00625698(s32 v);
s32 *func_0055ECC0(s32 *q, s32 v);
typedef struct { u8 pad[0x2C]; s32 f2c; } S2C;
void func_00520D78(s32 *self, s32 a1, s32 a2)
{
    s32 *p = (s32 *)data_008151AC;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[3];
    if (q == 0) {
        func_00112CB0(self, 0);
        return;
    }
    S2C *r = (S2C *)func_0055ECC0(q, (u8)func_00625698(a2));
    if (r == 0) {
        func_00112CB0(self, 0);
        return;
    }
    func_00112CB0(self, r->f2c);
}
#else
#include "func_00520D78_gcc_fallback.inc"
#endif
