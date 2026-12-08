/**
 * @file func_00127A78.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00127A78
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00127A78\n"
    ".type func_00127A78, %function\n"
    "func_00127A78:\n"
    "@ 0x00127A78: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59F0028\n"
    ".word 0xEB003DA3\n"
    ".word 0xE2100102\n"
    ".word 0x4A000005\n"
    ".word 0xE59F001C\n"
    ".word 0xE59F101C\n"
    ".word 0xE5900000\n"
    ".word 0xE5810000\n"
    ".word 0xE59F1014\n"
    ".word 0xE5810000\n"
    ".word 0xE8BD8010\n"
    ".word 0x0081C4BC\n"
    ".word 0x00829A84\n"
    ".word 0x0070D2BC\n"
    ".word 0x00815D38\n"
    ".word 0x00829A88\n"
    ".size func_00127A78, . - func_00127A78\n");
