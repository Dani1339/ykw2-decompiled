/**
 * @file func_00550FAC.c
 * @brief Calls func_00418878, then tail-calls func_00112CAC with the original argument and the result.
 * @address 0x00550FAC
 */
#include <types.h>

s32 func_00418878(s32);
s32 func_00112CAC(s32, s32);

s32 func_00550FAC(s32 a)
{
    s32 r = func_00418878(a);
    return func_00112CAC(a, r);
}
