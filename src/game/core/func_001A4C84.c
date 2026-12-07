/**
 * @file func_001A4C84.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A4C84
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A4DD8(void);
register char *g_fp asm("fp");

void func_001A4C84(void)
{
    func_001A4DD8();
    g_fp += 0x800;
    func_001A4DD8();
    g_fp -= 0x800;
}
