/**
 * @file func_004E5AD8.c
 * @brief Validated wrapper.
 * @address 0x004E5AD8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
extern s32 data_0081521C;
s32 func_006256D0(s32 v);
typedef struct { s32 f[6]; } S6;
void func_004E5AD8(s32 *self, s32 a1, s32 a2)
{
    s32 *p = (s32 *)data_0081521C;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0) {
        func_00112CB0(self, 0);
        return;
    }
    S6 *v = (S6 *)func_006256D0(a2);
    q[0x170 / 4] = v->f[0];
    q[0x174 / 4] = v->f[1];
    q[0x178 / 4] = v->f[2];
    q[0x17C / 4] = v->f[3];
    q[0x180 / 4] = v->f[4];
    q[0x184 / 4] = v->f[5];
    func_00112CB0(self, 1);
}
#else
#include "func_004E5AD8_gcc_fallback.inc"
#endif
