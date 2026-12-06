/**
 * @file func_003C3858.c
 * @brief Calls func_005F15DC and subtracts 4 from the result.
 * @address 0x003C3858
 */
#include <types.h>

s32 func_005F15DC(void);

s32 func_003C3858(void)
{
    return func_005F15DC() - 4;
}
