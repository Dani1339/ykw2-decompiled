/**
 * @file func_004E5504.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E5504
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E5504\n"
    ".type func_004E5504, %function\n"
    "func_004E5504:\n"
    "@ 0x004E5504: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05005E\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2860008\n"
    ".word 0xEB05005A\n"
    ".word 0xE1A02000\n"
    ".word 0xE59F0014\n"
    ".word 0xE1A01004\n"
    ".word 0xEBFB2351\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF0B5D8\n"
    ".word 0x008156D8\n"
    ".word 0xE59F0004\n"
    ".word 0xE5900000\n"
    ".word 0xEA0488B0\n"
    ".word 0x00815178\n"
    ".word 0xE3530006\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004E5504, . - func_004E5504\n");
