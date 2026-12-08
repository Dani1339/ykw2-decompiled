/**
 * @file func_00693B54.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00693B54
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00693B54\n"
    ".type func_00693B54, %function\n"
    "func_00693B54:\n"
    "@ 0x00693B54: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAACE3\n"
    ".word 0xE59F4024\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0020\n"
    ".word 0xEBEAACDF\n"
    ".word 0xE5840004\n"
    ".word 0xE8BD8010\n"
    ".word 0x756E654D\n"
    ".word 0x74614D5F\n"
    ".word 0x4E786972\n"
    ".word 0x616D726F\n"
    ".word 0x0000006C\n"
    ".word 0x0081C0D4\n"
    ".word 0x756E654D\n"
    ".word 0x74614D5F\n"
    ".word 0x42786972\n"
    ".word 0x65536E74\n"
    ".word 0x6C614371\n"
    ".word 0x0000006C\n"
    ".word 0xE28F0028\n"
    ".size func_00693B54, . - func_00693B54\n");
