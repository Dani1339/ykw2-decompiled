/**
 * @file func_004CD3F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CD3F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CD3F8\n"
    ".type func_004CD3F8, %function\n"
    "func_004CD3F8:\n"
    "@ 0x004CD3F8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB056022\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB05601E\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0048\n"
    ".word 0xE59F1040\n"
    ".word 0xE5900000\n"
    ".word 0xEB058C93\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE59F2034\n"
    ".word 0xE59F1034\n"
    ".word 0xE3E03000\n"
    ".word 0xFAF0DA04\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE1A02004\n"
    ".word 0xE1A01006\n"
    ".word 0xEBFB5745\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF1160F\n"
    ".word 0x000003F2\n"
    ".word 0x00815178\n"
    ".word 0x007F13F8\n"
    ".word 0x007F13A8\n"
    ".size func_004CD3F8, . - func_004CD3F8\n");
