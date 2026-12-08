/**
 * @file func_0033B58C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0033B58C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033B58C\n"
    ".type func_0033B58C, %function\n"
    "func_0033B58C:\n"
    "@ 0x0033B58C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801160\n"
    ".word 0xE1A00000\n"
    ".word 0xE2404E16\n"
    ".word 0xE59F101C\n"
    ".word 0xE3A0300C\n"
    ".word 0xE3A02018\n"
    ".word 0xE2400F4A\n"
    ".word 0xFAF71461\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA0014AE\n"
    ".word 0x007F94D4\n"
    ".word 0x0033B658\n"
    ".size func_0033B58C, . - func_0033B58C\n");
