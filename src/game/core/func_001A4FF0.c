/**
 * @file func_001A4FF0.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A4FF0
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A537C(void);
register char *g_fp asm("fp");

void func_001A4FF0(void)
{
    func_001A537C();
    g_fp += 0x4;
    func_001A537C();
    g_fp -= 0x4;
}
