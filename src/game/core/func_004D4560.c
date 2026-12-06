/**
 * @file func_004D4560.c
 * @brief Calls func_005DB780 and tail-calls func_003C5B4C with the same argument.
 * @address 0x004D4560
 */
#include <types.h>

s32 func_005DB780(s32);
s32 func_003C5B4C(s32);

s32 func_004D4560(s32 a)
{
    func_005DB780(a);
    return func_003C5B4C(a);
}
