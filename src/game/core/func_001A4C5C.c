/**
 * @file func_001A4C5C.c
 * @brief Register-VM command wrapper.
 * @address 0x001A4C5C
 *
 * Validated with GCC -mabi=apcs-gnu -O1. The r5/r6 globals are
 * register variables used by this command family.
 */
void func_001A4290(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_001A4C5C(void)
{
    g_r5 = 16;
    g_r6 = 8;
    func_001A4290();
}
