/**
 * @file func_0019ED4C.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019ED4C
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019EEA0(void);
register char *g_fp asm("fp");

void func_0019ED4C(void)
{
    func_0019EEA0();
    g_fp += 0x400;
    func_0019EEA0();
    g_fp -= 0x400;
}
