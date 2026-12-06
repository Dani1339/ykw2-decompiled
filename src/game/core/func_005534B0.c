/**
 * @file func_005534B0.c
 * @brief Calls func_0041C8A4, then tail-calls func_00112D54 with the original argument and the result.
 * @address 0x005534B0
 */
#include <types.h>

s32 func_0041C8A4(s32);
s32 func_00112D54(s32, s32);

s32 func_005534B0(s32 a)
{
    s32 r = func_0041C8A4(a);
    return func_00112D54(a, r);
}
