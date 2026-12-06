/**
 * @file func_00481B68.c
 * @brief Calls func_005DD2C0 and tail-calls func_003C5B4C with the same argument.
 * @address 0x00481B68
 */
#include <types.h>

s32 func_005DD2C0(s32);
s32 func_003C5B4C(s32);

s32 func_00481B68(s32 a)
{
    func_005DD2C0(a);
    return func_003C5B4C(a);
}
