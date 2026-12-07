/**
 * @file func_001978B4.c
 * @brief Register-VM command with fp bank switch and tail call.
 * @address 0x001978B4
 *
 * Validated with GCC -mabi=apcs-gnu -O1.
 */
void func_00197B38(void);
void func_001990A0(void);
register char *g_fp asm("fp");

void func_001978B4(void)
{
    func_00197B38();
    g_fp += 0x8;
    func_00197B38();
    g_fp -= 0x8;
    func_001990A0();
}
