/**
 * @file func_003368F0.c
 * @brief Calls func_00336900 and tail-calls func_00340878.
 * @address 0x003368F0
 */
#include <types.h>

s32 func_00336900(void);
s32 func_00340878(void);

s32 func_003368F0(void)
{
    func_00336900();
    return func_00340878();
}
