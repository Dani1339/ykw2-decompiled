/**
 * @file func_0019874C.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019874C
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001988A0(void);
register char *g_fp asm("fp");

void func_0019874C(void)
{
    func_001988A0();
    g_fp += 0x1000;
    func_001988A0();
    g_fp -= 0x1000;
}
