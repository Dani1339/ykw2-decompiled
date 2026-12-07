/**
 * @file func_004CC708.c
 * @brief Small validated wrapper.
 * @address 0x004CC708
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00612C8C(s32 v);

s32 func_004CC708(s32 *self, u8 *a1)
{
    s32 *p = *(s32 **)(a1 + 4);

    func_00612C8C(*p);
    return 1;
}
#else
#include "func_004CC708_gcc_fallback.inc"
#endif
