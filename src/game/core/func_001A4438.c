/**
 * @file func_001A4438.c
 * @brief Register-VM command with two calls.
 * @address 0x001A4438
 *
 * Validated with GCC -mabi=apcs-gnu -O1.
 */
void func_001A4290(void);
void func_001A5CA0(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_001A4438(void)
{
    g_r5 = 8;
    g_r6 = 16;
    func_001A4290();
    func_001A5CA0();
}
