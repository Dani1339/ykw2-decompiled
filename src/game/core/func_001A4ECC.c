/**
 * @file func_001A4ECC.c
 * @brief Register-VM command with fp bank switch.
 * @address 0x001A4ECC
 *
 * Validated with GCC -mabi=apcs-gnu -O1 (register-based command family).
 */
void func_001A5248(void);
register char *g_fp asm("fp");

void func_001A4ECC(void)
{
    func_001A5248();
    g_fp += 0x8;
    func_001A5248();
    g_fp -= 0x8;
}
