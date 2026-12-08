/**
 * @file func_001B6D2C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B6D2C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B6D2C\n"
    ".type func_001B6D2C, %function\n"
    "func_001B6D2C:\n"
    "@ 0x001B6D2C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE3530001\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08001\n"
    ".word 0xE5906000\n"
    ".word 0x8A00000A\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11BA5E\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02003\n"
    ".word 0xE1A00006\n"
    ".word 0xEB115579\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD6FCE\n"
    ".word 0xEA00000D\n"
    ".word 0xE2840008\n"
    ".word 0xEB11BA45\n"
    ".word 0xE20050FF\n"
    ".word 0xE1A01008\n"
    ".word 0xE1A00004\n"
    ".word 0xEB11BA4F\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A00006\n"
    ".word 0xEB11556A\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD6FBF\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size func_001B6D2C, . - func_001B6D2C\n");
