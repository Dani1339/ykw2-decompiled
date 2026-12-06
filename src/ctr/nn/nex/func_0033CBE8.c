/**
 * @file func_0033CBE8.c
 * @brief Calls func_0034E2D4 and tail-calls func_00340878.
 * @address 0x0033CBE8
 */
#include <types.h>

s32 func_0034E2D4(void);
s32 func_00340878(void);

s32 func_0033CBE8(void)
{
    func_0034E2D4();
    return func_00340878();
}
