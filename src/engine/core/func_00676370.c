/**
 * @file func_00676370.c
 * @brief Calls func_0032EC7C and tail-calls func_00340878.
 * @address 0x00676370
 *
 * Boundary-trimmed to 16 B; the trailing word is the next wrapper's prefix.
 */
#include <types.h>

s32 func_0032EC7C(void);
s32 func_00340878(void);

s32 func_00676370(void)
{
    func_0032EC7C();
    return func_00340878();
}
