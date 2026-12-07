/**
 * @file func_00198724.c
 * @brief Register-VM command wrapper.
 * @address 0x00198724
 *
 * Validated with GCC -mabi=apcs-gnu -O1. The r5/r6 globals are
 * register variables used by this command family.
 */
void func_00197B8C(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_00198724(void)
{
    g_r5 = 16;
    g_r6 = 8;
    func_00197B8C();
}
