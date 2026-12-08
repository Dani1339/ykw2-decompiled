/**
 * @file func_004775F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004775F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004775F8\n"
    ".type func_004775F8, %function\n"
    "func_004775F8:\n"
    "@ 0x004775F8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04000\n"
    ".word 0xE24DD098\n"
    ".word 0xE5906010\n"
    ".word 0xE3560000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00001B\n"
    ".word 0xE1B05001\n"
    ".word 0xE1A07002\n"
    ".word 0x13570000\n"
    ".word 0xE3A08001\n"
    ".word 0x03A05000\n"
    ".word 0x0A000011\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF81111\n"
    ".word 0xE59F3050\n"
    ".word 0xE1A0000D\n"
    ".word 0xE2832002\n"
    ".word 0xE2831004\n"
    ".word 0xEBF81AD6\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A0000D\n"
    ".word 0xE5801008\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF81ADC\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF81A8F\n"
    ".word 0xE1A05008\n"
    ".word 0xE5940010\n"
    ".word 0xEBFD9F01\n"
    ".word 0xE1A00005\n"
    ".word 0xE5C48008\n"
    ".word 0xE28DD098\n"
    ".word 0xE8BD81F0\n"
    ".word 0x008183F8\n"
    ".size func_004775F8, . - func_004775F8\n");
