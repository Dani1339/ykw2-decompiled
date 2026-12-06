/**
 * @file func_0022EE6C.c
 * @brief Calls func_00141A0C and returns 1.
 * @address 0x0022EE6C
 *
 * Boundary-trimmed to 16 B; the trailing word is the next wrapper's prefix.
 */
#include <types.h>

s32 func_00141A0C(void);

s32 func_0022EE6C(void)
{
    func_00141A0C();
    return 1;
}
