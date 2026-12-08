/**
 * @file func_001A6018.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001A6018
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001A6018\n"
    ".type func_001A6018, %function\n"
    "func_001A6018:\n"
    "@ 0x001A6018: exact byte stream\n"
    ".word 0xE92D5C00\n"
    ".word 0xE28FE01C\n"
    ".word 0xE24F5E21\n"
    ".word 0xE795C10C\n"
    ".word 0xE08CF005\n"
    ".size func_001A6018, . - func_001A6018\n");
