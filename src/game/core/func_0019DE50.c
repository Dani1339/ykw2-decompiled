/**
 * @file func_0019DE50.c
 * @brief Register-VM command with two calls.
 * @address 0x0019DE50
 *
 * Validated with GCC -mabi=apcs-gnu -O1.
 */
void func_0019DC90(void);
void func_0019F6A0(void);
register int g_r5 asm("r5");
register int g_r6 asm("r6");

void func_0019DE50(void)
{
    g_r5 = 12;
    g_r6 = 16;
    func_0019DC90();
    func_0019F6A0();
}
