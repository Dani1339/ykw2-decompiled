/**
 * @file func_0034A5E8.c
 * @brief Calls func_003415EC and tail-calls func_00340878.
 * @address 0x0034A5E8
 */
#include <types.h>

s32 func_003415EC(void);
s32 func_00340878(void);

s32 func_0034A5E8(void)
{
    func_003415EC();
    return func_00340878();
}
