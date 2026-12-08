/**
 * @file func_004F4764.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F4764
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F4764\n"
    ".type func_004F4764, %function\n"
    "func_004F4764:\n"
    "@ 0x004F4764: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A06002\n"
    ".word 0xEBFFEDAC\n"
    ".word 0xE1A03006\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A01004\n"
    ".word 0xE8BD4070\n"
    ".word 0xEA0029C8\n"
    ".word 0xE59F1018\n"
    ".word 0xE3A03003\n"
    ".word 0xE3A02001\n"
    ".size func_004F4764, . - func_004F4764\n");
