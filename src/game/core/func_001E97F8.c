/**
 * @file func_001E97F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E97F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E97F8\n"
    ".type func_001E97F8, %function\n"
    "func_001E97F8:\n"
    "@ 0x001E97F8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5907000\n"
    ".word 0xE2820008\n"
    ".word 0xEB10EF9F\n"
    ".word 0xE6FF6070\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB10EF9B\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00007\n"
    ".word 0xEB1225E4\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFCA51A\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0xE1A00002\n"
    ".size func_001E97F8, . - func_001E97F8\n");
