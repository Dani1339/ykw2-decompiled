/**
 * @file func_003DC574.c
 * @brief Small validated wrapper.
 * @address 0x003DC574
 *
 * Validated with ARMCC 4.0 b771 -O3. Trimmed to the real 32 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_006B8FD4(u8 *p);

s32 func_003DC574(s32 *self)
{
    func_006B8FD4((u8 *)self + 0x148);
    func_006B8FD4((u8 *)self + 0x16C);
    return 1;
}

#else
#include "func_003DC574_gcc_fallback.inc"
#endif
