/**
 * @file func_001FED78.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001FED78
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FED78\n"
    ".type func_001FED78, %function\n"
    "func_001FED78:\n"
    "@ 0x001FED78: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE2812014\n"
    ".word 0xE5801000\n"
    ".word 0xE5802008\n"
    ".word 0xE5D014F5\n"
    ".word 0xE3510000\n"
    ".word 0x0A000007\n"
    ".word 0xE3A01000\n"
    ".word 0xE2803B01\n"
    ".word 0xE3E02000\n"
    ".word 0xE28330FC\n"
    ".word 0xE5C014F5\n"
    ".word 0xE5802504\n"
    ".word 0xE8830006\n"
    ".word 0xE58014F8\n"
    ".word 0xE59F103C\n"
    ".word 0xE1A04000\n"
    ".word 0xE2810014\n"
    ".word 0xE5840008\n"
    ".word 0xE1A00004\n"
    ".word 0xE5841000\n"
    ".word 0xEBFD62C3\n"
    ".word 0xE2840B01\n"
    ".word 0xE28000DC\n"
    ".word 0xEB001687\n"
    ".word 0xE2400B01\n"
    ".word 0xE24000D4\n"
    ".word 0xEB001684\n"
    ".word 0xE8BD4010\n"
    ".word 0xE2400008\n"
    ".word 0xEAFC868C\n"
    ".word 0x007F5984\n"
    ".word 0x007F2E4C\n"
    ".size func_001FED78, . - func_001FED78\n");
