/**
 * @file func_0030E47C.c
 * @brief Calls func_002DFFC4 and tail-calls func_002C5B0C.
 * @address 0x0030E47C
 */
#include <types.h>

s32 func_002DFFC4(void);
s32 func_002C5B0C(void);

s32 func_0030E47C(void)
{
    func_002DFFC4();
    return func_002C5B0C();
}
