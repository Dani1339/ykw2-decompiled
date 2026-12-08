/**
 * @file func_00555D10.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00555D10
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00555D10\n"
    ".type func_00555D10, %function\n"
    "func_00555D10:\n"
    "@ 0x00555D10: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5911010\n"
    ".word 0xE3A02048\n"
    ".word 0xE5900000\n"
    ".word 0xE2804B05\n"
    ".word 0xE2844FB3\n"
    ".word 0xE1A00004\n"
    ".word 0xEBEFF29C\n"
    ".word 0xE3A00001\n"
    ".word 0xE5C40044\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815810\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00555D10, . - func_00555D10\n");
