/**
 * @file func_00494640.c
 * @brief Validated wrapper.
 * @address 0x00494640
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_0062549C(s32 v);
s32 func_004A8108(s32 *q, s32 v, s32 z);
extern s32 *data_00815204;
s32 func_00494640(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_0062549C(a2);
    s32 *p = data_00815204;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return func_00112CB0(self, 0);
    if (func_004A8108(q, v, 1) == 0)
        return func_00112CB0(self, 0);
    return func_00112CB0(self, 1);
}
#else
#include "func_00494640_gcc_fallback.inc"
#endif
