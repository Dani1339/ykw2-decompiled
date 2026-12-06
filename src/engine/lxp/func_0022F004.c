/**
 * @file func_0022F004.c
 * @brief Calls func_002182E4 and returns 1.
 * @address 0x0022F004
 *
 * Boundary-trimmed to 16 B; the trailing word is the next wrapper's prefix.
 */
#include <types.h>

s32 func_002182E4(void);

s32 func_0022F004(void)
{
    func_002182E4();
    return 1;
}
