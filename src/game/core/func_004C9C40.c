/**
 * @file func_004C9C40.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004C9C40
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C9C40\n"
    ".type func_004C9C40, %function\n"
    "func_004C9C40:\n"
    "@ 0x004C9C40: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB056E90\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB06A5B5\n"
    ".word 0xE59F0020\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE1A01006\n"
    ".word 0xEB047B33\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEBF8CFA7\n"
    ".word 0x00815184\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004C9C40, . - func_004C9C40\n");
