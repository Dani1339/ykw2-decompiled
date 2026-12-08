/**
 * @file func_00533F0C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00533F0C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00533F0C\n"
    ".type func_00533F0C, %function\n"
    "func_00533F0C:\n"
    "@ 0x00533F0C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04FD90\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F0040\n"
    ".word 0xEB02C0B4\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE5D01019\n"
    ".word 0xE3510037\n"
    ".word 0x0A000004\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBEF7B83\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEB047DAA\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAEF7B7B\n"
    ".word 0x008156DA\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00533F0C, . - func_00533F0C\n");
