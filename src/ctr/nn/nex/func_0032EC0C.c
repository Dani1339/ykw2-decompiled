/**
 * @file func_0032EC0C.c
 * @brief Calls func_00349B08 and tail-calls func_00340878.
 * @address 0x0032EC0C
 */
#include <types.h>

s32 func_00349B08(void);
s32 func_00340878(void);

s32 func_0032EC0C(void)
{
    func_00349B08();
    return func_00340878();
}
