/**
 * @file func_0034A110.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0034A110
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034A110\n"
    ".type func_0034A110, %function\n"
    "func_0034A110:\n"
    "@ 0x0034A110: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE480105C\n"
    ".word 0xE1A00000\n"
    ".word 0xE240005C\n"
    ".word 0xEBFFDD31\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFD9D2\n"
    ".word 0x007F980C\n"
    ".size func_0034A110, . - func_0034A110\n");
