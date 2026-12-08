/**
 * @file func_00199418.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00199418
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00199418\n"
    ".type func_00199418, %function\n"
    "func_00199418:\n"
    "@ 0x00199418: exact byte stream\n"
    ".word 0xE92D5C00\n"
    ".word 0xE28FE01C\n"
    ".word 0xE24F5E21\n"
    ".word 0xE795C10C\n"
    ".word 0xE08CF005\n"
    ".size func_00199418, . - func_00199418\n");
