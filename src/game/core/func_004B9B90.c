/**
 * @file func_004B9B90.c
 * @brief Calls func_005DB16C and tail-calls func_003C5B4C with the same argument.
 * @address 0x004B9B90
 */
#include <types.h>

s32 func_005DB16C(s32);
s32 func_003C5B4C(s32);

s32 func_004B9B90(s32 a)
{
    func_005DB16C(a);
    return func_003C5B4C(a);
}
