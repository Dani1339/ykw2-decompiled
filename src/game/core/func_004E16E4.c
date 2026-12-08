/**
 * @file func_004E16E4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E16E4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E16E4\n"
    ".type func_004E16E4, %function\n"
    "func_004E16E4:\n"
    "@ 0x004E16E4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2814030\n"
    ".word 0xEB04F79B\n"
    ".word 0xE1C400B8\n"
    ".word 0xE3A05000\n"
    ".word 0xE1C450BA\n"
    ".word 0xE5845010\n"
    ".word 0xE5C4501C\n"
    ".word 0xE5C45020\n"
    ".word 0xE1C450BC\n"
    ".word 0xE6BF0070\n"
    ".word 0xE5845014\n"
    ".word 0xE3500000\n"
    ".word 0xE5845018\n"
    ".word 0xDA00000A\n"
    ".word 0xE0801080\n"
    ".word 0xE5940004\n"
    ".word 0xE1A02101\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE3A03002\n"
    ".word 0xE3A01000\n"
    ".word 0xEBF218A0\n"
    ".word 0xE3500000\n"
    ".word 0xE5840010\n"
    ".word 0x01C450B8\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_004E16E4, . - func_004E16E4\n");
