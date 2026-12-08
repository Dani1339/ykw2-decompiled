/**
 * @file func_003FCE88.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003FCE88
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FCE88\n"
    ".type func_003FCE88, %function\n"
    "func_003FCE88:\n"
    "@ 0x003FCE88: exact byte stream\n"
    ".word 0xE92D4013\n"
    ".word 0xE1A04000\n"
    ".word 0xE28D1004\n"
    ".word 0xE2800084\n"
    ".word 0xEB0BA10B\n"
    ".word 0xE1B01000\n"
    ".word 0x0A000005\n"
    ".word 0xE2840084\n"
    ".word 0xEB0BA23E\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB00052B\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DD008\n"
    ".word 0xE8BD8010\n"
    ".size func_003FCE88, . - func_003FCE88\n");
