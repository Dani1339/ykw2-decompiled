/**
 * @file func_004DC3B8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004DC3B8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004DC3B8\n"
    ".type func_004DC3B8, %function\n"
    "func_004DC3B8:\n"
    "@ 0x004DC3B8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE24DD098\n"
    ".word 0xE5905010\n"
    ".word 0xE3550000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000018\n"
    ".word 0xE1B04001\n"
    ".word 0xE1A07002\n"
    ".word 0x13570000\n"
    ".word 0xE3A08001\n"
    ".word 0x03A00000\n"
    ".word 0x0A000011\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF67DA1\n"
    ".word 0xE59F3044\n"
    ".word 0xE1A0000D\n"
    ".word 0xE2832005\n"
    ".word 0xE283105B\n"
    ".word 0xEBF68766\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A0000D\n"
    ".word 0xE5801008\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF6876C\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF6871F\n"
    ".word 0xE1A00008\n"
    ".word 0xE5C68008\n"
    ".word 0xE28DD098\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00818B21\n"
    ".size func_004DC3B8, . - func_004DC3B8\n");
