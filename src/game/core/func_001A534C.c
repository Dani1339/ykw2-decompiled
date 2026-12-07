/**
 * @file func_001A534C.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A534C
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A54A0(void);
register char *g_fp asm("fp");

void func_001A534C(void)
{
    func_001A54A0();
    g_fp += 0x800;
    func_001A54A0();
    g_fp -= 0x800;
}
