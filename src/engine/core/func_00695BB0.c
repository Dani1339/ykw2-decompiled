/**
 * @file func_00695BB0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00695BB0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00695BB0\n"
    ".type func_00695BB0, %function\n"
    "func_00695BB0:\n"
    "@ 0x00695BB0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAA4CC\n"
    ".word 0xE59F4034\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0030\n"
    ".word 0xEBEAA4C8\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0034\n"
    ".word 0xEBEAA4C5\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x53534150\n"
    ".word 0x44524F57\n"
    ".word 0x464E495F\n"
    ".word 0x494C5F4F\n"
    ".word 0x425F5453\n"
    ".word 0x00004745\n"
    ".word 0x0081893C\n"
    ".word 0x53534150\n"
    ".word 0x44524F57\n"
    ".word 0x464E495F\n"
    ".word 0x0000004F\n"
    ".word 0x53534150\n"
    ".word 0x44524F57\n"
    ".word 0x464E495F\n"
    ".word 0x494C5F4F\n"
    ".word 0x455F5453\n"
    ".word 0x0000444E\n"
    ".word 0xE28F004C\n"
    ".size func_00695BB0, . - func_00695BB0\n");
