/**
 * @file func_0052374C.c
 * @brief Calls func_00392354, then tail-calls func_00112CAC with the original argument and the result.
 * @address 0x0052374C
 */
#include <types.h>

s32 func_00392354(s32);
s32 func_00112CAC(s32, s32);

s32 func_0052374C(s32 a)
{
    s32 r = func_00392354(a);
    return func_00112CAC(a, r);
}
