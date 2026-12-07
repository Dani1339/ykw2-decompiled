/**
 * @file func_003FEF78.c
 * @brief Validated wrapper.
 * @address 0x003FEF78
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_004E26C8(s32 v);
void func_00153DF0(s32 *p);
s32 func_003FEF78(s32 *self)
{
    if (self[0x80 / 4] != 0) {
        func_004E26C8(self[0x80 / 4]);
        self[0x80 / 4] = 0;
    }
    func_00153DF0((s32 *)((u8 *)self + 0x1E4));
    return 1;
}
#else
#include "func_003FEF78_gcc_fallback.inc"
#endif
