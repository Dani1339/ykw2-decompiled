/**
 * @file func_001B28EC.c
 * @brief Calls func_0061935C and returns 1.
 * @address 0x001B28EC
 *
 * Boundary-trimmed to 16 B; the trailing zero + vldr word are left as a gap.
 */
#include <types.h>

s32 func_0061935C(void);

s32 func_001B28EC(void)
{
    func_0061935C();
    return 1;
}
