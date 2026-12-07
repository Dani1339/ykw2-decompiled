/**
 * @file func_001A4C9C.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A4C9C
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A5008(void);
register char *g_fp asm("fp");

void func_001A4C9C(void)
{
    func_001A5008();
    g_fp += 0x8;
    func_001A5008();
    g_fp -= 0x8;
}
