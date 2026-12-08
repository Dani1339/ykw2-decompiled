/**
 * @file func_002C91D4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002C91D4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C91D4\n"
    ".type func_002C91D4, %function\n"
    "func_002C91D4:\n"
    "@ 0x002C91D4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04001\n"
    ".word 0xE5D01015\n"
    ".word 0xE3510000\n"
    ".word 0x0A00001B\n"
    ".word 0xE5D00012\n"
    ".word 0xE3A05000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xEBF9F867\n"
    ".word 0xE3500000\n"
    ".word 0x1590500C\n"
    ".word 0xE2850088\n"
    ".word 0xEA000004\n"
    ".word 0xE320F000\n"
    ".word 0xEBF9F861\n"
    ".word 0xE3500000\n"
    ".word 0x1590500C\n"
    ".word 0xE2850058\n"
    ".word 0xE3C620FF\n"
    ".word 0xE1A05000\n"
    ".word 0xE3826001\n"
    ".word 0xEBFAA8E5\n"
    ".word 0xE5940080\n"
    ".word 0xE2800001\n"
    ".word 0xE5840080\n"
    ".word 0xE6AF0076\n"
    ".word 0xE3500000\n"
    ".word 0x11A00005\n"
    ".word 0x1BFAA8F3\n"
    ".word 0xE320F000\n"
    ".word 0xE320F000\n"
    ".word 0xEA000002\n"
    ".word 0xE5940080\n"
    ".word 0xE2800001\n"
    ".word 0xE5840080\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0x0082C7B0\n"
    ".size func_002C91D4, . - func_002C91D4\n");
