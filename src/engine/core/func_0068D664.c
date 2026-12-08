/**
 * @file func_0068D664.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0068D664
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0068D664\n"
    ".type func_0068D664, %function\n"
    "func_0068D664:\n"
    "@ 0x0068D664: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A00000\n"
    ".word 0xE59F200C\n"
    ".word 0xE59F100C\n"
    ".word 0xE59F0010\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF1D50E\n"
    ".word 0x00100000\n"
    ".word 0x00136804\n"
    ".word 0x00815DD8\n"
    ".word 0x00815DDC\n"
    ".word 0xE59F0008\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE12FFF1E\n"
    ".word 0x00828EF0\n"
    ".size func_0068D664, . - func_0068D664\n");
