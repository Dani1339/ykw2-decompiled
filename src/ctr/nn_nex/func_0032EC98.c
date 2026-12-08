/**
 * @file func_0032EC98.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0032EC98
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032EC98\n"
    ".type func_0032EC98, %function\n"
    "func_0032EC98:\n"
    "@ 0x0032EC98: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900000\n"
    ".word 0xEB002342\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0x0082D28C\n"
    ".word 0xE59F0024\n"
    ".size func_0032EC98, . - func_0032EC98\n");
