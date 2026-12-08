/**
 * @file func_001CA080.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CA080
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CA080\n"
    ".type func_001CA080, %function\n"
    "func_001CA080:\n"
    "@ 0x001CA080: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05002\n"
    ".word 0xE5910004\n"
    ".word 0xE1A07001\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB116CFE\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB129CDA\n"
    ".word 0xE3500000\n"
    ".word 0x03A01000\n"
    ".word 0x0A000005\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850008\n"
    ".word 0xEB116D73\n"
    ".word 0xE3A01001\n"
    ".word 0xE5C4040F\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFD22F5\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001CA080, . - func_001CA080\n");
