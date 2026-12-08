/**
 * @file func_006712DC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006712DC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006712DC\n"
    ".type func_006712DC, %function\n"
    "func_006712DC:\n"
    "@ 0x006712DC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5910080\n"
    ".word 0xE3500000\n"
    ".word 0x01A00001\n"
    ".word 0x0BEAB5BB\n"
    ".word 0xE3500000\n"
    ".word 0x11D001FE\n"
    ".word 0x13500000\n"
    ".word 0xD59F0004\n"
    ".word 0xD19000F4\n"
    ".word 0xE8BD8010\n"
    ".word 0x000014FC\n"
    ".size func_006712DC, . - func_006712DC\n");
