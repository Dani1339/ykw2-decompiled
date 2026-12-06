/**
 * @file func_002E7A98.c
 * @brief Calls func_002E7AA8 and tail-calls func_002C5B0C.
 * @address 0x002E7A98
 */
#include <types.h>

s32 func_002E7AA8(void);
s32 func_002C5B0C(void);

s32 func_002E7A98(void)
{
    func_002E7AA8();
    return func_002C5B0C();
}
