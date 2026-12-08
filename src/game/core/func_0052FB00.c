/**
 * @file func_0052FB00.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0052FB00
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0052FB00\n"
    ".type func_0052FB00, %function\n"
    "func_0052FB00:\n"
    "@ 0x0052FB00: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB050E93\n"
    ".word 0xE1A02000\n"
    ".word 0xE59F0044\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE59F302C\n"
    ".word 0xE6FF1072\n"
    ".word 0xE2800C01\n"
    ".word 0xE1510003\n"
    ".word 0x81A01003\n"
    ".word 0xE1C016B4\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEF8C55\n"
    ".word 0xE320F000\n"
    ".word 0xEBF737F2\n"
    ".word 0x0081521C\n"
    ".word 0x0000270F\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_0052FB00, . - func_0052FB00\n");
