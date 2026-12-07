/**
 * @file func_001A4498.c
 * @brief Register-VM command with fp bank switch and tail call.
 * @address 0x001A4498
 *
 * Validated with GCC -mabi=apcs-gnu -O1.
 */
void func_001A4CB4(void);
void func_001A5CA0(void);
register char *g_fp asm("fp");

void func_001A4498(void)
{
    func_001A4CB4();
    g_fp += 0x1000;
    func_001A4CB4();
    g_fp -= 0x1000;
    func_001A5CA0();
}
