/**
 * @file func_002EFACC.c
 * @brief Calls func_002EFADC and tail-calls func_002C5B0C.
 * @address 0x002EFACC
 */
#include <types.h>

s32 func_002EFADC(void);
s32 func_002C5B0C(void);

s32 func_002EFACC(void)
{
    func_002EFADC();
    return func_002C5B0C();
}
