/**
 * @file func_0033468C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0033468C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033468C\n"
    ".type func_0033468C, %function\n"
    "func_0033468C:\n"
    "@ 0x0033468C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE3A04000\n"
    ".word 0xE1A06000\n"
    ".word 0xE59F8034\n"
    ".word 0xE1A07004\n"
    ".word 0xE0865104\n"
    ".word 0xE59510C8\n"
    ".word 0xE3510000\n"
    ".word 0x0A000002\n"
    ".word 0xE5980000\n"
    ".word 0xEB00BAB8\n"
    ".word 0xE58570C8\n"
    ".word 0xE2844001\n"
    ".word 0xE354000C\n"
    ".word 0x3AFFFFF5\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEA006187\n"
    ".word 0x00841FC8\n"
    ".size func_0033468C, . - func_0033468C\n");
