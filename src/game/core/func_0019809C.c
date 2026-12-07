/**
 * @file func_0019809C.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019809C
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_00198408(void);
register char *g_fp asm("fp");

void func_0019809C(void)
{
    func_00198408();
    g_fp += 0x8;
    func_00198408();
    g_fp -= 0x8;
}
