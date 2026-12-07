/**
 * @file func_004B79BC.c
 * @brief Validated wrapper.
 * @address 0x004B79BC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_005DACB0(void);
void func_003C5B4C(s32 *self);

void func_004B79BC(s32 *self)
{
    s32 v = self[2];
    if (v - 0x800 - 0x214 == 0)
        func_005DACB0();
    func_003C5B4C(self);
}
#else
#include "func_004B79BC_gcc_fallback.inc"
#endif
