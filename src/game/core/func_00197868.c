/**
 * @file func_00197868.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00197868
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00197868\n"
    ".type func_00197868, %function\n"
    "func_00197868:\n"
    "@ 0x00197868: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05010\n"
    ".word 0xE3A06010\n"
    ".word 0xEBFFFF85\n"
    ".word 0xEB000608\n"
    ".word 0xE49DF004\n"
    ".size func_00197868, . - func_00197868\n");
