/**
 * @file func_006767E4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006767E4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006767E4\n"
    ".type func_006767E4, %function\n"
    "func_006767E4:\n"
    "@ 0x006767E4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE200A20\n"
    ".word 0xEBEF7CF1\n"
    ".word 0xE8BD8010\n"
    ".word 0x3F000000\n"
    ".size func_006767E4, . - func_006767E4\n");
