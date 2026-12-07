/**
 * @file func_001983D8.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001983D8
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019853C(void);
register char *g_fp asm("fp");

void func_001983D8(void)
{
    func_0019853C();
    g_fp += 0x1000;
    func_0019853C();
    g_fp -= 0x1000;
}
