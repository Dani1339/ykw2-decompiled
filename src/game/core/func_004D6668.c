/**
 * @file func_004D6668.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004D6668
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D6668\n"
    ".type func_004D6668, %function\n"
    "func_004D6668:\n"
    "@ 0x004D6668: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE3A05000\n"
    ".word 0xE1A04000\n"
    ".word 0xE580586C\n"
    ".word 0xE2800E86\n"
    ".word 0xEBF1AAF0\n"
    ".word 0xE2840B02\n"
    ".word 0xE2800058\n"
    ".word 0xEBF1F5D8\n"
    ".word 0xE1A00004\n"
    ".word 0xE5845850\n"
    ".word 0xE8BD4070\n"
    ".word 0xEA007ED4\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE59F2134\n"
    ".size func_004D6668, . - func_004D6668\n");
