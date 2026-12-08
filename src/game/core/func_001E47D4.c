/**
 * @file func_001E47D4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E47D4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E47D4\n"
    ".type func_001E47D4, %function\n"
    "func_001E47D4:\n"
    "@ 0x001E47D4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5906000\n"
    ".word 0xE2820008\n"
    ".word 0xEB123B0F\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB1103A4\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A02008\n"
    ".word 0xE1A00006\n"
    ".word 0xEB10B480\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFCB923\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size func_001E47D4, . - func_001E47D4\n");
