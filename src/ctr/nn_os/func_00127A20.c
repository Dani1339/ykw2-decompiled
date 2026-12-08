/**
 * @file func_00127A20.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00127A20
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00127A20\n"
    ".type func_00127A20, %function\n"
    "func_00127A20:\n"
    "@ 0x00127A20: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5C01000\n"
    ".word 0xE59F0020\n"
    ".word 0xEB003DB8\n"
    ".word 0xE2100102\n"
    ".word 0x4A000003\n"
    ".word 0xE59F0014\n"
    ".word 0xE59F1014\n"
    ".word 0xE5900000\n"
    ".word 0xE5810000\n"
    ".word 0xE8BD8010\n"
    ".word 0x0081C4C0\n"
    ".word 0x00829A88\n"
    ".word 0x0070D2C4\n"
    ".word 0x00815D38\n"
    ".word 0xE59F0044\n"
    ".word 0xE5901000\n"
    ".word 0xE3510000\n"
    ".word 0xC2411001\n"
    ".word 0xC5801000\n"
    ".word 0xE3510000\n"
    ".word 0x112FFF1E\n"
    ".size func_00127A20, . - func_00127A20\n");
