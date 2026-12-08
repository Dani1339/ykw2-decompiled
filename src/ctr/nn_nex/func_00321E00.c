/**
 * @file func_00321E00.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00321E00
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00321E00\n"
    ".type func_00321E00, %function\n"
    "func_00321E00:\n"
    "@ 0x00321E00: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBFEF365\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFF7B84\n"
    ".size func_00321E00, . - func_00321E00\n");
