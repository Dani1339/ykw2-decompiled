/**
 * @file func_0019E8CC.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x0019E8CC
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_0019EC48(void);
register char *g_fp asm("fp");

void func_0019E8CC(void)
{
    func_0019EC48();
    g_fp += 0x8;
    func_0019EC48();
    g_fp -= 0x8;
}
