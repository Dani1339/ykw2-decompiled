/**
 * @file func_001981A8.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001981A8
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001982E4(void);
register char *g_fp asm("fp");

void func_001981A8(void)
{
    func_001982E4();
    g_fp += 0x800;
    func_001982E4();
    g_fp -= 0x800;
}
