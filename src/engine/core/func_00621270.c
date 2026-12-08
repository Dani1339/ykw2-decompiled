/**
 * @file func_00621270.c
 * @brief Ignored-result call wrapper.
 * @address 0x00621270
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0013DC28(s32 v);
s32 func_00621270(s32 p)
{
    func_0013DC28(p + 0x26C);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_00621270_gcc_fallback.inc"
#endif
