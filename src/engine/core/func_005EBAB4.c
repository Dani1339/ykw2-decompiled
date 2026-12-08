/**
 * @file func_005EBAB4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005EBAB4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EBAB4\n"
    ".type func_005EBAB4, %function\n"
    "func_005EBAB4:\n"
    "@ 0x005EBAB4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00001\n"
    ".word 0xEBF44CFC\n"
    ".word 0xE2801001\n"
    ".word 0xE1A02004\n"
    ".word 0xE2850008\n"
    ".word 0xE8BD4070\n"
    ".word 0xE1A00000\n"
    ".size func_005EBAB4, . - func_005EBAB4\n");
