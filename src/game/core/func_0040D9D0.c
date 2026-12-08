/**
 * @file func_0040D9D0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0040D9D0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0040D9D0\n"
    ".type func_0040D9D0, %function\n"
    "func_0040D9D0:\n"
    "@ 0x0040D9D0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xEBFF13DB\n"
    ".word 0xE3A01001\n"
    ".word 0xE5C41008\n"
    ".word 0xE8BD8010\n"
    ".size func_0040D9D0, . - func_0040D9D0\n");
