/**
 * @file func_00676384.c
 * @brief Calls func_0032EC7C and tail-calls func_00340878.
 * @address 0x00676384
 *
 * Boundary-trimmed to 16 B; the trailing words contain the two constant
 * functions func_00676394 and func_0067639C plus an unassigned prefix.
 */
#include <types.h>

s32 func_0032EC7C(void);
s32 func_00340878(void);

s32 func_00676384(void)
{
    func_0032EC7C();
    return func_00340878();
}
