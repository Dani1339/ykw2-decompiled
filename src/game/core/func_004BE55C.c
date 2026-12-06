/**
 * @file func_004BE55C.c
 * @brief Calls func_0040F3F4, then tail-calls func_005B6848 with the original argument and the result.
 * @address 0x004BE55C
 */
#include <types.h>

s32 func_0040F3F4(s32);
s32 func_005B6848(s32, s32);

s32 func_004BE55C(s32 a)
{
    s32 r = func_0040F3F4(a);
    return func_005B6848(a, r);
}
