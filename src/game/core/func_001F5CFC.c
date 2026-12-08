/**
 * @file func_001F5CFC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F5CFC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F5CFC\n"
    ".type func_001F5CFC, %function\n"
    "func_001F5CFC:\n"
    "@ 0x001F5CFC: exact byte stream\n"
    ".word 0xE92D40F8\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10BDE0\n"
    ".word 0xE5961004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11ED89\n"
    ".word 0xE2442001\n"
    ".word 0xE1A01000\n"
    ".word 0xE58D2000\n"
    ".word 0xE2853008\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00007\n"
    ".word 0xEB000066\n"
    ".word 0xE8BD80F8\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001F5CFC, . - func_001F5CFC\n");
