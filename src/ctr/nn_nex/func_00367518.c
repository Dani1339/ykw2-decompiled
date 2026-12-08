/**
 * @file func_00367518.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00367518
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00367518\n"
    ".type func_00367518, %function\n"
    "func_00367518:\n"
    "@ 0x00367518: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A03002\n"
    ".word 0xE59F4038\n"
    ".word 0xE5D12001\n"
    ".word 0xE3520000\n"
    ".word 0x0A000008\n"
    ".word 0xE591100C\n"
    ".word 0xE1A0200C\n"
    ".word 0xE58D1000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB00039E\n"
    ".word 0xE59F1014\n"
    ".word 0xE1500001\n"
    ".word 0x1A000000\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8038\n"
    ".word 0x0082CFA8\n"
    ".word 0xE0A113F8\n"
    ".word 0xC920181A\n"
    ".size func_00367518, . - func_00367518\n");
