/**
 * @file func_004F159C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F159C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F159C\n"
    ".type func_004F159C, %function\n"
    "func_004F159C:\n"
    "@ 0x004F159C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59F0018\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04D039\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA0459AA\n"
    ".word 0x00815178\n"
    ".size func_004F159C, . - func_004F159C\n");
