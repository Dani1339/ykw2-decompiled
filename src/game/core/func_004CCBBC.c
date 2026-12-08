/**
 * @file func_004CCBBC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CCBBC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CCBBC\n"
    ".type func_004CCBBC, %function\n"
    "func_004CCBBC:\n"
    "@ 0x004CCBBC: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A06001\n"
    ".word 0xE5910004\n"
    ".word 0xE5905000\n"
    ".word 0xE3550000\n"
    ".word 0x0A00001A\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05622D\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0xEB056229\n"
    ".word 0xE1A09000\n"
    ".word 0xE3A04000\n"
    ".word 0xE1A01008\n"
    ".word 0xE1A00005\n"
    ".word 0xEB0695E6\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01009\n"
    ".word 0xE1A00005\n"
    ".word 0xEB0695E2\n"
    ".word 0xE3560000\n"
    ".word 0xE1A01000\n"
    ".word 0x13510000\n"
    ".word 0x0A000002\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF60409\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00007\n"
    ".word 0xEBF1181B\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD87F0\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBF11816\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD87F0\n"
    ".size func_004CCBBC, . - func_004CCBBC\n");
