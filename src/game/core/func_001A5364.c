/**
 * @file func_001A5364.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A5364
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A56B8(void);
register char *g_fp asm("fp");

void func_001A5364(void)
{
    func_001A56B8();
    g_fp += 0x2;
    func_001A56B8();
    g_fp -= 0x2;
}
