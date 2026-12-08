/**
 * @file func_004CD704.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CD704
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CD704\n"
    ".type func_004CD704, %function\n"
    "func_004CD704:\n"
    "@ 0x004CD704: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A08001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB06978F\n"
    ".word 0xE3550001\n"
    ".word 0xE20040FF\n"
    ".word 0x9A000007\n"
    ".word 0xE1A01008\n"
    ".word 0xE2860008\n"
    ".word 0xEB06973E\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xEBFD0736\n"
    ".word 0xE0800004\n"
    ".word 0xE20040FF\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFD0779\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF11552\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004CD704, . - func_004CD704\n");
