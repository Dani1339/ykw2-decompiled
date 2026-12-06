/**
 * @file func_0022EFD8.c
 * @brief Calls func_0061DE00 and returns 1.
 * @address 0x0022EFD8
 *
 * Boundary-trimmed to 16 B; the trailing word is the next wrapper's prefix.
 */
#include <types.h>

s32 func_0061DE00(void);

s32 func_0022EFD8(void)
{
    func_0061DE00();
    return 1;
}
