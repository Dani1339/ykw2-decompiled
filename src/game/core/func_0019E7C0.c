/**
 * @file func_0019E7C0.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019E7C0
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019EB3C(void);
register char *g_fp asm("fp");

void func_0019E7C0(void)
{
    func_0019EB3C();
    g_fp += 0x8;
    func_0019EB3C();
    g_fp -= 0x8;
}
