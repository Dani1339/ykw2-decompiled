/**
 * @file func_001A4468.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001A4468
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001A4468\n"
    ".type func_001A4468, %function\n"
    "func_001A4468:\n"
    "@ 0x001A4468: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05010\n"
    ".word 0xE3A06010\n"
    ".word 0xEBFFFF85\n"
    ".word 0xEB000608\n"
    ".word 0xE49DF004\n"
    ".size func_001A4468, . - func_001A4468\n");
