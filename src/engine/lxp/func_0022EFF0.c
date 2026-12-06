/**
 * @file func_0022EFF0.c
 * @brief Calls func_00141BAC and returns 1.
 * @address 0x0022EFF0
 *
 * Boundary-trimmed to 16 B; the trailing word is the next wrapper's prefix.
 */
#include <types.h>

s32 func_00141BAC(void);

s32 func_0022EFF0(void)
{
    func_00141BAC();
    return 1;
}
