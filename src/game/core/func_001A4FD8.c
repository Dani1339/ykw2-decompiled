/**
 * @file func_001A4FD8.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A4FD8
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A513C(void);
register char *g_fp asm("fp");

void func_001A4FD8(void)
{
    func_001A513C();
    g_fp += 0x800;
    func_001A513C();
    g_fp -= 0x800;
}
