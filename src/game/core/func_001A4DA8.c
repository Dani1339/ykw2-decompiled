/**
 * @file func_001A4DA8.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A4DA8
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A4EE4(void);
register char *g_fp asm("fp");

void func_001A4DA8(void)
{
    func_001A4EE4();
    g_fp += 0x400;
    func_001A4EE4();
    g_fp -= 0x400;
}
