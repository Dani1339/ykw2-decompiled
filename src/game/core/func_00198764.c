/**
 * @file func_00198764.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x00198764
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_00198AB8(void);
register char *g_fp asm("fp");

void func_00198764(void)
{
    func_00198AB8();
    g_fp += 0x2;
    func_00198AB8();
    g_fp -= 0x2;
}
