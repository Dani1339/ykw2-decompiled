/**
 * @file func_001A568C.c
 * @brief Register-VM command wrapper.
 * @address 0x001A568C
 *
 * Validated with GCC -mabi=apcs-gnu -O1. The r5/r6 globals are
 * register variables used by this command family.
 */
void func_001A49B4(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_001A568C(void)
{
    g_r5 = 20;
    g_r6 = 8;
    func_001A49B4();
}
