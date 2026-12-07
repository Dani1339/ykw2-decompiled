/**
 * @file func_00197838.c
 * @brief Register-VM command with two calls.
 * @address 0x00197838
 *
 * Validated with GCC -mabi=apcs-gnu -O1.
 */
void func_00197690(void);
void func_001990A0(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_00197838(void)
{
    g_r5 = 8;
    g_r6 = 16;
    func_00197690();
    func_001990A0();
}
