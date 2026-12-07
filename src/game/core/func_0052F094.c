/**
 * @file func_0052F094.c
 * @brief Validated wrapper.
 * @address 0x0052F094
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 data_00815178;
s32 func_0062549C(s32 v);
s32 func_00671354(s32 a0, s32 a1);
void func_002156AC(s32 v);
void func_00112CB0(s32 *self, s32 v);
void func_0052F094(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_0062549C(a2);
    s32 r = func_00671354(data_00815178, v);
    if (r != 0)
        func_002156AC(r);
    func_00112CB0(self, 1);
}
#else
#include "func_0052F094_gcc_fallback.inc"
#endif
