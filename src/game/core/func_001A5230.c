/**
 * @file func_001A5230.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A5230
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A55AC(void);
register char *g_fp asm("fp");

void func_001A5230(void)
{
    func_001A55AC();
    g_fp += 0x4;
    func_001A55AC();
    g_fp -= 0x4;
}
