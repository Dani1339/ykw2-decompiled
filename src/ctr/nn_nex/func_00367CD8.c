/**
 * @file func_00367CD8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00367CD8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00367CD8\n"
    ".type func_00367CD8, %function\n"
    "func_00367CD8:\n"
    "@ 0x00367CD8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE24DD008\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF79A7E\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF700B0\n"
    ".word 0xE2000102\n"
    ".word 0xE3500000\n"
    ".word 0xB59F0018\n"
    ".word 0xBA000003\n"
    ".word 0xE1A0100D\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF865EE\n"
    ".word 0xE3A00000\n"
    ".word 0xE28DD008\n"
    ".word 0xE8BD8010\n"
    ".word 0xE10113EA\n"
    ".size func_00367CD8, . - func_00367CD8\n");
