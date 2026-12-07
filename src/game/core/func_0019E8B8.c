/**
 * @file func_0019E8B8.c
 * @brief Register-VM command wrapper.
 * @address 0x0019E8B8
 *
 * Validated with GCC -mabi=apcs-gnu -O1. The r5/r6 globals are
 * register variables used by this command family.
 */
void func_0019DC90(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_0019E8B8(void)
{
    g_r5 = 20;
    g_r6 = 2;
    func_0019DC90();
}
