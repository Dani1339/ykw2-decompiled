/**
 * @file func_0030DF50.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0030DF50
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030DF50\n"
    ".type func_0030DF50, %function\n"
    "func_0030DF50:\n"
    "@ 0x0030DF50: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00001\n"
    ".word 0xE3A01000\n"
    ".word 0xEBFFC957\n"
    ".word 0xE3500000\n"
    ".word 0x11A01000\n"
    ".word 0xE1A00004\n"
    ".word 0x01A0100D\n"
    ".word 0xEBFEDE99\n"
    ".word 0xE8BD8038\n"
    ".size func_0030DF50, . - func_0030DF50\n");
