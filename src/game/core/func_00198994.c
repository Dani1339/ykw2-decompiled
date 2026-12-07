/**
 * @file func_00198994.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x00198994
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_00198CB0(void);
register char *g_fp asm("fp");

void func_00198994(void)
{
    func_00198CB0();
    g_fp += 0x2;
    func_00198CB0();
    g_fp -= 0x2;
}
