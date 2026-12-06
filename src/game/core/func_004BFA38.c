/**
 * @file func_004BFA38.c
 * @brief Calls func_00413160, then tail-calls func_005B6848 with the original argument and the result.
 * @address 0x004BFA38
 */
#include <types.h>

s32 func_00413160(s32);
s32 func_005B6848(s32, s32);

s32 func_004BFA38(s32 a)
{
    s32 r = func_00413160(a);
    return func_005B6848(a, r);
}
