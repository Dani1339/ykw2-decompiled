/**
 * @file func_004CB60C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CB60C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CB60C\n"
    ".type func_004CB60C, %function\n"
    "func_004CB60C:\n"
    "@ 0x004CB60C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04001\n"
    ".word 0xE59F006C\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000015\n"
    ".word 0xE5907010\n"
    ".word 0xE3570000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000013\n"
    ".word 0xE1A00002\n"
    ".word 0xEB056796\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A06000\n"
    ".word 0xE1A00007\n"
    ".word 0xEB05ED2E\n"
    ".word 0xE3500000\n"
    ".word 0x15900004\n"
    ".word 0x13500000\n"
    ".word 0x0A000002\n"
    ".word 0xE28F1028\n"
    ".word 0xEB06874E\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAF4E384\n"
    ".word 0xE320F000\n"
    ".word 0xEBF8C928\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00815454\n"
    ".word 0x00000000\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004CB60C, . - func_004CB60C\n");
