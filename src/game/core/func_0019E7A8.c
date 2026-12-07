/**
 * @file func_0019E7A8.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019E7A8
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019E8E4(void);
register char *g_fp asm("fp");

void func_0019E7A8(void)
{
    func_0019E8E4();
    g_fp += 0x200;
    func_0019E8E4();
    g_fp -= 0x200;
}
