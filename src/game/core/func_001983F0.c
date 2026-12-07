/**
 * @file func_001983F0.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001983F0
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019877C(void);
register char *g_fp asm("fp");

void func_001983F0(void)
{
    func_0019877C();
    g_fp += 0x4;
    func_0019877C();
    g_fp -= 0x4;
}
