/**
 * @file func_00538A98.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00538A98
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00538A98\n"
    ".type func_00538A98, %function\n"
    "func_00538A98:\n"
    "@ 0x00538A98: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04EA62\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F0034\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000006\n"
    ".word 0xEBFF83A8\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEF6874\n"
    ".word 0xE320F000\n"
    ".word 0xEBF71411\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815524\n"
    ".word 0xE59F1040\n"
    ".size func_00538A98, . - func_00538A98\n");
