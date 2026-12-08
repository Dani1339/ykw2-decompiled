/**
 * @file func_0016C8D0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0016C8D0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C8D0\n"
    ".type func_0016C8D0, %function\n"
    "func_0016C8D0:\n"
    "@ 0x0016C8D0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xEB00002C\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A01004\n"
    ".word 0xE8BD4070\n"
    ".word 0xE1A00000\n"
    ".size func_0016C8D0, . - func_0016C8D0\n");
