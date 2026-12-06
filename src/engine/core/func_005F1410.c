/**
 * @file func_005F1410.c
 * @brief Calls func_005F15DC and subtracts 4 from the result.
 * @address 0x005F1410
 *
 * Boundary-trimmed to 16 B; the 4 B word after the body is left as an
 * unassigned gap for the next wrapper's adjustment prefix.
 */
#include <types.h>

s32 func_005F15DC(void);

s32 func_005F1410(void)
{
    return func_005F15DC() - 4;
}
