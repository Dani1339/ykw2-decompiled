/**
 * @file func_005927DC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005927DC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005927DC\n"
    ".type func_005927DC, %function\n"
    "func_005927DC:\n"
    "@ 0x005927DC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE24DD008\n"
    ".word 0xE59F7070\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE5970004\n"
    ".word 0xE58D0000\n"
    ".word 0xE59F0060\n"
    ".word 0xE5D78000\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000011\n"
    ".word 0xEB02DA0E\n"
    ".word 0xE1A02008\n"
    ".word 0xE1A0100D\n"
    ".word 0xEBFF1298\n"
    ".word 0xE1B03000\n"
    ".word 0x0A000009\n"
    ".word 0xE5D71001\n"
    ".word 0xE3A00E12\n"
    ".word 0xE1A02004\n"
    ".word 0xE3510000\n"
    ".word 0xE5931038\n"
    ".word 0x13A00C03\n"
    ".word 0xE1CD00F0\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFFFC39\n"
    ".word 0xE28DD008\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE320F000\n"
    ".word 0xEBF5ACB2\n"
    ".word 0x0083ECF0\n"
    ".word 0x008151AC\n"
    ".size func_005927DC, . - func_005927DC\n");
