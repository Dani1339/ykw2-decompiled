/**
 * @file func_00363C98.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00363C98
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00363C98\n"
    ".type func_00363C98, %function\n"
    "func_00363C98:\n"
    "@ 0x00363C98: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A00000\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFF72F3\n"
    ".size func_00363C98, . - func_00363C98\n");
