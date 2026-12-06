/**
 * @file func_0030CE24.c
 * @brief Calls func_0030CE34 and tail-calls func_002C5B0C.
 * @address 0x0030CE24
 */
#include <types.h>

s32 func_0030CE34(void);
s32 func_002C5B0C(void);

s32 func_0030CE24(void)
{
    func_0030CE34();
    return func_002C5B0C();
}
