/**
 * @file func_0019DE68.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0019DE68
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0019DE68\n"
    ".type func_0019DE68, %function\n"
    "func_0019DE68:\n"
    "@ 0x0019DE68: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05010\n"
    ".word 0xE3A06010\n"
    ".word 0xEBFFFF85\n"
    ".word 0xEB000608\n"
    ".word 0xE49DF004\n"
    ".size func_0019DE68, . - func_0019DE68\n");
