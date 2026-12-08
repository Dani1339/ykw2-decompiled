/**
 * @file func_0050085C.c
 * @brief Validated wrapper.
 * @address 0x0050085C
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
s32 func_00673434(s32 a0);
typedef struct { u8 pad[0x1B6]; u16 f1b6; } S1B6;
void func_0050085C(s32 *self, s32 a1, s32 a2)
{
    s32 *p = (s32 *)data_0081521C;
    if (p == 0)
        func_002FDB2C();
    S1B6 *q = (S1B6 *)p[4];
    if (q == 0) {
        func_00112CB0(self, 0);
        return;
    }
    u16 v = (u16)func_00673434(a2);
    q->f1b6 = (u16)((q->f1b6 & ~4) | (v << 2));
    func_00112CB0(self, 1);
}
#else
#include "func_0050085C_gcc_fallback.inc"
#endif
