/**
 * @file func_004BFDAC.c
 * @brief Calls func_003AF348, then tail-calls func_005B697C with the original argument and the result.
 * @address 0x004BFDAC
 */
#include <types.h>

s32 func_003AF348(s32);
s32 func_005B697C(s32, s32);

s32 func_004BFDAC(s32 a)
{
    s32 r = func_003AF348(a);
    return func_005B697C(a, r);
}
