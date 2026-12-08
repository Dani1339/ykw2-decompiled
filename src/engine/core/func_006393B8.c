/**
 * @file func_006393B8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006393B8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006393B8\n"
    ".type func_006393B8, %function\n"
    "func_006393B8:\n"
    "@ 0x006393B8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF231DB\n"
    ".word 0xE3500000\n"
    ".word 0x0A000014\n"
    ".word 0xEBF39DCD\n"
    ".word 0xE59F204C\n"
    ".word 0xE3A01000\n"
    ".word 0xE5802000\n"
    ".word 0xE5C01030\n"
    ".word 0xE2800034\n"
    ".word 0xEBF2DF84\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0034\n"
    ".word 0xE5840000\n"
    ".word 0xEBF387C2\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF386F6\n"
    ".word 0xE59F101C\n"
    ".word 0xE2840020\n"
    ".word 0xE5041034\n"
    ".word 0xE59F1014\n"
    ".word 0xEBF38BD1\n"
    ".word 0xE2400054\n"
    ".word 0xE8BD8010\n"
    ".word 0x007F7D40\n"
    ".word 0x007F8ADC\n"
    ".word 0x007F70B4\n"
    ".word 0x00731D1C\n"
    ".word 0xE28F1000\n"
    ".word 0xEAF38BC9\n"
    ".word 0x0061004D\n"
    ".word 0x00630074\n"
    ".word 0x006D0068\n"
    ".word 0x006B0061\n"
    ".word 0x00530065\n"
    ".word 0x00730065\n"
    ".word 0x00690073\n"
    ".word 0x006E006F\n"
    ".word 0x00000000\n"
    ".word 0xE3A000A0\n"
    ".size func_006393B8, . - func_006393B8\n");
