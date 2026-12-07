/**
 * @file func_00198AA0.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x00198AA0
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_00198BC4(void);
register char *g_fp asm("fp");

void func_00198AA0(void)
{
    func_00198BC4();
    g_fp += 0x1000;
    func_00198BC4();
    g_fp -= 0x1000;
}
