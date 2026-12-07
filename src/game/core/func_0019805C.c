/**
 * @file func_0019805C.c
 * @brief Register-VM command wrapper.
 * @address 0x0019805C
 *
 * Validated with GCC -mabi=apcs-gnu -O1. The r5/r6 globals are
 * register variables used by this command family.
 */
void func_00197690(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_0019805C(void)
{
    g_r5 = 16;
    g_r6 = 8;
    func_00197690();
}
