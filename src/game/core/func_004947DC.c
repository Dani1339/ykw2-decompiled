/**
 * @file func_004947DC.c
 * @brief Validated wrapper.
 * @address 0x004947DC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00417898(void);
void func_00625888(s32 a0, s32 a1, s32 a2);
s32 func_0041A198(void);
void func_00112CB0(s32 *self, s32 v);
void func_004947DC(s32 *self, s32 a1, s32 *a2)
{
    s32 v = func_00417898();
    func_00625888((s32)a2, a1, v);
    s32 w = func_0041A198();
    func_00625888((s32)a2 + 8, a1, w);
    func_00112CB0(self, 1);
}
#else
#include "func_004947DC_gcc_fallback.inc"
#endif
