/**
 * @file func_005F0AE8.c
 * @brief Calls func_005F15DC and subtracts 4 from the result.
 * @address 0x005F0AE8
 *
 * The 4 B word after the 16 B body is left as an unassigned gap; it is the
 * adjustment prefix for the next wrapper in the retail run.
 */
#include <types.h>

s32 func_005F15DC(void);

s32 func_005F0AE8(void)
{
    return func_005F15DC() - 4;
}
