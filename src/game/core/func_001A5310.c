/**
 * @file func_001A5310.c
 * @brief Register-VM command wrapper.
 * @address 0x001A5310
 *
 * Validated with GCC -mabi=apcs-gnu -O1. The r5/r6 globals are
 * register variables used by this command family.
 */
void func_001A478C(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_001A5310(void)
{
    g_r5 = 12;
    g_r6 = 8;
    func_001A478C();
}
