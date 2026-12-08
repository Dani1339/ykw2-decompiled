/**
 * @file func_001B06C8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B06C8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B06C8\n"
    ".type func_001B06C8, %function\n"
    "func_001B06C8:\n"
    "@ 0x001B06C8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5910004\n"
    ".word 0xE8900009\n"
    ".word 0xE5D3301D\n"
    ".word 0xE3530000\n"
    ".word 0x1A000008\n"
    ".word 0xE2805D0D\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11D3E9\n"
    ".word 0xE6AF1070\n"
    ".word 0xE2850010\n"
    ".word 0xEB13162B\n"
    ".word 0xE3500000\n"
    ".word 0x13A01001\n"
    ".word 0x1A000000\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFD8966\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001B06C8, . - func_001B06C8\n");
