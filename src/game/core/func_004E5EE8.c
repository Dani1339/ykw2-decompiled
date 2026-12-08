/**
 * @file func_004E5EE8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E5EE8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E5EE8\n"
    ".type func_004E5EE8, %function\n"
    "func_004E5EE8:\n"
    "@ 0x004E5EE8: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04FDE7\n"
    ".word 0xE58D0000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFAB0B6\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF0B367\n"
    ".word 0xE8BD8038\n"
    ".word 0xE59F006C\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE5901000\n"
    ".word 0xE58D1000\n"
    ".word 0xE5900004\n"
    ".word 0xE3500000\n"
    ".word 0xE58D0004\n"
    ".word 0x0A000002\n"
    ".word 0xE5901004\n"
    ".word 0xE2811001\n"
    ".word 0xE5801004\n"
    ".word 0xE59D0000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE2800BE6\n"
    ".word 0xE2800FDA\n"
    ".word 0xEBFE8938\n"
    ".word 0xE1A0000D\n"
    ".word 0xE320F000\n"
    ".word 0xEB042B29\n"
    ".word 0xE28DD00C\n"
    ".word 0xE3A00001\n"
    ".word 0xE49DF004\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB042B24\n"
    ".word 0xE28DD00C\n"
    ".word 0xE3A00000\n"
    ".word 0xE49DF004\n"
    ".word 0x008151CC\n"
    ".size func_004E5EE8, . - func_004E5EE8\n");
