/**
 * @file func_006969A4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006969A4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006969A4\n"
    ".type func_006969A4, %function\n"
    "func_006969A4:\n"
    "@ 0x006969A4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAA14F\n"
    ".word 0xE59F4038\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0034\n"
    ".word 0xEBEAA14B\n"
    ".word 0xE5840008\n"
    ".word 0xE28F003C\n"
    ".word 0xEBEAA148\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x4E455645\n"
    ".word 0x45535F54\n"
    ".word 0x4F435F54\n"
    ".word 0x4749464E\n"
    ".word 0x53494C5F\n"
    ".word 0x45425F54\n"
    ".word 0x00000047\n"
    ".word 0x008180E0\n"
    ".word 0x4E455645\n"
    ".word 0x45535F54\n"
    ".word 0x4F435F54\n"
    ".word 0x4749464E\n"
    ".word 0x00000000\n"
    ".word 0x4E455645\n"
    ".word 0x45535F54\n"
    ".word 0x4F435F54\n"
    ".word 0x4749464E\n"
    ".word 0x53494C5F\n"
    ".word 0x4E455F54\n"
    ".word 0x00000044\n"
    ".word 0xE28F00DC\n"
    ".size func_006969A4, . - func_006969A4\n");
