/**
 * @file func_00198A78.c
 * @brief Register-VM command wrapper.
 * @address 0x00198A78
 *
 * Validated with GCC -mabi=apcs-gnu -O1. The r5/r6 globals are
 * register variables used by this command family.
 */
void func_00197DB4(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_00198A78(void)
{
    g_r5 = 16;
    g_r6 = 8;
    func_00197DB4();
}
