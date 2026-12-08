/**
 * @file func_001E9898.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E9898
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E9898\n"
    ".type func_001E9898, %function\n"
    "func_001E9898:\n"
    "@ 0x001E9898: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0x03A00000\n"
    ".word 0x0A00000B\n"
    ".word 0xEB10EEFB\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB121EA4\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE5901000\n"
    ".word 0xE5911034\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001E9898, . - func_001E9898\n");
