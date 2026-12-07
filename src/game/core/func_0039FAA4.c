/**
 * @file func_0039FAA4.c
 * @brief Validated wrapper.
 * @address 0x0039FAA4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 data_00815178;
void func_003A2078(s32 *self);
s32 func_00631CB0(s32 v);
void func_0039FAA4(s32 *self)
{
    if (func_00631CB0(data_00815178) != 0)
        return;
    func_003A2078(self);
}
#else
#include "func_0039FAA4_gcc_fallback.inc"
#endif
