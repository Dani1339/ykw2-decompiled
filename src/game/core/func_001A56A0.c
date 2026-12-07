/**
 * @file func_001A56A0.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A56A0
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A57C4(void);
register char *g_fp asm("fp");

void func_001A56A0(void)
{
    func_001A57C4();
    g_fp += 0x800;
    func_001A57C4();
    g_fp -= 0x800;
}
