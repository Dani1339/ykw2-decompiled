/**
 * @file func_004FFF84.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004FFF84
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FFF84\n"
    ".type func_004FFF84, %function\n"
    "func_004FFF84:\n"
    "@ 0x004FFF84: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEDDF0A07\n"
    ".word 0xE5911000\n"
    ".word 0xE2811B05\n"
    ".word 0xED910A3B\n"
    ".word 0xEE200A20\n"
    ".word 0xEB0464EE\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815178\n"
    ".word 0x3F000000\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004FFF84, . - func_004FFF84\n");
