/**
 * @file func_002F5AA8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002F5AA8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F5AA8\n"
    ".type func_002F5AA8, %function\n"
    "func_002F5AA8:\n"
    "@ 0x002F5AA8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE24DD010\n"
    ".word 0xE1A04000\n"
    ".word 0xE3A01000\n"
    ".word 0xEB000350\n"
    ".word 0xE59F5048\n"
    ".word 0xE59F6048\n"
    ".word 0xE3A08003\n"
    ".word 0xE3A0706E\n"
    ".word 0xEBF94632\n"
    ".word 0xE5941178\n"
    ".word 0xE5900010\n"
    ".word 0xEB001B82\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE1A01008\n"
    ".word 0xE3A03001\n"
    ".word 0xE1A0200D\n"
    ".word 0xE88D00E0\n"
    ".word 0xEBFF45DA\n"
    ".word 0xE28DD010\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01005\n"
    ".word 0xEAF9F6E4\n"
    ".word 0x80050002\n"
    ".word 0x007195E4\n"
    ".size func_002F5AA8, . - func_002F5AA8\n");
