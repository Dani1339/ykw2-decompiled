/**
 * @file func_004B0824.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004B0824
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004B0824\n"
    ".type func_004B0824, %function\n"
    "func_004B0824:\n"
    "@ 0x004B0824: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05D398\n"
    ".word 0xE59F2044\n"
    ".word 0xE5922000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000008\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04E00A\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF18911\n"
    ".word 0xE320F000\n"
    ".word 0xEBF934AE\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF1890B\n"
    ".word 0x00815184\n"
    ".size func_004B0824, . - func_004B0824\n");
