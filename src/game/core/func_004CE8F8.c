/**
 * @file func_004CE8F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CE8F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CE8F8\n"
    ".type func_004CE8F8, %function\n"
    "func_004CE8F8:\n"
    "@ 0x004CE8F8: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE59FC040\n"
    ".word 0xE5D11011\n"
    ".word 0xE1A03002\n"
    ".word 0xE7DC4001\n"
    ".word 0xE3540003\n"
    ".word 0x0A000002\n"
    ".word 0xE3530002\n"
    ".word 0x03A01003\n"
    ".word 0xEA000004\n"
    ".word 0xE3520001\n"
    ".word 0x03A03000\n"
    ".word 0x0A000001\n"
    ".word 0xE3530003\n"
    ".word 0x03A03001\n"
    ".word 0xE7DC2001\n"
    ".word 0xE8BD0030\n"
    ".word 0xE28F1004\n"
    ".word 0xEAF0C5EC\n"
    ".word 0x0070864B\n"
    ".word 0x33302567\n"
    ".word 0x32302564\n"
    ".word 0x00003064\n"
    ".word 0xE3510001\n"
    ".word 0xB3A00000\n"
    ".word 0xB12FFF1E\n"
    ".size func_004CE8F8, . - func_004CE8F8\n");
