/**
 * @file func_00609394.c
 * @brief Validated wrapper.
 * @address 0x00609394
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_006055E0(s32 a0, s32 *a1);
s32 func_00609394(s32 *self)
{
    func_006055E0(self[2], (s32 *)((u8 *)self + 0xC));
    return 2;
}
#else
#include "func_00609394_gcc_fallback.inc"
#endif
