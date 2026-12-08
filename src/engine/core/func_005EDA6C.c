/**
 * @file func_005EDA6C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005EDA6C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EDA6C\n"
    ".type func_005EDA6C, %function\n"
    "func_005EDA6C:\n"
    "@ 0x005EDA6C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA031880\n"
    ".word 0xE320F000\n"
    ".word 0xEB03184A\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".size func_005EDA6C, . - func_005EDA6C\n");
