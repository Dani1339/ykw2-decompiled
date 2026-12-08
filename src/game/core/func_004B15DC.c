/**
 * @file func_004B15DC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004B15DC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004B15DC\n"
    ".type func_004B15DC, %function\n"
    "func_004B15DC:\n"
    "@ 0x004B15DC: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05D02A\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFB8173\n"
    ".word 0xE59D1000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF185AA\n"
    ".word 0xE8BD8038\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004B15DC, . - func_004B15DC\n");
