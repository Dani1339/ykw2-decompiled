/**
 * @file func_004A0A90.c
 * @brief Tail-call wrapper to the adjacent function.
 * @address 0x004A0A90
 *
 * Validated with ARMCC 5.04 b82 -O3. The manifest size excluded the
 * linker-relaxed branch word (nop in the linked image).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_005D8B9C(void);
void func_00419598(void);
s32 func_004A0AB8(s32 self);

s32 func_004A0A90(s32 *self)
{
    if (*((u8 *)self + 0x306C) == 0)
        func_005D8B9C();
    func_00419598();
    return func_004A0AB8((s32)self);
}
#else
#include "func_004A0A90_gcc_fallback.inc"
#endif
