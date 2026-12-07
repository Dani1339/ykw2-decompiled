/**
 * @file func_00622858.c
 * @brief Validated wrapper.
 * @address 0x00622858
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00216B18(s32 *self);
void func_00216664(s32 *self);
s32 func_00622858(s32 *self)
{
    if (func_00216B18(self) != 0) {
        func_00216664(self);
        return 1;
    }
    return 0;
}
#else
#include "func_00622858_gcc_fallback.inc"
#endif
