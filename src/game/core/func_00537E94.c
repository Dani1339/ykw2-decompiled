/**
 * @file func_00537E94.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00537E94
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00537E94\n"
    ".type func_00537E94, %function\n"
    "func_00537E94:\n"
    "@ 0x00537E94: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0x13A01000\n"
    ".word 0x1BEF6B82\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEF6B7E\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00537E94, . - func_00537E94\n");
