/**
 * @file func_003674B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003674B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003674B4\n"
    ".type func_003674B4, %function\n"
    "func_003674B4:\n"
    "@ 0x003674B4: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE59F4044\n"
    ".word 0xE5D23001\n"
    ".word 0xE3530000\n"
    ".word 0x0A00000B\n"
    ".word 0xE35100C8\n"
    ".word 0x859F0034\n"
    ".word 0x8A000009\n"
    ".word 0xE592200C\n"
    ".word 0xE58D2000\n"
    ".word 0xE1A02001\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB0003E1\n"
    ".word 0xE59F1018\n"
    ".word 0xE1500001\n"
    ".word 0x1A000000\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8038\n"
    ".word 0x0082CFA8\n"
    ".word 0xE0A113F8\n"
    ".word 0xE10113E9\n"
    ".word 0xC920181A\n"
    ".word 0xE1A0C001\n"
    ".word 0xE59F1040\n"
    ".size func_003674B4, . - func_003674B4\n");
