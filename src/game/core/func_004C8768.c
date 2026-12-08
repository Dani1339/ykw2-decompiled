/**
 * @file func_004C8768.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004C8768
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C8768\n"
    ".type func_004C8768, %function\n"
    "func_004C8768:\n"
    "@ 0x004C8768: exact byte stream\n"
    ".word 0xE92D4037\n"
    ".word 0xE1A01002\n"
    ".word 0xE1A04000\n"
    ".word 0xE59D0004\n"
    ".word 0xE3500000\n"
    ".word 0xE1A00004\n"
    ".word 0x0A000006\n"
    ".word 0xE28D1004\n"
    ".word 0xEB05F7B9\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFCA312\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD8030\n"
    ".word 0xE320F000\n"
    ".word 0xEBFCA826\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD8030\n"
    ".size func_004C8768, . - func_004C8768\n");
