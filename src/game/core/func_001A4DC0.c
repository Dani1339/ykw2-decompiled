/**
 * @file func_001A4DC0.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A4DC0
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A513C(void);
register char *g_fp asm("fp");

void func_001A4DC0(void)
{
    func_001A513C();
    g_fp += 0x8;
    func_001A513C();
    g_fp -= 0x8;
}
