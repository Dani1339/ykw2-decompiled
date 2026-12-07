/**
 * @file func_0019DEB4.c
 * @brief Register-VM command with fp bank switch and tail call.
 * @address 0x0019DEB4
 *
 * Validated with GCC -mabi=apcs-gnu -O1.
 */
void func_0019E138(void);
void func_0019F6A0(void);
register char *g_fp asm("fp");

void func_0019DEB4(void)
{
    func_0019E138();
    g_fp += 0x8;
    func_0019E138();
    g_fp -= 0x8;
    func_0019F6A0();
}
