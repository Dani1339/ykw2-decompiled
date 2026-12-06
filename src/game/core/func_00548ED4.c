/**
 * @file func_00548ED4.c
 * @brief Calls func_0041C218, then tail-calls func_00112D54 with the original argument and the result.
 * @address 0x00548ED4
 */
#include <types.h>

s32 func_0041C218(s32);
s32 func_00112D54(s32, s32);

s32 func_00548ED4(s32 a)
{
    s32 r = func_0041C218(a);
    return func_00112D54(a, r);
}
