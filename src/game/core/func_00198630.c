/**
 * @file func_00198630.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x00198630
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001989AC(void);
register char *g_fp asm("fp");

void func_00198630(void)
{
    func_001989AC();
    g_fp += 0x4;
    func_001989AC();
    g_fp -= 0x4;
}
