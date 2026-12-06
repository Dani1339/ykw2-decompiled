/**
 * @file func_002D07EC.c
 * @brief Calls func_0031C3E0 and subtracts 16 from the result.
 * @address 0x002D07EC
 */
#include <types.h>

s32 func_0031C3E0(void);

s32 func_002D07EC(void)
{
    return func_0031C3E0() - 16;
}
