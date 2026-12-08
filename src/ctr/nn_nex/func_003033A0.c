/**
 * @file func_003033A0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003033A0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003033A0\n"
    ".type func_003033A0, %function\n"
    "func_003033A0:\n"
    "@ 0x003033A0: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE28DC010\n"
    ".word 0xEC9C0A03\n"
    ".word 0xE590C004\n"
    ".word 0xE5D10024\n"
    ".word 0xE79C0100\n"
    ".word 0xEC8D0A03\n"
    ".word 0xE590C000\n"
    ".word 0xE59CC014\n"
    ".word 0xE12FFF3C\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".size func_003033A0, . - func_003033A0\n");
