/**
 * @file func_004F3220.c
 * @brief Validated wrapper.
 * @address 0x004F3220
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0062549C(s32 v);
void func_00411AAC(void);
void func_00112CB0(s32 *self, s32 v);
void func_004F3220(s32 *self, s32 a1, s32 a2, s32 a3)
{
    if (a3 == 0) {
        func_00112CB0(self, 0);
        return;
    }
    func_0062549C(a2);
    func_00411AAC();
    func_00112CB0(self, 1);
}
#else
#include "func_004F3220_gcc_fallback.inc"
#endif
