/**
 * @file func_005F1500.c
 * @brief Calls func_005F15DC and subtracts 4 from the result.
 * @address 0x005F1500
 */
#include <types.h>

s32 func_005F15DC(void);

s32 func_005F1500(void)
{
    return func_005F15DC() - 4;
}
