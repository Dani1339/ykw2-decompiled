/**
 * @file func_0019EF94.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019EF94
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019F2B0(void);
register char *g_fp asm("fp");

void func_0019EF94(void)
{
    func_0019F2B0();
    g_fp += 0x2;
    func_0019F2B0();
    g_fp -= 0x2;
}
