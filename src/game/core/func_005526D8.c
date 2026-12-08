/**
 * @file func_005526D8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005526D8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005526D8\n"
    ".type func_005526D8, %function\n"
    "func_005526D8:\n"
    "@ 0x005526D8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06003\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07001\n"
    ".word 0xEBFB0C7C\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000014\n"
    ".word 0xE5940000\n"
    ".word 0xE3E01000\n"
    ".word 0xEBFB1DF2\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00005\n"
    ".word 0xEB034C5D\n"
    ".word 0xE5940000\n"
    ".word 0xE3E01000\n"
    ".word 0xEBFB0106\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850008\n"
    ".word 0xEB034C56\n"
    ".word 0xE3560003\n"
    ".word 0x3A000003\n"
    ".word 0xE5942000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850010\n"
    ".word 0xEB034C50\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size func_005526D8, . - func_005526D8\n");
