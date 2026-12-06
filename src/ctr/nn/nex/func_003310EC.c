/**
 * @file func_003310EC.c
 * @brief Calls func_0035F4B0 and tail-calls func_00340878.
 * @address 0x003310EC
 */
#include <types.h>

s32 func_0035F4B0(void);
s32 func_00340878(void);

s32 func_003310EC(void)
{
    func_0035F4B0();
    return func_00340878();
}
