/**
 * @file func_0019F0A0.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019F0A0
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019F1C4(void);
register char *g_fp asm("fp");

void func_0019F0A0(void)
{
    func_0019F1C4();
    g_fp += 0x400;
    func_0019F1C4();
    g_fp -= 0x400;
}
