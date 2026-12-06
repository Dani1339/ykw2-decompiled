/**
 * @file func_00464C20.c
 * @brief Calls func_005D90D8 and tail-calls func_003C5B4C with the same argument.
 * @address 0x00464C20
 */
#include <types.h>

s32 func_005D90D8(s32);
s32 func_003C5B4C(s32);

s32 func_00464C20(s32 a)
{
    func_005D90D8(a);
    return func_003C5B4C(a);
}
