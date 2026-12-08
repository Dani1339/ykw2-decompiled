/**
 * @file func_00645D88.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00645D88
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00645D88\n"
    ".type func_00645D88, %function\n"
    "func_00645D88:\n"
    "@ 0x00645D88: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE1811422\n"
    ".word 0xE59DC008\n"
    ".word 0xE59D000C\n"
    ".word 0xE1A02C02\n"
    ".word 0xE1811823\n"
    ".word 0xE1A04C2C\n"
    ".word 0xE1822803\n"
    ".word 0xE1811004\n"
    ".word 0xE182240C\n"
    ".word 0xE8BD0030\n"
    ".word 0xE1800002\n"
    ".word 0xE12FFF1E\n"
    ".size func_00645D88, . - func_00645D88\n");
