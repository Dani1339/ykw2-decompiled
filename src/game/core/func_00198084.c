/**
 * @file func_00198084.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x00198084
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001981D8(void);
register char *g_fp asm("fp");

void func_00198084(void)
{
    func_001981D8();
    g_fp += 0x1000;
    func_001981D8();
    g_fp -= 0x1000;
}
