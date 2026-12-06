/**
 * @file func_005F0C00.c
 * @brief Calls func_005F15DC and subtracts 4 from the result.
 * @address 0x005F0C00
 */
#include <types.h>

s32 func_005F15DC(void);

s32 func_005F0C00(void)
{
    return func_005F15DC() - 4;
}
