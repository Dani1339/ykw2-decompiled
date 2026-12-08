/**
 * @file func_0050F2D8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0050F2D8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0050F2D8\n"
    ".type func_0050F2D8, %function\n"
    "func_0050F2D8:\n"
    "@ 0x0050F2D8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0458EB\n"
    ".word 0xE3500003\n"
    ".word 0x2A000006\n"
    ".word 0xE59F101C\n"
    ".word 0xE7911100\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF00E6B\n"
    ".word 0xE3500000\n"
    ".word 0x13A00001\n"
    ".word 0x1A000000\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0x0086A414\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_0050F2D8, . - func_0050F2D8\n");
