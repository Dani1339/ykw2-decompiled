/**
 * @file func_006714C0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006714C0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006714C0\n"
    ".type func_006714C0, %function\n"
    "func_006714C0:\n"
    "@ 0x006714C0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x3A000001\n"
    ".word 0xEBEBD446\n"
    ".word 0xE8BD8010\n"
    ".word 0xE59F3014\n"
    ".word 0xE1610381\n"
    ".word 0xE0800101\n"
    ".word 0xE0800182\n"
    ".word 0xE2800B09\n"
    ".word 0xE2800FD7\n"
    ".word 0xE8BD8010\n"
    ".word 0x0000013D\n"
    ".size func_006714C0, . - func_006714C0\n");
