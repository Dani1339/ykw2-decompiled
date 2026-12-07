/**
 * @file func_0019E69C.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019E69C
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019EA08(void);
register char *g_fp asm("fp");

void func_0019E69C(void)
{
    func_0019EA08();
    g_fp += 0x8;
    func_0019EA08();
    g_fp -= 0x8;
}
