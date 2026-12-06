/**
 * @file func_0051E15C.c
 * @brief Calls func_0041A8AC, then tail-calls func_00112CAC with the original argument and the result.
 * @address 0x0051E15C
 */
#include <types.h>

s32 func_0041A8AC(s32);
s32 func_00112CAC(s32, s32);

s32 func_0051E15C(s32 a)
{
    s32 r = func_0041A8AC(a);
    return func_00112CAC(a, r);
}
