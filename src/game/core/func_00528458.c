/**
 * @file func_00528458.c
 * @brief Runs two global setup calls in order and reports success.
 * @address 0x00528458
 */
#include <types.h>

void func_0041A8FC(void);
void func_0041C90C(s32 value);

s32 func_00528458(void)
{
    func_0041A8FC();
    func_0041C90C(0);

    return 1;
}
