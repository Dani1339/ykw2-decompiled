/**
 * @file func_00552E3C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00552E3C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00552E3C\n"
    ".type func_00552E3C, %function\n"
    "func_00552E3C:\n"
    "@ 0x00552E3C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE59F0050\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000F\n"
    ".word 0xE5906010\n"
    ".word 0xE3560000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00000A\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0481BB\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB04816C\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFA00BD\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6AB22\n"
    ".word 0x00815284\n"
    ".word 0xE59F1038\n"
    ".size func_00552E3C, . - func_00552E3C\n");
