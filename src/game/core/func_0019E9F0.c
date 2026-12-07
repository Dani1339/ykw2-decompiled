/**
 * @file func_0019E9F0.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019E9F0
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019ED7C(void);
register char *g_fp asm("fp");

void func_0019E9F0(void)
{
    func_0019ED7C();
    g_fp += 0x4;
    func_0019ED7C();
    g_fp -= 0x4;
}
