/**
 * @file func_005EFEA4.c
 * @brief Vtable constructor wrapper.
 * @address 0x005EFEA4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_005EE420(s32 *self);
void func_005EE61C(s32 *self);

void func_005EFEA4(s32 *self)
{
    self[0] = 0x0080147C;
    func_005EE420(self);
    func_005EE61C(self);
}
#else
#include "func_005EFEA4_gcc_fallback.inc"
#endif
