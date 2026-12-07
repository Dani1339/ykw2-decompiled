/**
 * @file func_0019E684.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019E684
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019E7D8(void);
register char *g_fp asm("fp");

void func_0019E684(void)
{
    func_0019E7D8();
    g_fp += 0x400;
    func_0019E7D8();
    g_fp -= 0x400;
}
