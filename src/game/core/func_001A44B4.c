/**
 * @file func_001A44B4.c
 * @brief Register-VM command with fp bank switch and tail call.
 * @address 0x001A44B4
 *
 * Validated with GCC -mabi=apcs-gnu -O1.
 */
void func_001A4738(void);
void func_001A5CA0(void);
register char *g_fp asm("fp");

void func_001A44B4(void)
{
    func_001A4738();
    g_fp += 0x8;
    func_001A4738();
    g_fp -= 0x8;
    func_001A5CA0();
}
