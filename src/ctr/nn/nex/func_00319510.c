/**
 * @file func_00319510.c
 * @brief Calls func_002DFFC4 and tail-calls func_002C5B0C.
 * @address 0x00319510
 *
 * Boundary-trimmed to 16 B; the trailing word is the next wrapper's prefix.
 */
#include <types.h>

s32 func_002DFFC4(void);
s32 func_002C5B0C(void);

s32 func_00319510(void)
{
    func_002DFFC4();
    return func_002C5B0C();
}
