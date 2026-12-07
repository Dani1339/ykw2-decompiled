/**
 * @file func_003C5B30.c
 * @brief Tail-call wrapper to the adjacent function.
 * @address 0x003C5B30
 *
 * Validated with ARMCC 5.04 b82 -O3. The manifest size excluded the
 * linker-relaxed branch word (nop in the linked image).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_005DCB70(s32 *self);
void func_005D9040(s32 v);
s32 *func_003C5B4C(s32 *self);

s32 *func_003C5B30(s32 *self)
{
    s32 v = func_005DCB70(self);
    func_005D9040(v);
    return func_003C5B4C(self);
}
#else
#include "func_003C5B30_gcc_fallback.inc"
#endif
