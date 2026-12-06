/**
 * @file func_0052FFA4.c
 * @brief Calls func_0041B66C, then tail-calls func_00112D54 with the original argument and the result.
 * @address 0x0052FFA4
 */
#include <types.h>

s32 func_0041B66C(s32);
s32 func_00112D54(s32, s32);

s32 func_0052FFA4(s32 a)
{
    s32 r = func_0041B66C(a);
    return func_00112D54(a, r);
}
