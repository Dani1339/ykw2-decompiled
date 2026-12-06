/**
 * @file func_003C40CC.c
 * @brief Calls func_005F15DC and subtracts 4 from the result.
 * @address 0x003C40CC
 */
#include <types.h>

s32 func_005F15DC(void);

s32 func_003C40CC(void)
{
    return func_005F15DC() - 4;
}
