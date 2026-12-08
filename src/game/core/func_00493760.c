/**
 * @file func_00493760.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00493760
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00493760\n"
    ".type func_00493760, %function\n"
    "func_00493760:\n"
    "@ 0x00493760: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB077F7A\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB077F76\n"
    ".word 0xE6FF5070\n"
    ".word 0xE59F004C\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000E\n"
    ".word 0xE5906010\n"
    ".word 0xE3560000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000009\n"
    ".word 0xE59F0030\n"
    ".word 0xE1A01004\n"
    ".word 0xEB054222\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB004F3A\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEBF9A8D3\n"
    ".word 0x00815204\n"
    ".word 0x008156DA\n"
    ".size func_00493760, . - func_00493760\n");
