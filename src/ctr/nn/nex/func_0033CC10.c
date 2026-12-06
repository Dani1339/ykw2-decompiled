/**
 * @file func_0033CC10.c
 * @brief Calls func_00351AB8 and tail-calls func_00340878.
 * @address 0x0033CC10
 */
#include <types.h>

s32 func_00351AB8(void);
s32 func_00340878(void);

s32 func_0033CC10(void)
{
    func_00351AB8();
    return func_00340878();
}
