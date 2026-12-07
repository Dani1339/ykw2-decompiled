/**
 * @file func_00197898.c
 * @brief Register-VM command with fp bank switch and tail call.
 * @address 0x00197898
 *
 * Validated with GCC -mabi=apcs-gnu -O1.
 */
void func_001980B4(void);
void func_001990A0(void);
register char *g_fp asm("fp");

void func_00197898(void)
{
    func_001980B4();
    g_fp += 0x2000;
    func_001980B4();
    g_fp -= 0x2000;
    func_001990A0();
}
