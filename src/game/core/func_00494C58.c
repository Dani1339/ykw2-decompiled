/**
 * @file func_00494C58.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00494C58
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00494C58\n"
    ".type func_00494C58, %function\n"
    "func_00494C58:\n"
    "@ 0x00494C58: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB064289\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB077A37\n"
    ".word 0xE1A02000\n"
    ".word 0xE59F0014\n"
    ".word 0xE1A01004\n"
    ".word 0xEBFC648F\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF1F803\n"
    ".word 0x008156D8\n"
    ".size func_00494C58, . - func_00494C58\n");
