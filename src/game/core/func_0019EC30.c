/**
 * @file func_0019EC30.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019EC30
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019EFAC(void);
register char *g_fp asm("fp");

void func_0019EC30(void)
{
    func_0019EFAC();
    g_fp += 0x4;
    func_0019EFAC();
    g_fp -= 0x4;
}
