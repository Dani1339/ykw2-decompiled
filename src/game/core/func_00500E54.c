/**
 * @file func_00500E54.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00500E54
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00500E54\n"
    ".type func_00500E54, %function\n"
    "func_00500E54:\n"
    "@ 0x00500E54: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A00000C\n"
    ".word 0xE59F2034\n"
    ".word 0xE5923000\n"
    ".word 0xE3530000\n"
    ".word 0x0A000006\n"
    ".word 0xE5934010\n"
    ".word 0xE3540000\n"
    ".word 0x0A000005\n"
    ".word 0xEB05C9B8\n"
    ".word 0xE5C4002F\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF7F326\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0x0081521C\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00500E54, . - func_00500E54\n");
