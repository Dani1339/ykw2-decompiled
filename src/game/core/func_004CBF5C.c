/**
 * @file func_004CBF5C.c
 * @brief Calls func_0040F450, then tail-calls func_00112CAC with the original argument and the result.
 * @address 0x004CBF5C
 */
#include <types.h>

s32 func_0040F450(s32);
s32 func_00112CAC(s32, s32);

s32 func_004CBF5C(s32 a)
{
    s32 r = func_0040F450(a);
    return func_00112CAC(a, r);
}
