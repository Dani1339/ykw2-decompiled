/**
 * @file func_00555A1C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00555A1C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00555A1C\n"
    ".type func_00555A1C, %function\n"
    "func_00555A1C:\n"
    "@ 0x00555A1C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0476CC\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0068\n"
    ".word 0xE5905000\n"
    ".word 0xE3550000\n"
    ".word 0x0A000011\n"
    ".word 0xE1A00005\n"
    ".word 0xEB03CD81\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB03CD7E\n"
    ".word 0xE3A0109D\n"
    ".word 0xE0010194\n"
    ".word 0xE0900181\n"
    ".word 0x0A00000A\n"
    ".word 0xE59F1038\n"
    ".word 0xE7911006\n"
    ".word 0xE1A01981\n"
    ".word 0xE1A01FA1\n"
    ".word 0xEB0424B4\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAEEF4B3\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6A026\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEEF4AD\n"
    ".word 0x008151AC\n"
    ".word 0x00005D90\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00555A1C, . - func_00555A1C\n");
