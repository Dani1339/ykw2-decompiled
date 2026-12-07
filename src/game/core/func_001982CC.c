/**
 * @file func_001982CC.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001982CC
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_00198648(void);
register char *g_fp asm("fp");

void func_001982CC(void)
{
    func_00198648();
    g_fp += 0x8;
    func_00198648();
    g_fp -= 0x8;
}
