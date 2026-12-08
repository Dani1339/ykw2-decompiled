/**
 * @file func_005050F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005050F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005050F0\n"
    ".type func_005050F0, %function\n"
    "func_005050F0:\n"
    "@ 0x005050F0: exact byte stream\n"
    ".word 0xE92D43F0\n"
    ".word 0xE24DD0CC\n"
    ".word 0xE1A09000\n"
    ".word 0xE59D40F0\n"
    ".word 0xE28D00E8\n"
    ".word 0xE1A07001\n"
    ".word 0xE8900060\n"
    ".word 0xE1A08002\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00007\n"
    ".word 0xEB03730D\n"
    ".word 0xE3500000\n"
    ".word 0x1A000006\n"
    ".word 0xE3A00000\n"
    ".word 0xE5840000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00007\n"
    ".word 0xEB03733B\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000D\n"
    ".word 0xE3A010C0\n"
    ".word 0xE28D0008\n"
    ".word 0xEBF7EE65\n"
    ".word 0xE1A03009\n"
    ".word 0xE1A02007\n"
    ".word 0xE28F1024\n"
    ".word 0xE28D0008\n"
    ".word 0xFAEFEBE7\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A03006\n"
    ".word 0xE1A01008\n"
    ".word 0xE28D0008\n"
    ".word 0xE58D4000\n"
    ".word 0xEB0371F3\n"
    ".word 0xE28DD0CC\n"
    ".word 0xE8BD83F0\n"
    ".word 0x252F7325\n"
    ".word 0x00000073\n"
    ".size func_005050F0, . - func_005050F0\n");
