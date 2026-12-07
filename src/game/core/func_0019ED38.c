/**
 * @file func_0019ED38.c
 * @brief Register-VM command wrapper.
 * @address 0x0019ED38
 *
 * Validated with GCC -mabi=apcs-gnu -O1. The r5/r6 globals are
 * register variables used by this command family.
 */
void func_0019E18C(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_0019ED38(void)
{
    g_r5 = 20;
    g_r6 = 8;
    func_0019E18C();
}
