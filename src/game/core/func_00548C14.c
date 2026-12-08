/**
 * @file func_00548C14.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00548C14
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00548C14\n"
    ".type func_00548C14, %function\n"
    "func_00548C14:\n"
    "@ 0x00548C14: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A07003\n"
    ".word 0xE1A08001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04AA4C\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01008\n"
    ".word 0xE2860008\n"
    ".word 0xEB04AA48\n"
    ".word 0xE3570003\n"
    ".word 0xE1A04000\n"
    ".word 0x33E00000\n"
    ".word 0x3A000002\n"
    ".word 0xE1A01008\n"
    ".word 0xE2860010\n"
    ".word 0xEB03728F\n"
    ".word 0xE6AF3070\n"
    ".word 0xE59F0010\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A02005\n"
    ".word 0xEBF998B7\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0x008156D9\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00548C14, . - func_00548C14\n");
