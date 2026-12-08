/**
 * @file func_005F0318.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005F0318
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F0318\n"
    ".type func_005F0318, %function\n"
    "func_005F0318:\n"
    "@ 0x005F0318: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0030\n"
    ".word 0xE59F5030\n"
    ".word 0xE5840000\n"
    ".word 0xE5940004\n"
    ".word 0xE5951000\n"
    ".word 0xE1500001\n"
    ".word 0x0A000004\n"
    ".word 0xE3500000\n"
    ".word 0x11A01004\n"
    ".word 0x1BFFF7B6\n"
    ".word 0xE5950000\n"
    ".word 0xE5840004\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8070\n"
    ".word 0x0080150C\n"
    ".word 0x008516E8\n"
    ".size func_005F0318, . - func_005F0318\n");
