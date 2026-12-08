/**
 * @file func_00548B84.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00548B84
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00548B84\n"
    ".type func_00548B84, %function\n"
    "func_00548B84:\n"
    "@ 0x00548B84: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE24DD008\n"
    ".word 0x03A00000\n"
    ".word 0x0A000014\n"
    ".word 0xE59F3068\n"
    ".word 0xE5932000\n"
    ".word 0xE58D2000\n"
    ".word 0xE5932004\n"
    ".word 0xE3520000\n"
    ".word 0xE58D2004\n"
    ".word 0x0A000003\n"
    ".word 0xE1A03002\n"
    ".word 0xE5922004\n"
    ".word 0xE2822001\n"
    ".word 0xE5832004\n"
    ".word 0xE59D2000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000008\n"
    ".word 0xE2824BE6\n"
    ".word 0xE2844FDA\n"
    ".word 0xEB04AA61\n"
    ".word 0xE5840004\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB02A00A\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DD008\n"
    ".word 0xE8BD8010\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB02A005\n"
    ".word 0xE28DD008\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0x008151CC\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00548B84, . - func_00548B84\n");
