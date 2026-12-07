/**
 * @file func_0019ED64.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019ED64
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019F0B8(void);
register char *g_fp asm("fp");

void func_0019ED64(void)
{
    func_0019F0B8();
    g_fp += 0x2;
    func_0019F0B8();
    g_fp -= 0x2;
}
