/**
 * @file func_004B8D38.c
 * @brief Calls func_005DAE08 and tail-calls func_003C5B4C with the same argument.
 * @address 0x004B8D38
 */
#include <types.h>

s32 func_005DAE08(s32);
s32 func_003C5B4C(s32);

s32 func_004B8D38(s32 a)
{
    func_005DAE08(a);
    return func_003C5B4C(a);
}
