/**
 * @file func_0050F960.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0050F960
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0050F960\n"
    ".type func_0050F960, %function\n"
    "func_0050F960:\n"
    "@ 0x0050F960: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB045749\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F0030\n"
    ".word 0xEBFA7962\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE5900058\n"
    ".word 0xE1A00600\n"
    ".word 0xE1A01FA0\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF00CC4\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF00CC0\n"
    ".word 0x008156D8\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_0050F960, . - func_0050F960\n");
