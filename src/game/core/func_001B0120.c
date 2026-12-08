/**
 * @file func_001B0120.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B0120
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B0120\n"
    ".type func_001B0120, %function\n"
    "func_001B0120:\n"
    "@ 0x001B0120: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE3530002\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE5907000\n"
    ".word 0x2A000008\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11D553\n"
    ".word 0xE20010FF\n"
    ".word 0xE1A00007\n"
    ".word 0xEB01471B\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD8AD3\n"
    ".word 0xEA00000C\n"
    ".word 0xE2840008\n"
    ".word 0xEB11D54A\n"
    ".word 0xE20060FF\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB11D546\n"
    ".word 0xE20010FF\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00007\n"
    ".word 0xEB014724\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD8AC5\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size func_001B0120, . - func_001B0120\n");
