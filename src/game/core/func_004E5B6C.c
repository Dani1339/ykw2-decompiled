/**
 * @file func_004E5B6C.c
 * @brief Validated wrapper.
 * @address 0x004E5B6C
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
extern s32 data_0081521C;
typedef struct { u8 pad[0x24]; u16 f24; } S24;
void func_004E5B6C(s32 *self, s32 a1, s32 a2)
{
    s32 *p = (s32 *)data_0081521C;
    if (p == 0)
        func_002FDB2C();
    S24 *q = (S24 *)p[4];
    if (q == 0) {
        func_00112CB0(self, 0);
        return;
    }
    q->f24 = (u16)((q->f24 & ~3) | (func_00673560(a2) & 3));
    func_00112CB0(self, 1);
}
#else
#include "func_004E5B6C_gcc_fallback.inc"
#endif
