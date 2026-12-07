/**
 * @file func_0019DE98.c
 * @brief Register-VM command with fp bank switch and tail call.
 * @address 0x0019DE98
 *
 * Validated with GCC -mabi=apcs-gnu -O1.
 */
void func_0019E6B4(void);
void func_0019F6A0(void);
register char *g_fp asm("fp");

void func_0019DE98(void)
{
    func_0019E6B4();
    g_fp += 0x800;
    func_0019E6B4();
    g_fp -= 0x800;
    func_0019F6A0();
}
