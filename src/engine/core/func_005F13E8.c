/**
 * @file func_005F13E8.c
 * @brief Calls func_005F15DC and subtracts 4 from the result.
 * @address 0x005F13E8
 *
 * Boundary-trimmed to 16 B; the 4 B word after the body is left as an
 * unassigned gap for the next wrapper's adjustment prefix.
 */
#include <types.h>

s32 func_005F15DC(void);

s32 func_005F13E8(void)
{
    return func_005F15DC() - 4;
}
