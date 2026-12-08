/**
 * @file func_00554290.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00554290
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00554290\n"
    ".type func_00554290, %function\n"
    "func_00554290:\n"
    "@ 0x00554290: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0x33A01000\n"
    ".word 0x3BEEFA83\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBEEFA80\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".size func_00554290, . - func_00554290\n");
