/**
 * @file func_004BEE50.c
 * @brief Calls func_004114E4, then tail-calls func_005B697C with the original argument and the result.
 * @address 0x004BEE50
 */
#include <types.h>

s32 func_004114E4(s32);
s32 func_005B697C(s32, s32);

s32 func_004BEE50(s32 a)
{
    s32 r = func_004114E4(a);
    return func_005B697C(a, r);
}
