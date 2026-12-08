/**
 * @file func_004772BC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004772BC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004772BC\n"
    ".type func_004772BC, %function\n"
    "func_004772BC:\n"
    "@ 0x004772BC: exact byte stream\n"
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
    ".word 0xEBF811E0\n"
    ".word 0xE59F3044\n"
    ".word 0xE1A0000D\n"
    ".word 0xE2832001\n"
    ".word 0xE2831003\n"
    ".word 0xEBF81BA5\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A0000D\n"
    ".word 0xE5801008\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF81BAB\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF81B5E\n"
    ".word 0xE1A00008\n"
    ".word 0xE5C68008\n"
    ".word 0xE28DD098\n"
    ".word 0xE8BD81F0\n"
    ".word 0x008181C1\n"
    ".size func_004772BC, . - func_004772BC\n");
