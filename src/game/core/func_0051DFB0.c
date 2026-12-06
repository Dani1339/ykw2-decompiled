/**
 * @file func_0051DFB0.c
 * @brief Calls func_003922E4, then tail-calls func_00112CAC with the original argument and the result.
 * @address 0x0051DFB0
 */
#include <types.h>

s32 func_003922E4(s32);
s32 func_00112CAC(s32, s32);

s32 func_0051DFB0(s32 a)
{
    s32 r = func_003922E4(a);
    return func_00112CAC(a, r);
}
