/**
 * @file func_005206A4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005206A4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005206A4\n"
    ".type func_005206A4, %function\n"
    "func_005206A4:\n"
    "@ 0x005206A4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE59F0080\n"
    ".word 0xE1A05001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000016\n"
    ".word 0xE590700C\n"
    ".word 0xE3570000\n"
    ".word 0x0A000015\n"
    ".word 0xE1A00002\n"
    ".word 0xEB054BA1\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB054B9D\n"
    ".word 0xE1A04000\n"
    ".word 0xE20810FF\n"
    ".word 0xE1A00007\n"
    ".word 0xEB00F971\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE5901000\n"
    ".word 0xE59120D4\n"
    ".word 0xE20410FF\n"
    ".word 0xE12FFF32\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAEFC963\n"
    ".word 0xE320F000\n"
    ".word 0xEBF77500\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEFC95D\n"
    ".word 0x008151AC\n"
    ".size func_005206A4, . - func_005206A4\n");
