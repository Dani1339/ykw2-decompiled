/**
 * @file func_003514B0.c
 * @brief Calls func_003514C0 and tail-calls func_00340878.
 * @address 0x003514B0
 */
#include <types.h>

s32 func_003514C0(void);
s32 func_00340878(void);

s32 func_003514B0(void)
{
    func_003514C0();
    return func_00340878();
}
