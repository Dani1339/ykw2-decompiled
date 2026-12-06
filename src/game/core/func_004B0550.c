/**
 * @file func_004B0550.c
 * @brief Calls func_003AF3EC, then tail-calls func_00112D54 with the original argument and the result.
 * @address 0x004B0550
 */
#include <types.h>

s32 func_003AF3EC(s32);
s32 func_00112D54(s32, s32);

s32 func_004B0550(s32 a)
{
    s32 r = func_003AF3EC(a);
    return func_00112D54(a, r);
}
