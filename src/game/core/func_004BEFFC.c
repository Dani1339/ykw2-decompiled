/**
 * @file func_004BEFFC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004BEFFC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BEFFC\n"
    ".type func_004BEFFC, %function\n"
    "func_004BEFFC:\n"
    "@ 0x004BEFFC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A02001\n"
    ".word 0xE5933000\n"
    ".word 0xE3530000\n"
    ".word 0x0A00000A\n"
    ".word 0xE593C010\n"
    ".word 0xE35C0000\n"
    ".word 0x0A00000D\n"
    ".word 0xE0824082\n"
    ".word 0xE28CC004\n"
    ".word 0xE08CC104\n"
    ".word 0xE5DCC008\n"
    ".word 0xE35C0000\n"
    ".word 0x0A000003\n"
    ".word 0xE3A01001\n"
    ".word 0xEA000005\n"
    ".word 0xE320F000\n"
    ".word 0xEBF8FAB8\n"
    ".word 0xE2822001\n"
    ".word 0xE20220FF\n"
    ".word 0xE3520003\n"
    ".word 0x3AFFFFEC\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA03DDFA\n"
    ".word 0x00815284\n"
    ".word 0xE59F202C\n"
    ".size func_004BEFFC, . - func_004BEFFC\n");
