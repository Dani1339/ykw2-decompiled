/**
 * @file func_001981C0.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001981C0
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019853C(void);
register char *g_fp asm("fp");

void func_001981C0(void)
{
    func_0019853C();
    g_fp += 0x8;
    func_0019853C();
    g_fp -= 0x8;
}
