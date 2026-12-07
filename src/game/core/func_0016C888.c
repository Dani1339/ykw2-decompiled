/**
 * @file func_0016C888.c
 * @brief Tail-call wrapper to the adjacent function.
 * @address 0x0016C888
 *
 * Validated with ARMCC 5.04 b82 -O3. The manifest size excluded the
 * linker-relaxed branch word (nop in the linked image).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0016C994(s32 *self);
s32 func_0016C8A0(s32 a, s32 *self);

s32 func_0016C888(s32 *self)
{
    s32 v = func_0016C994(self);
    return func_0016C8A0(v, self);
}
#else
#include "func_0016C888_gcc_fallback.inc"
#endif
