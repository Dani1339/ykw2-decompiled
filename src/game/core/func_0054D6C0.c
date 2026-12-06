/**
 * @file func_0054D6C0.c
 * @brief Calls func_00417A48, then tail-calls func_00112CAC with the original argument and the result.
 * @address 0x0054D6C0
 */
#include <types.h>

s32 func_00417A48(s32);
s32 func_00112CAC(s32, s32);

s32 func_0054D6C0(s32 a)
{
    s32 r = func_00417A48(a);
    return func_00112CAC(a, r);
}
