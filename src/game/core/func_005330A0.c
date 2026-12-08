/**
 * @file func_005330A0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005330A0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005330A0\n"
    ".type func_005330A0, %function\n"
    "func_005330A0:\n"
    "@ 0x005330A0: exact byte stream\n"
    ".word 0xE92D43F8\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05001\n"
    ".word 0xE59F006C\n"
    ".word 0xE5903000\n"
    ".word 0xE3530000\n"
    ".word 0x0A000016\n"
    ".word 0xE593700C\n"
    ".word 0xE3570000\n"
    ".word 0x0A00000F\n"
    ".word 0xE1A00002\n"
    ".word 0xEB050122\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB05011E\n"
    ".word 0xE5CD0000\n"
    ".word 0xE20810FF\n"
    ".word 0xE1A00007\n"
    ".word 0xEB00AEF2\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE5901000\n"
    ".word 0xE5912094\n"
    ".word 0xE1A0100D\n"
    ".word 0xE12FFF32\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBEF7EE5\n"
    ".word 0xE8BD83F8\n"
    ".word 0xE320F000\n"
    ".word 0xEBF72A81\n"
    ".word 0x008151AC\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_005330A0, . - func_005330A0\n");
