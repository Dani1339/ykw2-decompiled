/**
 * @file func_00520EDC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00520EDC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00520EDC\n"
    ".type func_00520EDC, %function\n"
    "func_00520EDC:\n"
    "@ 0x00520EDC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05499C\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F0048\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xE3A02000\n"
    ".word 0xEB04CCAC\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE3A01002\n"
    ".word 0xEB04D18F\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAEFC75E\n"
    ".word 0xE320F000\n"
    ".word 0xEBF772FB\n"
    ".word 0xE8BD8010\n"
    ".word 0x0081540C\n"
    ".word 0xE3530005\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00520EDC, . - func_00520EDC\n");
