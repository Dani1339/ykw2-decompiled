/**
 * @file func_001D468C.c
 * @brief Wrapper that calls func_00112CB0 and returns 1.
 * @address 0x001D468C
 */
#include <types.h>

void func_00112CB0(void);

s32 func_001D468C(void)
{
    func_00112CB0();
    return 1;
}
