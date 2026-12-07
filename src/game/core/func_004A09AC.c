/**
 * @file func_004A09AC.c
 * @brief Small validated wrapper.
 * @address 0x004A09AC
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0049DA60(s32 *self);
void func_003C796C(s32 *self);

void func_004A09AC(s32 *self)
{
    func_0049DA60(self);
    func_003C796C(self);
}
#else
#include "func_004A09AC_gcc_fallback.inc"
#endif
