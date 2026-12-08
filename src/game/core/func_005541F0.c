/**
 * @file func_005541F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005541F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005541F0\n"
    ".type func_005541F0, %function\n"
    "func_005541F0:\n"
    "@ 0x005541F0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB047CD7\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F0078\n"
    ".word 0xE3A04000\n"
    ".word 0xE1A05004\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000017\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xEB03C672\n"
    ".word 0xE3500000\n"
    ".word 0x15904000\n"
    ".word 0xE59F004C\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000D\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x13540000\n"
    ".word 0x0A000004\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A01004\n"
    ".word 0xEB03C4CB\n"
    ".word 0xE3500000\n"
    ".word 0x15905000\n"
    ".word 0xE1A00006\n"
    ".word 0xE1A01005\n"
    ".word 0xEBEEFAB8\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6A629\n"
    ".word 0x008152BC\n"
    ".word 0x008152C4\n"
    ".word 0xE3530002\n"
    ".size func_005541F0, . - func_005541F0\n");
